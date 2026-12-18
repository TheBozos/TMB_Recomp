// TMB decompilation: plight, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// plightParaActivate()
TMB_ROUTINE(0x1eb140, "plightParaActivate__Fv", leaf, v0)
{
    call.write<int32_t>(sym::doParaLights, 1);
    call.ret(1u);
}

// plightParaActive()
TMB_ROUTINE(0x1eb150, "plightParaActive__Fv", leaf, v0)
{
    const int32_t doParaLights = call.read<int32_t>(sym::doParaLights);
    call.ret(doParaLights);
}

// plightParaDeactivate()
TMB_ROUTINE(0x1eb158, "plightParaDeactivate__Fv", leaf, none)
{
    call.write<int32_t>(sym::doParaLights, 0);
}

// plightActivate()
TMB_ROUTINE(0x1eb160, "plightActivate__Fv", leaf, v0)
{
    call.write<int32_t>(sym::ptLightsActive, 1);
    call.ret(1u);
}

// plightIsActive()
TMB_ROUTINE(0x1eb170, "plightIsActive__Fv", leaf, v0)
{
    const int32_t ptLightsActive = call.read<int32_t>(sym::ptLightsActive);
    call.ret(ptLightsActive);
}

// plightDeActivate()
TMB_ROUTINE(0x1eb178, "plightDeActivate__Fv", leaf, none)
{
    call.write<int32_t>(sym::ptLightsActive, 0);
}

// plightSetParaLight(int, float, float, float, float, float)
TMB_ROUTINE(0x1ebec0, "plightSetParaLight__Fifffff", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<float>(((call.arg(0) << 2) + sym::paraLightR.address), call.farg(0));
    call.write<float>(((call.arg(0) << 2) + sym::paraLightG.address), call.farg(1));
    call.write<float>(((call.arg(0) << 2) + sym::paraLightB.address), call.farg(2));
    call.write<float>(((call.arg(0) << 2) + sym::paraLightH.address), call.farg(3));
    call.write<float>(((call.arg(0) << 2) + sym::paraLightP.address), call.farg(4));
    call.ret(((call.arg(0) << 2) + sym::paraLightR.address));

    // The registers the original leaves.
    call.leave(3, ((arg0 << 2) + sym::paraLightG.address)); // v1
    call.leave(4, ((arg0 << 2) + sym::paraLightH.address)); // a0
    call.leave(5, ((arg0 << 2) + sym::paraLightB.address)); // a1
    call.leave(6, ((arg0 << 2) + sym::paraLightP.address)); // a2
    call.leave(7, sym::paraLightH.address); // a3
}

// plightDestroy(_pointlight *)
TMB_ROUTINE(0x1eb130, "plightDestroy__FP11_pointlight", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x34u, 0);
    call.write<int32_t>(call.arg(0) + 0x30u, 0);
}

// plightGetParaLight()
TMB_ROUTINE(0x1eb318, "plightGetParaLight__Fv", leaf, v0)
{
    call.ret(sym::paraL.address);
}

// plightGetParaLight(iPfT1T1T1T1)
TMB_ROUTINE(0x1ebe50, "plightGetParaLight__FiPfT1T1T1T1", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const float value = call.read<float>(((call.arg(0) << 2) + sym::paraLightR.address));
    call.write<float>(call.arg(1), value);
    const float value2 = call.read<float>(((call.arg(0) << 2) + sym::paraLightG.address));
    call.write<float>(call.arg(2), value2);
    const float value3 = call.read<float>(((call.arg(0) << 2) + sym::paraLightB.address));
    call.write<float>(call.arg(3), value3);
    const float value4 = call.read<float>(((call.arg(0) << 2) + sym::paraLightH.address));
    call.write<float>(call.arg(4), value4);
    const float value5 = call.read<float>(((call.arg(0) << 2) + sym::paraLightP.address));
    call.write<float>(call.arg(5), value5);
    call.ret(sym::paraLightP.address);
    call.retFloat(value5);

    // The registers the original leaves.
    call.leave(3, ((arg0 << 2) + sym::paraLightG.address)); // v1
    call.leave(4, ((arg0 << 2) + sym::paraLightP.address)); // a0
    call.leave(10, ((arg0 << 2) + sym::paraLightB.address)); // t2
    call.leave(11, ((arg0 << 2) + sym::paraLightH.address)); // t3
    call.leaveF(0, value5);
    call.leaveF(1, value4);
}

// plightUpdateLights()
TMB_ROUTINE(0x1ebf80, "plightUpdateLights__Fv", leaf, none)
{

}

// plightGetPktPtr()
TMB_ROUTINE(0x1ec2b8, "plightGetPktPtr__Fv", leaf, v0)
{
    call.ret(sym::plightOut.address);
}

// plightSetPosition(_pointlight *, float, float, float)
TMB_ROUTINE(0x1eb180, "plightSetPosition__FP11_pointlightfff", leaf, none)
{
    if (call.arg64(0) == 0)
    {
    }
    else
    {
        call.write<float>(call.arg(0) + 0x8u, call.farg(2));
        call.write<float>(call.arg(0), call.farg(0));
        call.write<float>(call.arg(0) + 0x4u, call.farg(1));
    }
}

