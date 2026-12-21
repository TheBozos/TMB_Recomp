// TMB decompilation: plight, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::GameData;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/FloatCell.h"
#include "records/Vu1Constants.h"
#include "frames/plight.h"
#include "records/HierCsPool.h"
#include "records/PointLight.h"
#include "records/FVector.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::FloatCell;
using tmb::decomp::element;
using tmb::decomp::records::Vu1Constants;
using namespace tmb::decomp::frames;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::PointLight;
using tmb::decomp::records::FVector;

// plightParaActivate()
TMB_ROUTINE(0x1eb140, "plightParaActivate__Fv", leaf, v0)
{
    sdata->doParaLights = 1;
    call.ret(1u);
}

// plightParaActive()
TMB_ROUTINE(0x1eb150, "plightParaActive__Fv", leaf, v0)
{
    const int32_t doParaLights = sdata->doParaLights;
    call.ret(doParaLights);
}

// plightParaDeactivate()
TMB_ROUTINE(0x1eb158, "plightParaDeactivate__Fv", leaf, none)
{
    sdata->doParaLights = 0;
}

// int plightActivate(void)
TMB_ROUTINE(0x1eb160, "plightActivate__Fv", leaf, v0)
{
    sdata->ptLightsActive = 1;
    call.ret(1u);
}

// int plightIsActive(void)
TMB_ROUTINE(0x1eb170, "plightIsActive__Fv", leaf, v0)
{
    const int32_t ptLightsActive = sdata->ptLightsActive;
    call.ret(ptLightsActive);
}

// plightDeActivate()
TMB_ROUTINE(0x1eb178, "plightDeActivate__Fv", leaf, none)
{
    sdata->ptLightsActive = 0;
}

// void plightSetParaLight(int index, float red, float green, float blue, float heading, float pitch)
TMB_ROUTINE(0x1ebec0, "plightSetParaLight__Fifffff", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    element<&GameData::paraLightR>(((call.arg(0) << 2) + sym::paraLightR.address)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(0)));
    element<&GameData::paraLightG>(((call.arg(0) << 2) + sym::paraLightG.address)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(1)));
    element<&GameData::paraLightB>(((call.arg(0) << 2) + sym::paraLightB.address)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(2)));
    element<&GameData::paraLightH>(((call.arg(0) << 2) + sym::paraLightH.address)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(3)));
    element<&GameData::paraLightP>(((call.arg(0) << 2) + sym::paraLightP.address)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(4)));
    call.ret(((call.arg(0) << 2) + sym::paraLightR.address));

    // The registers the original leaves.
    call.leave(3, ((arg0 << 2) + sym::paraLightG.address)); // v1
    call.leave(4, ((arg0 << 2) + sym::paraLightH.address)); // a0
    call.leave(5, ((arg0 << 2) + sym::paraLightB.address)); // a1
    call.leave(6, ((arg0 << 2) + sym::paraLightP.address)); // a2
    call.leave(7, sym::paraLightH.address); // a3
}

// void plightDestroy(_pointlight *light)
TMB_ROUTINE(0x1eb130, "plightDestroy__FP11_pointlight", leaf, none)
{
    const uint32_t pointlight = call.arg(0);
    as<PointLight>(pointlight)->positional = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<PointLight>(pointlight)->inUse = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
}

// void *plightGetParaLight(void)
TMB_ROUTINE(0x1eb318, "plightGetParaLight__Fv", leaf, v0)
{
    call.ret(sym::paraL.address);
}

// void plightGetParaLight(int index, float *red, float *green, float *blue, float *heading, float *pitch)
TMB_ROUTINE(0x1ebe50, "plightGetParaLight__FiPfT1T1T1T1", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const float red = std::bit_cast<float>(element<&GameData::paraLightR>(((call.arg(0) << 2) + sym::paraLightR.address)));
    as<FloatCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<float>(red));
    const float green = std::bit_cast<float>(element<&GameData::paraLightG>(((call.arg(0) << 2) + sym::paraLightG.address)));
    as<FloatCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<float>(green));
    const float blue = std::bit_cast<float>(element<&GameData::paraLightB>(((call.arg(0) << 2) + sym::paraLightB.address)));
    as<FloatCell>(call.arg(3))->value = std::bit_cast<uint32_t>(static_cast<float>(blue));
    const float heading = std::bit_cast<float>(element<&GameData::paraLightH>(((call.arg(0) << 2) + sym::paraLightH.address)));
    as<FloatCell>(call.arg(4))->value = std::bit_cast<uint32_t>(static_cast<float>(heading));
    const float pitch = std::bit_cast<float>(element<&GameData::paraLightP>(((call.arg(0) << 2) + sym::paraLightP.address)));
    as<FloatCell>(call.arg(5))->value = std::bit_cast<uint32_t>(static_cast<float>(pitch));
    call.ret(sym::paraLightP.address);
    call.retFloat(pitch);

    // The registers the original leaves.
    call.leave(3, ((arg0 << 2) + sym::paraLightG.address)); // v1
    call.leave(4, ((arg0 << 2) + sym::paraLightP.address)); // a0
    call.leave(10, ((arg0 << 2) + sym::paraLightB.address)); // t2
    call.leave(11, ((arg0 << 2) + sym::paraLightH.address)); // t3
    call.leaveF(0, pitch);
    call.leaveF(1, heading);
}

// plightUpdateLights()
TMB_ROUTINE(0x1ebf80, "plightUpdateLights__Fv", leaf, none)
{

}

// void *plightGetPktPtr(void)
TMB_ROUTINE(0x1ec2b8, "plightGetPktPtr__Fv", leaf, v0)
{
    call.ret(sym::plightOut.address);
}

// void plightSetPosition(_pointlight *light, float posX, float posY, float posZ)
TMB_ROUTINE(0x1eb180, "plightSetPosition__FP11_pointlightfff", leaf, none)
{
    const uint32_t pointlight = call.arg(0);
    // type: a0 PointLight
    if (call.arg64(0) == 0)
    {
    }
    else
    {
        // type: a0 PointLight
        as<PointLight>(pointlight)->positionZ = std::bit_cast<uint32_t>(static_cast<float>(call.farg(2)));
        as<PointLight>(pointlight)->positionX = std::bit_cast<uint32_t>(static_cast<float>(call.farg(0)));
        as<PointLight>(pointlight)->positionY = std::bit_cast<uint32_t>(static_cast<float>(call.farg(1)));
    }
}

// void plightSetRange(_pointlight *light, float range)
TMB_ROUTINE(0x1eb2d8, "plightSetRange__FP11_pointlightf", leaf, f0)
{
    const uint32_t pointlight = call.arg(0);
    // type: a0 PointLight
    const float ptBlowUp = std::bit_cast<float>(sdata->ptBlowUp);
    if (call.arg64(0) == 0)
    {

        // The registers the original leaves.
        call.leaveF(1, ptBlowUp);
    }
    else
    {
        const float f0 = ps2::mul(call.farg(0), call.farg(0));
        // type: a0 PointLight
        as<PointLight>(pointlight)->range = std::bit_cast<uint32_t>(static_cast<float>(call.farg(0)));
        const float f0_2 = ps2::div(f0, ptBlowUp);
        as<PointLight>(pointlight)->intensity = std::bit_cast<uint32_t>(static_cast<float>(f0_2));
        call.retFloat(f0_2);

        // The registers the original leaves.
        call.leaveF(1, ptBlowUp);
    }
}

// void plightSetColor(_pointlight *light, float red, float green, float blue)
TMB_ROUTINE(0x1eb2f8, "plightSetColor__FP11_pointlightfff", leaf, none)
{
    const uint32_t pointlight = call.arg(0);
    // type: a0 PointLight
    if (call.arg64(0) == 0)
    {
    }
    else
    {
        // type: a0 PointLight
        as<PointLight>(pointlight)->blue = std::bit_cast<uint32_t>(static_cast<float>(call.farg(2)));
        as<PointLight>(pointlight)->red = std::bit_cast<uint32_t>(static_cast<float>(call.farg(0)));
        as<PointLight>(pointlight)->green = std::bit_cast<uint32_t>(static_cast<float>(call.farg(1)));
    }
}

// void plightSetTODParaLight(int index, float red, float green, float blue, float heading, float pitch)
TMB_ROUTINE(0x1ebf18, "plightSetTODParaLight__Fifffff", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint64_t arg64_0 = call.arg64(0);
    const bool isLess = call.arg64(0) < 0x3ull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(static_cast<uint32_t>(isLess));

        // The registers the original leaves.
        call.leave(3, 0x4d0000u); // v1
        call.leave64(8, call.arg64(0)); // t0
    }
    else
    {
        element<&GameData::paraTODLightR>(((call.arg(0) << 2) + sym::paraTODLightR.address)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(0)));
        element<&GameData::paraTODLightG>(((call.arg(0) << 2) + sym::paraTODLightG.address)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(1)));
        element<&GameData::paraTODLightB>(((call.arg(0) << 2) + sym::paraTODLightB.address)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(2)));
        element<&GameData::paraTODLightH>(((call.arg(0) << 2) + sym::paraTODLightH.address)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(3)));
        element<&GameData::paraTODLightP>(((call.arg(0) << 2) + sym::paraTODLightP.address)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(4)));
        call.ret(((call.arg(0) << 2) + sym::paraTODLightH.address));

        // The registers the original leaves.
        call.leave(3, ((arg0 << 2) + sym::paraTODLightR.address)); // v1
        call.leave(4, ((arg0 << 2) + sym::paraTODLightG.address)); // a0
        call.leave(5, ((arg0 << 2) + sym::paraTODLightB.address)); // a1
        call.leave(6, ((arg0 << 2) + sym::paraTODLightP.address)); // a2
        call.leave(7, sym::paraTODLightH.address); // a3
        call.leave64(8, arg64_0); // t0
    }
}

// int plightRenderObj(void)
TMB_ROUTINE(0x1ec298, "plightRenderObj__Fv", leaf, v0)
{
    const int32_t ptLightsActive = sdata->ptLightsActive;
    if (static_cast<int32_t>(ptLightsActive) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, ptLightsActive); // v1
    }
    else
    {
        const int32_t plightRender = std::bit_cast<int32_t>(sdata->plightRender);
        const bool isLess = static_cast<uint64_t>(0ll) < static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(plightRender)));
        call.ret(static_cast<uint32_t>(isLess));

        // The registers the original leaves.
        call.leave(3, ptLightsActive); // v1
    }
}

// void plightSetDirection(_pointlight *light, float x, float y, float z): the light's direction (+0x10) the vector
// normalized, its length taken in double (fptodp, twice as the original does, sqrt at 0x213b90, dptofp). Nothing
// without a light. s0 light; f20 the squared length, f21..f23 z, x, y.
TMB_ROUTINE(0x1eb1a0, "plightSetDirection__FP11_pointlightfff", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kFptodp = 0x219b38, kSqrt = 0x213b90, kDptofp = 0x2187e8,
        kFirst = 0x1eb1ec, kSecond = 0x1eb1f4, kRooted = 0x1eb1fc, kLength = 0x1eb204
    };
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{23, 0x38}, {22, 0x30}, {21, 0x28}, {20, 0x20}};
    const RegVar lightArg{call, s0}; // s0, role 1
    uint32_t pointlight = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &length = f[0]; // f0, role 5
    uint32_t &dirZ = f[21]; // f21
    uint32_t &dirX = f[22]; // f22
    uint32_t &dirY = f[23]; // f23
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0}, {ra, 0x10}});
        lightArg.setFull(call.reg64(a0));
        pointlight = lightArg;
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        dirY = f[13];
        dirX = f[12];
        dirZ = f[14];
        if (lightArg.full() == 0)
            goto done;
        {
            const uint32_t ySquared = bozo::fmul(ctx, dirY, dirY);
            const uint32_t xSquared = bozo::fmul(ctx, dirX, dirX);
            const uint32_t zSquared = bozo::fmul(ctx, dirZ, dirZ);
            const uint32_t xySquared = bozo::fadd(ctx, xSquared, ySquared);
            const uint32_t lengthSquared = bozo::fadd(ctx, xySquared, zSquared);
            f[0] = ySquared;
            f[1] = zSquared;
            f[12] = lengthSquared;
            f[20] = lengthSquared;
        }
        if (call.callGuest(8, kFptodp, kFirst))
            return;
        [[fallthrough]];
    case kFirst:
        f[12] = f[20];
        if (call.callGuest(8, kFptodp, kSecond))
            return;
        [[fallthrough]];
    case kSecond:
        if (call.callGuest(8, kSqrt, kRooted, {argIn64(a0, call.reg64(v0))}))
            return;
        [[fallthrough]];
    case kRooted:
        if (call.callGuest(8, kDptofp, kLength, {argIn64(a0, call.reg64(v0))}))
            return;
        [[fallthrough]];
    case kLength:
    {
        const uint32_t light = pointlight;
        {
            const uint32_t unitZ = bozo::fdiv(ctx, dirZ, length);
            const uint32_t unitX = bozo::fdiv(ctx, dirX, length);
            const uint32_t unitY = bozo::fdiv(ctx, dirY, length);
            as<PointLight>(light)->directionZ = unitZ;
            as<PointLight>(light)->directionX = unitX;
            as<PointLight>(light)->directionY = unitY;
            f[0] = unitY;
            f[1] = unitZ;
            f[2] = unitX;
        }
        break;
    }
    default:
        break;
    }
