// TMB decompilation: sound, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// FinalBossSound::initFinalBossSound()
TMB_ROUTINE(0x171c10, "initFinalBossSound__14FinalBossSound", leaf, v0)
{
    call.write<int32_t>(call.arg(0), 0);
    call.write<int32_t>(call.arg(0) + 0x14u, 1);
    call.write<int32_t>(call.arg(0) + 0x4u, 0);
    call.write<int32_t>(call.arg(0) + 0x8u, 0);
    call.write<int32_t>(call.arg(0) + 0xcu, 0);
    call.ret(1u);
}

// initAnimationSound__14AnimationSoundP7Vehicle
TMB_ROUTINE(0x16a098, "initAnimationSound__14AnimationSoundP7Vehicle", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x4cu, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x10u, 0);
    call.write<int32_t>(call.arg(0), 0);
    call.write<int32_t>(call.arg(0) + 0x3cu, 0);
}

// Building::initBuildingFallingSound(allingSound)
TMB_ROUTINE(0x172cc8, "initBuildingFallingSound__20BuildingFallingSound", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x14u, 0);
    call.write<int32_t>(call.arg(0), 0);
    call.write<int32_t>(call.arg(0) + 0x4u, 0);
    call.write<int32_t>(call.arg(0) + 0x8u, 0);
    call.write<int32_t>(call.arg(0) + 0xcu, 0);
    call.write<int32_t>(call.arg(0) + 0x10u, 0);
}

// CraneSound::initCraneSound()
TMB_ROUTINE(0x1739e0, "initCraneSound__10CraneSound", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x4u, 0);
    call.write<int32_t>(call.arg(0), 0);
}

// RainSound::initRainSound()
TMB_ROUTINE(0x173df0, "initRainSound__9RainSound", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x14u, 0);
    call.write<int32_t>(call.arg(0), 0);
    call.write<int32_t>(call.arg(0) + 0x4u, 0);
    call.write<int32_t>(call.arg(0) + 0x8u, 0);
    call.write<int32_t>(call.arg(0) + 0xcu, 0);
    call.write<int32_t>(call.arg(0) + 0x10u, 0);
}

// updateBlimpWeaponState__16PrisonLevelSoundii
TMB_ROUTINE(0x1759a0, "updateBlimpWeaponState__16PrisonLevelSoundii", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x58u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x5cu, static_cast<int32_t>(call.arg(2)));
}

// setACUnitDestroyed__16PrisonLevelSoundi
TMB_ROUTINE(0x176568, "setACUnitDestroyed__16PrisonLevelSoundi", leaf, none)
{

}

// initFireSound__9FireSoundfffii
TMB_ROUTINE(0x179290, "initFireSound__9FireSoundfffii", leaf, v0)
{
    call.write<float>(call.arg(0) + 0x10u, call.farg(0));
    call.write<int32_t>(call.arg(0), 1);
    call.write<float>(call.arg(0) + 0x14u, call.farg(1));
    call.write<float>(call.arg(0) + 0x18u, call.farg(2));
    call.write<int32_t>(call.arg(0) + 0x8u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0xcu, static_cast<int32_t>(call.arg(2)));
    call.write<int32_t>(call.arg(0) + 0x4u, 0);
    call.ret(1u);
}

// ElevatorSound::initElevatorSound()
TMB_ROUTINE(0x17ddb8, "initElevatorSound__13ElevatorSound", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x4u, 0);
    call.write<int32_t>(call.arg(0), 0);
}

// setReverbDepth__19AmbientSoundManagerffii
TMB_ROUTINE(0x1818d0, "setReverbDepth__19AmbientSoundManagerffii", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    call.write<float>((call.arg(0) + (call.arg(1) << 2)) + 0x80cu, call.farg(0));
    call.write<int32_t>(((call.arg(1) << 2) + sym::gCurrentId1.address), static_cast<int32_t>(call.arg(2)));
    call.ret(sym::gCurrentId1.address);

    // The registers the original leaves.
    call.leave(4, (arg0 + (arg1 << 2))); // a0
    call.leave(5, ((arg1 << 2) + sym::gCurrentId1.address)); // a1
}

// HealthStandSound::initHealthStandSound()
TMB_ROUTINE(0x185d98, "initHealthStandSound__16HealthStandSound", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x4u, 0);
    call.write<int32_t>(call.arg(0), 0);
}