// plightSetRange(_pointlight *, float)
TMB_ROUTINE(0x1eb2d8, "plightSetRange__FP11_pointlightf", leaf, f0)
{
    const float ptBlowUp = call.read<float>(sym::ptBlowUp);
    if (call.arg64(0) == 0)
    {

        // The registers the original leaves.
        call.leaveF(1, ptBlowUp);
    }
    else
    {
        const float f0 = ps2::mul(call.farg(0), call.farg(0));
        call.write<float>(call.arg(0) + 0xcu, call.farg(0));
        const float f0_2 = ps2::div(f0, ptBlowUp);
        call.write<float>(call.arg(0) + 0x2cu, f0_2);
        call.retFloat(f0_2);

        // The registers the original leaves.
        call.leaveF(1, ptBlowUp);
    }
}

// plightSetColor(_pointlight *, float, float, float)
TMB_ROUTINE(0x1eb2f8, "plightSetColor__FP11_pointlightfff", leaf, none)
{
    if (call.arg64(0) == 0)
    {
    }
    else
    {
        call.write<float>(call.arg(0) + 0x28u, call.farg(2));
        call.write<float>(call.arg(0) + 0x20u, call.farg(0));
        call.write<float>(call.arg(0) + 0x24u, call.farg(1));
    }
}

// plightSetTODParaLight(int, float, float, float, float, float)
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
        call.write<float>(((call.arg(0) << 2) + sym::paraTODLightR.address), call.farg(0));
        call.write<float>(((call.arg(0) << 2) + sym::paraTODLightG.address), call.farg(1));
        call.write<float>(((call.arg(0) << 2) + sym::paraTODLightB.address), call.farg(2));
        call.write<float>(((call.arg(0) << 2) + sym::paraTODLightH.address), call.farg(3));
        call.write<float>(((call.arg(0) << 2) + sym::paraTODLightP.address), call.farg(4));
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