done:
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(call.sp() + k.offset);
    call.close64(0x40, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1eb1a0, 0x1eb1ecu, 0x1eb1f4u, 0x1eb1fcu, 0x1eb204u);

// ---- Hand-written from the lifted routines (drafts w) ------------------------------------------------------------
// The point lights: pLights, 30 records of 0x40 bytes. Fields as the routines below use them: +0x0/+0x4/+0x8 the
// position, +0xc the range, +0x10..+0x1c (+0x1c the beam's cosine), +0x20/+0x24/+0x28 the colour, +0x2c the
// intensity, +0x30 in use, +0x34, +0x38, +0x3c the owner (_cs *).
namespace
{
    enum : uint32_t
    {
        drw_kPlightCreate = 0x1eb0f0, drw_kPlightSetRange = 0x1eb2d8, drw_kPlightSetColor = 0x1eb2f8,
        drw_kPlightSetBeamAngle = 0x1eb240, drw_kPlightUpdateParaLights = 0x1ebc00,
        drw_kTimerGetOverloadScale = 0x1f6b50, drw_kAtanf = 0x213530, drw_kCosf = 0x2138b0, drw_kSqrtf = 0x2142d0,
    };
    constexpr int drw_kLights = 30;
    constexpr uint32_t drw_kLightSize = 0x40;

    // plightCreatePlayerLight / CarLight / BossLight: a light from plightCreate, then its range, its colour (red,
    // green, blue), +0x38, its beam angle, the owner at +0x3c and +0x34 0. s0 the light, s1 the owner.
    struct drw_SpotLight
    {
        uint32_t created, ranged, coloured, aimed; // the four calls' return addresses
        uint32_t range, red, green, blue, colourAt, beam; // float bits; colourAt: the last constant at holds
        bool flagged; // +0x38 = 1 (v0 1 before the beam call), else 0
    };
    void drw_createSpotLight(const Call &call, const drw_SpotLight &light)
    {
        enum
        {
            at = 1, v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
        };
        uint32_t *f = call.ctx->fu;
        const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
        uint32_t from = call.from;
        if (from == 0)
        {
            call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
            call.move(s1, a0);
            if (call.callGuest(8, drw_kPlightCreate, light.created))
                return;
            from = light.created;
        }
        if (from == light.created)
        {
            call.move(s0, v0);
            call.move(v0, s0);
            if (call.reg64(s0) == 0)
                return finish();
            call.leave(at, light.range);
            f[12] = light.range;
            call.move(a0, s0);
            if (call.callGuest(8, drw_kPlightSetRange, light.ranged))
                return;
            from = light.ranged;
        }
        if (from == light.ranged)
        {
            f[12] = light.red;
            f[13] = light.green;
            f[14] = light.blue;
            call.leave(at, light.colourAt);
            call.move(a0, s0);
            if (call.callGuest(8, drw_kPlightSetColor, light.coloured))
                return;
            from = light.coloured;
        }
        if (from == light.coloured)
        {
            if (light.flagged)
                call.leave(v0, 1);
            call.leave(at, light.beam);
            f[12] = light.beam;
            element<&GameData::pLights>(call.reg(s0) + 0x38) = light.flagged ? 1u : 0u;
            call.move(a0, s0);
            if (call.callGuest(8, drw_kPlightSetBeamAngle, light.aimed))
                return;
            from = light.aimed;
        }
        if (from == light.aimed)
        {
            const uint32_t self = call.reg(s0);
            // type: self PointLight
            as<PointLight>(self)->owner = call.reg(s1);
            as<PointLight>(self)->positional = 0;
            call.move(v0, s0);
            finish();
        }
    }

    // plightCreateWeapLight / ExplodeLight (float r, float g, float b, _cs *owner): a light from plightCreate, its
    // range by timerGetOverloadScale() against four thresholds (the floats at `thresholds`, falling: 50, 200, 300,
    // 400 when the scale is over each, else 600), the colour (r, g, b), the owner at +0x3c, +0x34 and +0x38 1.
    // s0 the light, s1 the owner, f20-f22 r, g, b.
    struct drw_OverloadLight
    {
        uint32_t created, scaled, ranged, rangedFar, coloured; // the calls' return addresses
        uint32_t thresholds; // four floats
    };
    void drw_createOverloadLight(const Call &call, const drw_OverloadLight &light)
    {
        enum
        {
            at = 1, v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
        };
        static constexpr uint32_t kRanges[4] = {0x42480000u, 0x43480000u, 0x43960000u, 0x43c80000u};
        constexpr uint32_t kFarRange = 0x44160000u; // 600
        auto *ctx = call.ctx;
        uint32_t *f = ctx->fu;
        const auto finish = [&] {
            const uint32_t sp = call.sp();
            f[22] = as<Drw_createOverloadLightFrame>(sp)->overloadSavedF22;
            f[21] = as<Drw_createOverloadLightFrame>(sp)->overloadSavedF21;
            f[20] = as<Drw_createOverloadLightFrame>(sp)->overloadSavedF20;
            call.close64(0x50, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        };
        uint32_t from = call.from;
        if (from == 0)
        {
            call.open64(0x50, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
            const uint32_t sp = call.sp();
            as<Drw_createOverloadLightFrame>(sp)->overloadSavedF22 = f[22];
            as<Drw_createOverloadLightFrame>(sp)->overloadSavedF21 = f[21];
            as<Drw_createOverloadLightFrame>(sp)->overloadSavedF20 = f[20];
            call.move(s1, a0);
            f[22] = f[14];
            f[21] = f[13];
            f[20] = f[12];
            if (call.callGuest(8, drw_kPlightCreate, light.created))
                return;
            from = light.created;
        }
        if (from == light.created)
        {
            call.move(s0, v0);
            call.move(v0, s0);
            if (call.reg64(s0) == 0)
                return finish();
            if (call.callGuest(8, drw_kTimerGetOverloadScale, light.scaled))
                return;
            from = light.scaled;
        }
        if (from == light.scaled)
        {
            f[1] = f[0];
            int band = 0;
            for (; band < 4; band++)
            {
                f[0] = call.read<uint32_t>(light.thresholds + 4u * band);
                bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
                if (bozo::fcond(ctx))
                    break;
            }
            const bool far = band == 4;
            call.leave(at, far ? kFarRange : kRanges[band]);
            f[12] = call.reg(at);
            call.move(a0, s0);
            if (call.callGuest(8, drw_kPlightSetRange, far ? light.rangedFar : light.ranged))
                return;
            from = far ? light.rangedFar : light.ranged;
        }
        if (from == light.ranged || from == light.rangedFar)
        {
            f[12] = f[20];
            f[13] = f[21];
            f[14] = f[22];
            call.move(a0, s0);
            if (call.callGuest(8, drw_kPlightSetColor, light.coloured))
                return;
            from = light.coloured;
        }
        if (from == light.coloured)
        {
            const uint32_t self = call.reg(s0);
            // type: self PointLight
            call.leave(v0, 1);
            as<PointLight>(self)->owner = call.reg(s1);
            as<PointLight>(self)->positional = 1;
            as<PointLight>(self)->omni = 1;
            call.move(v0, s0);
            finish();
        }
    }
}

// int plightFindLight(_pointlight *light): the index of `light` in pLights, -1 when it is not one of the 30.
TMB_ROUTINE(0x1eb030, "plightFindLight__FP11_pointlight", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kLoop = 0x1eb040
    };
    const RegVar lightNumber{call, v1}; // v1, role 1,2
    const RegVar soughtLight{call, a0}; // a0, role 0
    const RegVar lightCursor{call, a1}; // a1, role 1
    if (call.from == 0)
    {
        call.leave(v0, 0x4d0000);
        lightNumber = 0;
        lightCursor = sym::pLights;
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        if (lightCursor.full() == soughtLight.full())
        {
            call.move(v0, v1);
            return;
        }
        lightNumber = lightNumber + 1;
        const bool more = static_cast<int32_t>(lightNumber) < drw_kLights;
        call.leave(v0, more);
        call.leave(a1, lightCursor + drw_kLightSize);
        if (!more)
        {
            call.leave(v0, 0xffffffffu);
            return;
        }
        if (call.checkpoint(32, kLoop))
            return;
    }
}
TMB_RESUMES(0x1eb030, 0x1eb040u);

// _pointlight *plightCreate(void): the first light of pLights not in use (+0x30 0), now in use (+0x30 1); 0 when all
// 30 are.
TMB_ROUTINE(0x1eb0f0, "plightCreate__Fv", calls, v0)
{
    uint32_t inUse;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kLoop = 0x1eb100
    };
    const RegVar lightsTried{call, a0}; // a0, role 1,2
    if (call.from == 0)
    {
        call.leave(v0, 0x4d0000);
        lightsTried = 0;
        call.leave(v1, sym::pLights);
        call.leave(a1, 1);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        const uint32_t light = call.reg(v1);
        // type: light PointLight
        inUse = as<PointLight>(light)->inUse;
        call.leave(v0, inUse);
        lightsTried = lightsTried + 1;
        if (wide(inUse) == 0)
        {
            as<PointLight>(light)->inUse = call.reg(a1);
            call.move(v0, v1);
            return;
        }
        const bool more = static_cast<int32_t>(lightsTried) < drw_kLights;
        call.leave(v0, more);
        call.leave(v1, light + drw_kLightSize);
        if (!more)
        {
            call.leave(v0, 0);
            return;
        }
        if (call.checkpoint(32, kLoop))
            return;
    }
}
TMB_RESUMES(0x1eb0f0, 0x1eb100u);

// void plightInit(void): every light of pLights cleared (colour 128, 128, 128, range 500, intensity 64, the rest 0),
// ptLightsActive 0, ptBlowUp 64, doParaLights 0; then on into plightUpdateParaLights.
TMB_ROUTINE(0x1eb068, "plightInit__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3
    };
    enum : uint32_t
    {
        kLoop = 0x1eb090
    };
    constexpr uint32_t kGrey = 0x43000000u, kRange = 0x43fa0000u, kIntensity = 0x42800000u; // 128, 500, 64
    const RegVar lightsLeft{call, v1}; // v1, role 1,2
    uint32_t *f = call.ctx->fu;
    if (call.from == 0)
    {
        f[0] = kGrey;
        f[2] = kRange;
        call.leave(v0, sym::pLights);
        call.leave(at, kIntensity);
        f[1] = kIntensity;
        lightsLeft = drw_kLights - 1;
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        const uint32_t light = call.reg(v0);
        // type: light PointLight
        as<PointLight>(light)->red = f[0];
        lightsLeft = lightsLeft - 1;
        as<PointLight>(light)->green = f[0];
        as<PointLight>(light)->blue = f[0];
        as<PointLight>(light)->range = f[2];
        as<PointLight>(light)->positionX = 0;
        as<PointLight>(light)->positionY = 0;
        as<PointLight>(light)->positionZ = 0;
        as<PointLight>(light)->intensity = f[1];
        as<PointLight>(light)->directionX = 0;
        as<PointLight>(light)->directionY = 0;
        as<PointLight>(light)->directionZ = 0;
        as<PointLight>(light)->beamCos = 0;
        as<PointLight>(light)->inUse = 0;
        as<PointLight>(light)->positional = 0;
        call.leave(v0, light + drw_kLightSize);
        if (static_cast<int32_t>(lightsLeft) < 0)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.leave(at, kIntensity);
    f[0] = kIntensity;
    sdata->ptLightsActive = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
    sdata->ptBlowUp = f[0];
    sdata->doParaLights = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
    call.jumpGuest(drw_kPlightUpdateParaLights);
}
TMB_RESUMES(0x1eb068, 0x1eb090u);