// evaluateStreamState__19AmbientSoundManagerP14StreamingSound
TMB_ROUTINE(0x1818f0, "evaluateStreamState__19AmbientSoundManagerP14StreamingSound", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(1) + 0x40u);
    if (static_cast<int32_t>(value) != 4)
    {
        call.ret(4u);

        // The registers the original leaves.
        call.leave(3, value); // v1
        call.leave(6, sym::o_heap_size.address); // a2
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(1) + 0x14u);
        if (static_cast<int32_t>(value2) == -1)
        {
            call.ret((value2 << 3));

            // The registers the original leaves.
            call.leave(3, value); // v1
            call.leave(6, sym::o_heap_size.address); // a2
        }
        else
        {
            call.write<int32_t>((call.arg(0) + (value2 << 3)) + 0x3cu, 1);
            call.write<int32_t>(call.arg(1) + 0x14u, -1);
            call.ret((call.arg(0) + (value2 << 3)));

            // The registers the original leaves.
            call.leave(3, 1u); // v1
            call.leave(6, sym::o_heap_size.address); // a2
        }
    }
}

// __14StreamingSound
TMB_ROUTINE(0x184928, "__14StreamingSound", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0x40u, 4);
    call.write<uint32_t>(call.arg(0) + 0x24u, 0x3f800000u);
    call.ret(call.arg(0));
    call.retBits(0x3f800000u);

    // The registers the original leaves.
    call.leave(1, 0x3f800000u); // at
    call.leave(3, 4u); // v1
    call.leaveFBits(0, 0x3f800000u);
}

// int calculateRangedVolume(_fvector *listener, _fvector *source, int near, int far): the volume (0 to 0x400) of a
// sound at its distance (mathfManhatDist): full nearer than `near`, none past `far`, between them a straight fall
// ((far - d) / (far - near) * 1024). s0 far, s1 near.
TMB_ROUTINE(0x186e68, "calculateRangedVolume__FP8_fvectorT0ii", calls, v0)
{
    enum
    {
        at = 1, v0 = 2, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kManhatDist = 0x1dbb28, kMeasured = 0x186e84;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kMeasured)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a2);
        call.move(s0, a3);
        if (call.callGuest(8, kManhatDist, kMeasured))
            return;
    }
    const uint32_t nearest = call.reg(s1), farthest = call.reg(s0);
    f[1] = f[0];
    f[0] = bozo::ps2f::fromInt(nearest);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, 0x400);
    if (!bozo::fcond(ctx))
    {
        f[0] = bozo::ps2f::fromInt(farthest);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        call.leave(v0, 0);
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, farthest - nearest);
            f[0] = bozo::fsub(ctx, f[0], f[1]);
            f[1] = bozo::ps2f::fromInt(call.reg(v0));
            call.leave(at, 0x44800000);
            f[2] = 0x44800000;
            f[0] = bozo::fdiv(ctx, f[0], f[1]);
            f[0] = bozo::fmul(ctx, f[0], f[2]);
            f[1] = bozo::ps2f::toInt(f[0]);
            call.leave(v0, f[1]);
        }
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x186e68, 0x186e84u);

// void findApproachingSpeed(_fvector *source, int *speed, float *distance): how fast a sound comes toward the
// listener (the game's listening vehicle, game + 0x1502c0 + 0x1d0): the distance (mathfManhatDist) less than last
// time (*distance, then replaced) times the constant at 0x4f91d0, as an int in *speed. s0 distance, s1 speed.
TMB_ROUTINE(0x186a48, "findApproachingSpeed__FP8_fvectorPiPf", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kManhatDist = 0x1dbb28, kMeasured = 0x186a80, kScale = 0x4f91d0;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kMeasured)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(v0, 0x14c0d0);
        call.leave(v1, call.read<uint32_t>(sym::game) + 0x14c0d0);
        call.move(s1, a1);
        call.move(s0, a2);
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x42c0));
        call.move(a1, a0);
        call.leave(a0, call.reg(v0) + 0x1d0);
        if (call.callGuest(8, kManhatDist, kMeasured))
            return;
    }
    const uint32_t distance = call.reg(s0);
    f[1] = call.read<uint32_t>(distance);
    f[2] = call.read<uint32_t>(kScale);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    call.write<uint32_t>(distance, f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    f[0] = bozo::ps2f::toInt(f[1]);
    call.write<uint32_t>(call.reg(s1), f[0]);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x186a48, 0x186a80u);