// plightRenderObj()
TMB_ROUTINE(0x1ec298, "plightRenderObj__Fv", leaf, v0)
{
    const int32_t ptLightsActive = call.read<int32_t>(sym::ptLightsActive);
    if (static_cast<int32_t>(ptLightsActive) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, ptLightsActive); // v1
    }
    else
    {
        const int32_t plightRender = call.read<int32_t>(sym::plightRender);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        f[23] = f[13];
        f[22] = f[12];
        f[21] = f[14];
        if (call.reg64(s0) == 0)
            goto done;
        f[0] = bozo::fmul(ctx, f[23], f[23]);
        f[20] = bozo::fmul(ctx, f[22], f[22]);
        f[1] = bozo::fmul(ctx, f[21], f[21]);
        f[20] = bozo::fadd(ctx, f[20], f[0]);
        f[20] = bozo::fadd(ctx, f[20], f[1]);
        f[12] = f[20];
        if (call.callGuest(8, kFptodp, kFirst))
            return;
        [[fallthrough]];
    case kFirst:
        f[12] = f[20];
        if (call.callGuest(8, kFptodp, kSecond))
            return;
        [[fallthrough]];
    case kSecond:
        call.move(a0, v0);
        if (call.callGuest(8, kSqrt, kRooted))
            return;
        [[fallthrough]];
    case kRooted:
        call.move(a0, v0);
        if (call.callGuest(8, kDptofp, kLength))
            return;
        [[fallthrough]];
    case kLength:
    {
        const uint32_t light = call.reg(s0);
        f[1] = bozo::fdiv(ctx, f[21], f[0]);
        f[2] = bozo::fdiv(ctx, f[22], f[0]);
        f[0] = bozo::fdiv(ctx, f[23], f[0]);
        call.write<uint32_t>(light + 0x18, f[1]);
        call.write<uint32_t>(light + 0x10, f[2]);
        call.write<uint32_t>(light + 0x14, f[0]);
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
            call.write<uint32_t>(call.reg(s0) + 0x38, light.flagged ? 1u : 0u);
            call.move(a0, s0);
            if (call.callGuest(8, drw_kPlightSetBeamAngle, light.aimed))
                return;
            from = light.aimed;
        }
        if (from == light.aimed)
        {
            const uint32_t self = call.reg(s0);
            call.write<uint32_t>(self + 0x3c, call.reg(s1));
            call.write<uint32_t>(self + 0x34, 0);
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
            f[22] = call.read<uint32_t>(sp + 0x40);
            f[21] = call.read<uint32_t>(sp + 0x38);
            f[20] = call.read<uint32_t>(sp + 0x30);
            call.close64(0x50, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        };
        uint32_t from = call.from;
        if (from == 0)
        {
            call.open64(0x50, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
            const uint32_t sp = call.sp();
            call.write<uint32_t>(sp + 0x40, f[22]);
            call.write<uint32_t>(sp + 0x38, f[21]);
            call.write<uint32_t>(sp + 0x30, f[20]);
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
            call.leave(v0, 1);
            call.write<uint32_t>(self + 0x3c, call.reg(s1));
            call.write<uint32_t>(self + 0x34, 1);
            call.write<uint32_t>(self + 0x38, 1);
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
    if (call.from == 0)
    {
        call.leave(v0, 0x4d0000);
        call.leave(v1, 0);
        call.leave(a1, sym::pLights);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        if (call.reg64(a1) == call.reg64(a0))
        {
            call.move(v0, v1);
            return;
        }
        call.leave(v1, call.reg(v1) + 1);
        const bool more = static_cast<int32_t>(call.reg(v1)) < drw_kLights;
        call.leave(v0, more);
        call.leave(a1, call.reg(a1) + drw_kLightSize);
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

// _pointlight *plightCreate(void): the first light of pLights not in use (+0x30 0), now in use (+0x30 1); 0 when
// all 30 are.
TMB_ROUTINE(0x1eb0f0, "plightCreate__Fv", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kLoop = 0x1eb100
    };
    if (call.from == 0)
    {
        call.leave(v0, 0x4d0000);
        call.leave(a0, 0);
        call.leave(v1, sym::pLights);
        call.leave(a1, 1);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        const uint32_t light = call.reg(v1);
        call.leave(v0, call.read<uint32_t>(light + 0x30));
        call.leave(a0, call.reg(a0) + 1);
        if (call.reg64(v0) == 0)
        {
            call.write<uint32_t>(light + 0x30, call.reg(a1));
            call.move(v0, v1);
            return;
        }
        const bool more = static_cast<int32_t>(call.reg(a0)) < drw_kLights;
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

// void plightInit(void): every light of pLights cleared (colour 128, 128, 128, range 500, intensity 64, the rest
// 0), ptLightsActive 0, ptBlowUp 64, doParaLights 0; then on into plightUpdateParaLights.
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
    uint32_t *f = call.ctx->fu;
    if (call.from == 0)
    {
        f[0] = kGrey;
        f[2] = kRange;
        call.leave(v0, sym::pLights);
        call.leave(at, kIntensity);
        f[1] = kIntensity;
        call.leave(v1, drw_kLights - 1);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        const uint32_t light = call.reg(v0);
        call.write<uint32_t>(light + 0x20, f[0]);
        call.leave(v1, call.reg(v1) - 1);
        call.write<uint32_t>(light + 0x24, f[0]);
        call.write<uint32_t>(light + 0x28, f[0]);
        call.write<uint32_t>(light + 0xc, f[2]);
        call.write<uint32_t>(light + 0x0, 0);
        call.write<uint32_t>(light + 0x4, 0);
        call.write<uint32_t>(light + 0x8, 0);
        call.write<uint32_t>(light + 0x2c, f[1]);
        call.write<uint32_t>(light + 0x10, 0);
        call.write<uint32_t>(light + 0x14, 0);
        call.write<uint32_t>(light + 0x18, 0);
        call.write<uint32_t>(light + 0x1c, 0);
        call.write<uint32_t>(light + 0x30, 0);
        call.write<uint32_t>(light + 0x34, 0);
        call.leave(v0, light + drw_kLightSize);
        if (static_cast<int32_t>(call.reg(v1)) < 0)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.leave(at, kIntensity);
    f[0] = kIntensity;
    call.write<uint32_t>(sym::ptLightsActive, 0);
    call.write<uint32_t>(sym::ptBlowUp, f[0]);
    call.write<uint32_t>(sym::doParaLights, 0);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        f[0] = f[12];
        call.move(s0, a0);
        if (call.reg64(s0) == 0)
            break;
        call.leave(at, kSpread);
        f[12] = bozo::fdiv(ctx, kSpread, f[0]);
        if (call.callGuest(8, drw_kAtanf, kAtan))
            return;
        [[fallthrough]];
    case kAtan:
        f[12] = f[0];
        if (call.callGuest(8, drw_kCosf, kCos))
            return;
        [[fallthrough]];
    case kCos:
        call.write<uint32_t>(call.reg(s0) + 0x1c, f[0]);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.reg64(s0) == 0)
            break;
        f[0] = call.read<uint32_t>(sym::ptBlowUp);
        call.write<uint32_t>(call.reg(s0) + 0x2c, f[12]);
        f[12] = bozo::fmul(ctx, f[12], f[0]);
        f[0] = bozo::fsqrt(ctx, f[12]);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[0]));
        if (bozo::fcond(ctx))
        {
            call.write<uint32_t>(call.reg(s0) + 0xc, f[0]);
            break;
        }
        if (call.callGuest(8, drw_kSqrtf, kSqrt))
            return;
        [[fallthrough]];
    case kSqrt:
        call.write<uint32_t>(call.reg(s0) + 0xc, f[0]);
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
        f[12] = call.read<uint32_t>(sym::ptLightRange);
        call.move(a0, s0);
        if (call.callGuest(8, drw_kPlightSetRange, kRanged))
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