// void plightSetBeamAngle(_pointlight *light, float distance): unless light is 0, +0x1c = cosf(atanf(320 /
// distance)). s0 light.
TMB_ROUTINE(0x1eb240, "plightSetBeamAngle__FP11_pointlightf", calls, none)
{
    enum
    {
        at = 1, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kAtan = 0x1eb268, kCos = 0x1eb270
    };
    constexpr uint32_t kSpread = 0x43a00000u; // 320
    const RegVar lightArg{call, s0}; // s0, role 1
    uint32_t pointlight = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &beamAngle = f[0]; // f0, role 2
    uint32_t &beamCos = f[0]; // f0, role 3
    uint32_t &distance = f[12]; // f12, role 0
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        f[0] = distance;
        lightArg.setFull(call.reg64(a0));
        pointlight = lightArg;
        if (lightArg.full() == 0)
            break;
        call.leave(at, kSpread);
        f[12] = bozo::fdiv(ctx, kSpread, f[0]);
        if (call.callGuest(8, drw_kAtanf, kAtan))
            return;
        [[fallthrough]];
    case kAtan:
        f[12] = beamAngle;
        if (call.callGuest(8, drw_kCosf, kCos))
            return;
        [[fallthrough]];
    case kCos:
        element<&GameData::pLights>(pointlight + 0x1c) = beamCos;
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1eb240, 0x1eb268u, 0x1eb270u);

// void plightSetIntensity(_pointlight *light, float intensity): unless light is 0, +0x2c = intensity and +0xc =
// sqrt(intensity * ptBlowUp) (sqrtf when the inline square root gives a NaN). s0 light.
TMB_ROUTINE(0x1eb288, "plightSetIntensity__FP11_pointlightf", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSqrt = 0x1eb2c4
    };
    const RegVar lightArg{call, s0}; // s0, role 1
    uint32_t pointlight = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &newIntensity = f[12]; // f12, role 0
    uint32_t &lightRange = f[0]; // f0
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        lightArg.setFull(call.reg64(a0));
        pointlight = lightArg;
        if (lightArg.full() == 0)
            break;
        {
            const uint32_t ptBlowUp = sdata->ptBlowUp;
            as<PointLight>(pointlight)->intensity = newIntensity;
            const uint32_t blownIntensity = bozo::fmul(ctx, newIntensity, ptBlowUp);
            const uint32_t root = bozo::fsqrt(ctx, blownIntensity);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            lightRange = root;
            f[12] = blownIntensity;
        }
        if (bozo::fcond(ctx))
        {
            as<PointLight>(pointlight)->range = lightRange;
            break;
        }
        if (call.callGuest(8, drw_kSqrtf, kSqrt))
            return;
        [[fallthrough]];
    case kSqrt:
        as<PointLight>(pointlight)->range = lightRange;
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1eb288, 0x1eb2c4u);

// _pointlight *plightTest(void): plightCreate(), its range set to ptLightRange (plightSetRange). s0 the light.
TMB_ROUTINE(0x1eb7b8, "plightTest__Fv", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kCreated = 0x1eb7cc, kRanged = 0x1eb7dc
    };
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        if (call.callGuest(8, drw_kPlightCreate, kCreated))
            return;
        [[fallthrough]];
    case kCreated:
        call.move(s0, v0);
        f[12] = sdata->ptLightRange;
        if (call.callGuest(8, drw_kPlightSetRange, kRanged, {argIn64(a0, call.reg64(s0))}))
            return;
        [[fallthrough]];
    case kRanged:
        break;
    default:
        return;
    }
    call.move(v0, s0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1eb7b8, 0x1eb7ccu, 0x1eb7dcu);

// _pointlight *plightCreatePlayerLight(_cs *owner): range 800, colour 255, 255, 230, +0x38 0, beam 96.
TMB_ROUTINE(0x1eb7f0, "plightCreatePlayerLight__FP3_cs", calls, v0)
{
    drw_createSpotLight(call, {0x1eb808u, 0x1eb824u, 0x1eb840u, 0x1eb854u, 0x44480000u, 0x437f0000u, 0x437f0000u,
                               0x43660000u, 0x43660000u, 0x42c00000u, false});
}
TMB_RESUMES(0x1eb7f0, 0x1eb808u, 0x1eb824u, 0x1eb840u, 0x1eb854u);

// _pointlight *plightCreateCarLight(_cs *owner): as the player's (range 800, colour 255, 255, 230, beam 96).
TMB_ROUTINE(0x1eb878, "plightCreateCarLight__FP3_cs", calls, v0)
{
    drw_createSpotLight(call, {0x1eb890u, 0x1eb8acu, 0x1eb8c8u, 0x1eb8dcu, 0x44480000u, 0x437f0000u, 0x437f0000u,
                               0x43660000u, 0x43660000u, 0x42c00000u, false});
}
TMB_RESUMES(0x1eb878, 0x1eb890u, 0x1eb8acu, 0x1eb8c8u, 0x1eb8dcu);

// _pointlight *plightCreateBossLight(_cs *owner): range 1000, colour 188, 141, 255, +0x38 1, beam 126.
TMB_ROUTINE(0x1eb900, "plightCreateBossLight__FP3_cs", calls, v0)
{
    drw_createSpotLight(call, {0x1eb918u, 0x1eb934u, 0x1eb954u, 0x1eb96cu, 0x447a0000u, 0x433c0000u, 0x430d0000u,
                               0x437f0000u, 0x433c0000u, 0x42fc0000u, true});
}
TMB_RESUMES(0x1eb900, 0x1eb918u, 0x1eb934u, 0x1eb954u, 0x1eb96cu);

// _pointlight *plightCreateWeapLight(float r, float g, float b, _cs *owner): thresholds at 0x4fa778 (0.95, 0.9,
// 0.8, 0.7).
TMB_ROUTINE(0x1eb990, "plightCreateWeapLight__FfffP3_cs", calls, v0)
{
    drw_createOverloadLight(call, {0x1eb9c0u, 0x1eb9d4u, 0x1eba68u, 0x1eba80u, 0x1eba94u, 0x4fa778u});
}
TMB_RESUMES(0x1eb990, 0x1eb9c0u, 0x1eb9d4u, 0x1eba68u, 0x1eba80u, 0x1eba94u);

// _pointlight *plightCreateExplodeLight(float r, float g, float b, _cs *owner): thresholds at 0x4fa788 (0.95, 0.9,
// 0.8, 0.7).
TMB_ROUTINE(0x1ebac8, "plightCreateExplodeLight__FfffP3_cs", calls, v0)
{
    drw_createOverloadLight(call, {0x1ebaf8u, 0x1ebb0cu, 0x1ebba0u, 0x1ebbb8u, 0x1ebbccu, 0x4fa788u});
}
TMB_RESUMES(0x1ebac8, 0x1ebaf8u, 0x1ebb0cu, 0x1ebba0u, 0x1ebbb8u, 0x1ebbccu);
// int plightInObject(float (*m)[3], _fvector *pos, float radius, _fvector *centre, _fvector *, _cs *cs): picks the
// point lights (pLights, 0x40 each: position +0, radius +0xc, direction +0x10, cone +0x1c, colour +0x20..+0x2c,
// directional +0x38) that reach an object. Nothing (0) unless ptLightsActive, the cs (if any) is visible (+0xf) and
// radius <= 4000. plightOut is cleared, then for each of the 8 closestLights (up to 4 kept) the light's offset is
// turned into object space (0x1da1e8 with m, args at sp+0x40..+0x4c) and stored in plightOut +0x40/+0x50/+0x60;
// when within reach (|offset + centre|^2 < radius^2 + range^2) a directional light gets weight 1, a spot light
// facing the object (dot + radius > 0) gets its turned direction / (1 - cone) and -cone / (1 - cone); colours go to
// plightOut +0x70.. (the 4th light's to +0x7c/+0x8c/+0x9c/+0xac) and plightRender = 1. f20..f22 saved at
// sp+0x110..sp+0x120.
TMB_ROUTINE(0x1eb328, "plightInObject__FPA3_fP9_fvector4T1fT1P3_cs", calls, none)
{
    uint32_t lightPosX2;
    uint32_t lightPosY;
    uint32_t lightPosZ;
    uint32_t lightLocalX;
    uint32_t plightOut;
    uint32_t plightOut5;
    uint32_t plightOut6;
    uint32_t plightOut7;
    uint32_t plightOut8;
    uint32_t plightOut9;
    uint32_t plightOut10;
    uint32_t plightOut11;
    uint32_t plightOut12;
    uint32_t plightOut13;
    uint32_t spotDirX2;
    uint32_t coneSpan;
    uint32_t spotDirY;
    uint32_t spotDirZ;
    uint32_t plightOut14;
    uint32_t plightOut15;
    uint32_t plightOut16;
    uint32_t plightOut17;
    uint32_t plightOut18;
    uint32_t plightOut19;
    uint32_t plightOut20;
    uint32_t plightOut21;
    uint32_t plightOut22;
    uint32_t plightOut23;
    uint32_t plightOut24;
    uint32_t plightOut25;
    uint32_t centreY;
    uint32_t lightLocalY;
    uint32_t lightLocalZ;
    uint32_t ptLightsActive;
    uint32_t ptLightMe;
    uint32_t moreClosest;
    uint32_t belowSlot3;
    uint32_t belowSlot4;
    uint32_t belowSlot3b;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInverseTransform1da1e8 = 0x1da1e8, kMathfDotProduct = 0x1da710, kAfterInverseTransform1 = 0x1eb4d4, kAfterInverseTransform2 = 0x1eb58c, kAfterMathfDotProduct = 0x1eb628, kClearOut = 0x1eb3c0, kNextLight = 0x1eb450
    };
    const RegVar outCursor{call, v0}; // v0, role 4
    const RegVar lightDirectional{call, v0}; // v0, role 11
    const RegVar rowsLeft{call, v1}; // v1, role 1,2
    const RegVar lightOffsetVec{call, a0}; // a0, role 2
    const RegVar objectCs{call, t0}; // t0, role 0
    const RegVar lightAt{call, s0}; // s0, role 1
    const RegVar spotDirAt{call, s1}; // s1, role 1
    const RegVar outOffsetSlot{call, s2}; // s2, role 1
    const RegVar lightOut{call, s3}; // s3, role 1
    const RegVar outRow60{call, fp}; // fp
    const RegVar outIndex{call, s4}; // s4
    const RegVar closestSlot{call, s5}; // s5
    const RegVar outRow40{call, s6}; // s6
    const RegVar outRow50{call, s7}; // s7
    uint32_t plightOutBase = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t outSlot = outIndex; // what s4 holds (a resume re-enters here)
    uint32_t closestIndex = closestSlot; // what s5 holds (a resume re-enters here)
    uint32_t out40At = outRow40; // what s6 holds (a resume re-enters here)
    uint32_t out50At = outRow50; // what s7 holds (a resume re-enters here)
    uint32_t out60At = outRow60; // what fp holds (a resume re-enters here)
    uint32_t lightRecordSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t outOffsetSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &offsetZ = f[0]; // f0, role 2
    uint32_t &spotDot = f[0]; // f0, role 11
    uint32_t &offsetY = f[1]; // f1, role 1
    uint32_t &offsetX = f[2]; // f2, role 1
    uint32_t &cone = f[2]; // f2, role 9
    uint32_t &negCone = f[2]; // f2, role 10
    uint32_t &lightX = f[3]; // f3, role 1
    uint32_t &lightZ = f[3]; // f3, role 2
    uint32_t &lightY = f[4]; // f4, role 1
    uint32_t &reachSquared = f[6]; // f6
    uint32_t &objRadius = f[21]; // f21
    uint32_t &unitValue = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kClearOut:
        goto clearOut;
    case kNextLight:
        goto nextLight;
    case kAfterInverseTransform1:
        goto afterInverseTransform1;
    case kAfterInverseTransform2:
        goto afterInverseTransform2;
    case kAfterMathfDotProduct:
        goto afterMathfDotProduct;
    default:
        return;
    }
    call.open64(0x130, {{ra, 0x100}, {fp, 0xf0}, {s7, 0xe0}, {s6, 0xd0}, {s5, 0xc0}, {s4, 0xb0}, {s3, 0xa0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}});
    ptLightsActive = std::bit_cast<uint32_t>(sdata->ptLightsActive);
    call.leave(v0, ptLightsActive);
    as<PlightInObjectFrame>(call.sp())->savedF21 = f[21];
    objRadius = f[12];
    as<PlightInObjectFrame>(call.sp())->savedF22 = f[22];
    as<PlightInObjectFrame>(call.sp())->savedF20 = f[20];
    as<PlightInObjectFrame>(call.sp())->matrix = call.reg(a0);
    as<PlightInObjectFrame>(call.sp())->objectPos = call.reg(a1);
    as<PlightInObjectFrame>(call.sp())->centre = call.reg(a2);
    as<PlightInObjectFrame>(call.sp())->lightOffset = call.reg(a3);
    sdata->plightRender = 0;
    if (wide(ptLightsActive) == 0)
        goto none;
    if (objectCs.full() != 0)
    {
        // type: t0 HierCsPool
        ptLightMe = std::bit_cast<uint8_t>(as<HierCsPool>(objectCs)->ptLightMe);
        {
            const bool c = wide(ptLightMe) == 0;
            call.leave(v0, 0);
            if (c)
                goto done;
        }
    }
    call.leave(at, 0x457a0000); // 4000.0f
    f[0] = 0x457a0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x457a0000u, objRadius));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 0);
        goto done;
    }
    {
        // plightOut;
        outCursor = sym::plightOut.address;
        rowsLeft = 3;
    }
    while (true)
    {
clearOut:
        // type: v0 GameData 0x295550
        element<&GameData::plightOut>(outCursor) = 0;
        rowsLeft = rowsLeft - 0x1;
        element<&GameData::plightOut>(outCursor + 0x10) = 0;
        element<&GameData::plightOut>(outCursor + 0x20) = 0;
        element<&GameData::plightOut>(outCursor + 0x30) = 0;
        element<&GameData::plightOut>(outCursor + 0x70) = 0;
        element<&GameData::plightOut>(outCursor + 0x80) = 0;
        element<&GameData::plightOut>(outCursor + 0x90) = 0;
        element<&GameData::plightOut>(outCursor + 0xa0) = 0;
        call.leave(v0, outCursor + 4);
        if (static_cast<int64_t>(rowsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearOut)) return;
    }
    {
        // plightOut+0x30;
        // plightOut+0x40;
        as<PlightInObjectFrame>(call.sp())->out30Cursor = (sym::plightOut.address + 0x30);
        // plightOut+0x10;
        // plightOut+0x20;
        // plightOut+0xa0;
        unitValue = 0x3f800000u;
        as<PlightInObjectFrame>(call.sp())->out20Cursor = (sym::plightOut.address + 0x20);
        as<PlightInObjectFrame>(call.sp())->out10Cursor = (sym::plightOut.address + 0x10);
        as<PlightInObjectFrame>(call.sp())->out60Cursor = (sym::plightOut.address + 0x60);
        as<PlightInObjectFrame>(call.sp())->out50Cursor = (sym::plightOut.address + 0x50);
        as<PlightInObjectFrame>(call.sp())->out40Cursor = (sym::plightOut.address + 0x40);
        as<PlightInObjectFrame>(call.sp())->outA0Cursor = (sym::plightOut.address + 0xa0);
        call.leave(at, 0x3f800000);
        outIndex = 0;
        outSlot = outIndex;
        closestSlot = 0;
        closestIndex = closestSlot;
        outRow40 = (sym::plightOut.address + 0x40);
        out40At = outRow40;
        outRow50 = (sym::plightOut.address + 0x50);
        out50At = outRow50;
        outRow60 = (sym::plightOut.address + 0x60);
        out60At = outRow60;
    }
nextLight:
    {
        // closestLights;
        const uint32_t closestOffset = closestIndex << 2;
        const uint32_t closestSlotAt = closestOffset + sym::closestLights.address;
        // type: closestSlotAt GameData 0x295530
        const uint32_t closestLights2 = element<&GameData::closestLights>(closestSlotAt);
        // pLights;
        const uint32_t pLightOffset = closestLights2 << 6;
        belowSlot4 = static_cast<int64_t>(outIndex.full()) < 4;
        const uint32_t lightRecord = pLightOffset + sym::pLights.address;
        call.leave(v0, pLightOffset);
        call.leave(v1, belowSlot4);
        call.leave(a0, sym::pLights.address);
        call.leave(a2, closestLights2);
        lightAt = lightRecord;
        lightRecordSaved = lightAt;
    }
    if (wide(belowSlot4) == 0)
        goto lightDone;
    lightOffsetVec = as<PlightInObjectFrame>(call.sp())->lightOffset;
    // type: a0 FVector
    if (static_cast<int64_t>(call.reg64(a2)) < 0)
        goto lightDone;
    {
        lightX = call.read<uint32_t>(lightRecordSaved);
        const uint32_t out = call.sp() + offsetof(PlightInObjectFrame, lightPosX);
        offsetX = std::bit_cast<uint32_t>(as<FVector>(lightOffsetVec)->x);
        const uint64_t frameBase = call.reg64(sp);
        const uint32_t fVector = as<PlightInObjectFrame>(call.sp())->lightOffset;
        // type: fVector FVector
        // plightOut;
        lightPosX2 = bozo::fadd(ctx, offsetX, lightX);
        f[2] = lightPosX2;
        lightY = call.read<uint32_t>(lightRecordSaved + 4);
        offsetY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
        const uint32_t outOffset = outSlot << 2;
        offsetZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
        lightZ = call.read<uint32_t>(lightRecordSaved + 8);
        lightPosY = bozo::fadd(ctx, offsetY, lightY);
        f[1] = lightPosY;
        const uint32_t matrix = as<PlightInObjectFrame>(call.sp())->matrix;
        lightPosZ = bozo::fadd(ctx, offsetZ, lightZ);
        f[0] = lightPosZ;
        as<PlightInObjectFrame>(call.sp())->lightPosX = lightPosX2;
        as<PlightInObjectFrame>(call.sp())->lightPosY = lightPosY;
        as<PlightInObjectFrame>(call.sp())->lightPosZ = lightPosZ;
        call.leave(v0, fVector);
        call.leave(v1, 0x4d0000);
        call.leave(a0, matrix);
        call.leave(a1, out);
        call.leave64(a2, frameBase);
        outOffsetSlot = outOffset;
        outOffsetSaved = outOffsetSlot;
        lightOut = sym::plightOut.address;
        plightOutBase = lightOut;
    }
    if (call.callGuest(8, kInverseTransform1da1e8, kAfterInverseTransform1)) return;
afterInverseTransform1:
    // type: fp GameData 0x2955b0
    // type: s7 GameData 0x2955a0
    // type: s6 GameData 0x295590
    {
        const uint32_t fVector2 = as<PlightInObjectFrame>(call.sp())->centre;
        // type: fVector2 FVector
        reachSquared = bozo::fmul(ctx, objRadius, objRadius);
        lightLocalX = as<PlightInObjectFrame>(call.sp())->lightLocalX;
        f[1] = std::bit_cast<uint32_t>(as<FVector>(fVector2)->x);
        const uint32_t out40Cursor = as<PlightInObjectFrame>(call.sp())->out40Cursor;
        {
             // type: out40Cursor GameData 0x295590
            const uint32_t centreRelX = bozo::fsub(ctx, f[1], lightLocalX);
            lightLocalY = as<PlightInObjectFrame>(call.sp())->lightLocalY;
            const uint32_t lightRange = call.read<uint32_t>(lightRecordSaved + 0xc);
            lightLocalZ = as<PlightInObjectFrame>(call.sp())->lightLocalZ;
            element<&GameData::plightOut>(out40Cursor) = centreRelX;
            const uint32_t lightRangeSq = bozo::fmul(ctx, lightRange, lightRange);
            centreY = std::bit_cast<uint32_t>(as<FVector>(fVector2)->y);
            f[0] = lightRangeSq;
        }
        const uint32_t out50Cursor = as<PlightInObjectFrame>(call.sp())->out50Cursor;
        // type: out50Cursor GameData 0x2955a0
        reachSquared = bozo::fadd(ctx, reachSquared, f[0]);
        plightOut = bozo::fsub(ctx, centreY, lightLocalY);
        element<&GameData::plightOut>(out50Cursor) = plightOut;
        f[0] = std::bit_cast<uint32_t>(as<FVector>(fVector2)->z);
        const uint32_t out60Cursor = as<PlightInObjectFrame>(call.sp())->out60Cursor;
        // type: out60Cursor GameData 0x2955b0
        plightOut5 = bozo::fsub(ctx, f[0], lightLocalZ);
        element<&GameData::plightOut>(out60Cursor) = plightOut5;
        const uint32_t fVector3 = as<PlightInObjectFrame>(call.sp())->objectPos;
        {
             // type: fVector3 FVector
            const uint32_t plightOut2 = element<&GameData::plightOut>(out40At);
            const uint32_t plightOut3 = element<&GameData::plightOut>(out50At);
            const uint32_t objectPosX = std::bit_cast<uint32_t>(as<FVector>(fVector3)->x);
            const uint32_t objectPosY = std::bit_cast<uint32_t>(as<FVector>(fVector3)->y);
            const uint32_t reachVecX = bozo::fadd(ctx, objectPosX, plightOut2);
            const uint32_t objectPosZ = std::bit_cast<uint32_t>(as<FVector>(fVector3)->z);
            const uint32_t reachVecY = bozo::fadd(ctx, objectPosY, plightOut3);
            const uint32_t plightOut4 = element<&GameData::plightOut>(out60At);
            const uint32_t reachXSq = bozo::fmul(ctx, reachVecX, reachVecX);
            as<PlightInObjectFrame>(call.sp())->reachX = reachVecX;
            const uint32_t reachVecZ = bozo::fadd(ctx, objectPosZ, plightOut4);
            as<PlightInObjectFrame>(call.sp())->reachY = reachVecY;
            const uint32_t reachYSq = bozo::fmul(ctx, reachVecY, reachVecY);
            const uint32_t reachZSq = bozo::fmul(ctx, reachVecZ, reachVecZ);
            const uint32_t reachXYSq = bozo::fadd(ctx, reachXSq, reachYSq);
            const uint32_t reachDistSq = bozo::fadd(ctx, reachXYSq, reachZSq);
            f[0] = reachVecZ;
            f[1] = reachZSq;
            f[2] = reachDistSq;
            f[3] = reachVecY;
            f[4] = reachYSq;
            f[5] = plightOut4;
        }
        call.leave(v0, fVector3);
        call.leave(v1, out50Cursor);
        call.leave(a0, out60Cursor);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], reachSquared));
    as<PlightInObjectFrame>(call.sp())->reachZ = f[0];
    if (bozo::fcond(ctx))
    {
        spotDirAt = call.sp() + offsetof(PlightInObjectFrame, spotDirX);
        if (call.callGuest(8, kInverseTransform1da1e8, kAfterInverseTransform2, {argIn(a0, as<PlightInObjectFrame>(call.sp())->matrix), argIn(a1, lightRecordSaved + 0x10), argIn64(a2, spotDirAt.full())})) return;
    afterInverseTransform2:
        f[20] = 0;
        lightDirectional = call.read<uint32_t>(lightRecordSaved + 0x38);
        {
            const bool c = lightDirectional.full() == 0;
            call.leave(v0, outOffsetSaved + plightOutBase);
            // type: v0 GameData 0x295550
            if (!c)
            {
                {
                    belowSlot3b = static_cast<int64_t>(outIndex.full()) < 3;
                    element<&GameData::plightOut>(call.reg(v0)) = 0u;
                    const uint32_t out10Cursor = as<PlightInObjectFrame>(call.sp())->out10Cursor;
                    // type: out10Cursor GameData 0x295560
                    element<&GameData::plightOut>(out10Cursor) = 0u;
                    const uint32_t out20Cursor = as<PlightInObjectFrame>(call.sp())->out20Cursor;
                    // type: out20Cursor GameData 0x295570
                    element<&GameData::plightOut>(out20Cursor) = 0u;
                    const uint32_t out30Cursor = as<PlightInObjectFrame>(call.sp())->out30Cursor;
                    // type: out30Cursor GameData 0x295580
                    element<&GameData::plightOut>(out30Cursor) = unitValue;
                    call.leave(v0, out20Cursor);
                    call.leave(v1, belowSlot3b);
                    call.leave(a0, out30Cursor);
                }
                if (wide(belowSlot3b) != 0)
                {
                    {
                        plightOut6 = call.read<uint32_t>(lightRecordSaved + 0x20);
                        f[2] = plightOut6;
                        const uint32_t colourOffset = outSlot << 4;
                        plightOut7 = call.read<uint32_t>(lightRecordSaved + 0x24);
                        f[3] = plightOut7;
                        const uint32_t colourOutAt = colourOffset + plightOutBase;
                        // type: colourOutAt GameData 0x295550
                        plightOut8 = call.read<uint32_t>(lightRecordSaved + 0x28);
                        f[0] = plightOut8;
                        plightOut9 = call.read<uint32_t>(lightRecordSaved + 0x2c);
                        f[1] = plightOut9;
                        element<&GameData::plightOut>(colourOutAt + 0x78) = plightOut8;
                        element<&GameData::plightOut>(colourOutAt + 0x70) = plightOut6;
                        element<&GameData::plightOut>(colourOutAt + 0x74) = plightOut7;
                        const uint32_t outA0Cursor = as<PlightInObjectFrame>(call.sp())->outA0Cursor;
                        // type: outA0Cursor GameData 0x2955f0
                        element<&GameData::plightOut>(outA0Cursor) = plightOut9;
                        call.leave(v0, outA0Cursor);
                    }
                }
                else
                {
                    plightOut10 = call.read<uint32_t>(lightRecordSaved + 0x2c);
                    f[0] = plightOut10;
                    plightOut11 = call.read<uint32_t>(lightRecordSaved + 0x20);
                    f[1] = plightOut11;
                    plightOut12 = call.read<uint32_t>(lightRecordSaved + 0x24);
                    f[2] = plightOut12;
                    plightOut13 = call.read<uint32_t>(lightRecordSaved + 0x28);
                    f[3] = plightOut13;
                    element<&GameData::plightOut>(plightOutBase + 0xac) = plightOut10;
                    element<&GameData::plightOut>(plightOutBase + 0x7c) = plightOut11;
                    element<&GameData::plightOut>(plightOutBase + 0x8c) = plightOut12;
                    element<&GameData::plightOut>(plightOutBase + 0x9c) = plightOut13;
                }
                call.leave(v1, 1);
                sdata->plightRender = 1u;
                goto kept;
            }
        }
        if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct, {argIn64(a0, spotDirAt.full()), argIn(a1, call.sp() + offsetof(PlightInObjectFrame, reachX))})) return;
    afterMathfDotProduct:
        {
            const uint32_t facingDot = bozo::fadd(ctx, spotDot, objRadius);
            bozo::fcompare(ctx, bozo::ps2f::lt(0u, facingDot));
            f[0] = facingDot;
            f[1] = 0u;
        }
        call.leave(v0, 0x4d0000);
        if (!bozo::fcond(ctx))
            goto kept;
        {
            cone = std::bit_cast<uint32_t>(as<FVector>(lightRecordSaved + 0x10)->w);
            spotDirX2 = as<PlightInObjectFrame>(call.sp())->spotDirX;
            const uint32_t out20Base = call.reg(v0) - 0x5d90;
            coneSpan = bozo::fsub(ctx, unitValue, cone);
            f[0] = coneSpan;
            spotDirY = as<PlightInObjectFrame>(call.sp())->spotDirY;
            spotDirZ = as<PlightInObjectFrame>(call.sp())->spotDirZ;
            negCone = cone ^ 0x80000000;
            const uint32_t out20At = outOffsetSaved + out20Base;
            plightOut14 = bozo::fdiv(ctx, spotDirX2, coneSpan);
            f[4] = plightOut14;
            // plightOut+0x10;
            plightOut15 = bozo::fdiv(ctx, spotDirY, coneSpan);
            f[3] = plightOut15;
            const uint32_t out00At = outOffsetSaved + plightOutBase;
            plightOut16 = bozo::fdiv(ctx, spotDirZ, coneSpan);
            f[1] = plightOut16;
            const uint32_t out10At = outOffsetSaved + (sym::plightOut.address + 0x10);
            plightOut17 = bozo::fdiv(ctx, negCone, coneSpan);
            f[2] = plightOut17;
            // plightOut+0x30;
            const uint32_t out30At = outOffsetSaved + (sym::plightOut.address + 0x30);
            element<&GameData::plightOut>(out00At) = plightOut14;
            belowSlot3 = static_cast<int64_t>(outIndex.full()) < 3;
            element<&GameData::plightOut>(out10At) = plightOut15;
            element<&GameData::plightOut>(out20At) = plightOut16;
            element<&GameData::plightOut>(out30At) = plightOut17;
            call.leave(v0, belowSlot3);
            call.leave(v1, out20At);
            call.leave(a0, out30At);
            call.leave(a1, out10At);
            call.leave(a2, out00At);
        }
        if (wide(belowSlot3) != 0)
        {
            {
                plightOut18 = call.read<uint32_t>(lightRecordSaved + 0x20);
                f[2] = plightOut18;
                const uint32_t colourOffset2 = outSlot << 4;
                plightOut19 = call.read<uint32_t>(lightRecordSaved + 0x24);
                f[3] = plightOut19;
                plightOut20 = call.read<uint32_t>(lightRecordSaved + 0x28);
                f[0] = plightOut20;
                const uint32_t colourOutAt2 = colourOffset2 + plightOutBase;
                plightOut21 = call.read<uint32_t>(lightRecordSaved + 0x2c);
                f[1] = plightOut21;
                // plightOut+0xa0;
                const uint32_t outA0At = outOffsetSaved + (sym::plightOut.address + 0xa0);
                element<&GameData::plightOut>(colourOutAt2 + 0x78) = plightOut20;
                element<&GameData::plightOut>(colourOutAt2 + 0x70) = plightOut18;
                element<&GameData::plightOut>(colourOutAt2 + 0x74) = plightOut19;
                element<&GameData::plightOut>(outA0At) = plightOut21;
                call.leave(v0, colourOutAt2);
                call.leave(v1, outA0At);
                call.leave(a0, (sym::plightOut.address + 0xa0));
            }
        }
        else
        {
            plightOut22 = call.read<uint32_t>(lightRecordSaved + 0x2c);
            f[0] = plightOut22;
            plightOut23 = call.read<uint32_t>(lightRecordSaved + 0x20);
            f[1] = plightOut23;
            plightOut24 = call.read<uint32_t>(lightRecordSaved + 0x24);
            f[2] = plightOut24;
            plightOut25 = call.read<uint32_t>(lightRecordSaved + 0x28);
            f[3] = plightOut25;
            element<&GameData::plightOut>(plightOutBase + 0xac) = plightOut22;
            element<&GameData::plightOut>(plightOutBase + 0x7c) = plightOut23;
            element<&GameData::plightOut>(plightOutBase + 0x8c) = plightOut24;
            element<&GameData::plightOut>(plightOutBase + 0x9c) = plightOut25;
        }
        sdata->plightRender = 1u;
    }
kept:
    {
        const uint32_t out30Cursor2 = as<PlightInObjectFrame>(call.sp())->out30Cursor;
        const uint32_t nextOutSlot = outSlot + 1;
        const uint32_t out20Cursor2 = as<PlightInObjectFrame>(call.sp())->out20Cursor;
        const uint32_t out30Cursor3 = out30Cursor2 + 4;
        const uint32_t out10Cursor2 = as<PlightInObjectFrame>(call.sp())->out10Cursor;
        as<PlightInObjectFrame>(call.sp())->out30Cursor = out30Cursor3;
        const uint32_t out20Cursor3 = out20Cursor2 + 4;
        const uint32_t out60Cursor2 = as<PlightInObjectFrame>(call.sp())->out60Cursor;
        const uint32_t out10Cursor3 = out10Cursor2 + 4;
        as<PlightInObjectFrame>(call.sp())->out20Cursor = out20Cursor3;
        const uint32_t out60Cursor3 = out60Cursor2 + 4;
        as<PlightInObjectFrame>(call.sp())->out10Cursor = out10Cursor3;
        as<PlightInObjectFrame>(call.sp())->out60Cursor = out60Cursor3;
        const uint32_t out50Cursor2 = as<PlightInObjectFrame>(call.sp())->out50Cursor;
        const uint32_t out40Cursor2 = as<PlightInObjectFrame>(call.sp())->out40Cursor;
        const uint32_t outA0Cursor2 = as<PlightInObjectFrame>(call.sp())->outA0Cursor;
        const uint32_t out50Cursor3 = out50Cursor2 + 4;
        const uint32_t out40Cursor3 = out40Cursor2 + 4;
        as<PlightInObjectFrame>(call.sp())->out50Cursor = out50Cursor3;
        const uint32_t outA0Cursor3 = outA0Cursor2 + 4;
        as<PlightInObjectFrame>(call.sp())->out40Cursor = out40Cursor3;
        as<PlightInObjectFrame>(call.sp())->outA0Cursor = outA0Cursor3;
        call.leave(v1, outA0Cursor3);
        call.leave(a0, out50Cursor3);
        outIndex = nextOutSlot;
        outSlot = outIndex;
    }
lightDone:
    {
        const uint32_t nextClosest = closestIndex + 1;
        const uint32_t nextOut60At = out60At + 4;
        const uint32_t nextOut50At = out50At + 4;
        moreClosest = static_cast<int64_t>(wide(nextClosest)) < 8;
        const uint32_t nextOut40At = out40At + 4;
        call.leave(v0, moreClosest);
        closestSlot = nextClosest;
        closestIndex = closestSlot;
        outRow40 = nextOut40At;
        out40At = outRow40;
        outRow50 = nextOut50At;
        out50At = outRow50;
        outRow60 = nextOut60At;
        out60At = outRow60;
    }
    if (wide(moreClosest) != 0)
    {
        if (call.checkpoint(32, kNextLight)) return;
        goto nextLight;
    }
none:
    call.leave(v0, 0);
done:
    call.leave64(ra, as<PlightInObjectFrame>(call.sp())->savedRa);
    outRow60.setFull(as<PlightInObjectFrame>(call.sp())->savedFp);
    outRow50.setFull(as<PlightInObjectFrame>(call.sp())->savedS7);
    outRow40.setFull(as<PlightInObjectFrame>(call.sp())->savedS6);
    closestSlot.setFull(as<PlightInObjectFrame>(call.sp())->savedS5);
    outIndex.setFull(as<PlightInObjectFrame>(call.sp())->savedS4);
    call.leave64(s3, as<PlightInObjectFrame>(call.sp())->savedS3);
    call.leave64(s2, as<PlightInObjectFrame>(call.sp())->savedS2);
    call.leave64(s1, as<PlightInObjectFrame>(call.sp())->savedS1);
    call.leave64(s0, as<PlightInObjectFrame>(call.sp())->savedS0);
    f[22] = as<PlightInObjectFrame>(call.sp())->savedF22;
    f[21] = as<PlightInObjectFrame>(call.sp())->savedF21;
    f[20] = as<PlightInObjectFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x130);
    return;
}
TMB_RESUMES(0x1eb328, 0x1eb3c0u, 0x1eb450u, 0x1eb4d4u, 0x1eb58cu, 0x1eb628u);

// void plightUpdateParaLights(void): fills the parallel light block (0x2336d8): the three colours (paraLightR/G/B, or
// paraTODLightR/G/B while todActive) scaled by 1/128 into +0/+0x10/+0x20 columns, then the 4 directions from
// heading/pitch in degrees (paraLightH/P, or paraTODLightH/P while todActive): paraL x = sin(h) cos(p), y = cos(h)
// cos(p) (+0x10), z = sin(p) (+0x20), via sinf/cosf with the angles at sp/sp+8. f20..f22 saved at sp+0xb0..sp+0xc0.
TMB_ROUTINE(0x1ebc00, "plightUpdateParaLights__Fv", calls, none)
{
    uint32_t paraL;
    uint32_t paraL2;
    uint32_t moreParaL;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kTodActive = 0x1f7c00, kCosf = 0x2138b0, kSinf = 0x213aa0, kAfterTodActive1 = 0x1ebc44, kAfterTodActive2 = 0x1ebd78, kAfterSinf1 = 0x1ebdc4, kAfterCosf1 = 0x1ebdd4, kAfterCosf2 = 0x1ebde4, kAfterCosf3 = 0x1ebdf0, kAfterSinf2 = 0x1ebe00, kNextDirection = 0x1ebd70
    };
    const RegVar todIsActive{call, v0}; // v0, role 1,4
    const RegVar headingAt{call, v0}; // v0, role 6
    const RegVar lightBlock{call, s0}; // s0, role 1
    const RegVar paraLSlot{call, s0}; // s0, role 2
    const RegVar directionOffset{call, s1}; // s1, role 2,3
    const RegVar paraLYTable{call, s5}; // s5, role 1
    const RegVar paraLTable{call, s6}; // s6, role 1
    const RegVar headingTable{call, s7}; // s7, role 1
    const RegVar todHeadingTable{call, fp}; // fp, role 1
    const RegVar paraLCursor{call, s2}; // s2
    const RegVar todPitchCursor{call, s3}; // s3
    const RegVar pitchCursor{call, s4}; // s4
    uint32_t paraLAt = paraLCursor; // what s2 holds (a resume re-enters here)
    uint32_t todPitchAt = todPitchCursor; // what s3 holds (a resume re-enters here)
    uint32_t pitchAt = pitchCursor; // what s4 holds (a resume re-enters here)
    uint32_t paraLYBase = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t paraLBase = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t headingBase = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t todHeadingBase = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t cursor = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &inv128 = f[0]; // f0, role 3
    uint32_t &sinHeading = f[0]; // f0, role 8
    uint32_t &cosPitch = f[0]; // f0, role 9,11
    uint32_t &cosHeading = f[0]; // f0, role 10
    uint32_t &sinPitch = f[0]; // f0, role 12
    uint32_t &trigAngle = f[12]; // f12
    uint32_t &halfTurnDegrees = f[21]; // f21
    uint32_t &piConst = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTodActive1:
        goto afterTodActive1;
    case kNextDirection:
        goto nextDirection;
    case kAfterTodActive2:
        goto afterTodActive2;
    case kAfterSinf1:
        goto afterSinf1;
    case kAfterCosf1:
        goto afterCosf1;
    case kAfterCosf2:
        goto afterCosf2;
    case kAfterCosf3:
        goto afterCosf3;
    case kAfterSinf2:
        goto afterSinf2;
    default:
        return;
    }
    call.open64(0xd0, {{s1, 0x20}, {s0, 0x10}, {ra, 0xa0}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}});
    {
        // type: vu1Constants Vu1Constants
        as<PlightUpdateParaLightsFrame>(call.sp())->savedF22 = f[22];
        as<PlightUpdateParaLightsFrame>(call.sp())->savedF21 = f[21];
        as<PlightUpdateParaLightsFrame>(call.sp())->savedF20 = f[20];
        lightBlock = 0x2336d8u;
        call.leave(s1, 0x230000u);
        cursor = call.reg(s1);
    }
    if (call.callGuest(8, kTodActive, kAfterTodActive1)) return;
afterTodActive1:
    call.leave(a0, 0x4d0000);
    if (todIsActive.full() != 0)
    {
        {
            f[0] = 0x3c000000u;
            const uint32_t paraTODLightBase = 0x4d0000u - 0x5e00;
            {
                const uint32_t paraTODLightB = element<&GameData::paraTODLightB>(paraTODLightBase + 0x8);
                const uint32_t todRed0 = call.read<uint32_t>(0x4d0000u - 0x5e20);
                 // paraTODLightR;
                 // paraTODLightR;
                 // paraTODLightG;
                const uint32_t paraTODLightR2 = element<&GameData::paraTODLightR>(sym::paraTODLightR.address + 0x8);
                const uint32_t paraTODLightG2 = element<&GameData::paraTODLightG>(sym::paraTODLightG.address + 0x8);
                const uint32_t todBlue2Scaled = bozo::fmul(ctx, paraTODLightB, 0x3c000000u);
                const uint32_t paraTODLightR3 = element<&GameData::paraTODLightR>(sym::paraTODLightR.address + 0x4);
                const uint32_t todRed0Scaled = bozo::fmul(ctx, todRed0, 0x3c000000u);
                const uint32_t paraTODLightG3 = element<&GameData::paraTODLightG>(sym::paraTODLightG.address + 0x4);
                const uint32_t todRed2Scaled = bozo::fmul(ctx, paraTODLightR2, 0x3c000000u);
                const uint32_t paraTODLightB2 = element<&GameData::paraTODLightB>(paraTODLightBase + 0x4);
                const uint32_t todRed1Scaled = bozo::fmul(ctx, paraTODLightR3, 0x3c000000u);
                const uint32_t todGreen0 = call.read<uint32_t>(0x4d0000u - 0x5e10);
                 // paraTODLightG;
                const uint32_t todGreen1Scaled = bozo::fmul(ctx, paraTODLightG3, 0x3c000000u);
                const uint32_t todBlue0 = call.read<uint32_t>(0x4d0000u - 0x5e00);
                f[1] = todBlue2Scaled;
                f[2] = todRed1Scaled;
                f[3] = todRed0Scaled;
                f[4] = todGreen1Scaled;
                f[5] = paraTODLightB2;
                f[6] = todRed2Scaled;
                f[7] = todGreen0;
                f[8] = paraTODLightG2;
                f[9] = todBlue0;
            }
            call.leave(at, 0x3c000000);
            call.leave(v0, 0x4d0000);
            call.leave(v1, 0x4d0000);
            call.leave(a1, sym::paraTODLightR.address);
            call.leave(a2, sym::paraTODLightG.address);
            call.leave(a3, paraTODLightBase);
        }
    }
    else
    {
        {
            {
                 // paraLightB;
                const uint32_t paraLightB2 = element<&GameData::paraLightB>(sym::paraLightB.address + 0x8);
                const uint32_t red0 = call.read<uint32_t>(0x4d0000u - 0x5e70);
                 // paraLightR;
                 // paraLightR;
                 // paraLightG;
                const uint32_t paraLightR2 = element<&GameData::paraLightR>(sym::paraLightR.address + 0x8);
                const uint32_t paraLightG2 = element<&GameData::paraLightG>(sym::paraLightG.address + 0x8);
                const uint32_t blue2Scaled = bozo::fmul(ctx, paraLightB2, 0x3c000000u);
                const uint32_t paraLightR3 = element<&GameData::paraLightR>(sym::paraLightR.address + 0x4);
                const uint32_t red0Scaled = bozo::fmul(ctx, red0, 0x3c000000u);
                const uint32_t paraLightG3 = element<&GameData::paraLightG>(sym::paraLightG.address + 0x4);
                const uint32_t red2Scaled = bozo::fmul(ctx, paraLightR2, 0x3c000000u);
                const uint32_t paraLightB3 = element<&GameData::paraLightB>(sym::paraLightB.address + 0x4);
                const uint32_t red1Scaled = bozo::fmul(ctx, paraLightR3, 0x3c000000u);
                const uint32_t green0 = call.read<uint32_t>(0x4d0000u - 0x5e60);
                 // paraLightG;
                const uint32_t green1Scaled = bozo::fmul(ctx, paraLightG3, 0x3c000000u);
                const uint32_t blue0 = call.read<uint32_t>(0x4d0000u - 0x5e50);
                inv128 = 0x3c000000u;
                f[1] = blue2Scaled;
                f[2] = red1Scaled;
                f[3] = red0Scaled;
                f[4] = green1Scaled;
                f[5] = paraLightB3;
                f[6] = red2Scaled;
                f[7] = green0;
                f[8] = paraLightG2;
                f[9] = blue0;
            }
            call.leave(a2, sym::paraLightG.address);
            call.leave(a3, sym::paraLightB.address);
        }
        // paraLightB;
    }
    {
        {
            const uint32_t green2Scaled = bozo::fmul(ctx, f[8], inv128);
            const uint32_t green0Scaled = bozo::fmul(ctx, f[7], inv128);
            as<Vu1Constants>(lightBlock - 0x36d8)->paraLightColors[2].z = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
            const uint32_t blue0Scaled = bozo::fmul(ctx, f[9], inv128);
            as<Vu1Constants>(cursor)->paraLightColors[0].x = std::bit_cast<float>(static_cast<uint32_t>(f[3]));
            const uint32_t blue1Scaled = bozo::fmul(ctx, f[5], inv128);
            as<Vu1Constants>(lightBlock - 0x36d8)->paraLightColors[1].x = std::bit_cast<float>(static_cast<uint32_t>(f[2]));
            as<Vu1Constants>(lightBlock - 0x36d8)->paraLightColors[2].x = std::bit_cast<float>(static_cast<uint32_t>(f[6]));
            element<&Vu1Constants::paraLightColors>(lightBlock).y = std::bit_cast<float>(static_cast<uint32_t>(green0Scaled));
            as<Vu1Constants>(lightBlock - 0x36d8)->paraLightColors[1].y = std::bit_cast<float>(static_cast<uint32_t>(f[4]));
            as<Vu1Constants>(lightBlock - 0x36d8)->paraLightColors[2].y = std::bit_cast<float>(static_cast<uint32_t>(green2Scaled));
            element<&Vu1Constants::paraLightColors>(lightBlock).z = std::bit_cast<float>(static_cast<uint32_t>(blue0Scaled));
            as<Vu1Constants>(lightBlock - 0x36d8)->paraLightColors[1].z = std::bit_cast<float>(static_cast<uint32_t>(blue1Scaled));
             // paraL;
            const uint32_t piRadians = 0x40490fdbu; // 3.14159f
             // paraTODLightH;
             // paraLightH;
             // paraLightP;
             // paraTODLightP;
            f[5] = blue1Scaled;
            f[7] = green0Scaled;
            f[8] = green2Scaled;
            f[9] = blue0Scaled;
            halfTurnDegrees = 0x43340000u;
            piConst = piRadians;
        }
        call.leave(at, 0x43340000);
        call.leave(v0, 0x4d0000);
        call.leave(v1, 0x4d0000);
        call.leave(a0, 0x4d0000);
        call.leave(a1, 0x4d0000);
        directionOffset = 0;
        cursor = directionOffset;
        paraLCursor = sym::paraL.address;
        paraLAt = paraLCursor;
        todPitchCursor = sym::paraTODLightP.address;
        todPitchAt = todPitchCursor;
        pitchCursor = sym::paraLightP.address;
        pitchAt = pitchCursor;
        paraLYTable = (sym::paraL.address + 0x10);
        paraLYBase = paraLYTable;
        paraLTable = sym::paraL.address;
        paraLBase = paraLTable;
        headingTable = sym::paraLightH.address;
        headingBase = headingTable;
        todHeadingTable = sym::paraTODLightH.address;
        todHeadingBase = todHeadingTable;
    }
nextDirection:
     if (call.callGuest(8, kTodActive, kAfterTodActive2)) return;
afterTodActive2:
    {
        const bool c = todIsActive.full() == 0;
        call.leave(v0, cursor + todHeadingBase);
        if (!c)
        {
            f[0] = element<&GameData::paraTODLightP>(todPitchAt);
            goto angles;
        }
    }
    headingAt = cursor + headingBase;
    f[0] = element<&GameData::paraLightP>(pitchAt);
angles:
    {
        const uint32_t paraLightH2 = element<&GameData::paraLightH>(headingAt);
        const uint32_t pitchTimesPi = bozo::fmul(ctx, f[0], piConst);
        as<PlightUpdateParaLightsFrame>(call.sp())->zero = 0;
        const uint32_t headingTimesPi = bozo::fmul(ctx, paraLightH2, piConst);
        const uint32_t pitchRadians = bozo::fdiv(ctx, pitchTimesPi, halfTurnDegrees);
        const uint32_t headingRadians = bozo::fdiv(ctx, headingTimesPi, halfTurnDegrees);
        as<PlightUpdateParaLightsFrame>(call.sp())->pitchRad = pitchRadians;
        as<PlightUpdateParaLightsFrame>(call.sp())->headingRad = headingRadians;
        const uint32_t headingRad = as<PlightUpdateParaLightsFrame>(call.sp())->headingRad;
        f[0] = pitchRadians;
        f[1] = headingRadians;
        trigAngle = headingRad;
    }
    paraLSlot = cursor + paraLYBase;
    directionOffset = cursor + 4;
    cursor = directionOffset;
    pitchCursor = pitchAt + 4;
    pitchAt = pitchCursor;
    if (call.callGuest(8, kSinf, kAfterSinf1)) return;
afterSinf1:
    todPitchCursor = todPitchAt + 4;
    todPitchAt = todPitchCursor;
    trigAngle = as<PlightUpdateParaLightsFrame>(call.sp())->pitchRad;
    f[20] = sinHeading;
    if (call.callGuest(8, kCosf, kAfterCosf1)) return;
afterCosf1:
    paraL = bozo::fmul(ctx, f[20], cosPitch);
    f[20] = paraL;
    trigAngle = as<PlightUpdateParaLightsFrame>(call.sp())->headingRad;
    element<&GameData::paraL>(paraLAt) = paraL;
    if (call.callGuest(8, kCosf, kAfterCosf2)) return;
afterCosf2:
    trigAngle = as<PlightUpdateParaLightsFrame>(call.sp())->pitchRad;
    f[20] = cosHeading;
    if (call.callGuest(8, kCosf, kAfterCosf3)) return;
afterCosf3:
    paraL2 = bozo::fmul(ctx, f[20], cosPitch);
    f[20] = paraL2;
    trigAngle = as<PlightUpdateParaLightsFrame>(call.sp())->pitchRad;
    element<&GameData::paraL>(paraLSlot) = paraL2;
    if (call.callGuest(8, kSinf, kAfterSinf2)) return;
afterSinf2:
    {
        element<&GameData::paraL>(paraLAt + 0x20) = sinPitch;
        const uint32_t paraLEnd = paraLBase + 0xc;
        const uint32_t nextParaLAt = paraLAt + 4;
        moreParaL = static_cast<int64_t>(wide(nextParaLAt)) < static_cast<int64_t>(wide(paraLEnd));
        const uint64_t savedRa = as<PlightUpdateParaLightsFrame>(call.sp())->savedRa;
        call.leave(v0, moreParaL);
        paraLCursor = nextParaLAt;
        paraLAt = paraLCursor;
        call.leave64(ra, savedRa);
    }
    if (wide(moreParaL) != 0)
    {
        if (call.checkpoint(32, kNextDirection)) return;
        goto nextDirection;
    }
    call.leave64(fp, as<PlightUpdateParaLightsFrame>(call.sp())->savedFp);
    call.leave64(s7, as<PlightUpdateParaLightsFrame>(call.sp())->savedS7);
    call.leave64(s6, as<PlightUpdateParaLightsFrame>(call.sp())->savedS6);
    call.leave64(s5, as<PlightUpdateParaLightsFrame>(call.sp())->savedS5);
    pitchCursor.setFull(as<PlightUpdateParaLightsFrame>(call.sp())->savedS4);
    todPitchCursor.setFull(as<PlightUpdateParaLightsFrame>(call.sp())->savedS3);
    paraLCursor.setFull(as<PlightUpdateParaLightsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<PlightUpdateParaLightsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<PlightUpdateParaLightsFrame>(call.sp())->savedS0);
    f[22] = as<PlightUpdateParaLightsFrame>(call.sp())->savedF22;
    f[21] = as<PlightUpdateParaLightsFrame>(call.sp())->savedF21;
    f[20] = as<PlightUpdateParaLightsFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1ebc00, 0x1ebc44u, 0x1ebd70u, 0x1ebd78u, 0x1ebdc4u, 0x1ebdd4u, 0x1ebde4u, 0x1ebdf0u, 0x1ebe00u);
// void plightClosestPts(int view): picks the up to 8 point lights nearest the view and loads them into VU0 data
// memory for the lighting microcode. Frame 0x1d0 (f20 kept at sp +0x1c0): sp +0x10 the 30 squared distances, sp +0x90
// the 30 "taken" flags (pointers to both kept at sp +0x110/+0x114); viewGetWeTrans(view) gives the eye translation e.
// Pass 1 over the 30 lights pLights[i] (0x40 bytes: +0 position, +0x30 on, +0x34 positional, +0x38 omni):
// closestLights[i] = -1, taken[i] = 0; off or not positional: distance -1.0; else d = |e + pos|^2 (with the
// original's slip: z is added twice, (e.z + pos.z) + (e.z + pos.z), not squared) and the nearest (d < 1.6e8,
// shrinking) goes to closestLights[0], omniDirMask = its omni flag != 0. None found: VU0 memory +0x90 (0x11004090,
// the light count) = 0 behind its native-instruction hook and done. Else taken[closest] = 1, count (fp) = 1, and for
// slots 1..7 (s6): the untaken light with the smallest distance > 0 (compared as doubles through __fptodp/__dpcmp,
// then < 1.6e8 as floats) goes to closestLights[slot], taken, count++, omni lights set bit `slot` of omniDirMask.
// Then (each store behind its hook, device path): VU0 +0x94 = omniDirMask, +0x90 = count, and for each of the count
// slots with a light, its three quadwords (+0, +0x10, +0x20) go to VU0 +0x160.., +0x1e0.., +0x260.. (a2, a1, a0).
TMB_ROUTINE(0x1ebf88, "plightClosestPts__Fi", calls, none)
{
    uint32_t pLights2;
    uint32_t takenFlags2;
    uint32_t takenOffset;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, distance = 16, taken = 17, light = 18, omniMask = 19, s4 = 20, slotEntry = 21, slot = 22, s7 = 23, sp = 29, count = 30, ra = 31
    };
    enum : uint32_t
    {
        kViewGetWeTrans = 0x1fd2e8, kDpcmp = 0x218540, kFptodp = 0x219b38, kHaveEye = 0x1ebfbc, kHaveDouble = 0x1ec110, kCompared = 0x1ec11c, kDistanceLoop = 0x1ec000, kSearchLoop = 0x1ec108, kSlotLoop = 0x1ec0e8, kUploadLoop = 0x1ec220, kOff = 0x1ec088, kNextLight = 0x1ec08c, kFirstFound = 0x1ec0c4, kNextCandidate = 0x1ec150, kNotOmni = 0x1ec19c, kSlotTaken = 0x1ec1a0, kNextSlot = 0x1ec1d0, kNextUpload = 0x1ec254, kDone = 0x1ec260, kEpilogue = 0x1ec264
    };
    const RegVar lightOn{call, v0}; // v0, role 2
    const RegVar lightPositional{call, v0}; // v0, role 3
    const RegVar lightOmni{call, v0}; // v0, role 4
    const RegVar firstClosest{call, v0}; // v0, role 6
    const RegVar firstTakenOffset{call, v0}; // v0, role 8
    const RegVar firstTakenAt{call, v0}; // v0, role 9
    const RegVar distanceCompare{call, v0}; // v0, role 11
    const RegVar alreadyTaken{call, v0}; // v0, role 12
    const RegVar moreToSearch{call, v0}; // v0, role 13
    const RegVar slotBit{call, v0}; // v0, role 16
    const RegVar moreSlots{call, v0}; // v0, role 21
    const RegVar lightCursor{call, v1}; // v1, role 2
    const RegVar takenArray{call, v1}; // v1, role 5
    const RegVar closestIndex{call, v1}; // v1, role 14
    const RegVar closestOffset{call, v1}; // v1, role 15
    const RegVar closestRecord{call, v1}; // v1, role 16,18,20
    const RegVar distanceCursor{call, a0}; // a0, role 2
    const RegVar vu0Qw2At{call, a0}; // a0, role 24,25
    const RegVar scanIndex{call, a1}; // a1, role 2
    const RegVar vu0Qw1At{call, a1}; // a1, role 13,14
    const RegVar eyePosition{call, a2}; // a2, role 2
    const RegVar vu0Qw0At{call, a2}; // a2, role 10,11
    const RegVar closestCursor{call, a3}; // a3, role 2
    const RegVar uploadsLeft{call, a3}; // a3, role 15,16
    const RegVar takenCursor{call, t0}; // t0, role 2
    const RegVar uploadSlotAt{call, t0}; // t0, role 9,15
    const RegVar gameDataPage{call, t1}; // t1, role 2
    const RegVar lightTable{call, t1}; // t1, role 8
    const RegVar noLightIndex{call, t2}; // t2, role 2
    const RegVar distanceAt{call, distance}; // distance
    const RegVar lightIndex{call, light}; // light
    const RegVar omniBits{call, omniMask}; // omniMask
    const RegVar slotOffset{call, s4}; // s4
    const RegVar slotIndex{call, slot}; // slot
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &lightDistance = f[0]; // f0, role 6
    uint32_t &noDistance = f[4]; // f4
    uint32_t &bestDistance = f[20]; // f20
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kHaveEye:
        goto haveEye;
    case kDistanceLoop:
        goto distanceLoop;
    case kOff:
        goto off;
    case kNextLight:
        goto nextLight;
    case kFirstFound:
        goto firstFound;
    case kSlotLoop:
        goto slotLoop;
    case kSearchLoop:
        goto searchLoop;
    case kHaveDouble:
        goto haveDouble;
    case kCompared:
        goto compared;
    case kNextCandidate:
        goto nextCandidate;
    case kNotOmni:
        goto notOmni;
    case kSlotTaken:
        goto slotTaken;
    case kNextSlot:
        goto nextSlot;
    case kUploadLoop:
        goto uploadLoop;
    case kNextUpload:
        goto nextUpload;
    case kDone:
        goto done;
    case kEpilogue:
        goto epilogue;
    default:
        return;
    }
    call.open64(0x1d0, {{ra, 0x1b0}, {count, 0x1a0}, {s7, 0x190}, {slot, 0x180}, {slotEntry, 0x170}, {s4, 0x160}, {omniMask, 0x150}, {light, 0x140}, {taken, 0x130}});
    as<PlightClosestPtsFrame>(call.sp())->savedF20 = f[20];
    as<PlightClosestPtsFrame>(call.sp())->savedDistance = distanceAt.full();
    if (call.callGuest(8, kViewGetWeTrans, kHaveEye)) return;
haveEye:
    {
        bestDistance = 0x4d189680u; // 1.6e+08f
        const uint64_t eyeTrans = call.reg64(v0);
        const uint32_t distances2 = call.sp() + offsetof(PlightClosestPtsFrame, lightDistances);
        const uint32_t takenFlags3 = call.sp() + offsetof(PlightClosestPtsFrame, lightTaken);
        as<PlightClosestPtsFrame>(call.sp())->distances = distances2;
        as<PlightClosestPtsFrame>(call.sp())->takenFlags = takenFlags3;
        noDistance = 0xbf800000u;
        sdata->omniDirMask = 0;
        const uint32_t distances = as<PlightClosestPtsFrame>(call.sp())->distances;
        const uint32_t takenFlags = as<PlightClosestPtsFrame>(call.sp())->takenFlags;
        call.leave(at, 0xbf800000u);
        lightCursor = sym::pLights.address;
        distanceCursor = distances;
        scanIndex = 0;
        eyePosition.setFull(eyeTrans);
        closestCursor = sym::closestLights.address;
        takenCursor = takenFlags;
        gameDataPage = 0x4d0000;
        noLightIndex = 0xffffffffu;
    }
distanceLoop:
    // type: a3 GameData 0x295530
    lightOn = element<&GameData::pLights>(lightCursor + 0x30);
    element<&GameData::closestLights>(closestCursor) = noLightIndex;
    call.write<uint32_t>(takenCursor, 0);
    if (lightOn.full() != 0)
    {
        lightPositional = element<&GameData::pLights>(lightCursor + 0x34);
        if (lightPositional.full() == 0)
        {
            call.write<uint32_t>(distanceCursor, noDistance);
            goto nextLight;
        }
        {
            const uint32_t pLights = element<&GameData::pLights>(lightCursor);
            const uint32_t worldCtx = element<&GameData::worldCtx>(eyePosition);
            const uint32_t pLights3 = element<&GameData::pLights>(lightCursor + 0x4);
            const uint32_t eyeLightX = bozo::fadd(ctx, worldCtx, pLights);
            const uint32_t pLights4 = element<&GameData::pLights>(lightCursor + 0x8);
            as<PlightClosestPtsFrame>(call.sp())->offsetX = eyeLightX;
            const uint32_t xSquared = bozo::fmul(ctx, eyeLightX, eyeLightX);
            const uint32_t worldCtx2 = element<&GameData::worldCtx>(eyePosition + 0x4);
            const uint32_t eyeLightY = bozo::fadd(ctx, worldCtx2, pLights3);
            as<PlightClosestPtsFrame>(call.sp())->offsetY = eyeLightY;
            const uint32_t ySquared = bozo::fmul(ctx, eyeLightY, eyeLightY);
            const uint32_t worldCtx3 = element<&GameData::worldCtx>(eyePosition + 0x8);
            const uint32_t eyeLightZ = bozo::fadd(ctx, worldCtx3, pLights4);
            const uint32_t xySquared = bozo::fadd(ctx, xSquared, ySquared);
            const uint32_t zDoubled = bozo::fadd(ctx, eyeLightZ, eyeLightZ);
            as<PlightClosestPtsFrame>(call.sp())->offsetZ = eyeLightZ;
            const uint32_t distanceSq = bozo::fadd(ctx, xySquared, zDoubled);
            bozo::fcompare(ctx, bozo::ps2f::lt(distanceSq, bestDistance));
            call.write<uint32_t>(distanceCursor, distanceSq);
            f[0] = zDoubled;
            f[1] = eyeLightZ;
            f[2] = distanceSq;
            f[3] = pLights4;
        }
        if (!bozo::fcond(ctx))
            goto nextLight;
        lightOmni = element<&GameData::pLights>(lightCursor + 0x38);
        bestDistance = f[2];
        call.write<uint32_t>(gameDataPage - 0x5dd0, scanIndex);
        omniBits = 0 < lightOmni.full();
        sdata->omniDirMask = omniBits;
    }
    else
    {
    off:
        call.write<uint32_t>(distanceCursor, noDistance);
    }
nextLight:
    {
        const uint32_t nextLightIndex = scanIndex + 1;
        const uint32_t nextDistanceAt = distanceCursor + 4;
        const uint32_t nextLightRecord = lightCursor + 0x40;
        const uint32_t nextTakenAt = takenCursor + 4;
        const uint32_t moreLights = static_cast<int64_t>(wide(nextLightIndex)) < 30;
        const uint32_t nextClosestAt = closestCursor + 4;
        call.leave(v0, moreLights);
        call.leave(v1, nextLightRecord);
        call.leave(a0, nextDistanceAt);
        call.leave(a1, nextLightIndex);
        call.leave(a3, nextClosestAt);
        call.leave(t0, nextTakenAt);
    }
    if (call.reg64(v0) != 0) { if (call.checkpoint(32, kDistanceLoop)) { return; } goto distanceLoop; }
    firstClosest = call.read<uint32_t>(gameDataPage - 0x5dd0);
    call.leave(v1, as<PlightClosestPtsFrame>(call.sp())->takenFlags);
    if (static_cast<int64_t>(firstClosest.full()) < 0)
    {
        call.leave(at, 0x11000000);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ec0b8))
            tmb::decomp::lifted::st<uint32_t>(call, (call.reg(at) + 0x4090), 0); // VU0 data memory +0x90
        call.leave64(ra, as<PlightClosestPtsFrame>(call.sp())->savedRa);
        goto epilogue;
    }
firstFound:
    firstTakenOffset = call.reg(v0) << 2;
    call.leave(a0, 1);
    call.leave(count, 1);
    firstTakenAt = takenArray + firstTakenOffset;
    slotIndex = 1;
    call.write<uint32_t>(firstTakenAt, 1u);
    omniBits = sdata->omniDirMask;
    call.leave(a0, 0x4d0000);
slotLoop:
    slotOffset = slotIndex << 2;
    call.leave(a0, call.reg(a0) - 0x5dd0);
    bestDistance = 0x4d189680u; // 1.6e+08f
    call.leave(taken, as<PlightClosestPtsFrame>(call.sp())->takenFlags);
    call.leave(slotEntry, slotOffset + call.reg(a0));
    distanceAt = as<PlightClosestPtsFrame>(call.sp())->distances;
    lightIndex = 0;
    call.leave(s7, slotIndex + 1);
searchLoop:
    f[12] = call.read<uint32_t>(distanceAt);
    if (call.callGuest(8, kFptodp, kHaveDouble)) return;
haveDouble:
    if (call.callGuest(8, kDpcmp, kCompared, {argIn64(a0, call.reg64(v0)), argIn(a1, 0)})) return;
compared:
    if (static_cast<int64_t>(distanceCompare.full()) <= 0)
    {
        lightIndex = lightIndex + 1;
    }
    else
    {
        lightDistance = call.read<uint32_t>(distanceAt);
        bozo::fcompare(ctx, bozo::ps2f::lt(lightDistance, bestDistance));
        if (!bozo::fcond(ctx))
        {
            lightIndex = lightIndex + 1;
            goto nextCandidate;
        }
        alreadyTaken = call.read<uint32_t>(call.reg(taken));
        if (alreadyTaken.full() != 0)
        {
            lightIndex = lightIndex + 1;
            goto nextCandidate;
        }
        element<&GameData::closestLights>(call.reg(slotEntry)) = lightIndex;
        bestDistance = lightDistance;
        lightIndex = lightIndex + 1;
    }
nextCandidate:
    call.leave(taken, call.reg(taken) + 4);
    moreToSearch = static_cast<int64_t>(lightIndex.full()) < 30;
    distanceAt = distanceAt + 4;
    if (moreToSearch.full() != 0) { if (call.checkpoint(32, kSearchLoop)) { return; } goto searchLoop; }
    {
        const uint32_t closestSlotAt = slotOffset + sym::closestLights.address;
        const uint32_t closestLights2 = element<&GameData::closestLights>(closestSlotAt);
        call.leave(v0, closestLights2);
        call.leave(v1, sym::closestLights.address);
        call.leave(a0, 0x4d0000);
    }
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
        goto nextSlot;
    {
        const uint32_t lightOffset = call.reg(v0) << 6;
        const uint32_t pLightsBase = call.reg(a0) - 0x6630;
        const uint32_t lightRecord = lightOffset + pLightsBase;
        pLights2 = element<&GameData::pLights>(lightRecord + 0x38);
        call.leave(v0, lightRecord);
        call.leave(a0, pLightsBase);
    }
    {
        const bool c = wide(pLights2) == 0;
        call.leave(v1, 1);
        if (!c)
        {
            slotBit = 1u << (slotIndex & 31u);
            call.leave64(v0, omniBits.full() | slotBit.full());
            goto slotTaken;
        }
    }
notOmni:
    call.move(v0, omniMask);
slotTaken:
    call.leave(a0, 0x4d0000);
    call.move(omniMask, v0);
    call.leave(a0, 0x4d0000u - 0x5dd0); // closestLights
    call.leave(count, call.reg(count) + 1);
    {
        const uint32_t closestSlotAt2 = slotOffset + call.reg(a0);
        const uint32_t closestLights3 = element<&GameData::closestLights>(closestSlotAt2);
        takenFlags2 = as<PlightClosestPtsFrame>(call.sp())->takenFlags;
        takenOffset = closestLights3 << 2;
        call.leave(v0, takenOffset);
        call.leave(v1, takenFlags2);
        call.leave(a0, 1);
    }
    sdata->omniDirMask = omniBits;
    call.leave(v0, takenFlags2 + takenOffset);
    call.write<uint32_t>(call.reg(v0), 1u);
nextSlot:
    call.move(slot, s7);
    moreSlots = static_cast<int64_t>(slotIndex.full()) < 8;
    call.leave(a0, 0x4d0000);
    if (moreSlots.full() != 0) { if (call.checkpoint(32, kSlotLoop)) { return; } goto slotLoop; }
    call.leave(a2, 0x11000000);
    call.leave(a1, 0x11000000);
    call.leave(a0, 0x11000000);
    call.leave(at, 0x11000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ec1f0))
        tmb::decomp::lifted::st<uint32_t>(call, (call.reg(at) + 0x4094), omniBits); // VU0 data memory +0x94
    call.leave64(a2, call.reg64(a2) | 0x4160ull);
    call.leave64(a1, call.reg64(a1) | 0x41e0ull);
    call.leave(at, 0x11000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ec200))
        tmb::decomp::lifted::st<uint32_t>(call, (call.reg(at) + 0x4090), call.reg(count)); // VU0 data memory +0x90
    call.leave64(a0, call.reg64(a0) | 0x4260ull);
    if (static_cast<int64_t>(call.reg64(count)) <= 0)
        goto done;
    {
        call.leave(v0, 0x4d0000);
        call.leave(v1, 0x4d0000);
        uploadSlotAt = sym::closestLights.address;
        lightTable = sym::pLights.address;
    }
    call.move(a3, count);
uploadLoop:
    closestIndex = element<&GameData::closestLights>(uploadSlotAt);
    {
        const bool c = static_cast<int64_t>(closestIndex.full()) < 0;
        closestOffset = closestIndex << 6;
        if (!c)
        {
            closestRecord = closestOffset + lightTable;
            tmb::decomp::lifted::ld128(call, closestRecord, &call.ctx->r[v0]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ec234))
                tmb::decomp::lifted::st128(call, vu0Qw0At, /* VU0 data memory +0x160 + 0x10 * n */ &call.ctx->r[v0]);
            call.leave(a2, vu0Qw0At + 0x10);
            tmb::decomp::lifted::ld128(call, (closestRecord + 0x10), &call.ctx->r[v0]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ec240))
                tmb::decomp::lifted::st128(call, vu0Qw1At, /* VU0 data memory +0x1e0 + 0x10 * n */ &call.ctx->r[v0]);
            call.leave(a1, vu0Qw1At + 0x10);
            tmb::decomp::lifted::ld128(call, (closestRecord + 0x20), &call.ctx->r[v0]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ec24c))
                tmb::decomp::lifted::st128(call, vu0Qw2At, /* VU0 data memory +0x260 + 0x10 * n */ &call.ctx->r[v0]);
            call.leave(a0, vu0Qw2At + 0x10);
        }
    }
nextUpload:
    uploadsLeft = uploadsLeft - 0x1;
    call.leave(t0, uploadSlotAt + 4);
    if (uploadsLeft.full() != 0) { if (call.checkpoint(32, kUploadLoop)) { return; } goto uploadLoop; }
done:
    call.leave64(ra, as<PlightClosestPtsFrame>(call.sp())->savedRa);
epilogue:
    call.leave64(count, as<PlightClosestPtsFrame>(call.sp())->savedCount);
    call.leave64(s7, as<PlightClosestPtsFrame>(call.sp())->savedS7);
    slotIndex.setFull(as<PlightClosestPtsFrame>(call.sp())->savedSlot);
    call.leave64(slotEntry, as<PlightClosestPtsFrame>(call.sp())->savedSlotEntry);
    slotOffset.setFull(as<PlightClosestPtsFrame>(call.sp())->savedS4);
    omniBits.setFull(as<PlightClosestPtsFrame>(call.sp())->savedOmniMask);
    lightIndex.setFull(as<PlightClosestPtsFrame>(call.sp())->savedLight);
    call.leave64(taken, as<PlightClosestPtsFrame>(call.sp())->savedTaken);
    distanceAt.setFull(as<PlightClosestPtsFrame>(call.sp())->savedDistance);
    f[20] = as<PlightClosestPtsFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x1d0);
    return;
}
TMB_RESUMES(0x1ebf88, 0x1ebfbcu, 0x1ec000u, 0x1ec088u, 0x1ec08cu, 0x1ec0c4u, 0x1ec0e8u, 0x1ec108u, 0x1ec110u, 0x1ec11cu, 0x1ec150u, 0x1ec19cu, 0x1ec1a0u, 0x1ec1d0u, 0x1ec220u, 0x1ec254u, 0x1ec260u, 0x1ec264u);
