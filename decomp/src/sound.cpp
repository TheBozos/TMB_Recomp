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
// ---- Drafted by agent i: sound.cpp, routines among the first 100 of lifted/sound.cpp ----------------------------------

namespace
{
    // Callees shared by the one-shot sounds below.
    constexpr uint32_t soundI_kTerminateLoop = 0x186a10;  // terminateLoop__FPUi
    constexpr uint32_t soundI_kCheapPan = 0x186ab0;       // calcCheapDualMonoMixPan__Fi
    constexpr uint32_t soundI_kMixVolPan = 0x186b10;      // calcDualMonoMixVolPan__FP8_fvectoriiRiT3Pi
    constexpr uint32_t soundI_kPlayVolPanA = 0x1bb8d0;    // snd_PlaySoundVolPanPMPB_A
    constexpr uint32_t soundI_kTimerFieldCount = 0x1f6a48; // timerGetFieldCount__Fv

    // A one-shot a vehicle's player hears, panned by its seat (the shape of soundPlaySkillCountOneShot and kin):
    //   if (vehicle->+0x20bc || vehicle->+0x580 == 1)
    //       snd_PlaySoundVolPanPMPB_A(*bank, sound, volume, calcCheapDualMonoMixPan(vehicle->+0x20b4), 0, bend);
    // The vehicle is in register `vehicleReg` at entry. Frame 0x10 (ra at +0); the play is a tail jump after the
    // frame closes. `panned` is the return address of the pan's call.
    void soundI_playerOneShot(const Call &call, int vehicleReg, uint32_t bank, uint32_t sound, uint32_t volume,
                              uint32_t bend, uint32_t panned)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, ra = 31
        };
        if (call.from == 0)
        {
            call.open64(0x10, {{ra, 0}});
            const uint32_t vehicle = call.reg(vehicleReg);
            const bool player = call.read<uint32_t>(vehicle + 0x20bc) != 0;
            call.leave(v0, 1);
            if (!player)
            {
                call.leave(v1, call.read<uint32_t>(vehicle + 0x580));
                if (call.reg(v1) != 1)
                    return call.close64(0x10, {{ra, 0}});
            }
            call.leave(a0, call.read<uint32_t>(vehicle + 0x20b4));
            if (call.callGuest(8, soundI_kCheapPan, panned))
                return;
        }
        else if (call.from != panned)
            return;
        call.leave(v1, 0x480000);
        call.close64(0x10, {{ra, 0}});
        call.leave(a0, call.read<uint32_t>(bank));
        call.move(a3, v0);
        call.leave(a1, sound);
        call.leave(a2, volume);
        call.leave(t0, 0);
        call.leave(t1, bend);
        call.jumpGuest(soundI_kPlayVolPanA);
    }

    // The first half of a positional one-shot: the frame (0x20 bytes, ra at +0x10), then
    // calcDualMonoMixVolPan(position, inner, max, &volume (sp), &pan (sp + 4), 0), the position already in a0.
    // Seeded: volume 0x400 and pan 0 are written first (v0 left 0x400). True when the thread left.
    bool soundI_mix(const Call &call, uint32_t inner, uint32_t max, bool seeded, uint32_t mixed)
    {
        enum
        {
            v0 = 2, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, sp = 29, ra = 31
        };
        call.open64(0x20, {{ra, 0x10}});
        if (seeded)
        {
            call.leave(v0, 0x400);
            call.write<uint32_t>(call.sp(), 0x400);
            call.write<uint32_t>(call.sp() + 4, 0);
        }
        call.leave(a1, inner);
        call.leave(a2, max);
        call.move(a3, sp);
        call.leave64(t0, call.reg64(sp) | 4);
        call.leave(t1, 0);
        return call.callGuest(8, soundI_kMixVolPan, mixed);
    }

    // The second half: a volume (sp) above 0 plays snd_PlaySoundVolPanPMPB_A(*bank, sound, volume, pan, 0, 0), then the
    // frame closes. viaV0: the bank is addressed from v0 = 0x480000 (set before the volume test, the pan read after
    // it); else it is a gp global and the pan is read before the test. `played` is the play's return address.
    void soundI_playMixed(const Call &call, uint32_t bank, bool viaV0, uint32_t sound, uint32_t played)
    {
        enum
        {
            v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, ra = 31
        };
        if (call.from != played)
        {
            const uint32_t sp = call.sp();
            const int32_t volume = call.read<int32_t>(sp);
            call.leave(a2, static_cast<uint32_t>(volume));
            if (viaV0)
                call.leave(v0, 0x480000);
            else
                call.leave(a3, call.read<uint32_t>(sp + 4));
            if (volume > 0)
            {
                if (viaV0)
                    call.leave(a3, call.read<uint32_t>(sp + 4));
                call.leave(a0, call.read<uint32_t>(bank));
                call.leave(a1, sound);
                call.leave(t0, 0);
                call.leave(t1, 0);
                if (call.callGuest(8, soundI_kPlayVolPanA, played))
                    return;
            }
        }
        call.close64(0x20, {{ra, 0x10}});
    }
}

// ---- Leaves -----------------------------------------------------------------------------------------------------------

// void TrainSound::initTrainSound(void): clears +0x4.
TMB_ROUTINE(0x172a68, "initTrainSound__10TrainSound", leaf, none)
{
    call.write<uint32_t>(call.arg(0) + 0x4, 0);
}
TMB_WAITS(0x172a68);

// void WreckingBallSound::initWreckingBallSound(void): clears +0.
TMB_ROUTINE(0x173188, "initWreckingBallSound__17WreckingBallSound", leaf, none)
{
    call.write<uint32_t>(call.arg(0), 0);
}
TMB_WAITS(0x173188);

// void Death4Sound::initDeath4Sound(void): clears +0.
TMB_ROUTINE(0x1732f0, "initDeath4Sound__11Death4Sound", leaf, none)
{
    call.write<uint32_t>(call.arg(0), 0);
}
TMB_WAITS(0x1732f0);

// void HudSound::updateHudSound(Vehicle *): does nothing.
TMB_ROUTINE(0x171990, "updateHudSound__8HudSoundP7Vehicle", leaf, none)
{
}
TMB_WAITS(0x171990);

// void FinalBossSound::playTankerHornSound(_fvector *): does nothing.
TMB_ROUTINE(0x171c90, "playTankerHornSound__14FinalBossSoundP8_fvector", leaf, none)
{
}
TMB_WAITS(0x171c90);

// void ShieldSound::initShieldSound(void): clears +0.
TMB_ROUTINE(0x172310, "initShieldSound__11ShieldSound", leaf, none)
{
    call.write<uint32_t>(call.arg(0), 0);
}
TMB_WAITS(0x172310);

// void FerrisWheelSound::initFerrisWheelSound(void): clears +0.
TMB_ROUTINE(0x1726e0, "initFerrisWheelSound__16FerrisWheelSound", leaf, none)
{
    call.write<uint32_t>(call.arg(0), 0);
}
TMB_WAITS(0x1726e0);

// void OceanSound::initOceanSound(void): clears +0.
TMB_ROUTINE(0x1727d8, "initOceanSound__10OceanSound", leaf, none)
{
    call.write<uint32_t>(call.arg(0), 0);
}
TMB_WAITS(0x1727d8);

// void HouseSound::initHouseSound(void): +0x4 = 0, +0 = 1.
TMB_ROUTINE(0x1728e8, "initHouseSound__10HouseSound", leaf, none)
{
    enum
    {
        v0 = 2
    };
    const uint32_t self = call.arg(0);
    call.write<uint32_t>(self + 0x4, 0);
    call.write<uint32_t>(self, 1);
    call.leave(v0, 1);
}
TMB_WAITS(0x1728e8);

// void ShipLevelSound::initShipLevelSound(void): clears +0x8, +0 and +0x4.
TMB_ROUTINE(0x1747e0, "initShipLevelSound__14ShipLevelSound", leaf, none)
{
    const uint32_t self = call.arg(0);
    call.write<uint32_t>(self + 0x8, 0);
    call.write<uint32_t>(self, 0);
    call.write<uint32_t>(self + 0x4, 0);
}
TMB_WAITS(0x1747e0);

// void BuildingFallingSound::startBuildingFallingSound(int which): sets +0x14 to 1 when `which` is nonzero, else
// +0x10.
TMB_ROUTINE(0x172e48, "startBuildingFallingSound__20BuildingFallingSoundi", leaf, none)
{
    enum
    {
        v0 = 2, a1 = 5
    };
    call.leave(v0, 1);
    call.write<uint32_t>(call.arg(0) + (call.reg64(a1) != 0 ? 0x14 : 0x10), 1);
}
TMB_WAITS(0x172e48);

// ---- Tail jumps -------------------------------------------------------------------------------------------------------

// SFXStreamingSound::~SFXStreamingSound(): the StreamingSound destructor's (___14StreamingSound), the same arguments.
TMB_ROUTINE(0x163018, "_$_17SFXStreamingSound", calls, none)
{
    constexpr uint32_t kStreamingSoundDtor = 0x184948;
    call.jumpGuest(kStreamingSoundDtor);
}
TMB_WAITS(0x163018);

// void AnimationSound::stopAnimationSounds(void): terminateLoop(&this->+0) (the handle is the object's first word).
TMB_ROUTINE(0x16a0b0, "stopAnimationSounds__14AnimationSound", calls, none)
{
    call.jumpGuest(soundI_kTerminateLoop);
}
TMB_WAITS(0x16a0b0);

// void HudSound::terminateSpectreLockedOnWarning(void): terminateLoop(&this->+0).
TMB_ROUTINE(0x171c08, "terminateSpectreLockedOnWarning__8HudSound", calls, none)
{
    call.jumpGuest(soundI_kTerminateLoop);
}
TMB_WAITS(0x171c08);

// void ShieldSound::terminateShieldSound(void): terminateLoop(&this->+0).
TMB_ROUTINE(0x172318, "terminateShieldSound__11ShieldSound", calls, none)
{
    call.jumpGuest(soundI_kTerminateLoop);
}
TMB_WAITS(0x172318);

// void VehicleSound::terminateAxleSmashing(void): terminateLoop(&this->+0x78).
TMB_ROUTINE(0x172400, "terminateAxleSmashing__12VehicleSound", calls, none)
{
    enum
    {
        a0 = 4
    };
    call.leave(a0, call.reg(a0) + 0x78);
    call.jumpGuest(soundI_kTerminateLoop);
}
TMB_WAITS(0x172400);

// void LauncherSound::terminateAxleSpecial(void): terminateLoop(&this->+0x44).
TMB_ROUTINE(0x1726d8, "terminateAxleSpecial__13LauncherSound", calls, none)
{
    enum
    {
        a0 = 4
    };
    call.leave(a0, call.reg(a0) + 0x44);
    call.jumpGuest(soundI_kTerminateLoop);
}
TMB_WAITS(0x1726d8);

// void FerrisWheelSound::terminateFerrisWheelSound(void): terminateLoop(&this->+0).
TMB_ROUTINE(0x1726e8, "terminateFerrisWheelSound__16FerrisWheelSound", calls, none)
{
    call.jumpGuest(soundI_kTerminateLoop);
}
TMB_WAITS(0x1726e8);

// void OceanSound::terminateOceanSound(void): terminateLoop(&this->+0).
TMB_ROUTINE(0x1727e0, "terminateOceanSound__10OceanSound", calls, none)
{
    call.jumpGuest(soundI_kTerminateLoop);
}
TMB_WAITS(0x1727e0);

// void CloudSound::terminateCloudSound(void): +0 = 0, then terminateLoop(&this->+0x4). v0 keeps this.
TMB_ROUTINE(0x1734b8, "terminateCloudSound__10CloudSound", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4
    };
    call.move(v0, a0);
    const uint32_t self = call.reg(v0);
    call.leave(a0, self + 0x4);
    call.write<uint32_t>(self, 0);
    call.jumpGuest(soundI_kTerminateLoop);
}
TMB_WAITS(0x1734b8);

// void VehicleSound::stopFodderEngine(void): terminateLoop(&this->+0x44) unless that handle is 0 or -1. v0 left -1.
TMB_ROUTINE(0x16f878, "stopFodderEngine__12VehicleSound", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    const uint32_t self = call.reg(a0);
    call.leave(v0, 0xffffffffu);
    call.leave(v1, call.read<uint32_t>(self + 0x44));
    if (call.reg(v1) == 0xffffffffu || call.reg(v1) == 0)
        return;
    call.leave(a0, self + 0x44);
    call.jumpGuest(soundI_kTerminateLoop);
}
TMB_WAITS(0x16f878);

// ---- Calls ------------------------------------------------------------------------------------------------------------

// void HudSound::terminateHudSounds(void): terminateLoop(&this->+0), then (a tail jump) terminateLoop(&this->+0x8).
// s0 this; frame 0x20 (s0 at +0, ra at +0x10).
TMB_ROUTINE(0x171be0, "terminateHudSounds__8HudSound", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kFirstStopped = 0x171bf4
    };
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, soundI_kTerminateLoop, kFirstStopped))
            return;
    }
    else if (call.from != kFirstStopped)
        return;
    call.leave(a0, call.reg(s0) + 0x8);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(soundI_kTerminateLoop);
}
TMB_RESUMES(0x171be0, 0x171bf4u);
TMB_WAITS(0x171be0);

// void HudSound::initHudSound(void): +0 and +0x8 cleared, +0x10 = timerGetFieldCount(). s0 this; frame 0x20 (s0 at
// +0, ra at +0x10).
TMB_ROUTINE(0x171960, "initHudSound__8HudSound", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kCounted = 0x17197c
    };
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self, 0);
        call.write<uint32_t>(self + 0x8, 0);
        if (call.callGuest(8, soundI_kTimerFieldCount, kCounted))
            return;
    }
    else if (call.from != kCounted)
        return;
    call.write<uint32_t>(call.reg(s0) + 0x10, call.reg(v0));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x171960, 0x17197cu);
TMB_WAITS(0x171960);

// void CloudSound::initCloudSound(void): +0x4 and +0xc cleared, +0x8 = timerGetFieldCount(), +0 cleared, the float
// +0x14 = (float)timerGetFieldCount() (a second call). s0 this; frame 0x20 (s0 at +0, ra at +0x10).
TMB_ROUTINE(0x173470, "initCloudSound__10CloudSound", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kFirstCount = 0x17348c, kSecondCount = 0x173494
    };
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self + 0x4, 0);
        call.write<uint32_t>(self + 0xc, 0);
        if (call.callGuest(8, soundI_kTimerFieldCount, kFirstCount))
            return;
        [[fallthrough]];
    }
    case kFirstCount:
        call.write<uint32_t>(call.reg(s0) + 0x8, call.reg(v0));
        if (call.callGuest(8, soundI_kTimerFieldCount, kSecondCount))
            return;
        [[fallthrough]];
    case kSecondCount:
    {
        const uint32_t self = call.reg(s0);
        f[0] = bozo::ps2f::fromInt(call.reg(v0));
        call.write<uint32_t>(self, 0);
        call.write<uint32_t>(self + 0x14, f[0]);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        break;
    }
    default:
        break;
    }
}
TMB_RESUMES(0x173470, 0x17348cu, 0x173494u);
TMB_WAITS(0x173470);

// ---- One-shots for a vehicle's player (soundI_playerOneShot) ----------------------------------------------------------

// void soundPlaySkillCountOneShot(Vehicle *vehicle): general bank slot 1 (gGeneralBank + 0x4), sound 0x23.
TMB_ROUTINE(0x16a040, "soundPlaySkillCountOneShot__FP7Vehicle", calls, none)
{
    soundI_playerOneShot(call, 4, sym::gGeneralBank + 0x4, 0x23, 0x400, 0, 0x16a068);
}
TMB_RESUMES(0x16a040, 0x16a068u);
TMB_WAITS(0x16a040);

// void playEnergyForHealthSound(Vehicle *vehicle): gGeneralBank + 0x8, sound 3.
TMB_ROUTINE(0x16d020, "playEnergyForHealthSound__FP7Vehicle", calls, none)
{
    soundI_playerOneShot(call, 4, sym::gGeneralBank + 0x8, 3, 0x400, 0, 0x16d048);
}
TMB_RESUMES(0x16d020, 0x16d048u);
TMB_WAITS(0x16d020);

// void playUniversalEmptySound(Vehicle *vehicle): gGeneralBank + 0x4, sound 4.
TMB_ROUTINE(0x16d078, "playUniversalEmptySound__FP7Vehicle", calls, none)
{
    soundI_playerOneShot(call, 4, sym::gGeneralBank + 0x4, 4, 0x400, 0, 0x16d0a0);
}
TMB_RESUMES(0x16d078, 0x16d0a0u);
TMB_WAITS(0x16d078);

// void HudSound::playOutOfReticleCountdownBeep(Vehicle *vehicle): gGeneralBank + 0x14, sound 0x10.
TMB_ROUTINE(0x171a88, "playOutOfReticleCountdownBeep__8HudSoundP7Vehicle", calls, none)
{
    soundI_playerOneShot(call, 5, sym::gGeneralBank + 0x14, 0x10, 0x400, 0, 0x171ab0);
}
TMB_RESUMES(0x171a88, 0x171ab0u);
TMB_WAITS(0x171a88);

// void HudSound::playLowHealthBeepSound(Vehicle *vehicle): gGeneralBank + 0x14, sound 0xf.
TMB_ROUTINE(0x171ae0, "playLowHealthBeepSound__8HudSoundP7Vehicle", calls, none)
{
    soundI_playerOneShot(call, 5, sym::gGeneralBank + 0x14, 0xf, 0x400, 0, 0x171b08);
}
TMB_RESUMES(0x171ae0, 0x171b08u);
TMB_WAITS(0x171ae0);

// void VehicleSound::playIceChopSound(void): for the vehicle at +0x12c, gGeneralBank + 0x14, sound 9.
TMB_ROUTINE(0x16ceb0, "playIceChopSound__12VehicleSound", calls, none)
{
    enum
    {
        a0 = 4
    };
    if (call.from == 0)
        call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x12c));
    soundI_playerOneShot(call, a0, sym::gGeneralBank + 0x14, 9, 0x400, 0, 0x16cedc);
}
TMB_RESUMES(0x16ceb0, 0x16cedcu);
TMB_WAITS(0x16ceb0);

// void VehicleSound::playIceThawedSound(void): for the vehicle at +0x12c, gGeneralBank + 0, sound 0x4e.
TMB_ROUTINE(0x16cfc0, "playIceThawedSound__12VehicleSound", calls, none)
{
    enum
    {
        a0 = 4
    };
    if (call.from == 0)
        call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x12c));
    soundI_playerOneShot(call, a0, sym::gGeneralBank, 0x4e, 0x400, 0, 0x16cfec);
}
TMB_RESUMES(0x16cfc0, 0x16cfecu);
TMB_WAITS(0x16cfc0);

// ---- Positional one-shots (soundI_mix, soundI_playMixed) --------------------------------------------------------------

// void VehicleSound::playMinionShieldDamagedSound(void): at the vehicle's (+0x12c) position (+0x1d0), range 200..750,
// gLevelBank sound 3.
TMB_ROUTINE(0x16cf10, "playMinionShieldDamagedSound__12VehicleSound", calls, none)
{
    enum
    {
        a0 = 4
    };
    enum : uint32_t
    {
        kMixed = 0x16cf38, kPlayed = 0x16cf58
    };
    if (call.from == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x12c) + 0x1d0);
        if (soundI_mix(call, 0xc8, 0x2ee, false, kMixed))
            return;
    }
    else if (call.from != kMixed && call.from != kPlayed)
        return;
    soundI_playMixed(call, sym::gLevelBank, false, 3, kPlayed);
}
TMB_RESUMES(0x16cf10, 0x16cf38u, 0x16cf58u);
TMB_WAITS(0x16cf10);

// void VehicleSound::playDeathSplashSound(void): at the vehicle's (+0x12c) position (+0x1d0), range 300..800,
// gLevelBank sound 0x25.
TMB_ROUTINE(0x16cf68, "playDeathSplashSound__12VehicleSound", calls, none)
{
    enum
    {
        a0 = 4
    };
    enum : uint32_t
    {
        kMixed = 0x16cf90, kPlayed = 0x16cfb0
    };
    if (call.from == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x12c) + 0x1d0);
        if (soundI_mix(call, 0x12c, 0x320, false, kMixed))
            return;
    }
    else if (call.from != kMixed && call.from != kPlayed)
        return;
    soundI_playMixed(call, sym::gLevelBank, false, 0x25, kPlayed);
}
TMB_RESUMES(0x16cf68, 0x16cf90u, 0x16cfb0u);
TMB_WAITS(0x16cf68);

// void FinalBossSound::playKillShieldSound(_fvector *position): range 400..2000, gRoofBossBank sound 8.
TMB_ROUTINE(0x171c30, "playKillShieldSound__14FinalBossSoundP8_fvector", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kMixed = 0x171c60, kPlayed = 0x171c80
    };
    if (call.from == 0)
    {
        call.move(a0, a1);
        if (soundI_mix(call, 0x190, 0x7d0, true, kMixed))
            return;
    }
    else if (call.from != kMixed && call.from != kPlayed)
        return;
    soundI_playMixed(call, sym::gRoofBossBank, false, 8, kPlayed);
}
TMB_RESUMES(0x171c30, 0x171c60u, 0x171c80u);
TMB_WAITS(0x171c30);

// void FinalBossSound::playHitShieldSound(_fvector *position): range 400..2000, gRoofBossBank sound 1.
TMB_ROUTINE(0x171d08, "playHitShieldSound__14FinalBossSoundP8_fvector", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kMixed = 0x171d38, kPlayed = 0x171d58
    };
    if (call.from == 0)
    {
        call.move(a0, a1);
        if (soundI_mix(call, 0x190, 0x7d0, true, kMixed))
            return;
    }
    else if (call.from != kMixed && call.from != kPlayed)
        return;
    soundI_playMixed(call, sym::gRoofBossBank, false, 1, kPlayed);
}
TMB_RESUMES(0x171d08, 0x171d38u, 0x171d58u);
TMB_WAITS(0x171d08);

// void FinalBossSound::playRammerImpactSound(_fvector *position): range 600..2000, gRoofBossBank sound 0xc.
TMB_ROUTINE(0x171d68, "playRammerImpactSound__14FinalBossSoundP8_fvector", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kMixed = 0x171d98, kPlayed = 0x171db8
    };
    if (call.from == 0)
    {
        call.move(a0, a1);
        if (soundI_mix(call, 0x258, 0x7d0, true, kMixed))
            return;
    }
    else if (call.from != kMixed && call.from != kPlayed)
        return;
    soundI_playMixed(call, sym::gRoofBossBank, false, 0xc, kPlayed);
}
TMB_RESUMES(0x171d68, 0x171d98u, 0x171db8u);
TMB_WAITS(0x171d68);

// void FinalBossSound::playRicoOpenSound(_fvector *position): range 600..2000, gRoofBossBank sound 3.
TMB_ROUTINE(0x171dc8, "playRicoOpenSound__14FinalBossSoundP8_fvector", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kMixed = 0x171df8, kPlayed = 0x171e18
    };
    if (call.from == 0)
    {
        call.move(a0, a1);
        if (soundI_mix(call, 0x258, 0x7d0, true, kMixed))
            return;
    }
    else if (call.from != kMixed && call.from != kPlayed)
        return;
    soundI_playMixed(call, sym::gRoofBossBank, false, 3, kPlayed);
}
TMB_RESUMES(0x171dc8, 0x171df8u, 0x171e18u);
TMB_WAITS(0x171dc8);

// void AnimationSound::playAxleAnimationSound(void): at the vehicle's (+0x4c) position (+0x1d0), range
// gInnerWeaponSoundRange..gMaxWeaponSoundRange, the bank at gSpWeaponBanks + 0x34, sound 4.
TMB_ROUTINE(0x16a0b8, "playAxleAnimationSound__14AnimationSound", calls, none)
{
    enum
    {
        a0 = 4
    };
    enum : uint32_t
    {
        kMixed = 0x16a0ec, kPlayed = 0x16a110
    };
    if (call.from == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x4c) + 0x1d0);
        if (soundI_mix(call, call.read<uint32_t>(sym::gInnerWeaponSoundRange),
                       call.read<uint32_t>(sym::gMaxWeaponSoundRange), true, kMixed))
            return;
    }
    else if (call.from != kMixed && call.from != kPlayed)
        return;
    soundI_playMixed(call, sym::gSpWeaponBanks + 0x34, true, 4, kPlayed);
}
TMB_RESUMES(0x16a0b8, 0x16a0ecu, 0x16a110u);
TMB_WAITS(0x16a0b8);

// void AnimationSound::playTaxiAnimationSound(void): as playAxleAnimationSound, the bank at gSpWeaponBanks + 0x24,
// sound 9.
TMB_ROUTINE(0x16a120, "playTaxiAnimationSound__14AnimationSound", calls, none)
{
    enum
    {
        a0 = 4
    };
    enum : uint32_t
    {
        kMixed = 0x16a154, kPlayed = 0x16a178
    };
    if (call.from == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x4c) + 0x1d0);
        if (soundI_mix(call, call.read<uint32_t>(sym::gInnerWeaponSoundRange),
                       call.read<uint32_t>(sym::gMaxWeaponSoundRange), true, kMixed))
            return;
    }
    else if (call.from != kMixed && call.from != kPlayed)
        return;
    soundI_playMixed(call, sym::gSpWeaponBanks + 0x24, true, 9, kPlayed);
}
TMB_RESUMES(0x16a120, 0x16a154u, 0x16a178u);
TMB_WAITS(0x16a120);

// void VehicleSound::playShieldImpactSound(void): at the vehicle's (+0x12c) position (+0x1d0), range 10..250,
// gGeneralBank + 0x8, sound 8.
TMB_ROUTINE(0x16d200, "playShieldImpactSound__12VehicleSound", calls, none)
{
    enum
    {
        a0 = 4
    };
    enum : uint32_t
    {
        kMixed = 0x16d234, kPlayed = 0x16d258
    };
    if (call.from == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x12c) + 0x1d0);
        if (soundI_mix(call, 0xa, 0xfa, true, kMixed))
            return;
    }
    else if (call.from != kMixed && call.from != kPlayed)
        return;
    soundI_playMixed(call, sym::gGeneralBank + 0x8, true, 8, kPlayed);
}
TMB_RESUMES(0x16d200, 0x16d234u, 0x16d258u);
TMB_WAITS(0x16d200);
// ---- Drafts j: sound.cpp, routines 101-200 of the lifted file (level, shell and launcher sounds) ----------------

namespace
{
    // The EE's register numbers, as the routines below name them.
    namespace soundJ_reg
    {
        enum : int
        {
            at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11,
            s0 = 16, s1 = 17, spReg = 29, ra = 31
        };
    }

    // The routines they call.
    constexpr uint32_t soundJ_kTerminateLoop = 0x186a10;     // terminateLoop__FPUi
    constexpr uint32_t soundJ_kStopSound = 0x1869e0;         // soundStopSound__FPUi
    constexpr uint32_t soundJ_kPlayCB = 0x1869d0;            // soundPlayCB__FUiUl (passed as a callback)
    constexpr uint32_t soundJ_kCheapMixPan = 0x186ab0;       // calcCheapDualMonoMixPan__Fi
    constexpr uint32_t soundJ_kMixVolPan = 0x186b10;         // calcDualMonoMixVolPan__FP8_fvectoriiRiT3Pi
    constexpr uint32_t soundJ_kPlayA = 0x1bb8d0;             // snd_PlaySoundVolPanPMPB_A
    constexpr uint32_t soundJ_kPlayCBSound = 0x1bb918;       // snd_PlaySoundVolPanPMPB_CB
    constexpr uint32_t soundJ_kSetReverbDepth = 0x1bcc10;    // snd_SetReverbDepth
    constexpr uint32_t soundJ_kTimerGetFieldCount = 0x1f6a48; // timerGetFieldCount__Fv
    constexpr uint32_t soundJ_kMathfRand = 0x1dc248;         // mathfRand__Fii
    constexpr uint32_t soundJ_kBuiltinDelete = 0x21ac58;     // __builtin_delete
    constexpr uint32_t soundJ_kTerminateShellSound = 0x1796c0;
    constexpr uint32_t soundJ_kStopShellMusic = 0x179668;

    // The full volume the mixers start from (0x400), and the pointer to a vehicle's position (vehicle + 0x1d0).
    constexpr uint32_t soundJ_kFullVolume = 0x400;
    constexpr uint32_t soundJ_kVehiclePosition = 0x1d0;

    // The first word of an object cleared (the level sounds' init: their state at +0).
    void soundJ_clearHead(const Call &call)
    {
        call.write<uint32_t>(call.arg(0), 0);
    }

    // The two result slots calcDualMonoMixVolPan fills, at sp (volume) and sp + 4 (pan): full volume, no pan.
    void soundJ_mixSlots(const Call &call)
    {
        call.write<uint32_t>(call.sp(), soundJ_kFullVolume);
        call.write<uint32_t>(call.sp() + 4, 0);
    }

    // calcDualMonoMixVolPan's arguments past the position (a0, set by the caller): the inner and outer ranges, the
    // volume's and the pan's slots (sp, sp | 4), 0.
    void soundJ_mixArgs(const Call &call, uint32_t inner, uint32_t outer)
    {
        using namespace soundJ_reg;
        call.leave(a1, inner);
        call.leave(a2, outer);
        call.move(a3, spReg);
        call.leave64(t0, call.reg64(spReg) | 4);
        call.leave(t1, 0);
    }

    // A loop clearing count + 1 words from `top` down (a word every 4 bytes), the counter in `counter` and the
    // pointer in `pointer` (as the original keeps them, its checkpoint at `loop`).
    void soundJ_clearDown(const Call &call, int counter, int pointer, uint32_t loop)
    {
        for (;;)
        {
            call.write<uint32_t>(call.reg(pointer), 0);
            call.leave(counter, call.reg(counter) - 1);
            call.leave(pointer, call.reg(pointer) - 4);
            if (static_cast<int32_t>(call.reg(counter)) < 0)
                break;
            if (call.checkpoint(32, loop))
                return;
        }
    }

    // terminateLoop over count + 1 consecutive loop handles from this (FanSound, RooftopFanSound): s0 the handle, s1
    // the count down; the loop's head `loop`, terminateLoop's return `terminated`.
    void soundJ_terminateLoops(const Call &call, uint32_t count, uint32_t loop, uint32_t terminated)
    {
        using namespace soundJ_reg;
        bool returned = false;
        if (call.from == 0)
        {
            call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
            call.leave(s1, count);
            call.move(s0, a0);
        }
        else if (call.from == terminated)
            returned = true;
        else if (call.from != loop)
            return;
        for (;;)
        {
            if (!returned)
            {
                call.move(a0, s0);
                call.leave(s1, call.reg(s1) - 1);
                if (call.callGuest(8, soundJ_kTerminateLoop, terminated))
                    return;
            }
            returned = false;
            const bool more = static_cast<int32_t>(call.reg(s1)) >= 0;
            call.leave(s0, call.reg(s0) + 4);
            if (!more)
                break;
            if (call.checkpoint(32, loop))
                return;
        }
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    }

    // ShellSound's menu clicks: snd_PlaySoundVolPanPMPB_A(gShellSFXBank, sound, 0x400, 0, 0, 0), sound `ifZero` when
    // the argument (a1) is 0, else `otherwise` (jumped to).
    void soundJ_playShellChoice(const Call &call, uint32_t otherwise, uint32_t ifZero)
    {
        using namespace soundJ_reg;
        const bool zero = call.reg64(a1) == 0;
        call.leave(a0, call.read<uint32_t>(sym::gShellSFXBank));
        call.leave(a1, zero ? ifZero : otherwise);
        call.leave(a2, soundJ_kFullVolume);
        call.leave(a3, 0);
        call.leave(t0, 0);
        call.leave(t1, 0);
        call.jumpGuest(soundJ_kPlayA);
    }

    // The Sweettooth folding sounds (LauncherSound *this, Vehicle *v): mixed at the vehicle's position (ranges 200,
    // 1000); when heard, the handle at this + field set to -1 and the sound played on gSpWeaponBanks[8] (+0x20) with
    // soundPlayCB on that handle. s0 this.
    void soundJ_sweettoothFold(const Call &call, uint32_t field, uint32_t sound, uint32_t mixed, uint32_t played)
    {
        using namespace soundJ_reg;
        if (call.from == 0)
        {
            call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
            call.leave(v0, soundJ_kFullVolume);
            call.move(s0, a0);
            call.leave(a0, call.reg(a1) + soundJ_kVehiclePosition);
            soundJ_mixSlots(call);
            soundJ_mixArgs(call, 200, 1000);
            if (call.callGuest(8, soundJ_kMixVolPan, mixed))
                return;
        }
        else if (call.from != mixed && call.from != played)
            return;
        if (call.from != played)
        {
            const uint32_t sp = call.sp();
            const uint32_t volume = call.read<uint32_t>(sp);
            call.leave(a2, volume);
            call.leave(v1, 0x480000);
            if (static_cast<int32_t>(volume) > 0)
            {
                const uint32_t handle = call.reg(s0) + field;
                call.leave(v0, 0xffffffffu);
                call.leave(a3, call.read<uint32_t>(sp + 4));
                call.leave(t2, soundJ_kPlayCB);
                call.leave(a0, call.read<uint32_t>(sym::gSpWeaponBanks + 0x20));
                call.write<uint32_t>(handle, 0xffffffffu);
                call.leave(t3, handle);
                call.leave(a1, sound);
                call.leave(t0, 0);
                call.leave(t1, 0);
                if (call.callGuest(8, soundJ_kPlayCBSound, played))
                    return;
            }
        }
        call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
    }

    // The gas can sounds (LauncherSound *this, Vehicle *v): heard when the vehicle's +0x20bc is set or its +0x580 is
    // 1; then mixed at the vehicle's position (gInnerWeaponSoundRange, gMaxWeaponSoundRange) and played on the bank
    // at `bank` (snd_PlaySoundVolPanPMPB_A(bank, sound, volume, pan, 0, 0)).
    void soundJ_playGasCan(const Call &call, uint32_t bank, uint32_t sound, uint32_t mixed, uint32_t played)
    {
        using namespace soundJ_reg;
        if (call.from == 0)
        {
            call.open64(0x20, {{ra, 0x10}});
            call.move(a0, a1);
            const uint32_t vehicle = call.reg(a0);
            call.leave(v0, soundJ_kFullVolume);
            const uint32_t flag = call.read<uint32_t>(vehicle + 0x20bc);
            call.leave(v1, flag);
            soundJ_mixSlots(call);
            if (flag == 0)
            {
                const uint32_t player = call.read<uint32_t>(vehicle + 0x580);
                call.leave(v1, player);
                call.leave(v0, 1);
                if (player != 1)
                    return call.close64(0x20, {{ra, 0x10}});
            }
            const uint32_t inner = call.read<uint32_t>(sym::gInnerWeaponSoundRange);
            call.leave(a0, vehicle + soundJ_kVehiclePosition);
            soundJ_mixArgs(call, inner, call.read<uint32_t>(sym::gMaxWeaponSoundRange));
            if (call.callGuest(8, soundJ_kMixVolPan, mixed))
                return;
        }
        else if (call.from != mixed && call.from != played)
            return;
        if (call.from != played)
        {
            const uint32_t sp = call.sp();
            call.leave(v0, 0x480000);
            call.leave(a3, call.read<uint32_t>(sp + 4));
            call.leave(a0, call.read<uint32_t>(bank));
            call.leave(a1, sound);
            call.leave(a2, call.read<uint32_t>(sp));
            call.leave(t0, 0);
            call.leave(t1, 0);
            if (call.callGuest(8, soundJ_kPlayA, played))
                return;
        }
        call.close64(0x20, {{ra, 0x10}});
    }
}

// void AsylumLevelSound::initAsylumLevelSound(void): its state (+0) cleared.
TMB_ROUTINE(0x174a88, "initAsylumLevelSound__16AsylumLevelSound", leaf, none)
{
    soundJ_clearHead(call);
}
TMB_WAITS(0x174a88);

// void LoopLevelSound::initLoopLevelSound(void): its state (+0) cleared.
TMB_ROUTINE(0x174bb0, "initLoopLevelSound__14LoopLevelSound", leaf, none)
{
    soundJ_clearHead(call);
}
TMB_WAITS(0x174bb0);

// void HelicopterSound::initHelicopterSound(void): its loop handle (+0) cleared.
TMB_ROUTINE(0x178838, "initHelicopterSound__15HelicopterSound", leaf, none)
{
    soundJ_clearHead(call);
}
TMB_WAITS(0x178838);

// void BlimpSound::initBlimpSound(void): its loop handle (+0) cleared.
TMB_ROUTINE(0x178f30, "initBlimpSound__10BlimpSound", leaf, none)
{
    soundJ_clearHead(call);
}
TMB_WAITS(0x178f30);

// void TransformerSound::initTransformerSound(void): its state (+0) cleared.
TMB_ROUTINE(0x179140, "initTransformerSound__16TransformerSound", leaf, none)
{
    soundJ_clearHead(call);
}
TMB_WAITS(0x179140);

// void FlameSound::initFlameSound(void): its loop handle (+0) cleared.
TMB_ROUTINE(0x17a068, "initFlameSound__10FlameSound", leaf, none)
{
    soundJ_clearHead(call);
}
TMB_WAITS(0x17a068);

// void AmbientTrafficSound::initAmbientTrafficSound(void): its loop handle (+0) cleared.
TMB_ROUTINE(0x17a158, "initAmbientTrafficSound__19AmbientTrafficSound", leaf, none)
{
    soundJ_clearHead(call);
}
TMB_WAITS(0x17a158);

// ShellSound::ShellSound(void): nothing to construct; returns this.
TMB_ROUTINE(0x179558, "__10ShellSound", leaf, none)
{
    using namespace soundJ_reg;
    call.move(v0, a0);
}
TMB_WAITS(0x179558);

// void HelicopterSound::terminateHelicopterSound(void): terminateLoop(this) (jumped to: the handle at +0).
TMB_ROUTINE(0x178840, "terminateHelicopterSound__15HelicopterSound", calls, none)
{
    call.jumpGuest(soundJ_kTerminateLoop);
}
TMB_WAITS(0x178840);

// void BlimpSound::terminateBlimpSound(void): terminateLoop(this) (jumped to).
TMB_ROUTINE(0x178f38, "terminateBlimpSound__10BlimpSound", calls, none)
{
    call.jumpGuest(soundJ_kTerminateLoop);
}
TMB_WAITS(0x178f38);

// void FlameSound::terminateFlameSound(void): terminateLoop(this) (jumped to).
TMB_ROUTINE(0x17a070, "terminateFlameSound__10FlameSound", calls, none)
{
    call.jumpGuest(soundJ_kTerminateLoop);
}
TMB_WAITS(0x17a070);

// void AmbientTrafficSound::terminateAmbientTrafficSound(void): terminateLoop(this) (jumped to).
TMB_ROUTINE(0x17a160, "terminateAmbientTrafficSound__19AmbientTrafficSound", calls, none)
{
    call.jumpGuest(soundJ_kTerminateLoop);
}
TMB_WAITS(0x17a160);

// void ShellSound::cleanUpShellSound(void): terminateShellSound(this) (jumped to).
TMB_ROUTINE(0x1795d8, "cleanUpShellSound__10ShellSound", calls, none)
{
    call.jumpGuest(soundJ_kTerminateShellSound);
}
TMB_WAITS(0x1795d8);

// void LauncherSound::stopLaserSound(void): terminateLoop(this + 0x60) (jumped to).
TMB_ROUTINE(0x17bba0, "stopLaserSound__13LauncherSound", calls, none)
{
    using namespace soundJ_reg;
    call.leave(a0, call.reg(a0) + 0x60);
    call.jumpGuest(soundJ_kTerminateLoop);
}
TMB_WAITS(0x17bba0);

// void LauncherSound::terminateSkillIncomingSound(void): terminateLoop(this + 0x1c) (jumped to).
TMB_ROUTINE(0x17bca8, "terminateSkillIncomingSound__13LauncherSound", calls, none)
{
    using namespace soundJ_reg;
    call.leave(a0, call.reg(a0) + 0x1c);
    call.jumpGuest(soundJ_kTerminateLoop);
}
TMB_WAITS(0x17bca8);

// void LauncherSound::terminateSweettoothFoldingOutSound(void): terminateLoop(this + 0x30) (jumped to).
TMB_ROUTINE(0x17bf40, "terminateSweettoothFoldingOutSound__13LauncherSound", calls, none)
{
    using namespace soundJ_reg;
    call.leave(a0, call.reg(a0) + 0x30);
    call.jumpGuest(soundJ_kTerminateLoop);
}
TMB_WAITS(0x17bf40);

// void SmasherSound::initSmasherSound(void): +8, +0 and +4 cleared.
TMB_ROUTINE(0x177d70, "initSmasherSound__12SmasherSound", leaf, none)
{
    const uint32_t self = call.arg(0);
    call.write<uint32_t>(self + 8, 0);
    call.write<uint32_t>(self, 0);
    call.write<uint32_t>(self + 4, 0);
}
TMB_WAITS(0x177d70);

// void CarRevealSound::initCarRevealSound(float x, float y, float z): the position at +0x10, +0x14, +0x18; +0 and +4
// cleared.
TMB_ROUTINE(0x17a6b8, "initCarRevealSound__14CarRevealSoundfff", leaf, none)
{
    const uint32_t self = call.arg(0);
    call.write<uint32_t>(self + 0x10, call.fargBits(0));
    call.write<uint32_t>(self + 0x14, call.fargBits(1));
    call.write<uint32_t>(self + 0x18, call.fargBits(2));
    call.write<uint32_t>(self, 0);
    call.write<uint32_t>(self + 4, 0);
}
TMB_WAITS(0x17a6b8);

// void JetSound::initJetSound(void): +0x20 = 1024.0f; +0x18, +8, +0xc, +0, +0x10, +0x24, +0x14, +4 cleared.
TMB_ROUTINE(0x1781f8, "initJetSound__8JetSound", leaf, none)
{
    using namespace soundJ_reg;
    constexpr uint32_t k1024 = 0x44800000; // 1024.0f
    const uint32_t self = call.arg(0);
    call.leave(at, k1024);
    call.ctx->fu[0] = k1024;
    call.write<uint32_t>(self + 0x18, 0);
    call.write<uint32_t>(self + 0x20, k1024);
    call.write<uint32_t>(self + 0x8, 0);
    call.write<uint32_t>(self + 0xc, 0);
    call.write<uint32_t>(self, 0);
    call.write<uint32_t>(self + 0x10, 0);
    call.write<uint32_t>(self + 0x24, 0);
    call.write<uint32_t>(self + 0x14, 0);
    call.write<uint32_t>(self + 0x4, 0);
}
TMB_WAITS(0x1781f8);

// void PrisonLevelSound::initPrisonLevelSound(void): its fields cleared (in the original's order), and
// gShipHasDocked.
TMB_ROUTINE(0x174d20, "initPrisonLevelSound__16PrisonLevelSound", leaf, none)
{
    static constexpr uint32_t kCleared[] = {0x58, 0x20, 0x30, 0x24, 0x34, 0x38, 0x3c, 0x40, 0x44, 0x18, 0x1c, 0x10,
                                            0x14, 0x8,  0xc,  0x54, 0x4c, 0x0,  0x4,  0x60, 0x28, 0x48, 0x6c, 0x64};
    const uint32_t self = call.arg(0);
    for (const uint32_t offset : kCleared)
        call.write<uint32_t>(self + offset, 0);
    call.write<uint32_t>(sym::gShipHasDocked, 0);
}
TMB_WAITS(0x174d20);

// void playRTShellSound(int sound): snd_PlaySoundVolPanPMPB_A(gGeneralBank[1], sound, 0x400, 0, 0, 0) (jumped
// to). v0 keeps the bank's upper half (0x480000).
TMB_ROUTINE(0x179768, "playRTShellSound__Fi", calls, none)
{
    using namespace soundJ_reg;
    call.move(a1, a0);
    call.leave(v0, 0x480000);
    call.leave(a0, call.read<uint32_t>(sym::gGeneralBank + 4));
    call.leave(a2, soundJ_kFullVolume);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(soundJ_kPlayA);
}
TMB_WAITS(0x179768);

// void ShellSound::playUpOrDownSound(int down): shell sound 0 when down is 0, else 1.
TMB_ROUTINE(0x179788, "playUpOrDownSound__10ShellSoundi", calls, none)
{
    soundJ_playShellChoice(call, 1, 0);
}
TMB_WAITS(0x179788);

// void ShellSound::playLeftOrRightSound(int left): shell sound 6 when left is 0, else 5.
TMB_ROUTINE(0x1797c0, "playLeftOrRightSound__10ShellSoundi", calls, none)
{
    soundJ_playShellChoice(call, 5, 6);
}
TMB_WAITS(0x1797c0);

// ShellSound::~ShellSound(int flags): freed (__builtin_delete, jumped to) when flags' bit 0 is set.
TMB_ROUTINE(0x179560, "_$_10ShellSound", calls, none)
{
    using namespace soundJ_reg;
    call.leave64(a1, call.reg64(a1) & 1);
    if (call.reg64(a1) != 0)
        call.jumpGuest(soundJ_kBuiltinDelete);
}
TMB_WAITS(0x179560);

// void FanSound::initFanSound(void): its six loop handles (+0 to +0x14) cleared, from the last (v0 the count down, a0
// the handle).
TMB_ROUTINE(0x17a228, "initFanSound__8FanSound", calls, none)
{
    using namespace soundJ_reg;
    constexpr uint32_t kLoop = 0x17a230;
    if (call.from == 0)
    {
        call.leave(a0, call.reg(a0) + 0x14);
        call.leave(v0, 5);
    }
    else if (call.from != kLoop)
        return;
    soundJ_clearDown(call, v0, a0, kLoop);
}
TMB_RESUMES(0x17a228, 0x17a230u);

// void RooftopFanSound::initRooftopFanSound(void): its four loop handles (+0 to +0xc) cleared, from the last.
TMB_ROUTINE(0x17a4e0, "initRooftopFanSound__15RooftopFanSound", calls, none)
{
    using namespace soundJ_reg;
    constexpr uint32_t kLoop = 0x17a4e8;
    if (call.from == 0)
    {
        call.leave(a0, call.reg(a0) + 0xc);
        call.leave(v0, 3);
    }
    else if (call.from != kLoop)
        return;
    soundJ_clearDown(call, v0, a0, kLoop);
}
TMB_RESUMES(0x17a4e0, 0x17a4e8u);

// PhoneSound::PhoneSound(void): ten words (+0x28 to +0x4c) cleared, from the last (a1 the count down, v1 the
// word); returns this.
TMB_ROUTINE(0x176570, "__10PhoneSound", calls, none)
{
    using namespace soundJ_reg;
    constexpr uint32_t kLoop = 0x176580;
    if (call.from == 0)
    {
        call.move(v0, a0);
        call.leave(a1, 9);
        call.leave(v1, call.reg(v0) + 0x4c);
    }
    else if (call.from != kLoop)
        return;
    soundJ_clearDown(call, a1, v1, kLoop);
}
TMB_RESUMES(0x176570, 0x176580u);

// void RooftopACUnitsSound::initRooftopACUnitsSound(void): for each of its eight units, +0 + 4i cleared, +0x20 + 4i
// set to 1, +0x40 + 4i cleared (v1, a0, v0 the three words; a1 the count down; a2 the 1).
TMB_ROUTINE(0x1769a8, "initRooftopACUnitsSound__19RooftopACUnitsSound", calls, none)
{
    using namespace soundJ_reg;
    constexpr uint32_t kLoop = 0x1769c0;
    if (call.from == 0)
    {
        const uint32_t self = call.reg(a0);
        call.move(v1, a0);
        call.leave(v0, self + 0x40);
        call.leave(a2, 1);
        call.leave(a0, self + 0x20);
        call.leave(a1, 7);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        call.write<uint32_t>(call.reg(v1), 0);
        call.leave(a1, call.reg(a1) - 1);
        call.write<uint32_t>(call.reg(a0), call.reg(a2));
        call.leave(v1, call.reg(v1) + 4);
        call.write<uint32_t>(call.reg(v0), 0);
        call.leave(a0, call.reg(a0) + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int32_t>(call.reg(a1)) < 0)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
}
TMB_RESUMES(0x1769a8, 0x1769c0u);
TMB_WAITS(0x1769a8);

// void PizzaManSound::setPizzaManDead(void): +0x18 = timerGetFieldCount(); +0x14 and +0x1c set to 1. s0 this.
TMB_ROUTINE(0x177a38, "setPizzaManDead__13PizzaManSound", calls, none)
{
    using namespace soundJ_reg;
    constexpr uint32_t kCounted = 0x177a4c;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, soundJ_kTimerGetFieldCount, kCounted))
            return;
    }
    else if (call.from != kCounted)
        return;
    const uint32_t self = call.reg(s0);
    call.leave(v1, 1);
    call.write<uint32_t>(self + 0x18, call.reg(v0));
    call.write<uint32_t>(self + 0x14, 1);
    call.write<uint32_t>(self + 0x1c, 1);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x177a38, 0x177a4cu);

// void TimedFireSound::activateTimedFireSound(void): +0xc set to 1, +0x10 = timerGetFieldCount(). s0 this.
TMB_ROUTINE(0x1793f8, "activateTimedFireSound__14TimedFireSound", calls, none)
{
    using namespace soundJ_reg;
    constexpr uint32_t kCounted = 0x179414;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(v0, 1);
        call.move(s0, a0);
        call.write<uint32_t>(call.reg(s0) + 0xc, 1);
        if (call.callGuest(8, soundJ_kTimerGetFieldCount, kCounted))
            return;
    }
    else if (call.from != kCounted)
        return;
    call.write<uint32_t>(call.reg(s0) + 0x10, call.reg(v0));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1793f8, 0x179414u);
TMB_WAITS(0x1793f8);

// void ShellSound::terminateShellCarsEngineSound(void): terminateLoop(this + 0xc), then +0x24 = -1. s0 this.
TMB_ROUTINE(0x179cd8, "terminateShellCarsEngineSound__10ShellSound", calls, none)
{
    using namespace soundJ_reg;
    constexpr uint32_t kTerminated = 0x179cf0;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(a0, call.reg(s0) + 0xc);
        if (call.callGuest(8, soundJ_kTerminateLoop, kTerminated))
            return;
    }
    else if (call.from != kTerminated)
        return;
    call.leave(v0, 0xffffffffu);
    call.write<uint32_t>(call.reg(s0) + 0x24, 0xffffffffu);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x179cd8, 0x179cf0u);
TMB_WAITS(0x179cd8);

// void TimedFireSound::initTimedFireSound(float x, float y, float z, int a, int b): +0 and +0xc cleared, the
// position at +0x20, +0x24, +0x28, a at +4, b at +8, +0x10 = timerGetFieldCount(). s0 this.
TMB_ROUTINE(0x1793b0, "initTimedFireSound__14TimedFireSoundfffii", calls, none)
{
    using namespace soundJ_reg;
    constexpr uint32_t kCounted = 0x1793e0;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self, 0);
        call.write<uint32_t>(self + 0xc, 0);
        call.write<uint32_t>(self + 0x20, call.fargBits(0));
        call.write<uint32_t>(self + 0x24, call.fargBits(1));
        call.write<uint32_t>(self + 0x28, call.fargBits(2));
        call.write<uint32_t>(self + 0x4, call.reg(a1));
        call.write<uint32_t>(self + 0x8, call.reg(a2));
        if (call.callGuest(8, soundJ_kTimerGetFieldCount, kCounted))
            return;
    }
    else if (call.from != kCounted)
        return;
    call.write<uint32_t>(call.reg(s0) + 0x10, call.reg(v0));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1793b0, 0x1793e0u);

// void FanSound::terminateFanSound(void): terminateLoop on its six loop handles (+0 to +0x14).
TMB_ROUTINE(0x17a258, "terminateFanSound__8FanSound", calls, none)
{
    soundJ_terminateLoops(call, 5, 0x17a270, 0x17a27c);
}
TMB_RESUMES(0x17a258, 0x17a270u, 0x17a27cu);
TMB_WAITS(0x17a258);

// void RooftopFanSound::terminateFanSound(void): terminateLoop on its four loop handles (+0 to +0xc).
TMB_ROUTINE(0x17a510, "terminateFanSound__15RooftopFanSound", calls, none)
{
    soundJ_terminateLoops(call, 3, 0x17a528, 0x17a534);
}
TMB_RESUMES(0x17a510, 0x17a528u, 0x17a534u);
TMB_WAITS(0x17a510);

// void ShellSound::playShellSFXSound(int sound): stopShellMusic(this) first for sound 13; then
// snd_PlaySoundVolPanPMPB_A(gShellSFXBank, sound, 0x400, 0, 0, 0) (jumped to). s0 the sound.
TMB_ROUTINE(0x179720, "playShellSFXSound__10ShellSoundi", calls, none)
{
    using namespace soundJ_reg;
    constexpr uint32_t kStopped = 0x179740;
    constexpr uint32_t kMusicSound = 13;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(v0, kMusicSound);
        call.move(s0, a1);
        if (call.reg64(s0) == call.reg64(v0))
        {
            if (call.callGuest(8, soundJ_kStopShellMusic, kStopped))
                return;
        }
    }
    else if (call.from != kStopped)
        return;
    call.move(a1, s0);
    call.leave(a0, call.read<uint32_t>(sym::gShellSFXBank));
    call.leave(a2, soundJ_kFullVolume);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(soundJ_kPlayA);
}
TMB_RESUMES(0x179720, 0x179740u);
TMB_WAITS(0x179720);

// void PizzaManSound::initPizzaManSound(void): +0, +4, +8 cleared; +0xc = timerGetFieldCount(); +0x14 cleared, +0x10
// = mathfRand(5, 10); +0x18 = timerGetFieldCount(); +0x1c cleared. s0 this.
TMB_ROUTINE(0x1779e0, "initPizzaManSound__13PizzaManSound", calls, none)
{
    using namespace soundJ_reg;
    enum : uint32_t
    {
        kCounted = 0x177a00, kRandom = 0x177a10, kCountedAgain = 0x177a1c
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self, 0);
        call.write<uint32_t>(self + 4, 0);
        call.write<uint32_t>(self + 8, 0);
        if (call.callGuest(8, soundJ_kTimerGetFieldCount, kCounted))
            return;
        [[fallthrough]];
    }
    case kCounted:
        call.write<uint32_t>(call.reg(s0) + 0xc, call.reg(v0));
        call.leave(a0, 5);
        call.leave(a1, 10);
        if (call.callGuest(8, soundJ_kMathfRand, kRandom))
            return;
        [[fallthrough]];
    case kRandom:
        call.write<uint32_t>(call.reg(s0) + 0x14, 0);
        call.write<uint32_t>(call.reg(s0) + 0x10, call.reg(v0));
        if (call.callGuest(8, soundJ_kTimerGetFieldCount, kCountedAgain))
            return;
        [[fallthrough]];
    case kCountedAgain:
        call.write<uint32_t>(call.reg(s0) + 0x18, call.reg(v0));
        call.write<uint32_t>(call.reg(s0) + 0x1c, 0);
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1779e0, 0x177a00u, 0x177a10u, 0x177a1cu);

// void ShellSound::stopShellMusic(void): +0x1c and +0x20 cleared; when the music's handle (+0x10) is neither -1 nor
// 0, snd_SetReverbDepth(3, 0, 0) and soundStopSound(this + 0x10); then terminateShellSound(this) (jumped to). s0
// this.
TMB_ROUTINE(0x179668, "stopShellMusic__10ShellSound", calls, none)
{
    using namespace soundJ_reg;
    enum : uint32_t
    {
        kReverbSet = 0x1796a4, kStopped = 0x1796ac
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(v0, 0xffffffffu);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self + 0x1c, 0);
        const uint32_t music = call.read<uint32_t>(self + 0x10);
        call.leave(v1, music);
        call.write<uint32_t>(self + 0x20, 0);
        if (music == 0xffffffffu)
            break;
        call.leave(a0, 3);
        if (music == 0)
            break;
        call.leave(a1, 0);
        call.leave(a2, 0);
        if (call.callGuest(8, soundJ_kSetReverbDepth, kReverbSet))
            return;
        [[fallthrough]];
    }
    case kReverbSet:
        call.leave(a0, call.reg(s0) + 0x10);
        if (call.callGuest(8, soundJ_kStopSound, kStopped))
            return;
        break;
    case kStopped:
        break;
    default:
        return;
    }
    call.move(a0, s0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(soundJ_kTerminateShellSound);
}
TMB_RESUMES(0x179668, 0x1796a4u, 0x1796acu);
TMB_WAITS(0x179668);

// void ShellSound::initShellSound(void): +0, +4, +8 cleared, +0x24 = -1; +0x14 and +0x18 = timerGetFieldCount();
// +0x1c = 1; +0x20, +0xc, +0x10 cleared. s0 this.
TMB_ROUTINE(0x179580, "initShellSound__10ShellSound", calls, none)
{
    using namespace soundJ_reg;
    enum : uint32_t
    {
        kCounted = 0x1795a8, kCountedAgain = 0x1795b0
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(v0, 0xffffffffu);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self, 0);
        call.write<uint32_t>(self + 4, 0);
        call.write<uint32_t>(self + 8, 0);
        call.write<uint32_t>(self + 0x24, 0xffffffffu);
        if (call.callGuest(8, soundJ_kTimerGetFieldCount, kCounted))
            return;
        [[fallthrough]];
    }
    case kCounted:
        call.write<uint32_t>(call.reg(s0) + 0x14, call.reg(v0));
        if (call.callGuest(8, soundJ_kTimerGetFieldCount, kCountedAgain))
            return;
        [[fallthrough]];
    case kCountedAgain:
    {
        const uint32_t self = call.reg(s0);
        call.leave(v1, 1);
        call.write<uint32_t>(self + 0x18, call.reg(v0));
        call.write<uint32_t>(self + 0x1c, 1);
        call.write<uint32_t>(self + 0x20, 0);
        call.write<uint32_t>(self + 0xc, 0);
        call.write<uint32_t>(self + 0x10, 0);
        break;
    }
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x179580, 0x1795a8u, 0x1795b0u);
TMB_WAITS(0x179580);

// void LauncherSound::playDeath3EnvWeaponSound(_fvector *position): mixed at the position (ranges 600, 2000); when
// heard, sound 5 of gLevelBank (snd_PlaySoundVolPanPMPB_A(bank, 5, volume, pan, 0, 0)).
TMB_ROUTINE(0x17bcb0, "playDeath3EnvWeaponSound__13LauncherSoundP8_fvector", calls, none)
{
    using namespace soundJ_reg;
    enum : uint32_t
    {
        kMixed = 0x17bce0, kPlayed = 0x17bd00
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        call.move(a0, a1);
        call.leave(v0, soundJ_kFullVolume);
        soundJ_mixSlots(call);
        soundJ_mixArgs(call, 600, 2000);
        if (call.callGuest(8, soundJ_kMixVolPan, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const uint32_t sp = call.sp();
        const uint32_t volume = call.read<uint32_t>(sp);
        call.leave(a2, volume);
        call.leave(a3, call.read<uint32_t>(sp + 4));
        if (static_cast<int32_t>(volume) <= 0)
            break;
        call.leave(a1, 5);
        call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, soundJ_kPlayA, kPlayed))
            return;
        break;
    }
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x17bcb0, 0x17bce0u, 0x17bd00u);
TMB_WAITS(0x17bcb0);

// void LauncherSound::triggerSkillSatReticleSound(Vehicle *v): when the vehicle's +0x20bc is set or its +0x580 is 1,
// the pan from calcCheapDualMonoMixPan(v + 0x20b4's value), then snd_PlaySoundVolPanPMPB_A(gGeneralBank[1], 0x1a,
// 0x400, pan, 0, 0) (jumped to).
TMB_ROUTINE(0x17c850, "triggerSkillSatReticleSound__13LauncherSoundP7Vehicle", calls, none)
{
    using namespace soundJ_reg;
    constexpr uint32_t kPanned = 0x17c878;
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        const uint32_t vehicle = call.reg(a1);
        const uint32_t flag = call.read<uint32_t>(vehicle + 0x20bc);
        call.leave(v0, 1);
        if (flag == 0)
        {
            const uint32_t player = call.read<uint32_t>(vehicle + 0x580);
            call.leave(v1, player);
            if (player != 1)
                return call.close64(0x10, {{ra, 0}});
        }
        call.leave(a0, call.read<uint32_t>(vehicle + 0x20b4));
        if (call.callGuest(8, soundJ_kCheapMixPan, kPanned))
            return;
    }
    else if (call.from != kPanned)
        return;
    call.leave(v1, 0x480000);
    call.leave(a0, call.read<uint32_t>(sym::gGeneralBank + 4));
    call.move(a3, v0);
    call.leave(a1, 0x1a);
    call.leave(a2, soundJ_kFullVolume);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.close64(0x10, {{ra, 0}});
    call.jumpGuest(soundJ_kPlayA);
}
TMB_RESUMES(0x17c850, 0x17c878u);
TMB_WAITS(0x17c850);

// void LauncherSound::triggerTaxiSpecialFireSound(Vehicle *v): mixed at the vehicle's position
// (gInnerWeaponSoundRange, gMaxWeaponSoundRange); when heard, sound 4 of gSpWeaponBanks[9] (+0x24).
TMB_ROUTINE(0x17bfd0, "triggerTaxiSpecialFireSound__13LauncherSoundP7Vehicle", calls, none)
{
    using namespace soundJ_reg;
    enum : uint32_t
    {
        kMixed = 0x17c000, kPlayed = 0x17c024
    };
    switch (call.from)
    {
    case 0:
        call.leave(a0, call.reg(a1) + soundJ_kVehiclePosition);
        call.open64(0x20, {{ra, 0x10}});
        call.leave(v0, soundJ_kFullVolume);
        soundJ_mixArgs(call, call.read<uint32_t>(sym::gInnerWeaponSoundRange),
                       call.read<uint32_t>(sym::gMaxWeaponSoundRange));
        soundJ_mixSlots(call);
        if (call.callGuest(8, soundJ_kMixVolPan, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const uint32_t sp = call.sp();
        const uint32_t volume = call.read<uint32_t>(sp);
        call.leave(a2, volume);
        call.leave(v0, 0x480000);
        if (static_cast<int32_t>(volume) <= 0)
            break;
        call.leave(a3, call.read<uint32_t>(sp + 4));
        call.leave(a0, call.read<uint32_t>(sym::gSpWeaponBanks + 0x24));
        call.leave(a1, 4);
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, soundJ_kPlayA, kPlayed))
            return;
        break;
    }
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x17bfd0, 0x17c000u, 0x17c024u);
TMB_WAITS(0x17bfd0);

// void LauncherSound::triggerSemiSpecialHornSound(Vehicle *v): mixed at the vehicle's position (ranges 60, 1000),
// then sound 4 of gSpWeaponBanks[5] (+0x14), heard or not.
TMB_ROUTINE(0x17c998, "triggerSemiSpecialHornSound__13LauncherSoundP7Vehicle", calls, none)
{
    using namespace soundJ_reg;
    enum : uint32_t
    {
        kMixed = 0x17c9c8, kPlayed = 0x17c9e8
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        call.leave(a0, call.reg(a1) + soundJ_kVehiclePosition);
        call.leave(v0, soundJ_kFullVolume);
        soundJ_mixSlots(call);
        soundJ_mixArgs(call, 60, 1000);
        if (call.callGuest(8, soundJ_kMixVolPan, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const uint32_t sp = call.sp();
        call.leave(v0, 0x480000);
        call.leave(a3, call.read<uint32_t>(sp + 4));
        call.leave(a0, call.read<uint32_t>(sym::gSpWeaponBanks + 0x14));
        call.leave(a1, 4);
        call.leave(a2, call.read<uint32_t>(sp));
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, soundJ_kPlayA, kPlayed))
            return;
        break;
    }
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x17c998, 0x17c9c8u, 0x17c9e8u);
TMB_WAITS(0x17c998);

// void LauncherSound::triggerDumpSpecialLaunchSound(Vehicle *v): mixed at the vehicle's position (ranges 60, 1000);
// when heard, sound 4 of gSpWeaponBanks[12] (+0x30).
TMB_ROUTINE(0x17c9f8, "triggerDumpSpecialLaunchSound__13LauncherSoundP7Vehicle", calls, none)
{
    using namespace soundJ_reg;
    enum : uint32_t
    {
        kMixed = 0x17ca28, kPlayed = 0x17ca4c
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        call.leave(a0, call.reg(a1) + soundJ_kVehiclePosition);
        call.leave(v0, soundJ_kFullVolume);
        soundJ_mixSlots(call);
        soundJ_mixArgs(call, 60, 1000);
        if (call.callGuest(8, soundJ_kMixVolPan, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const uint32_t sp = call.sp();
        const uint32_t volume = call.read<uint32_t>(sp);
        call.leave(a2, volume);
        call.leave(v0, 0x480000);
        if (static_cast<int32_t>(volume) <= 0)
            break;
        call.leave(a3, call.read<uint32_t>(sp + 4));
        call.leave(a0, call.read<uint32_t>(sym::gSpWeaponBanks + 0x30));
        call.leave(a1, 4);
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, soundJ_kPlayA, kPlayed))
            return;
        break;
    }
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x17c9f8, 0x17ca28u, 0x17ca4cu);
TMB_WAITS(0x17c9f8);

// void PhoneSound::initPhoneSound(int i, float x, float y, float z): phone i's word at +4i cleared, its +0x28 + 4i
// set to 1, its position at +0x60 + 16i (x, y, z at +0, +4, +8); +0x50 and +0x54 = timerGetFieldCount(); +0x58
// cleared. s0 this.
TMB_ROUTINE(0x1765a8, "initPhoneSound__10PhoneSoundifff", calls, none)
{
    using namespace soundJ_reg;
    enum : uint32_t
    {
        kCounted = 0x1765e8, kCountedAgain = 0x1765f0
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        const uint32_t index = call.reg(a1);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        const uint32_t word = self + (index << 2);
        const uint32_t position = self + (index << 4);
        call.leave(a1, position);
        call.write<uint32_t>(word, 0);
        call.leave(v0, word);
        call.leave(v1, 1);
        call.write<uint32_t>(position + 0x68, call.fargBits(2));
        call.write<uint32_t>(word + 0x28, 1);
        call.write<uint32_t>(position + 0x60, call.fargBits(0));
        call.write<uint32_t>(position + 0x64, call.fargBits(1));
        if (call.callGuest(8, soundJ_kTimerGetFieldCount, kCounted))
            return;
        [[fallthrough]];
    }
    case kCounted:
        call.write<uint32_t>(call.reg(s0) + 0x50, call.reg(v0));
        if (call.callGuest(8, soundJ_kTimerGetFieldCount, kCountedAgain))
            return;
        [[fallthrough]];
    case kCountedAgain:
        call.write<uint32_t>(call.reg(s0) + 0x54, call.reg(v0));
        call.write<uint32_t>(call.reg(s0) + 0x58, 0);
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1765a8, 0x1765e8u, 0x1765f0u);
TMB_WAITS(0x1765a8);

// void ShellSound::terminateShellSound(void): terminateLoop on its handles at +0xc, +0x10, +0, +4, +8 (in that
// order); +0x24 = -1; then snd_SetReverbDepth(3, 0, 0) (jumped to). s0 this.
TMB_ROUTINE(0x1796c0, "terminateShellSound__10ShellSound", calls, none)
{
    using namespace soundJ_reg;
    static constexpr uint32_t kHandles[] = {0xc, 0x10, 0x0, 0x4, 0x8};
    static constexpr uint32_t kTerminated[] = {0x1796d8, 0x1796e0, 0x1796e8, 0x1796f0, 0x1796f8};
    int next = 0;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
    }
    else
    {
        while (next < 5 && kTerminated[next] != call.from)
            ++next;
        if (next == 5)
            return;
        ++next;
    }
    for (; next < 5; ++next)
    {
        call.leave(a0, call.reg(s0) + kHandles[next]);
        if (call.callGuest(8, soundJ_kTerminateLoop, kTerminated[next]))
            return;
    }
    call.leave(v0, 0xffffffffu);
    call.write<uint32_t>(call.reg(s0) + 0x24, 0xffffffffu);
    call.leave(a0, 3);
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(soundJ_kSetReverbDepth);
}
TMB_RESUMES(0x1796c0, 0x1796d8u, 0x1796e0u, 0x1796e8u, 0x1796f0u, 0x1796f8u);
TMB_WAITS(0x1796c0);

// void ShellSound::startShellMusic(void): +0x1c and +0x20 set to 1; unless the music's handle (+0x10) is already
// set: snd_SetReverbDepth(3, 0x3064, 0x3064), the handle set to -1, then snd_PlaySoundVolPanPMPB_CB(gShellMusicBank,
// 0, 0x333, 0, 0, 0, soundPlayCB, this + 0x10) (jumped to). s0 this.
TMB_ROUTINE(0x1795e0, "startShellMusic__10ShellSound", calls, none)
{
    using namespace soundJ_reg;
    constexpr uint32_t kReverbSet = 0x179614;
    constexpr uint32_t kReverb = 0x3064;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(v0, 1);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self + 0x1c, 1);
        const uint32_t music = call.read<uint32_t>(self + 0x10);
        call.leave(v1, music);
        call.write<uint32_t>(self + 0x20, 1);
        if (music != 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(a0, 3);
        call.leave(a1, kReverb);
        call.leave(a2, kReverb);
        if (call.callGuest(8, soundJ_kSetReverbDepth, kReverbSet))
            return;
    }
    else if (call.from != kReverbSet)
        return;
    const uint32_t self = call.reg(s0);
    call.leave(v0, 0xffffffffu);
    call.leave(t3, self + 0x10);
    call.leave(t2, soundJ_kPlayCB);
    call.write<uint32_t>(self + 0x10, 0xffffffffu);
    call.leave(a0, call.read<uint32_t>(sym::gShellMusicBank));
    call.leave(a1, 0);
    call.leave(a2, 0x333);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(soundJ_kPlayCBSound);
}
TMB_RESUMES(0x1795e0, 0x179614u);
TMB_WAITS(0x1795e0);

// void LauncherSound::triggerSweettoothFoldingOutSound(Vehicle *v): sound 5, its handle at +0x30.
TMB_ROUTINE(0x17bda8, "triggerSweettoothFoldingOutSound__13LauncherSoundP7Vehicle", calls, none)
{
    soundJ_sweettoothFold(call, 0x30, 5, 0x17bde0, 0x17be1c);
}
TMB_RESUMES(0x17bda8, 0x17bde0u, 0x17be1cu);
TMB_WAITS(0x17bda8);

// void LauncherSound::triggerSweettoothFoldingInSound(Vehicle *v): sound 8, its handle at +0x34.
TMB_ROUTINE(0x17be30, "triggerSweettoothFoldingInSound__13LauncherSoundP7Vehicle", calls, none)
{
    soundJ_sweettoothFold(call, 0x34, 8, 0x17be68, 0x17bea4);
}
TMB_RESUMES(0x17be30, 0x17be68u, 0x17bea4u);
TMB_WAITS(0x17be30);

// void LauncherSound::triggerSweettoothFoldingInOuttaAmmoSound(Vehicle *v): sound 6, its handle at +0x38.
TMB_ROUTINE(0x17beb8, "triggerSweettoothFoldingInOuttaAmmoSound__13LauncherSoundP7Vehicle", calls, none)
{
    soundJ_sweettoothFold(call, 0x38, 6, 0x17bef0, 0x17bf2c);
}
TMB_RESUMES(0x17beb8, 0x17bef0u, 0x17bf2cu);
TMB_WAITS(0x17beb8);

// void LauncherSound::playGasCanDroppedSound(Vehicle *v): sound 8 of gGeneralBank[5] (+0x14).
TMB_ROUTINE(0x17c8a8, "playGasCanDroppedSound__13LauncherSoundP7Vehicle", calls, none)
{
    soundJ_playGasCan(call, sym::gGeneralBank + 0x14, 8, 0x17c8f4, 0x17c914);
}
TMB_RESUMES(0x17c8a8, 0x17c8f4u, 0x17c914u);
TMB_WAITS(0x17c8a8);

// void LauncherSound::playGasCanLaunchedSound(Vehicle *v): sound 0x11 of gGeneralBank[1] (+4).
TMB_ROUTINE(0x17c920, "playGasCanLaunchedSound__13LauncherSoundP7Vehicle", calls, none)
{
    soundJ_playGasCan(call, sym::gGeneralBank + 4, 0x11, 0x17c96c, 0x17c98c);
}
TMB_RESUMES(0x17c920, 0x17c96cu, 0x17c98cu);
TMB_WAITS(0x17c920);

// void LauncherSound::triggerSweetSpecialFireSound(Vehicle *v): mixed at the vehicle's position (ranges 200, 1000);
// when heard, snd_PlaySoundVolPanPMPB_CB(gSpWeaponBanks[8], 4, volume, pan, 0, 0x7fff, soundPlayCB, this + 0x5c),
// then +0x88 = timerGetFieldCount(). s0 this.
TMB_ROUTINE(0x17bf48, "triggerSweetSpecialFireSound__13LauncherSoundP7Vehicle", calls, none)
{
    using namespace soundJ_reg;
    enum : uint32_t
    {
        kMixed = 0x17bf80, kPlayed = 0x17bfb0, kCounted = 0x17bfb8
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.leave(v0, soundJ_kFullVolume);
        call.move(s0, a0);
        call.leave(a0, call.reg(a1) + soundJ_kVehiclePosition);
        soundJ_mixSlots(call);
        soundJ_mixArgs(call, 200, 1000);
        if (call.callGuest(8, soundJ_kMixVolPan, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const uint32_t sp = call.sp();
        const uint32_t volume = call.read<uint32_t>(sp);
        call.leave(a2, volume);
        call.leave(v0, 0x480000);
        if (static_cast<int32_t>(volume) <= 0)
            break;
        call.leave(a3, call.read<uint32_t>(sp + 4));
        call.leave(a0, call.read<uint32_t>(sym::gSpWeaponBanks + 0x20));
        call.leave(t2, soundJ_kPlayCB);
        call.leave(a1, 4);
        call.leave(t0, 0);
        call.leave(t1, 0x7fff);
        call.leave(t3, call.reg(s0) + 0x5c);
        if (call.callGuest(8, soundJ_kPlayCBSound, kPlayed))
            return;
        [[fallthrough]];
    }
    case kPlayed:
        if (call.callGuest(8, soundJ_kTimerGetFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
        call.write<uint32_t>(call.reg(s0) + 0x88, call.reg(v0));
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x17bf48, 0x17bf80u, 0x17bfb0u, 0x17bfb8u);
TMB_WAITS(0x17bf48);
// ---- sound (drafts k): routines from the 201st TMB_ROUTINE of lifted/sound.cpp on ---------------------------------

namespace
{
    // The callees these routines share.
    constexpr uint32_t soundK_kMixVolPan = 0x186b10;     // calcDualMonoMixVolPan__FP8_fvectoriiRiT3Pi
    constexpr uint32_t soundK_kPlayVolPanA = 0x1bb8d0;   // snd_PlaySoundVolPanPMPB_A
    constexpr uint32_t soundK_kStopSound = 0x1bb960;     // snd_StopSound
    constexpr uint32_t soundK_kFlushCommands = 0x1bae00; // snd_FlushSoundCommands
    constexpr uint32_t soundK_kTerminateLoop = 0x186a10; // terminateLoop__FPUi
    constexpr uint32_t soundK_kStopSoundAt = 0x1869e0;   // soundStopSound__FPUi
    constexpr uint32_t soundK_kAddErrantLoop = 0x185c58; // addErrantLoop__17ErrantLoopManagerPUi
    constexpr uint32_t soundK_kCheapPan = 0x186ab0;      // calcCheapDualMonoMixPan__Fi
    constexpr uint32_t soundK_kFieldCount = 0x1f6a48;    // timerGetFieldCount__Fv
    constexpr uint32_t soundK_kDelete = 0x21ac58;        // __builtin_delete
    constexpr uint32_t soundK_kDestructible = 0x185f90;  // playDestructibleSound__FP8_fvectoriiii

    // The volume and pan slots of the caller's frame at sp + slot, primed as most callers do before the mix: v0 0x400,
    // volume 0x400, pan 0.
    inline void soundK_prime(const Call &call, uint32_t slot)
    {
        call.leave(2, 0x400);
        call.write<uint32_t>(call.sp() + slot, 0x400);
        call.write<uint32_t>(call.sp() + slot + 4, 0);
    }

    // calcDualMonoMixVolPan(a0 as the caller set it, inner, outer, &volume, &pan, 0), the volume and pan at sp + slot
    // and sp + slot + 4 (a3 and t0 as the original makes them: daddu/ori from sp at slot 0, addiu otherwise), returning
    // to `back`. True: the thread left in the call.
    inline bool soundK_mix(const Call &call, uint32_t inner, uint32_t outer, uint32_t slot, uint32_t back)
    {
        call.leave(5, inner);
        call.leave(6, outer);
        if (slot == 0)
        {
            call.move(7, 29);
            call.leave64(8, call.reg64(29) | 4);
        }
        else
        {
            call.leave(7, call.sp() + slot);
            call.leave(8, call.sp() + slot + 4);
        }
        call.leave(9, 0);
        return call.callGuest(8, soundK_kMixVolPan, back);
    }

    // The volume the mix left at sp + slot, into a2: whether it is above 0 (blez).
    inline bool soundK_audible(const Call &call, uint32_t slot)
    {
        const int32_t volume = call.read<int32_t>(call.sp() + slot);
        call.leave(6, static_cast<uint32_t>(volume));
        return volume > 0;
    }

    // snd_PlaySoundVolPanPMPB_A(bank, a1 as the caller set it (the sound), volume, pan, 0, 0), the volume and pan the
    // mix left at sp + slot, returning to `back`. True: the thread left in the call.
    inline bool soundK_play(const Call &call, uint32_t slot, uint32_t bank, uint32_t back)
    {
        call.leave(6, call.read<uint32_t>(call.sp() + slot));
        call.leave(7, call.read<uint32_t>(call.sp() + slot + 4));
        call.leave(4, bank);
        call.leave(8, 0);
        call.leave(9, 0);
        return call.callGuest(8, soundK_kPlayVolPanA, back);
    }
}

// void WeaponSound::updateWeaponSound(Vehicle *): nothing.
TMB_ROUTINE(0x17d0b0, "updateWeaponSound__11WeaponSoundP7Vehicle", leaf, none)
{
}
TMB_WAITS(0x17d0b0);

// void LauncherSound::terminateMinionTorchSound(void): terminateLoop(&this->+0x3c) (jumped to).
TMB_ROUTINE(0x17cd98, "terminateMinionTorchSound__13LauncherSound", calls, none)
{
    enum
    {
        a0 = 4
    };
    call.leave(a0, call.reg(a0) + 0x3c);
    call.jumpGuest(soundK_kTerminateLoop);
}
TMB_WAITS(0x17cd98);

// void LauncherSound::terminateTankerTorchSound(void): terminateLoop(&this->+0x40) (jumped to).
TMB_ROUTINE(0x17cda0, "terminateTankerTorchSound__13LauncherSound", calls, none)
{
    enum
    {
        a0 = 4
    };
    call.leave(a0, call.reg(a0) + 0x40);
    call.jumpGuest(soundK_kTerminateLoop);
}
TMB_WAITS(0x17cda0);

// void LauncherSound::terminateTankCarTorchSound(void): terminateLoop(&this->+0x2c) (jumped to).
TMB_ROUTINE(0x17cda8, "terminateTankCarTorchSound__13LauncherSound", calls, none)
{
    enum
    {
        a0 = 4
    };
    call.leave(a0, call.reg(a0) + 0x2c);
    call.jumpGuest(soundK_kTerminateLoop);
}
TMB_WAITS(0x17cda8);

// void soundUpdate(void): snd_FlushSoundCommands() (jumped to).
TMB_ROUTINE(0x1869b8, "soundUpdate__Fv", calls, none)
{
    call.jumpGuest(soundK_kFlushCommands);
}
TMB_WAITS(0x1869b8);

// void soundPlayVAGCB(unsigned int handle, unsigned long where): the sound library's callback: *(int *)where =
// handle (a1 sign-extended from its low word first).
TMB_ROUTINE(0x1869c0, "soundPlayVAGCB__FUiUl", leaf, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    call.leave(a1, call.reg(a1));
    call.write<uint32_t>(call.reg(a1), call.reg(a0));
}
TMB_WAITS(0x1869c0);

// void soundPlayCB(unsigned int handle, unsigned long where): *(int *)where = handle (as soundPlayVAGCB).
TMB_ROUTINE(0x1869d0, "soundPlayCB__FUiUl", leaf, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    call.leave(a1, call.reg(a1));
    call.write<uint32_t>(call.reg(a1), call.reg(a0));
}
TMB_WAITS(0x1869d0);

// void WeaponSound::initWeaponSound(void): +0x44 and +0x48 0, then ProjectileSound::initProjectileSound (jumped to).
TMB_ROUTINE(0x17d0a0, "initWeaponSound__11WeaponSound", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4
    };
    constexpr uint32_t kInitProjectileSound = 0x170a40;
    call.move(v0, a0);
    const uint32_t self = call.reg(v0);
    call.write<uint32_t>(self + 0x44, 0);
    call.write<uint32_t>(self + 0x48, 0);
    call.jumpGuest(kInitProjectileSound);
}
TMB_WAITS(0x17d0a0);

// SoundManager::SoundManager(void): the shell banks (gShellSFXBank, gShellCarsBank, gShellMusicBank) and +0x90 0;
// returns this.
TMB_ROUTINE(0x17eb00, "__12SoundManager", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4
    };
    const uint32_t self = call.reg(a0);
    call.write<uint32_t>(sym::gShellSFXBank, 0);
    call.move(v0, a0);
    call.write<uint32_t>(self + 0x90, 0);
    call.write<uint32_t>(sym::gShellCarsBank, 0);
    call.write<uint32_t>(sym::gShellMusicBank, 0);
}
TMB_WAITS(0x17eb00);

// void playUnlockedLevelSound(void): snd_PlaySoundVolPanPMPB_A(gGeneralBank[1], 0x33, 0x400, 0, 0, 0) (jumped to).
TMB_ROUTINE(0x186860, "playUnlockedLevelSound__Fv", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    call.leave(v0, 0x480000);
    call.leave(a1, 0x33);
    call.leave(a0, call.read<uint32_t>(sym::gGeneralBank + 4));
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(soundK_kPlayVolPanA);
}
TMB_WAITS(0x186860);

// StreamingSound::~StreamingSound(int flags): with bit 0 of flags, __builtin_delete(this) (jumped to).
TMB_ROUTINE(0x184948, "_$_14StreamingSound", calls, none)
{
    enum
    {
        a1 = 5
    };
    call.leave64(a1, call.reg64(a1) & 1);
    if (call.reg64(a1) != 0)
        call.jumpGuest(soundK_kDelete);
}
TMB_WAITS(0x184948);

// ErrantLoopManager::~ErrantLoopManager(int flags): with bit 0 of flags, __builtin_delete(this) (jumped to).
TMB_ROUTINE(0x185c38, "_$_17ErrantLoopManager", calls, none)
{
    enum
    {
        a1 = 5
    };
    call.leave64(a1, call.reg64(a1) & 1);
    if (call.reg64(a1) != 0)
        call.jumpGuest(soundK_kDelete);
}
TMB_WAITS(0x185c38);

// void TimberDebrisSound::initTimberDebrisSound(void): +0 = timerGetFieldCount(). s0 this.
TMB_ROUTINE(0x186168, "initTimberDebrisSound__17TimberDebrisSound", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kCounted = 0x18617c;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, soundK_kFieldCount, kCounted))
            return;
    }
    else if (call.from != kCounted)
        return;
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x186168, 0x18617cu);
TMB_WAITS(0x186168);

// void RigidDebrisSound::initRigidDebrisSound(void): +0 = timerGetFieldCount(). s0 this.
TMB_ROUTINE(0x186320, "initRigidDebrisSound__16RigidDebrisSound", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kCounted = 0x186334;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, soundK_kFieldCount, kCounted))
            return;
    }
    else if (call.from != kCounted)
        return;
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x186320, 0x186334u);
TMB_WAITS(0x186320);

// ErrantLoopManager::ErrantLoopManager(void): the 50 loop handles (+0 to +0xc4) cleared, last first; the count
// (+0xc8) 0; returns this. v1 counts down from 49, v0 walks the handles.
TMB_ROUTINE(0x185c08, "__17ErrantLoopManager", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kLoop = 0x185c10;
    if (call.from == 0)
    {
        call.leave(v1, 0x31);
        call.leave(v0, call.reg(a0) + 0xc4);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        call.write<uint32_t>(call.reg(v0), 0);
        call.leave(v1, call.reg(v1) - 1);
        call.leave(v0, call.reg(v0) - 4);
        if (static_cast<int64_t>(call.reg64(v1)) < 0)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.move(v0, a0);
    call.write<uint32_t>(call.reg(a0) + 0xc8, 0);
}
TMB_RESUMES(0x185c08, 0x185c10u);
TMB_WAITS(0x185c08);

// void soundStopSound(unsigned int *handle): snd_StopSound(*handle), then *handle = 0. s0 handle.
TMB_ROUTINE(0x1869e0, "soundStopSound__FPUi", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kStopped = 0x1869f8;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(a0, call.read<uint32_t>(call.reg(s0)));
        if (call.callGuest(8, soundK_kStopSound, kStopped))
            return;
    }
    else if (call.from != kStopped)
        return;
    call.write<uint32_t>(call.reg(s0), 0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1869e0, 0x1869f8u);
TMB_WAITS(0x1869e0);

// void LauncherSound::terminateChargerSpecialChargeUpSound(void): terminateLoop(&this->+0x20), then
// terminateLoop(&this->+0x24) (jumped to, after the frame's restore). s0 this.
TMB_ROUTINE(0x17cdb0, "terminateChargerSpecialChargeUpSound__13LauncherSound", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kFirst = 0x17cdc8;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(a0, call.reg(s0) + 0x20);
        if (call.callGuest(8, soundK_kTerminateLoop, kFirst))
            return;
    }
    else if (call.from != kFirst)
        return;
    call.leave(a0, call.reg(s0) + 0x24);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(soundK_kTerminateLoop);
}
TMB_RESUMES(0x17cdb0, 0x17cdc8u);
TMB_WAITS(0x17cdb0);

// SFXStreamingSound::SFXStreamingSound(void): StreamingSound::StreamingSound(), then +0x28 = 2.0f; returns this.
// s0 this. (The lifted routine has no TMB_WAITS.)
TMB_ROUTINE(0x184b80, "__17SFXStreamingSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kStreamingSound = 0x184928, kBuilt = 0x184b94, kTwo = 0x40000000;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kStreamingSound, kBuilt))
            return;
    }
    else if (call.from != kBuilt)
        return;
    call.leave(at, kTwo);
    call.ctx->fu[0] = kTwo;
    call.move(v0, s0);
    call.write<uint32_t>(call.reg(s0) + 0x28, kTwo);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x184b80, 0x184b94u);

// void terminateLoop(unsigned int *handle): a handle of -1 goes to the errant loops
// (gErrantLoopManager.addErrantLoop(handle)), any other but 0 is stopped (soundStopSound(handle)); both jumped to.
TMB_ROUTINE(0x186a10, "terminateLoop__FPUi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    call.move(a1, a0);
    call.leave(v0, 0xffffffffu);
    const int32_t handle = call.read<int32_t>(call.reg(a1));
    call.leave(v1, static_cast<uint32_t>(handle));
    if (handle == -1)
    {
        call.leave(a0, sym::gErrantLoopManager);
        call.jumpGuest(soundK_kAddErrantLoop);
        return;
    }
    if (handle == 0)
        return;
    call.jumpGuest(soundK_kStopSoundAt);
}
TMB_WAITS(0x186a10);

// void playPizzaManHatSound(void): playDestructibleSound(&{1181 (at 0x4f9130), 466, 50}, 0, 0x45, 250, 1100), the
// point at sp.
TMB_ROUTINE(0x17dd68, "playPizzaManHatSound__Fv", calls, none)
{
    enum
    {
        at = 1, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, sp = 29, ra = 31
    };
    constexpr uint32_t kX = 0x4f9130, kY = 0x43e90000, kZ = 0x42480000, kPlayed = 0x17dda8;
    if (call.from == 0)
    {
        uint32_t *f = call.ctx->fu;
        f[0] = call.read<uint32_t>(kX);
        call.open64(0x20, {{ra, 0x10}});
        f[1] = kY;
        call.move(a0, sp);
        call.leave(at, kZ);
        f[2] = kZ;
        call.leave(a1, 0);
        call.leave(a2, 0x45);
        call.write<uint32_t>(call.sp(), f[0]);
        call.leave(a3, 0xfa);
        call.write<uint32_t>(call.sp() + 4, f[1]);
        call.leave(t0, 0x44c);
        call.write<uint32_t>(call.sp() + 8, f[2]);
        if (call.callGuest(8, soundK_kDestructible, kPlayed))
            return;
    }
    else if (call.from != kPlayed)
        return;
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x17dd68, 0x17dda8u);
TMB_WAITS(0x17dd68);

// void LauncherSound::triggerSkillReticleSound(Vehicle *v): unless v->+0x580 is 2,
// snd_PlaySoundVolPanPMPB_A(gGeneralBank[1], 0x17, 0x400, calcCheapDualMonoMixPan(v->+0x20b4), 0, 0) (jumped to).
TMB_ROUTINE(0x17d050, "triggerSkillReticleSound__13LauncherSoundP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, ra = 31
    };
    constexpr uint32_t kPanned = 0x17d070;
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(v1, 2);
        const uint32_t vehicle = call.reg(a1);
        call.leave(v0, call.read<uint32_t>(vehicle + 0x580));
        if (call.reg64(v0) == call.reg64(v1))
            return call.close64(0x10, {{ra, 0}});
        call.leave(a0, call.read<uint32_t>(vehicle + 0x20b4));
        if (call.callGuest(8, soundK_kCheapPan, kPanned))
            return;
    }
    else if (call.from != kPanned)
        return;
    call.leave(v1, 0x480000);
    call.leave(a0, call.read<uint32_t>(sym::gGeneralBank + 4));
    call.move(a3, v0);
    call.leave(a1, 0x17);
    call.leave(a2, 0x400);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.close64(0x10, {{ra, 0}});
    call.jumpGuest(soundK_kPlayVolPanA);
}
TMB_RESUMES(0x17d050, 0x17d070u);
TMB_WAITS(0x17d050);

// void soundPlayHealthStandSparky(_fvector *where): the mix of where (inner 30, outer 300; volume and pan at sp, not
// primed), then when audible snd_PlaySoundVolPanPMPB_A(gGeneralBank[2], 7, volume, pan, 0, 0).
TMB_ROUTINE(0x185d48, "soundPlayHealthStandSparky__FP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a1 = 5, ra = 31
    };
    constexpr uint32_t kMixed = 0x185d68, kPlayed = 0x185d8c;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        if (soundK_mix(call, 30, 300, 0, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
        call.leave(v0, 0x480000);
        if (soundK_audible(call, 0))
        {
            call.leave(a1, 7);
            if (soundK_play(call, 0, call.read<uint32_t>(sym::gGeneralBank + 8), kPlayed))
                return;
        }
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x185d48, 0x185d68u, 0x185d8cu);
TMB_WAITS(0x185d48);

// void playRooftopSparkySound(_fvector *where): the mix of where (inner 400, outer 1000), then when audible
// snd_PlaySoundVolPanPMPB_A(gLevelBank, 0xb, volume, pan, 0, 0).
TMB_ROUTINE(0x17d810, "playRooftopSparkySound__FP8_fvector", calls, none)
{
    enum
    {
        a1 = 5, a3 = 7, ra = 31
    };
    constexpr uint32_t kMixed = 0x17d83c, kPlayed = 0x17d85c;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        soundK_prime(call, 0);
        if (soundK_mix(call, 400, 1000, 0, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
        call.leave(a3, call.read<uint32_t>(call.sp() + 4));
        if (soundK_audible(call, 0))
        {
            call.leave(a1, 0xb);
            if (soundK_play(call, 0, call.read<uint32_t>(sym::gLevelBank), kPlayed))
                return;
        }
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x17d810, 0x17d83cu, 0x17d85cu);
TMB_WAITS(0x17d810);

// int calcCheapDualMonoMixPan(int side): the pan by the value at game + 0x1504b0: 1, centred (0); 2, 270 for side 0
// and 90 otherwise; any other, 270 for side 0 or 2 and 90 otherwise.
TMB_ROUTINE(0x186ab0, "calcCheapDualMonoMixPan__Fi", leaf, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    const uint32_t game = call.read<uint32_t>(sym::game);
    call.move(a1, a0);
    call.leave(a0, 1);
    const int32_t mode = call.read<int32_t>(game + 0x1504b0);
    call.leave(v1, 2);
    if (mode == 1)
    {
        call.leave(v0, 0);
        return;
    }
    const uint64_t side = call.reg64(a1);
    if (mode == 2)
    {
        call.leave(v1, 0x10e);
        call.leave(v0, side == 0 ? 0x10eu : 0x5au);
        return;
    }
    call.leave(v0, side == 0 || side == 2 ? 0x10eu : 0x5au);
}

// void playHelicopterMachineGunSound(_fvector *where): the mix of where (inner 200, outer 600), then when audible
// snd_PlaySoundVolPanPMPB_A(gGeneralBank[1], 0x29, volume, pan, 0, 0).
TMB_ROUTINE(0x17d728, "playHelicopterMachineGunSound__FP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a1 = 5, ra = 31
    };
    constexpr uint32_t kMixed = 0x17d754, kPlayed = 0x17d778;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        soundK_prime(call, 0);
        if (soundK_mix(call, 200, 600, 0, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
        call.leave(v0, 0x480000);
        if (soundK_audible(call, 0))
        {
            call.leave(a1, 0x29);
            if (soundK_play(call, 0, call.read<uint32_t>(sym::gGeneralBank + 4), kPlayed))
                return;
        }
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x17d728, 0x17d754u, 0x17d778u);
TMB_WAITS(0x17d728);

// void playWreckingBallDropDetonationSound(_fvector *where): the mix of where (inner 50, outer 1000), then when
// audible snd_PlaySoundVolPanPMPB_A(gSpWeaponBanks[10], 5, volume, pan, 0, 0).
TMB_ROUTINE(0x17d868, "playWreckingBallDropDetonationSound__FP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a1 = 5, ra = 31
    };
    constexpr uint32_t kMixed = 0x17d894, kPlayed = 0x17d8b8;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        soundK_prime(call, 0);
        if (soundK_mix(call, 50, 1000, 0, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
        call.leave(v0, 0x480000);
        if (soundK_audible(call, 0))
        {
            call.leave(a1, 5);
            if (soundK_play(call, 0, call.read<uint32_t>(sym::gSpWeaponBanks + 0x28), kPlayed))
                return;
        }
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x17d868, 0x17d894u, 0x17d8b8u);
TMB_WAITS(0x17d868);

// void playCityGasBallBounceSound(_fvector *where): the mix of where (inner 500, outer 1500), then when audible
// snd_PlaySoundVolPanPMPB_A(gGeneralBank[0], 0x4b, volume, pan, 0, 0).
TMB_ROUTINE(0x17d8c8, "playCityGasBallBounceSound__FP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a1 = 5, ra = 31
    };
    constexpr uint32_t kMixed = 0x17d8f4, kPlayed = 0x17d918;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        soundK_prime(call, 0);
        if (soundK_mix(call, 500, 1500, 0, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
        call.leave(v0, 0x480000);
        if (soundK_audible(call, 0))
        {
            call.leave(a1, 0x4b);
            if (soundK_play(call, 0, call.read<uint32_t>(sym::gGeneralBank), kPlayed))
                return;
        }
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x17d8c8, 0x17d8f4u, 0x17d918u);
TMB_WAITS(0x17d8c8);

// void playBossLevelTankerExplodeSound(_fvector *where): the mix of where (inner 700, outer 1800), then when audible
// snd_PlaySoundVolPanPMPB_A(gGeneralBank[0], 0x4d, volume, pan, 0, 0).
TMB_ROUTINE(0x17d928, "playBossLevelTankerExplodeSound__FP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a1 = 5, ra = 31
    };
    constexpr uint32_t kMixed = 0x17d954, kPlayed = 0x17d978;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        soundK_prime(call, 0);
        if (soundK_mix(call, 700, 1800, 0, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
        call.leave(v0, 0x480000);
        if (soundK_audible(call, 0))
        {
            call.leave(a1, 0x4d);
            if (soundK_play(call, 0, call.read<uint32_t>(sym::gGeneralBank), kPlayed))
                return;
        }
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x17d928, 0x17d954u, 0x17d978u);
TMB_WAITS(0x17d928);

// void LauncherSound::triggerTowTruckSpecialLaunchSound(Vehicle *v): the mix of v's position (+0x1d0; inner 60,
// outer 1000), then when audible snd_PlaySoundVolPanPMPB_A(gSpWeaponBanks[10], 4, volume, pan, 0, 0).
TMB_ROUTINE(0x17ca58, "triggerTowTruckSpecialLaunchSound__13LauncherSoundP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, ra = 31
    };
    constexpr uint32_t kMixed = 0x17ca88, kPlayed = 0x17caac;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        call.leave(a0, call.reg(a1) + 0x1d0);
        soundK_prime(call, 0);
        if (soundK_mix(call, 60, 1000, 0, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
        call.leave(v0, 0x480000);
        if (soundK_audible(call, 0))
        {
            call.leave(a1, 4);
            if (soundK_play(call, 0, call.read<uint32_t>(sym::gSpWeaponBanks + 0x28), kPlayed))
                return;
        }
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x17ca58, 0x17ca88u, 0x17caacu);
TMB_WAITS(0x17ca58);

// void activateSUVMachineGunPopupSound(Vehicle *v): the mix of v's position (+0x1d0; gInnerWeaponSoundRange,
// gMaxWeaponSoundRange), then snd_PlaySoundVolPanPMPB_A(gSpWeaponBanks[7], 4, volume, pan, 0, 0) whatever the volume.
TMB_ROUTINE(0x17d648, "activateSUVMachineGunPopupSound__FP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, ra = 31
    };
    constexpr uint32_t kMixed = 0x17d678, kPlayed = 0x17d698;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        call.leave(a0, call.reg(a0) + 0x1d0);
        soundK_prime(call, 0);
        if (soundK_mix(call, call.read<uint32_t>(sym::gInnerWeaponSoundRange),
                       call.read<uint32_t>(sym::gMaxWeaponSoundRange), 0, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
        call.leave(v0, 0x480000);
        call.leave(a1, 4);
        if (soundK_play(call, 0, call.read<uint32_t>(sym::gSpWeaponBanks + 0x1c), kPlayed))
            return;
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x17d648, 0x17d678u, 0x17d698u);
TMB_WAITS(0x17d648);

// void activateHearseMachineGunPopupSound(Vehicle *v): the mix of v's position (+0x1d0; gInnerWeaponSoundRange,
// gMaxWeaponSoundRange), then when audible snd_PlaySoundVolPanPMPB_A(gGeneralBank[3], 0xf, ...) and
// snd_PlaySoundVolPanPMPB_A(gSpWeaponBanks[2], 2, ...), both with the volume and pan, 0, 0.
TMB_ROUTINE(0x17d6a8, "activateHearseMachineGunPopupSound__FP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, ra = 31
    };
    constexpr uint32_t kMixed = 0x17d6d8, kFirst = 0x17d6fc, kSecond = 0x17d71c;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        call.leave(a0, call.reg(a0) + 0x1d0);
        soundK_prime(call, 0);
        if (soundK_mix(call, call.read<uint32_t>(sym::gInnerWeaponSoundRange),
                       call.read<uint32_t>(sym::gMaxWeaponSoundRange), 0, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
        call.leave(v0, 0x480000);
        if (!soundK_audible(call, 0))
            break;
        call.leave(a1, 0xf);
        if (soundK_play(call, 0, call.read<uint32_t>(sym::gGeneralBank + 0xc), kFirst))
            return;
        [[fallthrough]];
    case kFirst:
        call.leave(v0, 0x480000);
        call.leave(a1, 2);
        if (soundK_play(call, 0, call.read<uint32_t>(sym::gSpWeaponBanks + 8), kSecond))
            return;
        break;
    case kSecond:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x17d6a8, 0x17d6d8u, 0x17d6fcu, 0x17d71cu);
TMB_WAITS(0x17d6a8);

// void ExplosionSound::playDebris(_fvector *where, int sound): the mix of where (gInnerExplosionSoundRange,
// gMaxExplosionSoundRange; volume and pan at sp, not primed), then when audible
// snd_PlaySoundVolPanPMPB_A(gGeneralBank[0], sound, volume, pan, 0, 0). s0 sound.
TMB_ROUTINE(0x185968, "playDebris__14ExplosionSoundP8_fvectori", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    constexpr uint32_t kMixed = 0x185994, kPlayed = 0x1859b8;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(a0, a1);
        call.move(s0, a2);
        if (soundK_mix(call, call.read<uint32_t>(sym::gInnerExplosionSoundRange),
                       call.read<uint32_t>(sym::gMaxExplosionSoundRange), 0, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
        call.leave(v0, 0x480000);
        if (soundK_audible(call, 0))
        {
            call.move(a1, s0);
            if (soundK_play(call, 0, call.read<uint32_t>(sym::gGeneralBank), kPlayed))
                return;
        }
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x185968, 0x185994u, 0x1859b8u);
TMB_WAITS(0x185968);

// void playLevelSpecificSound(_fvector *where, int sound, int inner, int outer): the mix of where (inner, outer),
// then when audible snd_PlaySoundVolPanPMPB_A(gLevelBank, sound, volume, pan, 0, 0). s0 sound.
TMB_ROUTINE(0x1862b8, "playLevelSpecificSound__FP8_fvectoriii", calls, none)
{
    enum
    {
        a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, sp = 29, ra = 31
    };
    constexpr uint32_t kMixed = 0x1862ec, kPlayed = 0x18630c;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        soundK_prime(call, 0);
        call.leave64(t0, call.reg64(sp) | 4);
        call.move(s0, a1);
        call.move(a1, a2);
        call.move(a2, a3);
        call.move(a3, sp);
        call.leave(t1, 0);
        if (call.callGuest(8, soundK_kMixVolPan, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
        call.leave(a3, call.read<uint32_t>(call.sp() + 4));
        if (soundK_audible(call, 0))
        {
            call.move(a1, s0);
            if (soundK_play(call, 0, call.read<uint32_t>(sym::gLevelBank), kPlayed))
                return;
        }
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1862b8, 0x1862ecu, 0x18630cu);
TMB_WAITS(0x1862b8);

// void playTunnelDoorOpenSound(void): the mix of the point {743, 379 (at 0x4f90fc, 0x4f9100), 40} at sp (inner 50,
// outer 500; volume and pan at sp + 0x10), then when audible snd_PlaySoundVolPanPMPB_A(gLevelBank, 0x12, volume,
// pan, 0, 0).
TMB_ROUTINE(0x17db38, "playTunnelDoorOpenSound__Fv", calls, none)
{
    enum
    {
        at = 1, a0 = 4, a1 = 5, sp = 29, ra = 31
    };
    constexpr uint32_t kX = 0x4f90fc, kY = 0x4f9100, kZ = 0x42200000, kMixed = 0x17db84, kPlayed = 0x17dba4;
    switch (call.from)
    {
    case 0:
    {
        uint32_t *f = call.ctx->fu;
        f[0] = call.read<uint32_t>(kX);
        call.open64(0x30, {{ra, 0x20}});
        f[1] = call.read<uint32_t>(kY);
        call.leave(at, kZ);
        f[2] = kZ;
        call.move(a0, sp);
        soundK_prime(call, 0x10);
        call.write<uint32_t>(call.sp(), f[0]);
        call.write<uint32_t>(call.sp() + 4, f[1]);
        call.write<uint32_t>(call.sp() + 8, f[2]);
        if (soundK_mix(call, 50, 500, 0x10, kMixed))
            return;
        [[fallthrough]];
    }
    case kMixed:
        call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
        if (soundK_audible(call, 0x10))
        {
            call.leave(a1, 0x12);
            if (soundK_play(call, 0x10, call.read<uint32_t>(sym::gLevelBank), kPlayed))
                return;
        }
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}});
}
TMB_RESUMES(0x17db38, 0x17db84u, 0x17dba4u);
TMB_WAITS(0x17db38);

// void playTunnelDoorCloseSound(void): the mix of the point {743, 379 (at 0x4f9128, 0x4f912c), 40} at sp (inner
// 50, outer 500; volume and pan at sp + 0x10), then when audible snd_PlaySoundVolPanPMPB_A(gLevelBank, 0x13, volume,
// pan, 0, 0).
TMB_ROUTINE(0x17dcf0, "playTunnelDoorCloseSound__Fv", calls, none)
{
    enum
    {
        at = 1, a0 = 4, a1 = 5, sp = 29, ra = 31
    };
    constexpr uint32_t kX = 0x4f9128, kY = 0x4f912c, kZ = 0x42200000, kMixed = 0x17dd3c, kPlayed = 0x17dd5c;
    switch (call.from)
    {
    case 0:
    {
        uint32_t *f = call.ctx->fu;
        f[0] = call.read<uint32_t>(kX);
        call.open64(0x30, {{ra, 0x20}});
        f[1] = call.read<uint32_t>(kY);
        call.leave(at, kZ);
        f[2] = kZ;
        call.move(a0, sp);
        soundK_prime(call, 0x10);
        call.write<uint32_t>(call.sp(), f[0]);
        call.write<uint32_t>(call.sp() + 4, f[1]);
        call.write<uint32_t>(call.sp() + 8, f[2]);
        if (soundK_mix(call, 50, 500, 0x10, kMixed))
            return;
        [[fallthrough]];
    }
    case kMixed:
        call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
        if (soundK_audible(call, 0x10))
        {
            call.leave(a1, 0x13);
            if (soundK_play(call, 0x10, call.read<uint32_t>(sym::gLevelBank), kPlayed))
                return;
        }
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}});
}
TMB_RESUMES(0x17dcf0, 0x17dd3cu, 0x17dd5cu);
TMB_WAITS(0x17dcf0);

// void playRooftopRampySignSound(void): the mix of the point {-2114, 343 (at 0x4f9104, 0x4f9108), -56} at sp (inner
// 300, outer 1200; volume and pan at sp + 0x10), then when audible snd_PlaySoundVolPanPMPB_A(gGeneralBank[0], 0x41,
// volume, pan, 0, 0).
TMB_ROUTINE(0x17dbb0, "playRooftopRampySignSound__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, sp = 29, ra = 31
    };
    constexpr uint32_t kX = 0x4f9104, kY = 0x4f9108, kZ = 0xc2600000, kMixed = 0x17dbfc, kPlayed = 0x17dc20;
    switch (call.from)
    {
    case 0:
    {
        uint32_t *f = call.ctx->fu;
        f[0] = call.read<uint32_t>(kX);
        call.open64(0x30, {{ra, 0x20}});
        f[1] = call.read<uint32_t>(kY);
        call.leave(at, kZ);
        f[2] = kZ;
        call.move(a0, sp);
        soundK_prime(call, 0x10);
        call.write<uint32_t>(call.sp(), f[0]);
        call.write<uint32_t>(call.sp() + 4, f[1]);
        call.write<uint32_t>(call.sp() + 8, f[2]);
        if (soundK_mix(call, 300, 1200, 0x10, kMixed))
            return;
        [[fallthrough]];
    }
    case kMixed:
        call.leave(v0, 0x480000);
        if (soundK_audible(call, 0x10))
        {
            call.leave(a1, 0x41);
            if (soundK_play(call, 0x10, call.read<uint32_t>(sym::gGeneralBank), kPlayed))
                return;
        }
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}});
}
TMB_RESUMES(0x17dbb0, 0x17dbfcu, 0x17dc20u);
TMB_WAITS(0x17dbb0);

// void playDestructibleSound(_fvector *where, int bank, int sound, int inner, int outer): the mix of where (inner,
// outer), then when audible snd_PlaySoundVolPanPMPB_A(gGeneralBank[bank], sound, volume, pan, 0, 0). s0 bank, s1
// sound.
TMB_ROUTINE(0x185f90, "playDestructibleSound__FP8_fvectoriiii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    constexpr uint32_t kMixed = 0x185fcc, kPlayed = 0x185ffc;
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        soundK_prime(call, 0);
        call.leave(t1, 0);
        call.move(s1, a2);
        call.move(s0, a1);
        call.move(a2, t0);
        call.move(a1, a3);
        call.move(a3, sp);
        call.leave64(t0, call.reg64(sp) | 4);
        if (call.callGuest(8, soundK_kMixVolPan, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        call.leave(v0, 0x480000);
        if (!soundK_audible(call, 0))
            break;
        call.leave(v0, sym::gGeneralBank);
        const uint32_t slot = (call.reg(s0) << 2) + sym::gGeneralBank;
        call.leave(v1, slot);
        call.leave(a3, call.read<uint32_t>(call.sp() + 4));
        call.move(a1, s1);
        call.leave(a0, call.read<uint32_t>(slot));
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, soundK_kPlayVolPanA, kPlayed))
            return;
        break;
    }
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x185f90, 0x185fccu, 0x185ffcu);
TMB_WAITS(0x185f90);

// void playGasCanDropDetonationSound(_fvector *where): the mix of where (inner 50, outer 1000), then when audible
// snd_PlaySoundVolPanPMPB_A(gGeneralBank[1], 0x1e, ...) and snd_PlaySoundVolPanPMPB_A(gGeneralBank[0], 0x49, ...),
// both with the volume and pan, 0, 0. s0 0x480000 (the banks' high half).
TMB_ROUTINE(0x17d788, "playGasCanDropDetonationSound__FP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kMixed = 0x17d7b8, kFirst = 0x17d7e0, kSecond = 0x17d7fc;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{ra, 0x20}, {s0, 0x10}});
        soundK_prime(call, 0);
        if (soundK_mix(call, 50, 1000, 0, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
        call.leave(s0, 0x480000);
        if (!soundK_audible(call, 0))
            break;
        call.leave(v0, sym::gGeneralBank);
        call.leave(a1, 0x1e);
        if (soundK_play(call, 0, call.read<uint32_t>(sym::gGeneralBank + 4), kFirst))
            return;
        [[fallthrough]];
    case kFirst:
        call.leave(a1, 0x49);
        if (soundK_play(call, 0, call.read<uint32_t>(call.reg(s0) + 0x60d0), kSecond))
            return;
        break;
    case kSecond:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x17d788, 0x17d7b8u, 0x17d7e0u, 0x17d7fcu);
TMB_WAITS(0x17d788);

// void ElevatorSound::playElevatorStoppedSound(_fvector *where): the mix of where (inner 0x46, outer 500), then when
// audible and the value at shell + 0x1a354 is 7, snd_PlaySoundVolPanPMPB_A(gLevelBank, 2, volume, pan, 0, 0).
TMB_ROUTINE(0x17e568, "playElevatorStoppedSound__13ElevatorSoundP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, ra = 31
    };
    constexpr uint32_t kMixed = 0x17e598, kPlayed = 0x17e5d8;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        call.move(a0, a1);
        soundK_prime(call, 0);
        if (soundK_mix(call, 0x46, 500, 0, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (!soundK_audible(call, 0))
            break;
        call.leave(v0, 0x18000);
        call.leave(a1, 7);
        call.leave(a0, call.reg(a0) + 0x18000);
        call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x2354));
        if (call.reg64(v1) != 7)
            break;
        call.leave(a1, 2);
        if (soundK_play(call, 0, call.read<uint32_t>(sym::gLevelBank), kPlayed))
            return;
        break;
    }
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x17e568, 0x17e598u, 0x17e5d8u);
TMB_WAITS(0x17e568);
// ---- sound (drafts ab): more of the routines still lifted in lifted/sound.cpp ------------------------------------

namespace
{
    // The callees these routines share.
    constexpr uint32_t drab_kMixVolPan = 0x186b10;       // calcDualMonoMixVolPan__FP8_fvectoriiRiT3Pi
    constexpr uint32_t drab_kCheapPan = 0x186ab0;        // calcCheapDualMonoMixPan__Fi
    constexpr uint32_t drab_kPlayA = 0x1bb8d0;           // snd_PlaySoundVolPanPMPB_A
    constexpr uint32_t drab_kPlayCB = 0x1bb918;          // snd_PlaySoundVolPanPMPB_CB
    constexpr uint32_t drab_kPlayDone = 0x1869d0;        // soundPlayCB__FUiUl (the callback the CB plays pass in t2)
    constexpr uint32_t drab_kStopSoundAt = 0x1869e0;     // soundStopSound__FPUi
    constexpr uint32_t drab_kTerminateLoop = 0x186a10;   // terminateLoop__FPUi
    constexpr uint32_t drab_kFieldCount = 0x1f6a48;      // timerGetFieldCount__Fv
    constexpr uint32_t drab_kSetSoundParamsA = 0x1bbd10; // snd_SetSoundParams_A
    constexpr uint32_t drab_kRand = 0x1dc248;            // mathfRand__Fii
    constexpr uint32_t drab_kUnloadBank = 0x1bb698;      // snd_UnloadBank
    constexpr uint32_t drab_kResolveXrefs = 0x1bb680;    // snd_ResolveBankXREFS
    constexpr uint32_t drab_kSetReverbDepth = 0x1bcc10;  // snd_SetReverbDepth
    constexpr uint32_t drab_kPlayCollision = 0x170670;   // playCollisionSound__12VehicleSoundii
    constexpr uint32_t drab_kManhatDist = 0x1dbb28;      // mathfManhatDist__FP8_fvectorT0
    constexpr uint32_t drab_kGetAnimHandle = 0x1bdc20;   // animationGetHandle__FP11_animHandleUiUiUi

    // Vehicle fields the hud and launcher sounds look at.
    constexpr uint32_t drab_kVehicleIsLocal = 0x20bc; // nonzero: always heard
    constexpr uint32_t drab_kVehicleHuman = 0x580;    // 1: heard too
    constexpr uint32_t drab_kVehicleSide = 0x20b4;    // the cheap pan's argument

    enum
    {
        drab_v0 = 2, drab_a0 = 4, drab_a1 = 5, drab_a2 = 6, drab_a3 = 7, drab_t0 = 8, drab_t1 = 9, drab_t2 = 10,
        drab_t3 = 11, drab_sp = 29
    };

    // The volume and pan slots at sp and sp + 4, primed as the callers do before the mix: v0 0x400, volume 0x400,
    // pan 0.
    inline void drab_prime(const Call &call)
    {
        call.leave(drab_v0, 0x400);
        call.write<uint32_t>(call.sp(), 0x400);
        call.write<uint32_t>(call.sp() + 4, 0);
    }

    // calcDualMonoMixVolPan(a0 as the caller set it, inner, outer, &volume (sp), &pan (sp + 4), 0), returning to
    // `back`. True: the thread left in the call.
    inline bool drab_mix(const Call &call, uint32_t inner, uint32_t outer, uint32_t back)
    {
        call.leave(drab_a1, inner);
        call.leave(drab_a2, outer);
        call.move(drab_a3, drab_sp);
        call.leave64(drab_t0, call.reg64(drab_sp) | 4);
        call.leave(drab_t1, 0);
        return call.callGuest(8, drab_kMixVolPan, back);
    }

    // The play's arguments from the mix: a2 the volume (sp), a3 the pan (sp + 4), t0 and t1 0; a0 and a1 as given.
    inline void drab_mixedArgs(const Call &call, uint32_t bank, uint32_t sound)
    {
        call.leave(drab_a3, call.read<uint32_t>(call.sp() + 4));
        call.leave(drab_a2, call.read<uint32_t>(call.sp()));
        call.leave(drab_a0, bank);
        call.leave(drab_a1, sound);
        call.leave(drab_t0, 0);
        call.leave(drab_t1, 0);
    }

    // The play's arguments after the cheap pan: a0 the bank, a1 the sound, a2 0x400 (full volume), a3 the pan (v0),
    // t0 and t1 0.
    inline void drab_pannedArgs(const Call &call, uint32_t bank, uint32_t sound)
    {
        call.leave(drab_a0, bank);
        call.move(drab_a3, drab_v0);
        call.leave(drab_a1, sound);
        call.leave(drab_a2, 0x400);
        call.leave(drab_t0, 0);
        call.leave(drab_t1, 0);
    }

    // A CB play's handle: -1 written at `handle` (the play's id lands there later), t2 the callback, t3 the handle.
    inline void drab_handle(const Call &call, uint32_t handle)
    {
        call.write<int32_t>(handle, -1);
        call.leave(drab_t2, drab_kPlayDone);
        call.leave(drab_t3, handle);
    }
}

// void VehicleSound::playVehicleHitPoofableCollisionSound(void): when this->+0x12c (a vehicle) is set, the mix of the
// vehicle's +0x1d0 (inner gInnerCarSoundRange, outer gMaxCarSoundRange), then when audible
// this->playCollisionSound(volume, pan).
TMB_ROUTINE(0x170228, "playVehicleHitPoofableCollisionSound__12VehicleSound", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    constexpr uint32_t kMixed = 0x170264, kPlayed = 0x170278;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        call.write<uint32_t>(call.sp(), 0);
        const uint32_t vehicle = call.read<uint32_t>(call.reg(s0) + 0x12c);
        call.leave(a0, vehicle);
        call.write<uint32_t>(call.sp() + 4, 0);
        if (vehicle == 0)
            break;
        call.leave(a0, vehicle + 0x1d0);
        if (drab_mix(call, call.read<uint32_t>(sym::gInnerCarSoundRange), call.read<uint32_t>(sym::gMaxCarSoundRange),
                     kMixed))
            return;
        [[fallthrough]];
    }
    case kMixed:
    {
        const int32_t volume = call.read<int32_t>(call.sp());
        call.leave(a1, static_cast<uint32_t>(volume));
        call.leave(a2, call.read<uint32_t>(call.sp() + 4));
        if (volume <= 0)
            break;
        call.move(a0, s0);
        if (call.callGuest(8, drab_kPlayCollision, kPlayed))
            return;
        break;
    }
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x170228, 0x170264u, 0x170278u);
TMB_WAITS(0x170228);

// void AnimationSound::playTowTruckAnimationSound(void): for the vehicle at this->+0x4c, when it is local or human,
// snd_PlaySoundVolPanPMPB_A(gGeneralBank[3], 5, 0x36b, cheap pan of its side, 0, 0x7fbc) (jumped to).
TMB_ROUTINE(0x16a748, "playTowTruckAnimationSound__14AnimationSound", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, ra = 31
    };
    constexpr uint32_t kPanned = 0x16a774;
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        const uint32_t vehicle = call.read<uint32_t>(call.reg(a0) + 0x4c);
        call.leave(a0, vehicle);
        const uint32_t local = call.read<uint32_t>(vehicle + drab_kVehicleIsLocal);
        call.leave(v0, 1);
        if (local == 0)
        {
            const uint32_t human = call.read<uint32_t>(vehicle + drab_kVehicleHuman);
            call.leave(v1, human);
            if (human != 1)
            {
                call.close64(0x10, {{ra, 0}});
                return;
            }
        }
        call.leave(a0, call.read<uint32_t>(vehicle + drab_kVehicleSide));
        if (call.callGuest(8, drab_kCheapPan, kPanned))
            return;
    }
    else if (call.from != kPanned)
        return;
    call.leave(v1, 0x480000);
    call.leave(a0, call.read<uint32_t>(sym::gGeneralBank + 0xc));
    call.move(a3, v0);
    call.leave(a1, 5);
    call.leave(a2, 0x36b);
    call.leave(t0, 0);
    call.leave(t1, 0x7fbc);
    call.close64(0x10, {{ra, 0}});
    call.jumpGuest(drab_kPlayA);
}
TMB_RESUMES(0x16a748, 0x16a774u);
TMB_WAITS(0x16a748);

// void StreamingSound::setState(_ambientSoundState state): this->+0x40 = state; state 0 stamps this->+0xc with
// timerGetFieldCount(), state 3 stamps this->+0x8.
TMB_ROUTINE(0x184ca8, "setState__14StreamingSound18_ambientSoundState", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kStampedStart = 0x184cc8, kStampedStop = 0x184ce4;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.write<uint32_t>(call.reg(s0) + 0x40, call.reg(a1));
        if (call.reg64(a1) == 0)
        {
            if (call.callGuest(8, drab_kFieldCount, kStampedStart))
                return;
            call.write<uint32_t>(call.reg(s0) + 0xc, call.reg(v0));
            break;
        }
        call.leave(v0, 3);
        if (call.reg64(a1) != 3)
            break;
        if (call.callGuest(8, drab_kFieldCount, kStampedStop))
            return;
        [[fallthrough]];
    case kStampedStop:
        call.write<uint32_t>(call.reg(s0) + 0x8, call.reg(v0));
        break;
    case kStampedStart:
        call.write<uint32_t>(call.reg(s0) + 0xc, call.reg(v0));
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x184ca8, 0x184cc8u, 0x184ce4u);
TMB_WAITS(0x184ca8);

// void ErrantLoopManager::addErrantLoop(unsigned int *loop): puts loop in the first free slot of this->loops[50]
// (slot 0 when this->loops[0] is free, else the first free one from 1 on, the 50th past the end if none) and counts
// it in this->+0xc8.
TMB_ROUTINE(0x185c58, "addErrantLoop__17ErrantLoopManagerPUi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kScan = 0x185c70;
    const uint32_t self = call.reg(a0);
    if (call.from == 0)
    {
        const uint32_t first = call.read<uint32_t>(self);
        call.leave(v0, first);
        call.leave(a3, 0);
        if (first == 0)
        {
            call.leave(a2, 0);
            call.leave(t0, call.read<uint32_t>(self + 0xc8));
            call.leave(v0, self);
            call.leave(v1, call.reg(t0) + 1);
            call.write<uint32_t>(self, call.reg(a1));
            call.write<uint32_t>(self + 0xc8, call.reg(v1));
            return;
        }
        call.leave(t0, call.read<uint32_t>(self + 0xc8));
        call.leave(a3, 1);
    }
    else if (call.from != kScan)
        return;
    for (;;)
    {
        const int32_t index = static_cast<int32_t>(call.reg(a3));
        call.leave(v0, index < 50 ? 1 : 0);
        call.leave(a2, static_cast<uint32_t>(index) << 2);
        if (index >= 50)
        {
            call.leave(v0, self + call.reg(a2));
            call.leave(v1, call.reg(t0) + 1);
            break;
        }
        call.leave(v0, self + call.reg(a2));
        const uint32_t used = call.read<uint32_t>(call.reg(v0));
        call.leave(v1, used);
        call.leave(a3, index + 1);
        if (used == 0)
        {
            call.leave(v1, call.reg(t0) + 1);
            break;
        }
        if (call.checkpoint(32, kScan))
            return;
    }
    call.write<uint32_t>(call.reg(v0), call.reg(a1));
    call.write<uint32_t>(self + 0xc8, call.reg(v1));
}
TMB_RESUMES(0x185c58, 0x185c70u);
TMB_WAITS(0x185c58);

// void SoundManager::unloadShellSoundBanks(void): snd_UnloadBank of gShellSFXBank, gShellCarsBank and
// gShellMusicBank (each cleared), snd_ResolveBankXREFS(), this->+0 = 0, then snd_SetReverbDepth(3, 0, 0) (jumped to).
TMB_ROUTINE(0x180688, "unloadShellSoundBanks__12SoundManager", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    constexpr uint32_t kSfxGone = 0x1806a0, kCarsGone = 0x1806ac, kMusicGone = 0x1806b8, kResolved = 0x1806c0;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(a0, call.read<uint32_t>(sym::gShellSFXBank));
        if (call.callGuest(8, drab_kUnloadBank, kSfxGone))
            return;
        [[fallthrough]];
    case kSfxGone:
        call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
        call.write<uint32_t>(sym::gShellSFXBank, 0);
        if (call.callGuest(8, drab_kUnloadBank, kCarsGone))
            return;
        [[fallthrough]];
    case kCarsGone:
        call.leave(a0, call.read<uint32_t>(sym::gShellMusicBank));
        call.write<uint32_t>(sym::gShellCarsBank, 0);
        if (call.callGuest(8, drab_kUnloadBank, kMusicGone))
            return;
        [[fallthrough]];
    case kMusicGone:
        call.write<uint32_t>(sym::gShellMusicBank, 0);
        if (call.callGuest(8, drab_kResolveXrefs, kResolved))
            return;
        [[fallthrough]];
    case kResolved:
        call.write<uint32_t>(call.reg(s0), 0);
        call.leave(a0, 3);
        call.leave(a1, 0);
        call.leave(a2, 0);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.jumpGuest(drab_kSetReverbDepth);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x180688, 0x1806a0u, 0x1806acu, 0x1806b8u, 0x1806c0u);
TMB_WAITS(0x180688);

// void FinalBossSound::playCreakySound(_fvector *where): the mix of where (inner 600, outer 2000), then when audible
// snd_PlaySoundVolPanPMPB_A(gRoofBossBank, 0xe + mathfRand(0, 2), volume, pan, 0, 0).
TMB_ROUTINE(0x171c98, "playCreakySound__14FinalBossSoundP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, ra = 31
    };
    constexpr uint32_t kMixed = 0x171cc8, kRolled = 0x171cdc, kPlayed = 0x171cf8;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        call.move(a0, a1);
        drab_prime(call);
        if (drab_mix(call, 600, 2000, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const int32_t volume = call.read<int32_t>(call.sp());
        call.leave(v0, static_cast<uint32_t>(volume));
        call.leave(a0, 0);
        if (volume <= 0)
            break;
        call.leave(a1, 2);
        if (call.callGuest(8, drab_kRand, kRolled))
            return;
        [[fallthrough]];
    }
    case kRolled:
        drab_mixedArgs(call, call.read<uint32_t>(sym::gRoofBossBank), call.reg(v0) + 0xe);
        if (call.callGuest(8, drab_kPlayA, kPlayed))
            return;
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x171c98, 0x171cc8u, 0x171cdcu, 0x171cf8u);
TMB_WAITS(0x171c98);

// void HudSound::soundTerminateSkillCycleSound(Vehicle *vehicle): soundStopSound(&this->+0x8), then when the vehicle
// is local or human snd_PlaySoundVolPanPMPB_A(gGeneralBank[1], 0x25, 0x400, cheap pan of its side, 0, 0) (jumped to).
TMB_ROUTINE(0x171a18, "soundTerminateSkillCycleSound__8HudSoundP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kStopped = 0x171a30, kPanned = 0x171a50;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(a0, call.reg(a0) + 8);
        call.move(s0, a1);
        if (call.callGuest(8, drab_kStopSoundAt, kStopped))
            return;
        [[fallthrough]];
    case kStopped:
    {
        const uint32_t vehicle = call.reg(s0);
        const uint32_t local = call.read<uint32_t>(vehicle + drab_kVehicleIsLocal);
        call.leave(v0, 1);
        if (local == 0)
        {
            const uint32_t human = call.read<uint32_t>(vehicle + drab_kVehicleHuman);
            call.leave(v1, human);
            if (human != 1)
            {
                call.close64(0x20, {{ra, 0x10}, {s0, 0}});
                return;
            }
        }
        call.leave(a0, call.read<uint32_t>(vehicle + drab_kVehicleSide));
        if (call.callGuest(8, drab_kCheapPan, kPanned))
            return;
        [[fallthrough]];
    }
    case kPanned:
        call.leave(v1, 0x480000);
        drab_pannedArgs(call, call.read<uint32_t>(sym::gGeneralBank + 4), 0x25);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.jumpGuest(drab_kPlayA);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x171a18, 0x171a30u, 0x171a50u);
TMB_WAITS(0x171a18);

// void HudSound::soundPlaySkillCycleSound(Vehicle *vehicle): when the vehicle is local or human,
// snd_PlaySoundVolPanPMPB_CB(gGeneralBank[1], 0x24, 0x400, cheap pan of its side, 0, 0, soundPlayCB, &this->+0x8)
// (jumped to), this->+0x8 set to -1 first.
TMB_ROUTINE(0x171998, "soundPlaySkillCycleSound__8HudSoundP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kPanned = 0x1719c8;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        const uint32_t vehicle = call.reg(a1);
        const uint32_t local = call.read<uint32_t>(vehicle + drab_kVehicleIsLocal);
        call.leave(v0, local);
        call.move(s0, a0);
        if (local == 0)
        {
            const uint32_t human = call.read<uint32_t>(vehicle + drab_kVehicleHuman);
            call.leave(v1, human);
            call.leave(v0, 1);
            if (human != 1)
            {
                call.close64(0x20, {{ra, 0x10}, {s0, 0}});
                return;
            }
        }
        call.leave(a0, call.read<uint32_t>(vehicle + drab_kVehicleSide));
        if (call.callGuest(8, drab_kCheapPan, kPanned))
            return;
    }
    else if (call.from != kPanned)
        return;
    call.leave(v1, 0xffffffffu);
    drab_handle(call, call.reg(s0) + 8);
    drab_pannedArgs(call, call.read<uint32_t>(sym::gGeneralBank + 4), 0x24);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(drab_kPlayCB);
}
TMB_RESUMES(0x171998, 0x1719c8u);
TMB_WAITS(0x171998);

// void VehicleSound::updateOutOfTurboSound(Vehicle *vehicle, int state): when state is 1 and this->+0x28 was 0 and
// the vehicle is local or human, snd_PlaySoundVolPanPMPB_A(gGeneralBank[1], 4, 0x400, cheap pan of its side, 0, 0);
// this->+0x28 = state always.
TMB_ROUTINE(0x16aad8, "updateOutOfTurboSound__12VehicleSoundP7Vehiclei", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kPanned = 0x16ab24, kPlayed = 0x16ab44;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(v0, 1);
        call.move(s1, a0);
        call.move(s0, a2);
        if (call.reg64(s0) != 1)
            break;
        const uint32_t was = call.read<uint32_t>(call.reg(s1) + 0x28);
        call.leave(v0, was);
        if (was != 0)
            break;
        const uint32_t vehicle = call.reg(a1);
        const uint32_t local = call.read<uint32_t>(vehicle + drab_kVehicleIsLocal);
        call.leave(v0, local);
        if (local == 0)
        {
            const uint32_t human = call.read<uint32_t>(vehicle + drab_kVehicleHuman);
            call.leave(v0, human);
            if (human != 1)
                break;
        }
        call.leave(a0, call.read<uint32_t>(vehicle + drab_kVehicleSide));
        if (call.callGuest(8, drab_kCheapPan, kPanned))
            return;
        [[fallthrough]];
    }
    case kPanned:
        call.leave(v1, 0x480000);
        drab_pannedArgs(call, call.read<uint32_t>(sym::gGeneralBank + 4), 4);
        if (call.callGuest(8, drab_kPlayA, kPlayed))
            return;
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.write<uint32_t>(call.reg(s1) + 0x28, call.reg(s0));
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x16aad8, 0x16ab24u, 0x16ab44u);
TMB_WAITS(0x16aad8);

// void LauncherSound::triggerChargerSpecialChargeUpSound(Vehicle *vehicle): when the vehicle is local or human and
// this->+0x20 is free (0), snd_PlaySoundVolPanPMPB_CB(gSpWeaponBanks[0], 4, 0x400, cheap pan of its side, 0, 0,
// soundPlayCB, &this->+0x20) (jumped to), this->+0x20 set to -1 first.
TMB_ROUTINE(0x17cab8, "triggerChargerSpecialChargeUpSound__13LauncherSoundP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, ra = 31
    };
    constexpr uint32_t kPanned = 0x17cae8;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        const uint32_t vehicle = call.reg(a1);
        const uint32_t local = call.read<uint32_t>(vehicle + drab_kVehicleIsLocal);
        call.leave(v0, local);
        call.move(s0, a0);
        if (local == 0)
        {
            const uint32_t human = call.read<uint32_t>(vehicle + drab_kVehicleHuman);
            call.leave(v1, human);
            call.leave(v0, 1);
            if (human != 1)
            {
                call.close64(0x20, {{ra, 0x10}, {s0, 0}});
                return;
            }
        }
        call.leave(a0, call.read<uint32_t>(vehicle + drab_kVehicleSide));
        if (call.callGuest(8, drab_kCheapPan, kPanned))
            return;
    }
    else if (call.from != kPanned)
        return;
    call.move(a3, v0);
    const uint32_t playing = call.read<uint32_t>(call.reg(s0) + 0x20);
    call.leave(v0, playing);
    if (playing != 0)
    {
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        return;
    }
    call.leave(v0, 0xffffffffu);
    call.leave(v1, 0x480000);
    drab_handle(call, call.reg(s0) + 0x20);
    call.leave(a0, call.read<uint32_t>(sym::gSpWeaponBanks));
    call.leave(a1, 4);
    call.leave(a2, 0x400);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(drab_kPlayCB);
}
TMB_RESUMES(0x17cab8, 0x17cae8u);
TMB_WAITS(0x17cab8);

namespace
{
    // The elevator's rising and falling sounds: the mix of where (inner 0x46, outer 500), then when audible and the
    // value at shell + 0x1a354 is 7, snd_PlaySoundVolPanPMPB_A(gLevelBank, sound, volume, pan, 0, 0). s0 that value.
    inline void drab_elevatorPlay(const Call &call, uint32_t sound, uint32_t mixed, uint32_t played)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
        };
        if (call.from == 0)
        {
            call.open64(0x30, {{ra, 0x20}, {s0, 0x10}});
            const uint32_t level = call.read<uint32_t>(sym::shell) + 0x18000;
            call.leave(v0, level);
            call.leave(v1, 0x18000);
            call.leave(a2, 0x400);
            call.leave(s0, call.read<uint32_t>(level + 0x2354));
            call.move(a0, a1);
            call.write<uint32_t>(call.sp(), 0x400);
            call.write<uint32_t>(call.sp() + 4, 0);
            if (drab_mix(call, 0x46, 500, mixed))
                return;
        }
        else if (call.from == played)
        {
            call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
            return;
        }
        else if (call.from != mixed)
            return;
        const int32_t volume = call.read<int32_t>(call.sp());
        call.leave(a2, static_cast<uint32_t>(volume));
        call.leave(v0, 7);
        if (volume > 0 && call.reg64(s0) == 7)
        {
            drab_mixedArgs(call, call.read<uint32_t>(sym::gLevelBank), sound);
            if (call.callGuest(8, drab_kPlayA, played))
                return;
        }
        call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
    }
}

// void ElevatorSound::playElevatorRisingSound(_fvector *where): the elevator's play (above) of sound 1.
TMB_ROUTINE(0x17e458, "playElevatorRisingSound__13ElevatorSoundP8_fvector", calls, none)
{
    drab_elevatorPlay(call, 1, 0x17e4a0, 0x17e4cc);
}
TMB_RESUMES(0x17e458, 0x17e4a0u, 0x17e4ccu);
TMB_WAITS(0x17e458);

// void ElevatorSound::playElevatorFallingSound(_fvector *where): the elevator's play (above) of sound 3.
TMB_ROUTINE(0x17e4e0, "playElevatorFallingSound__13ElevatorSoundP8_fvector", calls, none)
{
    drab_elevatorPlay(call, 3, 0x17e528, 0x17e554);
}
TMB_RESUMES(0x17e4e0, 0x17e528u, 0x17e554u);
TMB_WAITS(0x17e4e0);

// float calculateRangeSoundModifier(_fvector *a, _fvector *b, int inner, int outer): d = mathfManhatDist(a, b);
// 1 when d < inner, 0 when outer < d, else (outer - d) / (outer - inner). s1 inner, s0 outer.
TMB_ROUTINE(0x186dd8, "calculateRangeSoundModifier__FP8_fvectorT0ii", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kMeasured = 0x186df4;
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a2);
        call.move(s0, a3);
        if (call.callGuest(8, drab_kManhatDist, kMeasured))
            return;
    }
    else if (call.from != kMeasured)
        return;
    uint32_t *f = call.ctx->fu;
    const uint32_t distance = f[0];
    f[1] = distance;
    const uint32_t inner = bozo::ps2f::fromInt(call.reg(s1));
    bozo::fcompare(call.ctx, bozo::ps2f::lt(distance, inner));
    call.leave(at, 0x3f800000);
    f[0] = 0x3f800000; // 1.0
    if (!bozo::fcond(call.ctx))
    {
        const uint32_t outer = bozo::ps2f::fromInt(call.reg(s0));
        f[0] = outer;
        bozo::fcompare(call.ctx, bozo::ps2f::lt(outer, distance));
        if (!bozo::fcond(call.ctx))
        {
            f[1] = bozo::fsub(call.ctx, outer, distance);
            const uint32_t span = call.reg(s0) - call.reg(s1);
            call.leave(v0, span);
            f[0] = bozo::fdiv(call.ctx, f[1], bozo::ps2f::fromInt(span));
        }
        else
            f[0] = 0;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x186dd8, 0x186df4u);

// void ProjectileSound::initProjectileSound(void): clears the sound's fields, stamps +0x24, +0x10, +0x34 and +0x2c
// with timerGetFieldCount(), +0x30 = 0x3fff, then animationGetHandle(&NormalMineHandle, 0xfdb, 0, 0) (jumped to).
TMB_ROUTINE(0x170a40, "initProjectileSound__15ProjectileSound", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    constexpr uint32_t kFirst = 0x170a60, kSecond = 0x170a6c, kThird = 0x170a80, kFourth = 0x170a9c;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.write<uint32_t>(call.reg(s0) + 0x20, 0);
        call.write<uint32_t>(call.reg(s0) + 0x18, 0);
        call.write<uint32_t>(call.reg(s0) + 0x1c, 0);
        if (call.callGuest(8, drab_kFieldCount, kFirst))
            return;
        [[fallthrough]];
    case kFirst:
        call.write<uint32_t>(call.reg(s0) + 0x28, 0);
        call.write<uint32_t>(call.reg(s0) + 0x24, call.reg(v0));
        if (call.callGuest(8, drab_kFieldCount, kSecond))
            return;
        [[fallthrough]];
    case kSecond:
        call.write<uint32_t>(call.reg(s0) + 0x4, 0);
        call.write<uint32_t>(call.reg(s0) + 0x38, 0);
        call.write<uint32_t>(call.reg(s0) + 0x3c, 0);
        call.write<uint32_t>(call.reg(s0) + 0x10, call.reg(v0));
        if (call.callGuest(8, drab_kFieldCount, kThird))
            return;
        [[fallthrough]];
    case kThird:
        call.write<uint32_t>(call.reg(s0) + 0x8, 0);
        call.leave(v1, 0x3fff);
        call.write<uint32_t>(call.reg(s0) + 0xc, 0);
        call.write<uint32_t>(call.reg(s0) + 0x14, 0);
        call.write<uint32_t>(call.reg(s0) + 0x34, call.reg(v0));
        call.write<uint32_t>(call.reg(s0) + 0x30, 0x3fff);
        if (call.callGuest(8, drab_kFieldCount, kFourth))
            return;
        [[fallthrough]];
    case kFourth:
        call.write<uint32_t>(call.reg(s0) + 0x2c, call.reg(v0));
        call.leave(a0, sym::NormalMineHandle);
        call.leave(a1, 0xfdb);
        call.leave(a2, 0);
        call.leave(a3, 0);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.jumpGuest(drab_kGetAnimHandle);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x170a40, 0x170a60u, 0x170a6cu, 0x170a80u, 0x170a9cu);

// void FinalBossSound::playRicoReloadSound(_fvector *where): the mix of where (inner 600, outer 2000), then when
// this->+0 is free (0) snd_PlaySoundVolPanPMPB_CB(gRoofBossBank, 4, volume, pan, 0, 0, soundPlayCB, &this->+0),
// this->+0 set to -1 first.
TMB_ROUTINE(0x171ec8, "playRicoReloadSound__14FinalBossSoundP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, t3 = 11, s0 = 16, ra = 31
    };
    constexpr uint32_t kMixed = 0x171f00, kPlayed = 0x171f40;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        call.move(a0, a1);
        drab_prime(call);
        if (drab_mix(call, 600, 2000, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const uint32_t playing = call.read<uint32_t>(call.reg(s0));
        call.leave(v0, playing);
        if (playing != 0)
            break;
        call.leave(v0, 0xffffffffu);
        drab_mixedArgs(call, call.read<uint32_t>(sym::gRoofBossBank), 4);
        drab_handle(call, call.reg(s0));
        call.move(t3, s0);
        if (call.callGuest(8, drab_kPlayCB, kPlayed))
            return;
        break;
    }
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x171ec8, 0x171f00u, 0x171f40u);
TMB_WAITS(0x171ec8);

// void LauncherSound::playOverchargeSound(Vehicle *vehicle): terminateLoop(&this->+0x20), terminateLoop(&this->+0x24),
// then when the vehicle is local or human snd_PlaySoundVolPanPMPB_A(gGeneralBank[1], 0x32, 0x400, cheap pan of its
// side, 0, 0) (jumped to).
TMB_ROUTINE(0x17cde0, "playOverchargeSound__13LauncherSoundP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kFirstGone = 0x17ce00, kSecondGone = 0x17ce08, kPanned = 0x17ce28;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        call.move(s1, a1);
        call.leave(a0, call.reg(s0) + 0x20);
        if (call.callGuest(8, drab_kTerminateLoop, kFirstGone))
            return;
        [[fallthrough]];
    case kFirstGone:
        call.leave(a0, call.reg(s0) + 0x24);
        if (call.callGuest(8, drab_kTerminateLoop, kSecondGone))
            return;
        [[fallthrough]];
    case kSecondGone:
    {
        const uint32_t vehicle = call.reg(s1);
        const uint32_t local = call.read<uint32_t>(vehicle + drab_kVehicleIsLocal);
        call.leave(v0, 1);
        if (local == 0)
        {
            const uint32_t human = call.read<uint32_t>(vehicle + drab_kVehicleHuman);
            call.leave(v1, human);
            if (human != 1)
            {
                call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
                return;
            }
        }
        call.leave(a0, call.read<uint32_t>(vehicle + drab_kVehicleSide));
        if (call.callGuest(8, drab_kCheapPan, kPanned))
            return;
        [[fallthrough]];
    }
    case kPanned:
        call.leave(v1, 0x480000);
        drab_pannedArgs(call, call.read<uint32_t>(sym::gGeneralBank + 4), 0x32);
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        call.jumpGuest(drab_kPlayA);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x17cde0, 0x17ce00u, 0x17ce08u, 0x17ce28u);
TMB_WAITS(0x17cde0);

// void LauncherSound::triggerSkillIncomingSound(_fvector *where): the mix of where (inner 0x32, outer 1000), then
// when this->+0x1c is free (0) snd_PlaySoundVolPanPMPB_CB(gGeneralBank[1], 0x1c, volume, pan, 0, 0, soundPlayCB,
// &this->+0x1c), this->+0x1c set to -1 first.
TMB_ROUTINE(0x17cfc0, "triggerSkillIncomingSound__13LauncherSoundP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kMixed = 0x17cff8, kPlayed = 0x17d03c;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        call.move(a0, a1);
        drab_prime(call);
        if (drab_mix(call, 0x32, 1000, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const uint32_t playing = call.read<uint32_t>(call.reg(s0) + 0x1c);
        call.leave(v0, playing);
        if (playing != 0)
            break;
        call.leave(v0, 0xffffffffu);
        call.leave(v1, 0x480000);
        drab_mixedArgs(call, call.read<uint32_t>(sym::gGeneralBank + 4), 0x1c);
        drab_handle(call, call.reg(s0) + 0x1c);
        if (call.callGuest(8, drab_kPlayCB, kPlayed))
            return;
        break;
    }
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x17cfc0, 0x17cff8u, 0x17d03cu);
TMB_WAITS(0x17cfc0);

// void ErrantLoopManager::updateErrantLoops(void): when this->+0xc8 (the count) is above 0, for each of the 50 slots
// of this->loops: a slot whose loop handle is set (neither 0 nor -1) gets soundStopSound(slot), the slot cleared and
// the count lowered. s0 the slot, s1 this, s2 -1, s3 the slots left - 1.
TMB_ROUTINE(0x185cb0, "updateErrantLoops__17ErrantLoopManager", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    constexpr uint32_t kSlot = 0x185ce8, kStopped = 0x185d10;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x10}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
        call.move(s1, a0);
        const int32_t count = call.read<int32_t>(call.reg(s1) + 0xc8);
        call.leave(v0, static_cast<uint32_t>(count));
        call.move(s0, s1);
        if (count <= 0)
            goto done;
        call.leave(s2, 0xffffffffu);
        call.leave(s3, 0x31);
        break;
    }
    case kSlot:
        break;
    case kStopped:
        goto stopped;
    default:
        return;
    }
    for (;;)
    {
        {
            const uint32_t loop = call.read<uint32_t>(call.reg(s0));
            call.leave(a0, loop);
            if (loop == 0)
            {
                call.leave(s3, call.reg(s3) - 1);
                goto next;
            }
            const uint32_t handle = call.read<uint32_t>(loop);
            call.leave(v0, handle);
            call.leave(s3, call.reg(s3) - 1);
            if (handle == 0xffffffffu || handle == 0)
                goto next;
            if (call.callGuest(8, drab_kStopSoundAt, kStopped))
                return;
        }
    stopped:
        call.write<uint32_t>(call.reg(s0), 0);
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0xc8) - 1);
        call.write<uint32_t>(call.reg(s1) + 0xc8, call.reg(v0));
    next:
        call.leave(s0, call.reg(s0) + 4);
        if (static_cast<int32_t>(call.reg(s3)) < 0)
            break;
        if (call.checkpoint(32, kSlot))
            return;
    }
done:
    call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x185cb0, 0x185ce8u, 0x185d10u);
TMB_WAITS(0x185cb0);

// void ProjectileSound::updateRichochetBounce(_fvector *where): the mix of where (inner gInnerProjectileSoundRange,
// outer gMaxProjectileSoundRange), snd_PlaySoundVolPanPMPB_CB(gGeneralBank[1], 0x22, volume, pan, 0, 0, soundPlayCB,
// &this->+0x1c) (this->+0x1c set to -1 first), then this->+0x28 = 1 and this->+0x24 = timerGetFieldCount().
TMB_ROUTINE(0x170b70, "updateRichochetBounce__15ProjectileSoundP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kMixed = 0x170ba8, kPlayed = 0x170be0, kStamped = 0x170bec;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        call.move(a0, a1);
        drab_prime(call);
        if (drab_mix(call, call.read<uint32_t>(sym::gInnerProjectileSoundRange),
                     call.read<uint32_t>(sym::gMaxProjectileSoundRange), kMixed))
            return;
        [[fallthrough]];
    case kMixed:
        call.leave(v0, 0x480000);
        call.leave(v1, 0xffffffffu);
        drab_mixedArgs(call, call.read<uint32_t>(sym::gGeneralBank + 4), 0x22);
        drab_handle(call, call.reg(s0) + 0x1c);
        if (call.callGuest(8, drab_kPlayCB, kPlayed))
            return;
        [[fallthrough]];
    case kPlayed:
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(s0) + 0x28, 1);
        if (call.callGuest(8, drab_kFieldCount, kStamped))
            return;
        [[fallthrough]];
    case kStamped:
        call.write<uint32_t>(call.reg(s0) + 0x24, call.reg(v0));
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x170b70, 0x170ba8u, 0x170be0u, 0x170becu);
TMB_WAITS(0x170b70);

// void LoopLevelSound::updateLoopLevelSound(int stop, _fvector *where): nothing when this->+0 (the loop's handle) is
// -1 or 0; else stop set: terminateLoop(&this->+0); stop 0: the mix of where (inner 250, outer 1100) then
// snd_SetSoundParams_A(this->+0, 5, volume, pan, 0, 0).
TMB_ROUTINE(0x174bb8, "updateLoopLevelSound__14LoopLevelSoundiP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, sp = 29, ra = 31
    };
    constexpr uint32_t kMixed = 0x174c0c, kSet = 0x174c28, kTerminated = 0x174c38;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.leave(v1, 0x400);
        call.leave(v0, 0xffffffffu);
        call.move(s0, a0);
        call.move(a0, a2);
        const uint32_t handle = call.read<uint32_t>(call.reg(s0));
        call.leave(a3, handle);
        call.write<uint32_t>(call.sp(), 0x400);
        call.write<uint32_t>(call.sp() + 4, 0);
        if (handle == 0xffffffffu || handle == 0)
            break;
        const bool stop = call.reg64(a1) != 0;
        call.leave(a1, 0xfa);
        if (stop)
        {
            call.move(a0, s0);
            if (call.callGuest(8, drab_kTerminateLoop, kTerminated))
                return;
            break;
        }
        call.leave(a2, 0x44c);
        call.move(a3, sp);
        call.leave64(t0, call.reg64(sp) | 4);
        call.leave(t1, 0);
        if (call.callGuest(8, drab_kMixVolPan, kMixed))
            return;
        [[fallthrough]];
    }
    case kMixed:
        drab_mixedArgs(call, call.read<uint32_t>(call.reg(s0)), 5);
        if (call.callGuest(8, drab_kSetSoundParamsA, kSet))
            return;
        break;
    case kSet:
    case kTerminated:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x174bb8, 0x174c0cu, 0x174c28u, 0x174c38u);
TMB_WAITS(0x174bb8);

// void LauncherSound::triggerDerbySpecialPulseSound(Vehicle *vehicle): the mix of the vehicle's +0x1d0 (inner 0x3c,
// outer 1000), then when audible snd_PlaySoundVolPanPMPB_A(gSpWeaponBanks[1], vehicle->+0x247c ? 9 : 6, volume, pan,
// 0, 0).
TMB_ROUTINE(0x17bd10, "triggerDerbySpecialPulseSound__13LauncherSoundP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    constexpr uint32_t kMixed = 0x17bd48, kPlayedNine = 0x17bd78, kPlayedSix = 0x17bd98;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a1);
        drab_prime(call);
        call.leave(a0, call.reg(s0) + 0x1d0);
        if (drab_mix(call, 0x3c, 1000, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const int32_t volume = call.read<int32_t>(call.sp());
        call.leave(a2, static_cast<uint32_t>(volume));
        if (volume <= 0)
            break;
        const uint32_t charged = call.read<uint32_t>(call.reg(s0) + 0x247c);
        call.leave(v0, 0x480000);
        drab_mixedArgs(call, call.read<uint32_t>(sym::gSpWeaponBanks + 4), charged != 0 ? 9 : 6);
        if (call.callGuest(8, drab_kPlayA, charged != 0 ? kPlayedNine : kPlayedSix))
            return;
        break;
    }
    case kPlayedNine:
    case kPlayedSix:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x17bd10, 0x17bd48u, 0x17bd78u, 0x17bd98u);
TMB_WAITS(0x17bd10);

// void AmbientSoundManager::evaluateSFXState(SFXStreamingSound *sfx): sfx->+0x40 is its state, sfx->+0x14 its
// stream slot (-1 none). State 3 with a slot: state 1. State 3 without: takes this's first stream (this->+0x3c 1:
// cleared, this->+0x40 = sfx) or else its second (this->+0x44 1: cleared, this->+0x48 = sfx) as slot 0 or 1, state 1.
// State 4 with a slot: frees it (this->streams[slot].+0x3c = 1, slot -1).
TMB_ROUTINE(0x181928, "evaluateSFXState__19AmbientSoundManagerP17SFXStreamingSound", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    const uint32_t self = call.reg(a0), sfx = call.reg(a1);
    const uint32_t state = call.read<uint32_t>(sfx + 0x40);
    call.leave(v0, 4);
    call.leave(a2, 0xffffffffu);
    if (state == 3)
    {
        const uint32_t slot = call.read<uint32_t>(sfx + 0x14);
        call.leave(v1, slot);
        if (slot != 0xffffffffu)
        {
            call.write<uint32_t>(sfx + 0x40, 1);
            return;
        }
        call.leave(v1, 1);
        if (call.read<uint32_t>(self + 0x3c) == 1)
        {
            call.write<uint32_t>(sfx + 0x14, 0);
            call.write<uint32_t>(sfx + 0x40, 1);
            call.write<uint32_t>(self + 0x3c, 0);
            call.write<uint32_t>(self + 0x40, sfx);
        }
        else if (call.read<uint32_t>(self + 0x44) == 1)
        {
            call.write<uint32_t>(sfx + 0x14, 1);
            call.write<uint32_t>(sfx + 0x40, 1);
            call.write<uint32_t>(self + 0x44, 0);
            call.write<uint32_t>(self + 0x48, sfx);
        }
        return;
    }
    if (state != 4)
        return;
    const uint32_t slot = call.read<uint32_t>(sfx + 0x14);
    call.leave(v0, slot << 3);
    if (slot == 0xffffffffu)
        return;
    call.leave(v1, 1);
    call.leave(v0, self + (slot << 3));
    call.write<uint32_t>(call.reg(v0) + 0x3c, 1);
    call.write<int32_t>(sfx + 0x14, -1);
}
TMB_WAITS(0x181928);

// void HudSound::activateSpectreLockedOnWarning(Vehicle *vehicle): when this->+0 is free (0), with the cheap pan of
// the vehicle's side: snd_PlaySoundVolPanPMPB_A(gGeneralBank[1], 0x30, 0x400, pan, 0, 0), then
// snd_PlaySoundVolPanPMPB_CB(gSpWeaponBanks[6], 6, 0x400, pan, 0, 0, soundPlayCB, &this->+0) (jumped to), this->+0
// set to -1 first. s0 the pan, s1 this.
TMB_ROUTINE(0x171b38, "activateSpectreLockedOnWarning__8HudSoundP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t3 = 11, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kPanned = 0x171b60, kPlayed = 0x171b84;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        call.move(s1, a0);
        const uint32_t playing = call.read<uint32_t>(call.reg(s1));
        call.leave(v0, playing);
        if (playing != 0)
        {
            call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
            return;
        }
        call.leave(a0, call.read<uint32_t>(call.reg(a1) + drab_kVehicleSide));
        if (call.callGuest(8, drab_kCheapPan, kPanned))
            return;
        [[fallthrough]];
    }
    case kPanned:
        call.leave(v1, 0x480000);
        call.move(s0, v0);
        drab_pannedArgs(call, call.read<uint32_t>(sym::gGeneralBank + 4), 0x30);
        if (call.callGuest(8, drab_kPlayA, kPlayed))
            return;
        [[fallthrough]];
    case kPlayed:
        call.leave(v1, 0xffffffffu);
        call.leave(v0, 0x480000);
        call.move(a3, s0);
        drab_handle(call, call.reg(s1));
        call.move(t3, s1);
        call.leave(a0, call.read<uint32_t>(sym::gSpWeaponBanks + 0x18));
        call.leave(a1, 6);
        call.leave(a2, 0x400);
        call.leave(t0, 0);
        call.leave(t1, 0);
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        call.jumpGuest(drab_kPlayCB);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x171b38, 0x171b60u, 0x171b84u);
TMB_WAITS(0x171b38);

// void PhoneSound::setPhoneDestroyed(int id): ids 0x28df..0x28e8 are phones 0..9 (any other id phone 0); clears that
// phone's flag, this->+0x28 + 4 * phone. v1 the phone.
TMB_ROUTINE(0x176608, "setPhoneDestroyed__10PhoneSoundi", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    const uint64_t id = call.reg64(a1);
    const uint32_t phone = id >= 0x28df && id <= 0x28e8 ? static_cast<uint32_t>(id - 0x28df) : 0;
    call.leave(v1, phone);
    call.leave(v0, call.reg(a0) + (phone << 2));
    call.write<uint32_t>(call.reg(v0) + 0x28, 0);
}
TMB_WAITS(0x176608);

// void LauncherSound::startLaserSound(Vehicle *vehicle): when this->+0x60 is free (0) and the vehicle is local or
// human and its +0x3f4 is above 0, snd_PlaySoundVolPanPMPB_CB(gSpWeaponBanks[7], 6, 0x400, cheap pan of its side, 0,
// 0, soundPlayCB, &this->+0x60) (jumped to), this->+0x60 set to -1 first.
TMB_ROUTINE(0x17baf0, "startLaserSound__13LauncherSoundP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kPanned = 0x17bb4c;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t playing = call.read<uint32_t>(call.reg(s0) + 0x60);
        call.leave(v0, playing);
        if (playing != 0)
        {
            call.close64(0x20, {{ra, 0x10}, {s0, 0}});
            return;
        }
        const uint32_t vehicle = call.reg(a1);
        const uint32_t local = call.read<uint32_t>(vehicle + drab_kVehicleIsLocal);
        call.leave(v0, local);
        if (local == 0)
        {
            const uint32_t human = call.read<uint32_t>(vehicle + drab_kVehicleHuman);
            call.leave(v1, human);
            call.leave(v0, 1);
            if (human != 1)
            {
                call.close64(0x20, {{ra, 0x10}, {s0, 0}});
                return;
            }
        }
        uint32_t *f = call.ctx->fu;
        f[1] = call.read<uint32_t>(vehicle + 0x3f4);
        f[0] = 0;
        bozo::fcompare(call.ctx, bozo::ps2f::lt(f[0], f[1]));
        if (!bozo::fcond(call.ctx))
        {
            call.close64(0x20, {{ra, 0x10}, {s0, 0}});
            return;
        }
        call.leave(a0, call.read<uint32_t>(vehicle + drab_kVehicleSide));
        if (call.callGuest(8, drab_kCheapPan, kPanned))
            return;
    }
    else if (call.from != kPanned)
        return;
    call.leave(v1, 0xffffffffu);
    drab_handle(call, call.reg(s0) + 0x60);
    drab_pannedArgs(call, call.read<uint32_t>(sym::gSpWeaponBanks + 0x1c), 6);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(drab_kPlayCB);
}
TMB_RESUMES(0x17baf0, 0x17bb4cu);
TMB_WAITS(0x17baf0);

// void playCityLampDestroyedSound(_fvector *where): the mix of where (inner 0x46, outer 700), then when audible
// snd_PlaySoundVolPanPMPB_A of gGeneralBank[0] 0x46, gGeneralBank[4] 0x18 and gGeneralBank[0] 0x44, each with the
// volume and pan, 0, 0. s0 0x480000 (the banks' high half).
TMB_ROUTINE(0x186010, "playCityLampDestroyedSound__FP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a2 = 6, s0 = 16, ra = 31
    };
    constexpr uint32_t kMixed = 0x186040, kFirst = 0x186064, kSecond = 0x186084, kThird = 0x1860a0;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{ra, 0x20}, {s0, 0x10}});
        drab_prime(call);
        if (drab_mix(call, 0x46, 700, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const int32_t volume = call.read<int32_t>(call.sp());
        call.leave(a2, static_cast<uint32_t>(volume));
        call.leave(s0, 0x480000);
        if (volume <= 0)
            break;
        drab_mixedArgs(call, call.read<uint32_t>(sym::gGeneralBank), 0x46);
        if (call.callGuest(8, drab_kPlayA, kFirst))
            return;
        [[fallthrough]];
    }
    case kFirst:
        call.leave(v0, sym::gGeneralBank);
        drab_mixedArgs(call, call.read<uint32_t>(sym::gGeneralBank + 0x10), 0x18);
        if (call.callGuest(8, drab_kPlayA, kSecond))
            return;
        [[fallthrough]];
    case kSecond:
        drab_mixedArgs(call, call.read<uint32_t>(sym::gGeneralBank), 0x44);
        if (call.callGuest(8, drab_kPlayA, kThird))
            return;
        break;
    case kThird:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x186010, 0x186040u, 0x186064u, 0x186084u, 0x1860a0u);
TMB_WAITS(0x186010);

// void FinalBossSound::playDamagedShieldSound(_fvector *where): the mix of where (inner 400, outer 2000), then when
// audible and this->+0x8 is free (0): snd_PlaySoundVolPanPMPB_CB(gRoofBossBank, 7, volume, pan, 0, 0, soundPlayCB,
// &this->+0x8) (this->+0x8 set to -1 first), and this->+0x10 = timerGetFieldCount().
TMB_ROUTINE(0x171e28, "playDamagedShieldSound__14FinalBossSoundP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, ra = 31
    };
    constexpr uint32_t kMixed = 0x171e60, kPlayed = 0x171ea8, kStamped = 0x171eb0;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        call.move(a0, a1);
        drab_prime(call);
        if (drab_mix(call, 400, 2000, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const int32_t volume = call.read<int32_t>(call.sp());
        call.leave(a2, static_cast<uint32_t>(volume));
        if (volume <= 0)
            break;
        const uint32_t playing = call.read<uint32_t>(call.reg(s0) + 8);
        call.leave(v0, playing);
        if (playing != 0)
            break;
        call.leave(v0, 0xffffffffu);
        call.leave(a3, call.read<uint32_t>(call.sp() + 4));
        call.leave(a0, call.read<uint32_t>(sym::gRoofBossBank));
        drab_handle(call, call.reg(s0) + 8);
        call.leave(a1, 7);
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, drab_kPlayCB, kPlayed))
            return;
        [[fallthrough]];
    }
    case kPlayed:
        if (call.callGuest(8, drab_kFieldCount, kStamped))
            return;
        [[fallthrough]];
    case kStamped:
        call.write<uint32_t>(call.reg(s0) + 0x10, call.reg(v0));
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x171e28, 0x171e60u, 0x171ea8u, 0x171eb0u);
TMB_WAITS(0x171e28);

// void activateSUVMachineGunSound(Vehicle *vehicle): the mix of the vehicle's +0x1d0 (inner gInnerWeaponSoundRange,
// outer gMaxWeaponSoundRange), then snd_PlaySoundVolPanPMPB_A(volume, pan, 0, 0) of gSpWeaponBanks[7] sound 5 when
// the vehicle's +0x20a8 is 0x60, else of gGeneralBank[1] sound 0x31.
TMB_ROUTINE(0x17d5a8, "activateSUVMachineGunSound__FP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kMixed = 0x17d5e0, kPlayedSpecial = 0x17d610, kPlayedGeneral = 0x17d634;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        drab_prime(call);
        call.leave(a0, call.reg(s0) + 0x1d0);
        if (drab_mix(call, call.read<uint32_t>(sym::gInnerWeaponSoundRange),
                     call.read<uint32_t>(sym::gMaxWeaponSoundRange), kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const uint32_t model = call.read<uint32_t>(call.reg(s0) + 0x20a8);
        call.leave(v1, model);
        call.leave(v0, 0x480000);
        if (model == 0x60)
        {
            drab_mixedArgs(call, call.read<uint32_t>(sym::gSpWeaponBanks + 0x1c), 5);
            if (call.callGuest(8, drab_kPlayA, kPlayedSpecial))
                return;
        }
        else
        {
            drab_mixedArgs(call, call.read<uint32_t>(sym::gGeneralBank + 4), 0x31);
            if (call.callGuest(8, drab_kPlayA, kPlayedGeneral))
                return;
        }
        break;
    }
    case kPlayedSpecial:
    case kPlayedGeneral:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x17d5a8, 0x17d5e0u, 0x17d610u, 0x17d634u);
TMB_WAITS(0x17d5a8);

// void playPedImpactSound(_fvector *where): the mix of where (inner 0x32, outer 0x78), then when audible
// snd_PlaySoundVolPanPMPB_A(gGeneralBank[6], 0, volume, pan, 0, 0) and snd_PlaySoundVolPanPMPB_A(gGeneralBank[1], 7,
// volume, pan, 0, mathfRand(0, 0x7fff)). s0 the banks (0x480000, then &gGeneralBank), s2 the volume, s1 the pan.
TMB_ROUTINE(0x17e5e8, "playPedImpactSound__FP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kMixed = 0x17e620, kFirst = 0x17e648, kRolled = 0x17e65c, kSecond = 0x17e678;
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
        drab_prime(call);
        if (drab_mix(call, 0x32, 0x78, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const int32_t volume = call.read<int32_t>(call.sp());
        call.leave(a2, static_cast<uint32_t>(volume));
        call.leave(s0, 0x480000);
        if (volume <= 0)
            break;
        call.leave(s0, sym::gGeneralBank);
        drab_mixedArgs(call, call.read<uint32_t>(sym::gGeneralBank + 0x18), 0);
        if (call.callGuest(8, drab_kPlayA, kFirst))
            return;
        [[fallthrough]];
    }
    case kFirst:
        call.leave(s2, call.read<uint32_t>(call.sp()));
        call.leave(a0, 0);
        call.leave(s1, call.read<uint32_t>(call.sp() + 4));
        call.leave(a1, 0x7fff);
        if (call.callGuest(8, drab_kRand, kRolled))
            return;
        [[fallthrough]];
    case kRolled:
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
        call.move(a2, s2);
        call.move(a3, s1);
        call.move(t1, v0);
        call.leave(a1, 7);
        call.leave(t0, 0);
        if (call.callGuest(8, drab_kPlayA, kSecond))
            return;
        break;
    case kSecond:
        break;
    default:
        return;
    }
    call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x17e5e8, 0x17e620u, 0x17e648u, 0x17e65cu, 0x17e678u);
TMB_WAITS(0x17e5e8);

// void ProjectileSound::terminateProjectileSound(int kind): terminateLoop(&this->+0x20); then by kind: 0xc
// terminateLoop(&this->+0x18), 0x17 this->+0x38 = 0, 0x11 this->+0x4 = 0, 0x1a terminateLoop(&this->+0x14) (jumped
// to). s0 kind, s1 this.
TMB_ROUTINE(0x170ac8, "terminateProjectileSound__15ProjectileSoundi", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kTerminated = 0x170ae8, kTerminatedOther = 0x170afc;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a0);
        call.move(s0, a1);
        call.leave(a0, call.reg(s1) + 0x20);
        if (call.callGuest(8, drab_kTerminateLoop, kTerminated))
            return;
        [[fallthrough]];
    case kTerminated:
        if (call.reg64(s0) == 0xc)
        {
            call.leave(a0, call.reg(s1) + 0x18);
            if (call.callGuest(8, drab_kTerminateLoop, kTerminatedOther))
                return;
        }
        break;
    case kTerminatedOther:
        break;
    default:
        return;
    }
    const int64_t kind = static_cast<int64_t>(call.reg64(s0));
    if (kind == 0x17)
    {
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(s1) + 0x38, 0);
    }
    else if (kind < 24)
    {
        call.leave(v0, 0x11);
        if (kind == 0x11)
            call.write<uint32_t>(call.reg(s1) + 0x4, 0);
    }
    else
    {
        call.leave(v0, 0x1a);
        if (kind == 0x1a)
        {
            call.leave(a0, call.reg(s1) + 0x14);
            call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
            call.jumpGuest(drab_kTerminateLoop);
            return;
        }
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x170ac8, 0x170ae8u, 0x170afcu);
TMB_WAITS(0x170ac8);

// void ProjectileSound::updateGrimSpecialSound(_fvector *where): nothing when this->+0x14 (the loop's handle) is -1
// or 0. Else, 181 fields or more after this->+0x2c: soundStopSound(&this->+0x14); before: the mix of where (inner
// gInnerProjectileSoundRange, outer gMaxProjectileSoundRange) then snd_SetSoundParams_A(this->+0x14, 5, volume, pan,
// 0, 0). s0 this, s1 where.
TMB_ROUTINE(0x170c00, "updateGrimSpecialSound__15ProjectileSoundP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    constexpr uint32_t kTimed = 0x170c40, kStopped = 0x170c5c, kMixed = 0x170c7c, kSet = 0x170c98;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        call.leave(v0, 0xffffffffu);
        call.move(s1, a1);
        call.move(s0, a0);
        const uint32_t handle = call.read<uint32_t>(call.reg(s0) + 0x14);
        call.leave(v1, handle);
        call.write<uint32_t>(call.sp(), 0);
        call.write<uint32_t>(call.sp() + 4, 0);
        if (handle == 0xffffffffu || handle == 0)
            break;
        if (call.callGuest(8, drab_kFieldCount, kTimed))
            return;
        [[fallthrough]];
    }
    case kTimed:
    {
        const uint32_t since = call.read<uint32_t>(call.reg(s0) + 0x2c);
        call.leave(v1, since);
        const bool recent = static_cast<int32_t>(call.reg(v0) - since) < 181;
        call.leave(v0, recent ? 1 : 0);
        call.leave(a1, call.read<uint32_t>(sym::gInnerProjectileSoundRange));
        if (!recent)
        {
            call.leave(a0, call.reg(s0) + 0x14);
            if (call.callGuest(8, drab_kStopSoundAt, kStopped))
                return;
            break;
        }
        call.move(a0, s1);
        call.leave(a2, call.read<uint32_t>(sym::gMaxProjectileSoundRange));
        call.move(a3, sp);
        call.leave64(t0, call.reg64(sp) | 4);
        call.leave(t1, 0);
        if (call.callGuest(8, drab_kMixVolPan, kMixed))
            return;
        [[fallthrough]];
    }
    case kMixed:
        drab_mixedArgs(call, call.read<uint32_t>(call.reg(s0) + 0x14), 5);
        if (call.callGuest(8, drab_kSetSoundParamsA, kSet))
            return;
        break;
    case kStopped:
    case kSet:
        break;
    default:
        return;
    }
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x170c00, 0x170c40u, 0x170c5cu, 0x170c7cu, 0x170c98u);
TMB_WAITS(0x170c00);

// void RooftopACUnitsSound::setACUnitDestroyed(int id): ids 0x17bc..0x17c3 are units 0..7 (any other id unit 0);
// clears the unit's flag (this->+0x20 + 4 * unit) and stamps this->+0x40 + 4 * unit with timerGetFieldCount().
// s0 4 * unit, s1 this.
TMB_ROUTINE(0x1768f0, "setACUnitDestroyed__19RooftopACUnitsSoundi", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kStamped = 0x17698c;
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a0);
        const uint64_t id = call.reg64(a1);
        const uint32_t unit = id >= 0x17bc && id <= 0x17c3 ? static_cast<uint32_t>(id - 0x17bc) : 0;
        call.leave(s0, unit << 2);
        call.leave(v0, call.reg(s1) + call.reg(s0));
        call.write<uint32_t>(call.reg(v0) + 0x20, 0);
        if (call.callGuest(8, drab_kFieldCount, kStamped))
            return;
    }
    else if (call.from != kStamped)
        return;
    call.leave(s0, call.reg(s1) + call.reg(s0));
    call.write<uint32_t>(call.reg(s0) + 0x40, call.reg(v0));
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1768f0, 0x17698cu);
TMB_WAITS(0x1768f0);

// void AnimationSound::playAnimationSound(int sound, int arg): unless this->+0 (the play's handle) is -1:
// terminateLoop(&this->+0), this->+0x4 = (int)*this->+0x48, then snd_PlaySoundVolPanPMPB_CB(gGeneralBank[3], sound,
// 0x400, cheap pan of the side of the vehicle at this->+0x4c, 0, arg, soundPlayCB, &this->+0) (jumped to), this->+0
// set to -1 first. s0 this, s1 -1, s2 sound, s3 arg.
TMB_ROUTINE(0x16a7a8, "playAnimationSound__14AnimationSoundii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17,
        s2 = 18, s3 = 19, ra = 31
    };
    constexpr uint32_t kTerminated = 0x16a7e4, kPanned = 0x16a800;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        call.move(s3, a2);
        call.leave(s1, 0xffffffffu);
        call.move(s0, a0);
        const uint32_t handle = call.read<uint32_t>(call.reg(s0));
        call.leave(v0, handle);
        call.move(s2, a1);
        if (handle == 0xffffffffu)
        {
            call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
            return;
        }
        if (call.callGuest(8, drab_kTerminateLoop, kTerminated))
            return;
        [[fallthrough]];
    }
    case kTerminated:
    {
        const uint32_t self = call.reg(s0);
        const uint32_t frame = call.read<uint32_t>(self + 0x48);
        call.leave(v0, frame);
        const uint32_t vehicle = call.read<uint32_t>(self + 0x4c);
        call.leave(v1, vehicle);
        uint32_t *f = call.ctx->fu;
        f[0] = call.read<uint32_t>(frame);
        f[1] = bozo::ps2f::toInt(f[0]);
        call.write<uint32_t>(self + 0x4, f[1]);
        call.leave(a0, call.read<uint32_t>(vehicle + drab_kVehicleSide));
        if (call.callGuest(8, drab_kCheapPan, kPanned))
            return;
        [[fallthrough]];
    }
    case kPanned:
        call.write<uint32_t>(call.reg(s0), call.reg(s1));
        call.leave(v1, 0x480000);
        call.move(a1, s2);
        call.move(t1, s3);
        call.move(t3, s0);
        call.leave(a0, call.read<uint32_t>(sym::gGeneralBank + 0xc));
        call.leave(t2, drab_kPlayDone);
        call.move(a3, v0);
        call.leave(a2, 0x400);
        call.leave(t0, 0);
        call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.jumpGuest(drab_kPlayCB);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x16a7a8, 0x16a7e4u, 0x16a800u);
TMB_WAITS(0x16a7a8);

// void PrisonLevelSound::startSecretDoorSound(void): the mix of the point (560, the float at gp - 0x5e74, -147) (inner
// 200, outer 0x226), the volume and pan at sp + 0x10 and sp + 0x14; this->+0x54 = 1; then
// snd_PlaySoundVolPanPMPB_A(gGeneralBank[3], 0xa, ...) and (gGeneralBank[3], 0xb, ...), with the volume, pan, 0, 0.
// s0 &gGeneralBank, s1 this.
TMB_ROUTINE(0x1764b0, "startSecretDoorSound__16PrisonLevelSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    constexpr uint32_t kMixed = 0x17650c, kFirst = 0x176538, kSecond = 0x176554;
    constexpr int16_t kDoorY = static_cast<int16_t>(0xa18c); // gp - 0x5e74 (0x4f8ffc): a float with no symbol
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x30}, {s0, 0x20}, {ra, 0x40}});
        uint32_t *f = call.ctx->fu;
        f[0] = 0x440c0000; // 560.0
        f[1] = call.read<uint32_t>(call.gpRelative(kDoorY));
        call.leave(v0, 0x400);
        call.leave(at, 0xc3130000);
        f[2] = 0xc3130000; // -147.0
        call.leave(a1, 200);
        call.leave(a2, 0x226);
        call.move(s1, a0);
        call.move(a0, sp);
        call.write<uint32_t>(call.sp() + 0x10, 0x400);
        call.write<uint32_t>(call.sp(), f[0]);
        call.leave(a3, call.sp() + 0x10);
        call.write<uint32_t>(call.sp() + 0x4, f[1]);
        call.leave(t0, call.sp() + 0x14);
        call.write<uint32_t>(call.sp() + 0x8, f[2]);
        call.write<uint32_t>(call.sp() + 0x14, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, drab_kMixVolPan, kMixed))
            return;
        [[fallthrough]];
    }
    case kMixed:
        call.leave(s0, sym::gGeneralBank);
        call.leave(v0, 1);
        call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
        call.leave(a0, call.read<uint32_t>(sym::gGeneralBank + 0xc));
        call.leave(a1, 0xa);
        call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
        call.leave(t0, 0);
        call.write<uint32_t>(call.reg(s1) + 0x54, 1);
        call.leave(t1, 0);
        if (call.callGuest(8, drab_kPlayA, kFirst))
            return;
        [[fallthrough]];
    case kFirst:
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0xc));
        call.leave(a1, 0xb);
        call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
        call.leave(t0, 0);
        call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
        call.leave(t1, 0);
        if (call.callGuest(8, drab_kPlayA, kSecond))
            return;
        break;
    case kSecond:
        break;
    default:
        return;
    }
    call.close64(0x50, {{ra, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1764b0, 0x17650cu, 0x176538u, 0x176554u);
TMB_WAITS(0x1764b0);

namespace
{
    constexpr uint32_t drab_kIntToDouble = 0x218590;   // litodp
    constexpr uint32_t drab_kCompareDouble = 0x218540; // dpcmp

    // The hud's timed cues: when more than 15 fields (compared as doubles) have passed since this->+0x10 and the
    // vehicle is local or human, snd_PlaySoundVolPanPMPB_A(the bank at gGeneralBank + bank, sound, 0x400, cheap pan of
    // its side, 0, 0), and this->+0x10 = timerGetFieldCount(). s0 the vehicle, s1 this. The labels: the return
    // addresses of the field count, litodp, dpcmp, the pan, the play and the second field count.
    struct drab_HudCue
    {
        uint32_t bank, sound;
        uint32_t timed, converted, compared, panned, played, stamped;
    };
    inline void drab_hudCue(const Call &call, const drab_HudCue &cue)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, ra = 31
        };
        const uint32_t from = call.from;
        // How far along the routine a resume at `from` is (0: the start).
        int step = 0;
        const uint32_t labels[] = {cue.timed, cue.converted, cue.compared, cue.panned, cue.played, cue.stamped};
        if (from != 0)
        {
            while (step < 6 && labels[step] != from)
                step++;
            if (step == 6)
                return;
            step++;
        }
        if (step == 0)
        {
            call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
            call.move(s1, a0);
            call.move(s0, a1);
            if (call.callGuest(8, drab_kFieldCount, cue.timed))
                return;
        }
        if (step <= 1)
        {
            call.leave(a0, call.reg(v0) - call.read<uint32_t>(call.reg(s1) + 0x10));
            if (call.callGuest(8, drab_kIntToDouble, cue.converted))
                return;
        }
        if (step <= 2)
        {
            call.leave64(a1, 0x805cull << 47); // 15.0
            call.move(a0, v0);
            if (call.callGuest(8, drab_kCompareDouble, cue.compared))
                return;
        }
        if (step <= 3)
        {
            if (static_cast<int64_t>(call.reg64(v0)) <= 0)
            {
                call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
                return;
            }
            const uint32_t vehicle = call.reg(s0);
            const uint32_t local = call.read<uint32_t>(vehicle + drab_kVehicleIsLocal);
            call.leave(v0, 1);
            if (local == 0)
            {
                const uint32_t human = call.read<uint32_t>(vehicle + drab_kVehicleHuman);
                call.leave(v1, human);
                if (human != 1)
                {
                    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
                    return;
                }
            }
            call.leave(a0, call.read<uint32_t>(vehicle + drab_kVehicleSide));
            if (call.callGuest(8, drab_kCheapPan, cue.panned))
                return;
        }
        if (step <= 4)
        {
            call.move(a3, v0);
            call.leave(a2, 0x400);
            call.leave(v0, 0x480000);
            call.leave(t0, 0);
            call.leave(a0, call.read<uint32_t>(sym::gGeneralBank + cue.bank));
            call.leave(t1, 0);
            call.leave(a1, cue.sound);
            if (call.callGuest(8, drab_kPlayA, cue.played))
                return;
        }
        if (step <= 5)
        {
            if (call.callGuest(8, drab_kFieldCount, cue.stamped))
                return;
        }
        call.write<uint32_t>(call.reg(s1) + 0x10, call.reg(v0));
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    }
}

// void HudSound::playUniversalYouDidGoodSound(Vehicle *vehicle): the hud's timed cue (above), gGeneralBank[4] sound
// 0x1c.
TMB_ROUTINE(0x1867c0, "playUniversalYouDidGoodSound__8HudSoundP7Vehicle", calls, none)
{
    drab_hudCue(call, {0x10, 0x1c, 0x1867dc, 0x1867e8, 0x1867f8, 0x186820, 0x186840, 0x186848});
}
TMB_RESUMES(0x1867c0, 0x1867dcu, 0x1867e8u, 0x1867f8u, 0x186820u, 0x186840u, 0x186848u);
TMB_WAITS(0x1867c0);

// void HudSound::playFoundGodModeSound(Vehicle *vehicle): the hud's timed cue (above), gGeneralBank[2] sound 3.
TMB_ROUTINE(0x186880, "playFoundGodModeSound__8HudSoundP7Vehicle", calls, none)
{
    drab_hudCue(call, {0x8, 3, 0x18689c, 0x1868a8, 0x1868b8, 0x1868e0, 0x186900, 0x186908});
}
TMB_RESUMES(0x186880, 0x18689cu, 0x1868a8u, 0x1868b8u, 0x1868e0u, 0x186900u, 0x186908u);
TMB_WAITS(0x186880);

namespace
{
    // The launcher's torch loops: the mix of the vehicle's +0x1d0 (inner gInnerWeaponSoundRange, outer
    // gMaxWeaponSoundRange); then when the loop's handle (this->+field) is free (0),
    // snd_PlaySoundVolPanPMPB_CB(the bank at gSpWeaponBanks + bank, sound, volume, pan, 0, 0, soundPlayCB,
    // &this->+field) (the handle set to -1 first); when it is playing (neither 0 nor -1),
    // snd_SetSoundParams_A(handle, 5, volume, pan, 0, 0). s0 this.
    inline void drab_torchUpdate(const Call &call, uint32_t field, uint32_t bank, uint32_t sound, uint32_t mixed,
                                 uint32_t started, uint32_t updated)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, ra = 31
        };
        if (call.from == 0)
        {
            call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
            call.move(s0, a0);
            drab_prime(call);
            call.leave(a0, call.reg(a1) + 0x1d0);
            if (drab_mix(call, call.read<uint32_t>(sym::gInnerWeaponSoundRange),
                         call.read<uint32_t>(sym::gMaxWeaponSoundRange), mixed))
                return;
        }
        else if (call.from != mixed)
        {
            if (call.from == started || call.from == updated)
                call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
            return;
        }
        const uint32_t handle = call.read<uint32_t>(call.reg(s0) + field);
        call.leave(a0, handle);
        call.leave(v1, 0x480000);
        if (handle == 0)
        {
            call.leave(v0, 0xffffffffu);
            drab_mixedArgs(call, call.read<uint32_t>(sym::gSpWeaponBanks + bank), sound);
            drab_handle(call, call.reg(s0) + field);
            if (call.callGuest(8, drab_kPlayCB, started))
                return;
        }
        else
        {
            call.leave(v0, 0xffffffffu);
            if (handle != 0xffffffffu)
            {
                call.leave(a3, call.read<uint32_t>(call.sp() + 4));
                call.leave(a1, 5);
                call.leave(a2, call.read<uint32_t>(call.sp()));
                call.leave(t0, 0);
                call.leave(t1, 0);
                if (call.callGuest(8, drab_kSetSoundParamsA, updated))
                    return;
            }
        }
        call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
    }
}

// void LauncherSound::updateTankCarTorchSound(Vehicle *vehicle): the torch loop (above) on this->+0x2c,
// gSpWeaponBanks[11] sound 5.
TMB_ROUTINE(0x17cb40, "updateTankCarTorchSound__13LauncherSoundP7Vehicle", calls, none)
{
    drab_torchUpdate(call, 0x2c, 0x2c, 5, 0x17cb78, 0x17cbb8, 0x17cbec);
}
TMB_RESUMES(0x17cb40, 0x17cb78u, 0x17cbb8u, 0x17cbecu);
TMB_WAITS(0x17cb40);

// void LauncherSound::updateMinionTorchSound(Vehicle *vehicle): the torch loop (above) on this->+0x3c,
// gSpWeaponBanks[14] sound 1.
TMB_ROUTINE(0x17cc00, "updateMinionTorchSound__13LauncherSoundP7Vehicle", calls, none)
{
    drab_torchUpdate(call, 0x3c, 0x38, 1, 0x17cc38, 0x17cc78, 0x17ccac);
}
TMB_RESUMES(0x17cc00, 0x17cc38u, 0x17cc78u, 0x17ccacu);
TMB_WAITS(0x17cc00);

// void playExpodyLightPoleSound(_fvector *where): the mix of where (inner 0x46, outer 700), then when audible
// snd_PlaySoundVolPanPMPB_A of gGeneralBank[0] 0x2a + mathfRand(0, 0x11), gGeneralBank[4] 0x18 and gGeneralBank[0]
// 0x44, each with the volume and pan, 0, 0. s0 &gGeneralBank, s1 0x480000.
TMB_ROUTINE(0x1860b0, "playExpodyLightPoleSound__FP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kMixed = 0x1860e4, kRolled = 0x1860f8, kFirst = 0x18611c, kSecond = 0x186138,
                       kThird = 0x186154;
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
        drab_prime(call);
        if (drab_mix(call, 0x46, 700, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const int32_t volume = call.read<int32_t>(call.sp());
        call.leave(v0, static_cast<uint32_t>(volume));
        call.leave(a0, 0);
        if (volume <= 0)
            break;
        call.leave(a1, 0x11);
        if (call.callGuest(8, drab_kRand, kRolled))
            return;
        [[fallthrough]];
    }
    case kRolled:
        call.leave(s1, 0x480000);
        drab_mixedArgs(call, call.read<uint32_t>(sym::gGeneralBank), call.reg(v0) + 0x2a);
        call.leave(s0, sym::gGeneralBank);
        if (call.callGuest(8, drab_kPlayA, kFirst))
            return;
        [[fallthrough]];
    case kFirst:
        drab_mixedArgs(call, call.read<uint32_t>(call.reg(s0) + 0x10), 0x18);
        if (call.callGuest(8, drab_kPlayA, kSecond))
            return;
        [[fallthrough]];
    case kSecond:
        drab_mixedArgs(call, call.read<uint32_t>(call.reg(s1) + 0x60d0), 0x44);
        if (call.callGuest(8, drab_kPlayA, kThird))
            return;
        break;
    case kThird:
        break;
    default:
        return;
    }
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1860b0, 0x1860e4u, 0x1860f8u, 0x18611cu, 0x186138u, 0x186154u);
TMB_WAITS(0x1860b0);

// void LauncherSound::initLauncherSound(Launcher *launcher): clears the sound's fields, this->+0x8c = launcher, and
// stamps +0x0, +0x4, +0x88, +0x7c, +0x80 and +0x84 with timerGetFieldCount() (one call each).
TMB_ROUTINE(0x17b748, "initLauncherSound__13LauncherSoundP8Launcher", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t k1 = 0x17b788, k2 = 0x17b790, k3 = 0x17b7c0, k4 = 0x17b7dc, k5 = 0x17b7e4, k6 = 0x17b7ec;
    const auto clear = [&](std::initializer_list<uint32_t> fields) {
        for (uint32_t field : fields)
            call.write<uint32_t>(call.reg(s0) + field, 0);
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        clear({0x14, 0x60, 0x18, 0x1c, 0x20, 0x64, 0x30, 0x34, 0x38, 0x24});
        call.write<uint32_t>(call.reg(s0) + 0x8c, call.reg(a1));
        if (call.callGuest(8, drab_kFieldCount, k1))
            return;
        [[fallthrough]];
    case k1:
        call.write<uint32_t>(call.reg(s0), call.reg(v0));
        if (call.callGuest(8, drab_kFieldCount, k2))
            return;
        [[fallthrough]];
    case k2:
        clear({0x68, 0x6c, 0x70, 0x74, 0x3c, 0x40, 0x2c, 0x44, 0xc, 0x5c});
        call.write<uint32_t>(call.reg(s0) + 0x4, call.reg(v0));
        if (call.callGuest(8, drab_kFieldCount, k3))
            return;
        [[fallthrough]];
    case k3:
        clear({0x10, 0x48, 0x4c, 0x50, 0x54});
        call.write<uint32_t>(call.reg(s0) + 0x88, call.reg(v0));
        if (call.callGuest(8, drab_kFieldCount, k4))
            return;
        [[fallthrough]];
    case k4:
        call.write<uint32_t>(call.reg(s0) + 0x7c, call.reg(v0));
        if (call.callGuest(8, drab_kFieldCount, k5))
            return;
        [[fallthrough]];
    case k5:
        call.write<uint32_t>(call.reg(s0) + 0x80, call.reg(v0));
        if (call.callGuest(8, drab_kFieldCount, k6))
            return;
        [[fallthrough]];
    case k6:
        call.write<uint32_t>(call.reg(s0) + 0x84, call.reg(v0));
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x17b748, 0x17b788u, 0x17b790u, 0x17b7c0u, 0x17b7dcu, 0x17b7e4u, 0x17b7ecu);
TMB_WAITS(0x17b748);
// ---- sound (drafts aj): more of the routines still lifted in lifted/sound.cpp ------------------------------------

namespace
{
    // The EE's registers, as the routines below name them.
    namespace draj_reg
    {
        enum : int
        {
            at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12,
            t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23,
            t8 = 24, t9 = 25, sp = 29, fp = 30, ra = 31
        };
    }

    // The callees.
    constexpr uint32_t draj_kMixVolPan = 0x186b10;        // calcDualMonoMixVolPan__FP8_fvectoriiRiT3Pi
    constexpr uint32_t draj_kCheapPan = 0x186ab0;         // calcCheapDualMonoMixPan__Fi
    constexpr uint32_t draj_kPanAngle = 0x186f00;         // calculatePanAngle__FP7VehicleP8_fvector
    constexpr uint32_t draj_kPlayA = 0x1bb8d0;            // snd_PlaySoundVolPanPMPB_A
    constexpr uint32_t draj_kPlayCB = 0x1bb918;           // snd_PlaySoundVolPanPMPB_CB
    constexpr uint32_t draj_kPlayDone = 0x1869d0;         // soundPlayCB__FUiUl (the CB plays' callback)
    constexpr uint32_t draj_kStillPlayingCB = 0x1bba90;   // snd_SoundIsStillPlaying_CB
    constexpr uint32_t draj_kSetSoundParamsA = 0x1bbd10;  // snd_SetSoundParams_A
    constexpr uint32_t draj_kSetReverbDepth = 0x1bcc10;   // snd_SetReverbDepth
    constexpr uint32_t draj_kFieldCount = 0x1f6a48;       // timerGetFieldCount__Fv
    constexpr uint32_t draj_kRand = 0x1dc248;             // mathfRand__Fii
    constexpr uint32_t draj_kIntToDouble = 0x218590;      // litodp
    constexpr uint32_t draj_kCompareDouble = 0x218540;    // dpcmp
    constexpr uint32_t draj_kUpdateErrantLoops = 0x185cb0; // updateErrantLoops__17ErrantLoopManager
    constexpr uint32_t draj_kTerminateLoop = 0x186a10;    // terminateLoop__FPUi
    constexpr uint32_t draj_kStopSoundAt = 0x1869e0;      // soundStopSound__FPUi

    constexpr uint32_t draj_kFullVolume = 0x400;
    constexpr uint32_t draj_kSoundBase = 0x480000; // the upper half of the sound globals' addresses

    // The volume and pan slots at sp and sp + 4 as the mixers find them: full volume, no pan.
    inline void draj_mixSlots(const Call &call)
    {
        call.write<uint32_t>(call.sp(), draj_kFullVolume);
        call.write<uint32_t>(call.sp() + 4, 0);
    }

    // calcDualMonoMixVolPan(a0 as set, inner, outer, &volume (sp), &pan (sp | 4), 0), returning to `back`.
    inline bool draj_mix(const Call &call, uint32_t inner, uint32_t outer, uint32_t back)
    {
        using namespace draj_reg;
        call.leave(a1, inner);
        call.leave(a2, outer);
        call.move(a3, sp);
        call.leave64(t0, call.reg64(sp) | 4);
        call.leave(t1, 0);
        return call.callGuest(8, draj_kMixVolPan, back);
    }

    // A CB play's handle: -1 at `handle` (the play's id lands there), t2 the callback, t3 the handle.
    inline void draj_handle(const Call &call, uint32_t handle)
    {
        using namespace draj_reg;
        call.write<int32_t>(handle, -1);
        call.leave(t2, draj_kPlayDone);
        call.leave(t3, handle);
    }
}

// void soundPlayPickupSound(Vehicle *vehicle, int kind): for a vehicle heard (+0x20bc set) and a kind below 10, its
// one-shot from gGeneralBank[2] at full volume: the kind's entry in the jump table at 0x4eabe0 picks sound 5 (kind
// 0), 3 (kind 8) or 6 (the others).
TMB_ROUTINE(0x186920, "soundPlayPickupSound__FP7Vehiclei", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kKindTable = 0x4eabe0;
    constexpr uint32_t kSound5 = 0x186954, kSound6 = 0x186960, kSound3 = 0x186988;
    constexpr uint32_t kPlayed = 0x186980, kPlayed3 = 0x1869a8;
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        const bool heard = call.read<uint32_t>(call.reg(a0) + 0x20bc) != 0;
        const bool known = call.reg64(a1) < 10;
        call.leave(v0, known ? 1 : 0);
        if (!heard)
            return call.close64(0x10, {{ra, 0}});
        call.leave(v0, 0x4f0000);
        if (!known)
            return call.close64(0x10, {{ra, 0}});
        const uint32_t entry = (call.reg(a1) << 2) + kKindTable;
        call.leave(v1, entry);
        call.leave(v0, kKindTable);
        const uint32_t target = call.read<uint32_t>(entry);
        call.leave(a0, target);
        uint32_t sound, back;
        switch (target)
        {
        case kSound5: sound = 5; back = kPlayed; break;
        case kSound6: sound = 6; back = kPlayed; break;
        case kSound3: sound = 3; back = kPlayed3; break;
        default: call.jumpGuest(target); return;
        }
        call.leave(v0, draj_kSoundBase);
        call.leave(a1, sound);
        call.leave(a0, call.read<uint32_t>(sym::gGeneralBank + 0x8));
        call.leave(a2, draj_kFullVolume);
        call.leave(a3, 0);
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kPlayA, back))
            return;
    }
    else if (call.from != kPlayed && call.from != kPlayed3)
        return;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x186920, 0x186980u, 0x1869a8u);
TMB_WAITS(0x186920);

// void playRooftopSatSound(int which): the satellite dish's sound at one of three positions written at sp (which 1,
// 2, 3: the floats at 0x4f910c (x, y), 0x4f9114 (x, y, z) and 0x4f9120 (x, y), z 219.0 from an immediate in the
// first and third; any other which leaves sp's words as they were), mixed (inner 250, outer 2500, volume and pan at
// frame + 0x10 and frame + 0x14), then when audible gGeneralBank[0] sound 0x41 with the volume and pan.
TMB_ROUTINE(0x17dc30, "playRooftopSatSound__Fi", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kPosition1 = 0x4f910c, kPosition2 = 0x4f9114, kPosition3 = 0x4f9120;
    constexpr uint32_t kZ219 = 0x435b0000; // 219.0f
    constexpr uint32_t kMixed = 0x17dcbc, kPlayed = 0x17dce0;
    if (call.from == 0)
    {
        call.open64(0x30, {{ra, 0x20}});
        const uint32_t frame = call.sp();
        const uint32_t which = call.reg(a0);
        call.leave(v0, draj_kFullVolume);
        call.leave(v1, 1);
        call.write<uint32_t>(frame + 0x10, draj_kFullVolume);
        call.write<uint32_t>(frame + 0x14, 0);
        uint32_t position = 0;
        if (which != 1)
            call.leave(v0, 3);
        if (which == 1)
            position = kPosition1;
        else if (which == 2)
            position = kPosition2;
        else if (which == 3)
            position = kPosition3;
        if (position != 0)
        {
            call.ctx->fu[0] = call.read<uint32_t>(position);
            call.ctx->fu[1] = call.read<uint32_t>(position + 4);
            if (position == kPosition2)
                call.ctx->fu[2] = call.read<uint32_t>(position + 8);
            else
            {
                call.leave(at, kZ219);
                call.ctx->fu[2] = kZ219;
            }
            call.write<uint32_t>(frame, call.ctx->fu[0]);
            call.write<uint32_t>(frame + 4, call.ctx->fu[1]);
            call.write<uint32_t>(frame + 8, call.ctx->fu[2]);
        }
        call.move(a0, sp);
        call.leave(a1, 0xfa);
        call.leave(a2, 0x9c4);
        call.leave(a3, frame + 0x10);
        call.leave(t0, frame + 0x14);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kMixVolPan, kMixed))
            return;
    }
    else if (call.from != kMixed && call.from != kPlayed)
        return;
    if (call.from != kPlayed)
    {
        const uint32_t frame = call.sp();
        const int32_t volume = call.read<int32_t>(frame + 0x10);
        call.leave(a2, static_cast<uint32_t>(volume));
        call.leave(v0, draj_kSoundBase);
        if (volume > 0)
        {
            call.leave(a3, call.read<uint32_t>(frame + 0x14));
            call.leave(a0, call.read<uint32_t>(sym::gGeneralBank));
            call.leave(a1, 0x41);
            call.leave(t0, 0);
            call.leave(t1, 0);
            if (call.callGuest(8, draj_kPlayA, kPlayed))
                return;
        }
    }
    call.close64(0x30, {{ra, 0x20}});
}
TMB_RESUMES(0x17dc30, 0x17dcbcu, 0x17dce0u);
TMB_WAITS(0x17dc30);

// void AmbientTrafficSound::updateAmbientTrafficSound(void): the pan is 0, or when the shell's +0x18000+0x2360 is 1,
// calculatePanAngle(game's +0x14c0d0+0x42c0 vehicle, the zero vector at sp); then the loop handle at this->+0x0 is
// started when free (gLevelBank sound 2, full volume, soundPlayCB on the handle) or else updated
// (snd_SetSoundParams_A(handle, 5, full volume, pan, 0, 0)).
TMB_ROUTINE(0x17a168, "updateAmbientTrafficSound__19AmbientTrafficSound", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kPanned = 0x17a1c0, kStarted = 0x17a200, kUpdated = 0x17a218;
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        const uint32_t shellState = call.read<uint32_t>(sym::shell) + 0x18000;
        call.leave(v1, shellState);
        call.move(s0, a0);
        const uint32_t mode = call.read<uint32_t>(shellState + 0x2360);
        call.leave(a0, mode);
        call.leave(v0, 1);
        call.leave(a3, 0);
        if (mode == 1)
        {
            const uint32_t frame = call.sp();
            const uint32_t gameState = call.read<uint32_t>(sym::game) + 0x14c0d0;
            call.leave(v0, 0x14c0d0);
            call.write<uint32_t>(frame, 0);
            call.write<uint32_t>(frame + 4, 0);
            call.leave(v1, gameState);
            call.move(a1, sp);
            call.leave(a0, call.read<uint32_t>(gameState + 0x42c0));
            call.write<uint32_t>(frame + 8, 0);
            if (call.callGuest(8, draj_kPanAngle, kPanned))
                return;
            call.move(a3, v0);
        }
    }
    else if (call.from != kPanned)
    {
        if (call.from == kStarted || call.from == kUpdated)
            call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
        return;
    }
    else
        call.move(a3, v0);
    const uint32_t handle = call.read<uint32_t>(call.reg(s0));
    call.leave(a0, handle);
    call.leave(a1, 5);
    if (handle == 0)
    {
        call.leave(v0, 0xffffffffu);
        call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
        call.write<int32_t>(call.reg(s0), -1);
        call.leave(t2, draj_kPlayDone);
        call.move(t3, s0);
        call.leave(a1, 2);
        call.leave(a2, draj_kFullVolume);
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kPlayCB, kStarted))
            return;
    }
    else
    {
        call.leave(a2, draj_kFullVolume);
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kSetSoundParamsA, kUpdated))
            return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x17a168, 0x17a1c0u, 0x17a200u, 0x17a218u);
TMB_WAITS(0x17a168);

// void LauncherSound::playRockSound(_fvector *where): at most once per 3 fields (timerGetFieldCount() - this->+0x8,
// compared as a double against 3.0): the mix of where (inner 150, outer 600), and when audible this->+0x8 restamped
// and gSpWeaponBanks[12] sound 5 + mathfRand(0, 3) played with the volume and pan.
TMB_ROUTINE(0x17b8a8, "playRockSound__13LauncherSoundP8_fvector", calls, none)
{
    using namespace draj_reg;
    constexpr uint64_t kThree = 0x4008000000000000ull; // 3.0 as a double
    constexpr uint32_t kCounted = 0x17b8d0, kConverted = 0x17b8dc, kCompared = 0x17b8ec, kMixed = 0x17b90c,
                       kStamped = 0x17b920, kRolled = 0x17b934, kPlayed = 0x17b950;
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        call.leave(v0, draj_kFullVolume);
        call.move(s1, a0);
        call.move(s0, a1);
        draj_mixSlots(call);
        if (call.callGuest(8, draj_kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x8));
        call.leave(a0, call.reg(v0) - call.reg(a0));
        if (call.callGuest(8, draj_kIntToDouble, kConverted))
            return;
        [[fallthrough]];
    case kConverted:
        call.leave64(a1, kThree);
        call.move(a0, v0);
        if (call.callGuest(8, draj_kCompareDouble, kCompared))
            return;
        [[fallthrough]];
    case kCompared:
        call.move(a0, s0);
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
            break;
        if (draj_mix(call, 0x96, 0x258, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const int32_t volume = call.read<int32_t>(call.sp());
        call.leave(v0, static_cast<uint32_t>(volume));
        if (volume <= 0)
            break;
        call.leave(s0, draj_kSoundBase);
        if (call.callGuest(8, draj_kFieldCount, kStamped))
            return;
        [[fallthrough]];
    }
    case kStamped:
        call.write<uint32_t>(call.reg(s1) + 0x8, call.reg(v0));
        call.leave(s0, sym::gSpWeaponBanks);
        call.leave(a0, 0);
        call.leave(a1, 3);
        if (call.callGuest(8, draj_kRand, kRolled))
            return;
        [[fallthrough]];
    case kRolled:
        call.leave(a3, call.read<uint32_t>(call.sp() + 4));
        call.leave(a1, call.reg(v0) + 5);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x30));
        call.leave(t0, 0);
        call.leave(a2, call.read<uint32_t>(call.sp()));
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kPlayA, kPlayed))
            return;
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x17b8a8, 0x17b8d0u, 0x17b8dcu, 0x17b8ecu, 0x17b90cu, 0x17b920u, 0x17b934u, 0x17b950u);
TMB_WAITS(0x17b8a8);

// void ShellSound::updateShellSound(void): when the shell sound is on (this->+0x1c): the music handle at +0x10 is
// refreshed (snd_SoundIsStillPlaying_CB(handle, soundPlayCB, &handle) unless it is 0 or -1); when it is free (0) and
// +0x20 is 1, the reverb set (snd_SetReverbDepth(3, 0x3064, 0x3064)) and gShellMusicBank sound 0 started at volume
// 0x333 on that handle. Then the tail jump to gErrantLoopManager.updateErrantLoops().
TMB_ROUTINE(0x179fa0, "updateShellSound__10ShellSound", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kRefreshed = 0x179fe4, kReverbSet = 0x17a010, kStarted = 0x17a044;
    int step;
    switch (call.from)
    {
    case 0: step = 0; break;
    case kRefreshed: step = 1; break;
    case kReverbSet: step = 2; break;
    case kStarted: step = 3; break;
    default: return;
    }
    if (step == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t on = call.read<uint32_t>(call.reg(s0) + 0x1c);
        call.leave(v0, on);
        if (on == 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(v0, 0xffffffffu);
        const uint32_t handle = call.read<uint32_t>(call.reg(s0) + 0x10);
        call.leave(a0, handle);
        if (handle != 0xffffffffu)
        {
            call.leave(a1, 0x180000);
            if (handle != 0)
            {
                call.leave(a2, call.reg(s0) + 0x10);
                call.leave(a1, draj_kPlayDone);
                if (call.callGuest(8, draj_kStillPlayingCB, kRefreshed))
                    return;
                step = 1;
            }
        }
    }
    if (step == 1)
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x10));
    if (step <= 1)
    {
        const bool free = call.reg(a0) == 0;
        call.leave(a0, draj_kSoundBase);
        bool start = false;
        if (free)
        {
            const uint32_t mode = call.read<uint32_t>(call.reg(s0) + 0x20);
            call.leave(v1, mode);
            call.leave(v0, 1);
            start = mode == 1;
        }
        if (!start)
            step = 4;
        else
        {
            call.leave(a0, 3);
            call.leave(a1, 0x3064);
            call.leave(a2, 0x3064);
            if (call.callGuest(8, draj_kSetReverbDepth, kReverbSet))
                return;
        }
    }
    if (step <= 2)
    {
        call.leave(v0, 0xffffffffu);
        call.leave(a0, call.read<uint32_t>(sym::gShellMusicBank));
        draj_handle(call, call.reg(s0) + 0x10);
        call.leave(a1, 0);
        call.leave(a2, 0x333);
        call.leave(a3, 0);
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kPlayCB, kStarted))
            return;
    }
    if (step <= 3)
        call.leave(a0, draj_kSoundBase);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.leave(a0, sym::gErrantLoopManager);
    call.jumpGuest(draj_kUpdateErrantLoops);
}
TMB_RESUMES(0x179fa0, 0x179fe4u, 0x17a010u, 0x17a044u);
TMB_WAITS(0x179fa0);

// void VehicleSound::playUncloakingSound(void): for a vehicle (this->+0x12c) heard (+0x20bc set, or +0x580 1),
// gGeneralBank[5] sound 7 at full volume panned by calcCheapDualMonoMixPan(vehicle->+0x20b4); then this->+0xf0 = 0,
// +0xec = timerGetFieldCount(), and the tail jump to snd_PlaySoundVolPanPMPB_CB(gGeneralBank[5], 0xe, 0, pan, 0, 0,
// soundPlayCB, &this->+0x74) (the handle set to -1 first).
TMB_ROUTINE(0x16d268, "playUncloakingSound__12VehicleSound", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kPanned = 0x16d2a4, kPlayed = 0x16d2cc, kCounted = 0x16d2d4;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
        call.move(s2, a0);
        const uint32_t vehicle = call.read<uint32_t>(call.reg(s2) + 0x12c);
        call.leave(a0, vehicle);
        const uint32_t local = call.read<uint32_t>(vehicle + 0x20bc);
        call.leave(v0, 1);
        if (local == 0)
        {
            const uint32_t human = call.read<uint32_t>(vehicle + 0x580);
            call.leave(v1, human);
            if (human != 1)
                return call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        }
        call.leave(a0, call.read<uint32_t>(vehicle + 0x20b4));
        if (call.callGuest(8, draj_kCheapPan, kPanned))
            return;
        [[fallthrough]];
    }
    case kPanned:
        call.leave(s0, sym::gGeneralBank);
        call.move(s1, v0);
        call.move(a3, s1);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x14));
        call.leave(a1, 7);
        call.leave(a2, draj_kFullVolume);
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kPlayA, kPlayed))
            return;
        [[fallthrough]];
    case kPlayed:
        if (call.callGuest(8, draj_kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
        break;
    default:
        return;
    }
    const uint32_t self = call.reg(s2);
    call.leave(v1, 0xffffffffu);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x14));
    call.write<uint32_t>(self + 0xf0, 0);
    call.move(a3, s1);
    call.write<uint32_t>(self + 0xec, call.reg(v0));
    call.write<int32_t>(self + 0x74, -1);
    call.leave(t3, self + 0x74);
    call.leave(t2, draj_kPlayDone);
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.leave(a1, 0xe);
    call.leave(a2, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(draj_kPlayCB);
}
TMB_RESUMES(0x16d268, 0x16d2a4u, 0x16d2ccu, 0x16d2d4u);
TMB_WAITS(0x16d268);

// void LauncherSound::updateTankerTorchSound(Vehicle *vehicle): only when the shell's +0x18000+0x2354 is 0x14: the
// mix of the vehicle's +0x1d0 (gInnerWeaponSoundRange, gMaxWeaponSoundRange); then the loop at this->+0x40 is
// started when free (gRoofBossBank sound 2 with the volume and pan, soundPlayCB on the handle) or, when playing
// (neither 0 nor -1), updated (snd_SetSoundParams_A(handle, 5, volume, pan, 0, 0)).
TMB_ROUTINE(0x17ccc0, "updateTankerTorchSound__13LauncherSoundP7Vehicle", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kMixed = 0x17cd18, kStarted = 0x17cd54, kUpdated = 0x17cd88;
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        const uint32_t shellState = call.read<uint32_t>(sym::shell) + 0x18000;
        call.leave(v1, shellState);
        call.move(s0, a0);
        const uint32_t level = call.read<uint32_t>(shellState + 0x2354);
        call.leave(a0, level);
        call.leave(a2, draj_kFullVolume);
        call.move(v1, a1);
        call.write<uint32_t>(call.sp(), draj_kFullVolume);
        call.leave(v0, 0x14);
        call.write<uint32_t>(call.sp() + 4, 0);
        if (level != 0x14)
            return call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
        call.leave(a0, call.reg(v1) + 0x1d0);
        if (draj_mix(call, call.read<uint32_t>(sym::gInnerWeaponSoundRange),
                     call.read<uint32_t>(sym::gMaxWeaponSoundRange), kMixed))
            return;
    }
    else if (call.from != kMixed)
    {
        if (call.from == kStarted || call.from == kUpdated)
            call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
        return;
    }
    const uint32_t frame = call.sp();
    const uint32_t handleAt = call.reg(s0) + 0x40;
    const uint32_t handle = call.read<uint32_t>(handleAt);
    call.leave(a0, handle);
    call.leave(a3, call.read<uint32_t>(frame + 4));
    call.leave(v0, 0xffffffffu);
    if (handle == 0)
    {
        call.leave(t2, draj_kPlayDone);
        call.leave(a2, call.read<uint32_t>(frame));
        call.leave(a0, call.read<uint32_t>(sym::gRoofBossBank));
        call.leave(t3, handleAt);
        call.write<int32_t>(handleAt, -1);
        call.leave(a1, 2);
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kPlayCB, kStarted))
            return;
    }
    else if (handle != 0xffffffffu)
    {
        call.leave(a3, call.read<uint32_t>(frame + 4));
        call.leave(a1, 5);
        call.leave(a2, call.read<uint32_t>(frame));
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kSetSoundParamsA, kUpdated))
            return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x17ccc0, 0x17cd18u, 0x17cd54u, 0x17cd88u);
TMB_WAITS(0x17ccc0);

// void LoopLevelSound::startRollingBallLoop(_fvector *where): when the loop handle at this->+0x0 is free: the mix of
// where (inner 250, outer 1100) starts gLevelBank sound 0x24 on it (soundPlayCB, the handle set to -1 first), then the
// mix of where (inner 500, outer 1500) plays gGeneralBank[0] sound 0x4b. s0 is &pan (sp + 4) throughout.
TMB_ROUTINE(0x174c48, "startRollingBallLoop__14LoopLevelSoundP8_fvector", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kMixed = 0x174c98, kStarted = 0x174ccc, kMixedAgain = 0x174ce8, kPlayed = 0x174d08;
    // calcDualMonoMixVolPan(where, inner, outer, &volume, &pan, 0).
    const auto mix = [&](uint32_t inner, uint32_t outer, uint32_t back) {
        call.move(a0, s2);
        call.leave(a1, inner);
        call.leave(a2, outer);
        call.move(a3, sp);
        call.move(t0, s0);
        call.leave(t1, 0);
        return call.callGuest(8, draj_kMixVolPan, back);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {ra, 0x40}, {s0, 0x10}});
        call.leave(v0, draj_kFullVolume);
        call.move(s2, a1);
        call.move(s1, a0);
        const uint32_t handle = call.read<uint32_t>(call.reg(s1));
        call.leave(v1, handle);
        draj_mixSlots(call);
        if (handle != 0)
            break;
        call.leave(s0, call.sp() + 4);
        if (mix(0xfa, 0x44c, kMixed))
            return;
        [[fallthrough]];
    }
    case kMixed:
        call.leave(v0, 0xffffffffu);
        call.leave(a3, call.read<uint32_t>(call.sp() + 4));
        call.leave(a2, call.read<uint32_t>(call.sp()));
        call.leave(t2, draj_kPlayDone);
        call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
        call.move(t3, s1);
        call.leave(a1, 0x24);
        call.write<int32_t>(call.reg(s1), -1);
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kPlayCB, kStarted))
            return;
        [[fallthrough]];
    case kStarted:
        if (mix(0x1f4, 0x5dc, kMixedAgain))
            return;
        [[fallthrough]];
    case kMixedAgain:
        call.leave(v0, draj_kSoundBase);
        call.leave(a3, call.read<uint32_t>(call.sp() + 4));
        call.leave(a0, call.read<uint32_t>(sym::gGeneralBank));
        call.leave(a1, 0x4b);
        call.leave(a2, call.read<uint32_t>(call.sp()));
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kPlayA, kPlayed))
            return;
        break;
    case kPlayed:
        break;
    default:
        return;
    }
    call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x174c48, 0x174c98u, 0x174cccu, 0x174ce8u, 0x174d08u);
TMB_WAITS(0x174c48);

// void WindSound::initWindSound(void): clears the state (+0x0..+0x8, +0x4c..+0x58), +0x10 and +0xc = 1, +0x18 and
// +0x14 stamped with timerGetFieldCount(); then the wobble settings copied in: +0x5c, +0x60 the two floats at
// 0x4f9004; +0x64..+0x70 gLongTermLowestRate, gLongTermHighestRate, gShortTermLowestRate, gShortTermHighestRate;
// +0x1c..+0x38 the long- and short-term pitch-bend and volume depths (lowest, highest each); +0x58, +0x74, +0x78 and
// +0x4c..+0x54 cleared.
TMB_ROUTINE(0x176c48, "initWindSound__9WindSound", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kWobbleStart = 0x4f9004;
    constexpr uint32_t kFirstStamp = 0x176c84, kSecondStamp = 0x176c8c;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(v0, 1);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        for (uint32_t field : {0x0u, 0x4u, 0x8u, 0x4cu, 0x50u, 0x54u, 0x58u})
            call.write<uint32_t>(self + field, 0);
        call.write<uint32_t>(self + 0x10, 1);
        call.write<uint32_t>(self + 0xc, 1);
        if (call.callGuest(8, draj_kFieldCount, kFirstStamp))
            return;
        [[fallthrough]];
    }
    case kFirstStamp:
        call.write<uint32_t>(call.reg(s0) + 0x18, call.reg(v0));
        if (call.callGuest(8, draj_kFieldCount, kSecondStamp))
            return;
        [[fallthrough]];
    case kSecondStamp:
        break;
    default:
        return;
    }
    uint32_t *f = call.ctx->fu;
    f[3] = call.read<uint32_t>(sym::gLongTermLowestRate);
    f[4] = call.read<uint32_t>(sym::gLongTermHighestRate);
    f[5] = call.read<uint32_t>(sym::gShortTermLowestRate);
    f[2] = call.read<uint32_t>(sym::gShortTermHighestRate);
    // The depths, in the registers the original loads them to.
    const int depthRegs[8] = {t2, a0, a1, a2, a3, t0, t1, v1};
    const uint32_t depths[8] = {sym::gLongTermPBLowestDepth,     sym::gLongTermPBHighestDepth,
                                sym::gLongTermVolumeLowestDepth, sym::gLongTermVolumeHighestDepth,
                                sym::gShortTermPBLowestDepth,    sym::gShortTermPBHighestDepth,
                                sym::gShortTermVolumeLowestDepth, sym::gShortTermVolumeHighestDepth};
    for (int i = 0; i < 8; i++)
        call.leave(depthRegs[i], call.read<uint32_t>(depths[i]));
    f[0] = call.read<uint32_t>(kWobbleStart);
    f[1] = call.read<uint32_t>(kWobbleStart + 4);
    const uint32_t self = call.reg(s0);
    call.write<uint32_t>(self + 0x14, call.reg(v0));
    call.write<uint32_t>(self + 0x5c, f[0]);
    call.write<uint32_t>(self + 0x60, f[1]);
    call.write<uint32_t>(self + 0x64, f[3]);
    call.write<uint32_t>(self + 0x68, f[4]);
    call.write<uint32_t>(self + 0x6c, f[5]);
    call.write<uint32_t>(self + 0x70, f[2]);
    for (int i = 0; i < 8; i++)
        call.write<uint32_t>(self + 0x1c + 4 * i, call.reg(depthRegs[i]));
    for (uint32_t field : {0x58u, 0x74u, 0x78u, 0x4cu, 0x50u, 0x54u})
        call.write<uint32_t>(self + field, 0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x176c48, 0x176c84u, 0x176c8cu);
TMB_WAITS(0x176c48);

// void LauncherSound::stopLauncherSounds(void): terminateLoop on each of the launcher's loop handles, in the order
// +0x14, +0x18, +0x1c, +0x3c, +0x40, +0x2c, +0x20, +0x24, +0x68, +0x6c, +0x70, +0x74, +0x60, +0x64, +0x30, +0x34,
// the last one (+0x38) a tail jump. Each call returns 8 bytes after the previous one (0x17b818 on).
TMB_ROUTINE(0x17b800, "stopLauncherSounds__13LauncherSound", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kLoops[] = {0x14, 0x18, 0x1c, 0x3c, 0x40, 0x2c, 0x20, 0x24,
                                   0x68, 0x6c, 0x70, 0x74, 0x60, 0x64, 0x30, 0x34};
    constexpr uint32_t kCount = sizeof kLoops / sizeof kLoops[0];
    constexpr uint32_t kFirstReturn = 0x17b818;
    uint32_t next = 0;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
    }
    else
    {
        if (call.from < kFirstReturn || call.from >= kFirstReturn + 8 * kCount || (call.from - kFirstReturn) % 8)
            return;
        next = (call.from - kFirstReturn) / 8 + 1;
    }
    for (; next < kCount; next++)
    {
        call.leave(a0, call.reg(s0) + kLoops[next]);
        if (call.callGuest(8, draj_kTerminateLoop, kFirstReturn + 8 * next))
            return;
    }
    call.leave(a0, call.reg(s0) + 0x38);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(draj_kTerminateLoop);
}
TMB_RESUMES(0x17b800, 0x17b818u, 0x17b820u, 0x17b828u, 0x17b830u, 0x17b838u, 0x17b840u, 0x17b848u, 0x17b850u,
            0x17b858u, 0x17b860u, 0x17b868u, 0x17b870u, 0x17b878u, 0x17b880u, 0x17b888u, 0x17b890u);
TMB_WAITS(0x17b800);

// void LauncherSound::updateHearseMachineGunSpecial(Vehicle *vehicle): on the special's animation frame
// (animationGetCurrentFrame(vehicle->+0x2a50), truncated) 315 or 425, the mix of the vehicle's +0x1d0
// (gInnerWeaponSoundRange, gMaxWeaponSoundRange) and when audible gGeneralBank[3] sound 0x10 (frame 315) or 0x11
// (frame 425) with the volume and pan.
TMB_ROUTINE(0x17c2d0, "updateHearseMachineGunSpecial__13LauncherSoundP7Vehicle", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kGetCurrentFrame = 0x1be048; // animationGetCurrentFrame__FR11_animHandle
    constexpr uint32_t kFramed = 0x17c2f4, kMixed315 = 0x17c324, kPlayed315 = 0x17c348, kMixed425 = 0x17c374,
                       kPlayed425 = 0x17c398;
    uint32_t sound = 0;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.leave(v0, draj_kFullVolume);
        call.move(s0, a1);
        call.write<uint32_t>(call.sp(), draj_kFullVolume);
        call.leave(a0, call.reg(s0) + 0x2a50);
        call.write<uint32_t>(call.sp() + 4, 0);
        if (call.callGuest(8, kGetCurrentFrame, kFramed))
            return;
        [[fallthrough]];
    case kFramed:
    {
        call.ctx->fu[1] = bozo::ps2f::toInt(call.ctx->fu[0]);
        const uint32_t frame = call.ctx->fu[1];
        call.leave(v1, frame);
        call.leave(v0, 0x1a9);
        if (frame != 0x13b && frame != 0x1a9)
            break;
        call.leave(a0, call.reg(s0) + 0x1d0);
        if (draj_mix(call, call.read<uint32_t>(sym::gInnerWeaponSoundRange),
                     call.read<uint32_t>(sym::gMaxWeaponSoundRange), frame == 0x13b ? kMixed315 : kMixed425))
            return;
        sound = frame == 0x13b ? 0x10 : 0x11;
        break;
    }
    case kMixed315:
        sound = 0x10;
        break;
    case kMixed425:
        sound = 0x11;
        break;
    case kPlayed315:
    case kPlayed425:
        break;
    default:
        return;
    }
    if (sound != 0)
    {
        const int32_t volume = call.read<int32_t>(call.sp());
        call.leave(a2, static_cast<uint32_t>(volume));
        call.leave(v0, draj_kSoundBase);
        if (volume > 0)
        {
            call.leave(a3, call.read<uint32_t>(call.sp() + 4));
            call.leave(a0, call.read<uint32_t>(sym::gGeneralBank + 0xc));
            call.leave(a1, sound);
            call.leave(t0, 0);
            call.leave(t1, 0);
            if (call.callGuest(8, draj_kPlayA, sound == 0x10 ? kPlayed315 : kPlayed425))
                return;
        }
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x17c2d0, 0x17c2f4u, 0x17c324u, 0x17c348u, 0x17c374u, 0x17c398u);
TMB_WAITS(0x17c2d0);

namespace
{
    // The loop update after a mix (frame 0x30, s0 this, ra at +0x20 and s0 at +0x10): with a volume (sp) the loop
    // handle at this + field is started when free (the bank's sound with the volume and pan, soundPlayCB on the
    // handle, set to -1 first) or updated when playing (snd_SetSoundParams_A(handle, param, volume, pan, 0, 0));
    // without one (or, gated, when this->+0x0 is not 1) a playing loop is stopped (soundStopSound(&handle)).
    struct draj_LoopUpdate
    {
        uint32_t field, bank, sound, param;
        uint32_t started, updated, stopped;
        bool gated = false;
    };
    inline void draj_loopClose(const Call &call)
    {
        using namespace draj_reg;
        call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
    }
    // Resumed after one of the update's calls: the frame closes. False when `call.from` is none of them.
    inline bool draj_loopResumed(const Call &call, const draj_LoopUpdate &u)
    {
        if (call.from != u.started && call.from != u.updated && call.from != u.stopped)
            return false;
        draj_loopClose(call);
        return true;
    }
    inline void draj_loopAfterMix(const Call &call, const draj_LoopUpdate &u)
    {
        using namespace draj_reg;
        const uint32_t frame = call.sp();
        const uint32_t self = call.reg(s0);
        const uint32_t handleAt = self + u.field;
        const int32_t volume = call.read<int32_t>(frame);
        call.leave(a2, static_cast<uint32_t>(volume));
        bool audible = volume > 0;
        if (audible && u.gated)
        {
            const uint32_t state = call.read<uint32_t>(self);
            call.leave(v1, state);
            audible = state == 1;
        }
        call.leave(v0, 0xffffffffu);
        if (!audible)
        {
            const uint32_t handle = call.read<uint32_t>(handleAt);
            call.leave(v1, handle);
            if (handle != 0xffffffffu && handle != 0)
            {
                call.leave(a0, handleAt);
                if (call.callGuest(8, draj_kStopSoundAt, u.stopped))
                    return;
            }
            return draj_loopClose(call);
        }
        const uint32_t handle = call.read<uint32_t>(handleAt);
        call.leave(a0, handle);
        call.leave(v1, draj_kSoundBase);
        if (handle == 0)
        {
            call.leave(a3, call.read<uint32_t>(frame + 4));
            call.leave(t2, draj_kPlayDone);
            call.leave(a0, call.read<uint32_t>(u.bank));
            call.write<int32_t>(handleAt, -1);
            call.leave(t3, handleAt);
            call.leave(a1, u.sound);
            call.leave(t0, 0);
            call.leave(t1, 0);
            if (call.callGuest(8, draj_kPlayCB, u.started))
                return;
        }
        else if (handle != 0xffffffffu)
        {
            call.leave(a3, call.read<uint32_t>(frame + 4));
            call.leave(a1, u.param);
            call.leave(t0, 0);
            call.leave(t1, 0);
            if (call.callGuest(8, draj_kSetSoundParamsA, u.updated))
                return;
        }
        draj_loopClose(call);
    }

    // A positional loop (ShieldSound, FlameSound, FerrisWheelSound): the mix of where (inner, outer; the slots
    // cleared first when asked), then the loop update (above) of the handle at this->+0x0, param 0xd.
    inline void draj_positionalLoop(const Call &call, uint32_t inner, uint32_t outer, bool zeroSlots, uint32_t mixed,
                                    const draj_LoopUpdate &u)
    {
        using namespace draj_reg;
        if (call.from == 0)
        {
            call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
            call.leave(a2, outer);
            call.move(a3, sp);
            call.move(s0, a0);
            call.move(a0, a1);
            if (zeroSlots)
            {
                call.write<uint32_t>(call.sp(), 0);
                call.write<uint32_t>(call.sp() + 4, 0);
            }
            call.leave64(t0, call.reg64(sp) | 4);
            call.leave(a1, inner);
            call.leave(t1, 0);
            if (call.callGuest(8, draj_kMixVolPan, mixed))
                return;
        }
        else if (call.from != mixed)
        {
            draj_loopResumed(call, u);
            return;
        }
        draj_loopAfterMix(call, u);
    }
}

// void ShieldSound::updateShieldSound(_fvector *where): the positional loop (above) of gGeneralBank[5] sound 3,
// inner 15, outer 30.
TMB_ROUTINE(0x172320, "updateShieldSound__11ShieldSoundP8_fvector", calls, none)
{
    draj_positionalLoop(call, 0xf, 0x1e, false, 0x17234c,
                        {0, sym::gGeneralBank + 0x14, 3, 0xd, 0x172394, 0x1723c4, 0x1723ec});
}
TMB_RESUMES(0x172320, 0x17234cu, 0x172394u, 0x1723c4u, 0x1723ecu);
TMB_WAITS(0x172320);

// void FlameSound::updateFlameSound(_fvector *where): the positional loop (above) of gGeneralBank[0] sound 0x48,
// inner 40, outer 500.
TMB_ROUTINE(0x17a078, "updateFlameSound__10FlameSoundP8_fvector", calls, none)
{
    draj_positionalLoop(call, 0x28, 0x1f4, false, 0x17a0a4,
                        {0, sym::gGeneralBank, 0x48, 0xd, 0x17a0ec, 0x17a11c, 0x17a144});
}
TMB_RESUMES(0x17a078, 0x17a0a4u, 0x17a0ecu, 0x17a11cu, 0x17a144u);
TMB_WAITS(0x17a078);

// void JetSound::terminateJetSound(_fvector *where): terminateLoop on this->+0x8, +0xc and +0x4; then the mix of
// where (inner 1300, outer 3200) and when audible two gGeneralBank[0] one-shots with the volume and pan: sound
// rand() % 3, then sound 0x41.
TMB_ROUTINE(0x178228, "terminateJetSound__8JetSoundP8_fvector", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kRand = 0x21d228; // rand
    constexpr uint32_t kFirst = 0x178254, kSecond = 0x17825c, kThird = 0x178264, kMixed = 0x178280,
                       kRolled = 0x178294, kPlayed = 0x1782c0, kPlayedAgain = 0x1782dc;
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0x10}, {s1, 0x20}, {ra, 0x30}});
        call.leave(v0, draj_kFullVolume);
        call.move(s0, a0);
        call.move(s1, a1);
        draj_mixSlots(call);
        call.leave(a0, call.reg(s0) + 0x8);
        if (call.callGuest(8, draj_kTerminateLoop, kFirst))
            return;
        [[fallthrough]];
    case kFirst:
        call.leave(a0, call.reg(s0) + 0xc);
        if (call.callGuest(8, draj_kTerminateLoop, kSecond))
            return;
        [[fallthrough]];
    case kSecond:
        call.leave(a0, call.reg(s0) + 0x4);
        if (call.callGuest(8, draj_kTerminateLoop, kThird))
            return;
        [[fallthrough]];
    case kThird:
        call.move(a0, s1);
        if (draj_mix(call, 0x514, 0xc80, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
    {
        const int32_t volume = call.read<int32_t>(call.sp());
        call.leave(v0, static_cast<uint32_t>(volume));
        if (volume <= 0)
            break;
        call.leave(s0, draj_kSoundBase);
        if (call.callGuest(8, kRand, kRolled))
            return;
        [[fallthrough]];
    }
    case kRolled:
        call.leave(v1, 3);
        call.leave(t0, 0);
        bozo::div(call.ctx->hi, call.ctx->lo, call.reg(v0), 3);
        call.leave(a3, call.read<uint32_t>(call.sp() + 4));
        call.leave(t1, 0);
        call.leave(a0, call.read<uint32_t>(sym::gGeneralBank));
        call.leave64(a1, call.ctx->hi); // the remainder
        call.leave(a2, call.read<uint32_t>(call.sp()));
        if (call.callGuest(8, draj_kPlayA, kPlayed))
            return;
        [[fallthrough]];
    case kPlayed:
        call.leave(a3, call.read<uint32_t>(call.sp() + 4));
        call.leave(a1, 0x41);
        call.leave(a0, call.read<uint32_t>(sym::gGeneralBank));
        call.leave(t0, 0);
        call.leave(a2, call.read<uint32_t>(call.sp()));
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kPlayA, kPlayedAgain))
            return;
        break;
    case kPlayedAgain:
        break;
    default:
        return;
    }
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x178228, 0x178254u, 0x17825cu, 0x178264u, 0x178280u, 0x178294u, 0x1782c0u, 0x1782dcu);
TMB_WAITS(0x178228);

// void FerrisWheelSound::updateFerrisWheelSound(_fvector *where): the positional loop (above, the slots cleared
// first) of gGeneralBank[4] sound 0x1a, inner 150, outer 1500.
TMB_ROUTINE(0x1726f0, "updateFerrisWheelSound__16FerrisWheelSoundP8_fvector", calls, none)
{
    draj_positionalLoop(call, 0x96, 0x5dc, true, 0x172724,
                        {0, sym::gGeneralBank + 0x10, 0x1a, 0xd, 0x17276c, 0x17279c, 0x1727c4});
}
TMB_RESUMES(0x1726f0, 0x172724u, 0x17276cu, 0x17279cu, 0x1727c4u);
TMB_WAITS(0x1726f0);

// void VehicleSound::updateVehicleSkid(unsigned int *handle, int a, int b): when the skid loop (*handle) plays
// (neither 0 nor -1): if this->+0x90 no longer matches the vehicle's (this->+0x12c) +0x578, the loop is ended
// (terminateLoop(handle)) and restarted by the tail jump to playVehicleSkid(handle, a, b); else it is updated by the
// tail jump to snd_SetSoundParams_A(*handle, 5, a, b, 0, 0).
TMB_ROUTINE(0x170138, "updateVehicleSkid__12VehicleSoundPUiii", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kPlayVehicleSkid = 0x16ffd8; // playVehicleSkid__12VehicleSoundPUiii
    constexpr uint32_t kTerminated = 0x170194;
    const auto close = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (call.from == 0)
    {
        call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        call.move(s3, a3);
        call.move(s2, a2);
        call.move(s1, a0);
        const uint32_t vehicle = call.read<uint32_t>(call.reg(s1) + 0x12c);
        call.leave(a0, vehicle);
        const uint32_t mine = call.read<uint32_t>(call.reg(s1) + 0x90);
        call.leave(v1, mine);
        const uint32_t current = call.read<uint32_t>(vehicle + 0x578);
        call.move(s0, a1);
        const uint32_t handle = call.read<uint32_t>(call.reg(s0));
        call.leave(a0, handle);
        call.leave(v0, 0xffffffffu);
        if (handle == 0xffffffffu || handle == 0)
            return close();
        if (mine == current)
        {
            call.move(a2, s2);
            call.move(a3, s3);
            call.leave(a1, 5);
            call.leave(t0, 0);
            call.leave(t1, 0);
            close();
            call.jumpGuest(draj_kSetSoundParamsA);
            return;
        }
        call.move(a0, s0);
        if (call.callGuest(8, draj_kTerminateLoop, kTerminated))
            return;
    }
    else if (call.from != kTerminated)
        return;
    call.move(a0, s1);
    call.move(a1, s0);
    call.move(a2, s2);
    call.move(a3, s3);
    close();
    call.jumpGuest(kPlayVehicleSkid);
}
TMB_RESUMES(0x170138, 0x170194u);
TMB_WAITS(0x170138);

// void CloudSound::triggerCloudEnvironmentWeaponSound(void): the mix of smoothCloudPos (inner 2000, outer 6000), and
// when audible a gLevelBank one-shot picked by the level (the shell's +0x18000+0x2354): sound 2 on levels 0 and
// 0x12, 6 on level 8, 5 on level 9. this->+0x0 = 1 after.
TMB_ROUTINE(0x173900, "triggerCloudEnvironmentWeaponSound__10CloudSound", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kMixed = 0x173950, kPlayed = 0x173998, kPlayed5 = 0x1739c0;
    // After the mix: the level's one-shot when audible. True when the thread left in the play.
    const auto playForLevel = [&] {
        const int32_t volume = call.read<int32_t>(call.sp());
        call.leave(a2, static_cast<uint32_t>(volume));
        call.leave(v0, 1);
        if (volume <= 0)
            return false;
        const uint32_t level = call.reg(s0);
        uint32_t sound = 0;
        if (level == 0)
            call.leave(v0, 0x12), sound = 2;
        else if (level == 0x12)
            call.leave(v0, 8), sound = 2;
        else if (level == 8)
            call.leave(v0, 9), sound = 6;
        else if (level == 9)
            sound = 5;
        if (sound == 0)
            return false;
        call.leave(a3, call.read<uint32_t>(call.sp() + 4));
        call.leave(a1, sound);
        call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kPlayA, sound == 5 ? kPlayed5 : kPlayed))
            return true;
        call.leave(v0, 1);
        return false;
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x20}, {ra, 0x30}, {s0, 0x10}});
        const uint32_t shellState = call.read<uint32_t>(sym::shell) + 0x18000;
        call.leave(v1, 0x18000);
        call.move(s1, a0);
        call.leave(v0, shellState);
        call.leave(s0, call.read<uint32_t>(shellState + 0x2354));
        call.leave(a0, sym::smoothCloudPos);
        call.write<uint32_t>(call.sp(), 0);
        call.write<uint32_t>(call.sp() + 4, 0);
        if (draj_mix(call, 0x7d0, 0x1770, kMixed))
            return;
        [[fallthrough]];
    }
    case kMixed:
        if (playForLevel())
            return;
        break;
    case kPlayed:
    case kPlayed5:
        call.leave(v0, 1);
        break;
    default:
        return;
    }
    call.write<uint32_t>(call.reg(s1), call.reg(v0));
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x173900, 0x173950u, 0x173998u, 0x1739c0u);
TMB_WAITS(0x173900);

// void FireSound::updateFireSound(void): the mix of this->+0x10 (inner this->+0x8, outer this->+0xc; slots cleared
// first), then the loop update (above) of the handle at +0x4 (gGeneralBank[0] sound 0x48, param 5), gated on
// this->+0x0 being 1.
TMB_ROUTINE(0x1792b8, "updateFireSound__9FireSound", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kMixed = 0x1792ec;
    constexpr draj_LoopUpdate kLoop{0x4, sym::gGeneralBank, 0x48, 5, 0x179340, 0x179370, 0x17939c, true};
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.leave(t1, 0);
        call.move(a3, sp);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(call.sp(), 0);
        call.leave(a0, self + 0x10);
        call.leave64(t0, call.reg64(sp) | 4);
        call.leave(a1, call.read<uint32_t>(self + 0x8));
        call.leave(a2, call.read<uint32_t>(self + 0xc));
        call.write<uint32_t>(call.sp() + 4, 0);
        if (call.callGuest(8, draj_kMixVolPan, kMixed))
            return;
    }
    else if (call.from != kMixed)
    {
        draj_loopResumed(call, kLoop);
        return;
    }
    draj_loopAfterMix(call, kLoop);
}
TMB_RESUMES(0x1792b8, 0x1792ecu, 0x179340u, 0x179370u, 0x17939cu);
TMB_WAITS(0x1792b8);

// void LauncherSound::updateAxleSpecial(Vehicle *vehicle): for Axle (vehicle->+0x20a8 0x160) with its special on
// (+0x2470 2): the mix of the vehicle's +0x1d0 (gInnerCarSoundRange, gMaxCarSoundRange), then the loop update (above)
// of the handle at this->+0x44 (gSpWeaponBanks[13] sound 5, param 0xd).
TMB_ROUTINE(0x17bba8, "updateAxleSpecial__13LauncherSoundP7Vehicle", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kMixed = 0x17bbf4;
    constexpr uint32_t kAxle = 0x160;
    constexpr draj_LoopUpdate kLoop{0x44, sym::gSpWeaponBanks + 0x34, 5, 0xd, 0x17bc3c, 0x17bc6c, 0x17bc94};
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(a2, a1);
        const uint32_t vehicle = call.reg(a2);
        call.leave(v0, kAxle);
        const uint32_t model = call.read<uint32_t>(vehicle + 0x20a8);
        call.leave(v1, model);
        call.move(s0, a0);
        if (model != kAxle)
            return draj_loopClose(call);
        const uint32_t special = call.read<uint32_t>(vehicle + 0x2470);
        call.leave(v1, special);
        call.leave(v0, 2);
        if (special != 2)
            return draj_loopClose(call);
        call.leave(a0, vehicle + 0x1d0);
        if (draj_mix(call, call.read<uint32_t>(sym::gInnerCarSoundRange), call.read<uint32_t>(sym::gMaxCarSoundRange),
                     kMixed))
            return;
    }
    else if (call.from != kMixed)
    {
        draj_loopResumed(call, kLoop);
        return;
    }
    draj_loopAfterMix(call, kLoop);
}
TMB_RESUMES(0x17bba8, 0x17bbf4u, 0x17bc3cu, 0x17bc6cu, 0x17bc94u);
TMB_WAITS(0x17bba8);

// void ExplosionSound::playSUVMachineGunExplosion(_fvector *where, int a, int vehicleIndex, int d): the mix of where
// (gInnerMachineGunExplosionSoundRange, gMaxMachineGunExplosionRange); when game->IsInteractiveAVehicle(vehicleIndex,
// &sp[2]) the one-shot gGeneralBank[0] sound 0x2a + mathfRand(0, 17) with the volume and pan (no volume test), else
// this->playMachineGunExplosion(where, a, vehicleIndex, d).
TMB_ROUTINE(0x17e690, "playSUVMachineGunExplosion__14ExplosionSoundP8_fvectoriii", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kIsInteractiveAVehicle = 0x133e00; // IsInteractiveAVehicle__7TheGameiPi
    constexpr uint32_t kPlayMachineGunExplosion = 0x17e768; // playMachineGunExplosion__14ExplosionSoundP8_fvectoriii
    constexpr uint32_t kMixed = 0x17e6e8, kAsked = 0x17e6f8, kRolled = 0x17e708, kPlayed = 0x17e728,
                       kDelegated = 0x17e748;
    switch (call.from)
    {
    case 0:
        call.open64(0x70, {{s4, 0x50}, {s0, 0x10}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {ra, 0x60}});
        call.leave(v0, draj_kFullVolume);
        call.leave(t1, 0);
        call.move(s4, a2);
        call.move(s0, a1);
        call.move(s3, t0);
        call.move(s2, a0);
        call.move(s1, a3);
        call.leave(a1, call.read<uint32_t>(sym::gInnerMachineGunExplosionSoundRange));
        call.leave(a2, call.read<uint32_t>(sym::gMaxMachineGunExplosionRange));
        call.move(a0, s0);
        call.move(a3, sp);
        call.write<uint32_t>(call.sp(), draj_kFullVolume);
        call.leave64(t0, call.reg64(sp) | 4);
        call.write<uint32_t>(call.sp() + 4, 0);
        if (call.callGuest(8, draj_kMixVolPan, kMixed))
            return;
        [[fallthrough]];
    case kMixed:
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.move(a1, s1);
        call.leave64(a2, call.reg64(sp) | 8);
        if (call.callGuest(8, kIsInteractiveAVehicle, kAsked))
            return;
        [[fallthrough]];
    case kAsked:
        call.leave(a0, 0);
        if (call.reg64(v0) == 0)
        {
            call.move(a0, s2);
            call.move(a1, s0);
            call.move(a2, s4);
            call.move(a3, s1);
            call.move(t0, s3);
            if (call.callGuest(8, kPlayMachineGunExplosion, kDelegated))
                return;
            break;
        }
        call.leave(a1, 0x11);
        if (call.callGuest(8, draj_kRand, kRolled))
            return;
        [[fallthrough]];
    case kRolled:
        call.leave(v1, draj_kSoundBase);
        call.leave(a3, call.read<uint32_t>(call.sp() + 4));
        call.leave(a0, call.read<uint32_t>(sym::gGeneralBank));
        call.leave(a1, call.reg(v0) + 0x2a);
        call.leave(a2, call.read<uint32_t>(call.sp()));
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kPlayA, kPlayed))
            return;
        break;
    case kPlayed:
    case kDelegated:
        break;
    default:
        return;
    }
    call.close64(0x70, {{ra, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x17e690, 0x17e6e8u, 0x17e6f8u, 0x17e708u, 0x17e728u, 0x17e748u);
TMB_WAITS(0x17e690);

// void VehicleSound::playFodderCarDiesScreamSound(_fvector *where): unless the vehicle (this->+0x12c) is model 0x8f0
// (+0x20a8), and at most once per 181 fields (game->+0x1b0000+0x2a54 the last time): on mathfRand(0, 2) == 1 the
// scream stream slot (game->+0x1b0000+0x2a50) is flipped 0 <-> 1 and that slot's StreamingSound (game +0x1b2f50 +
// slot * 0x50) gets where's 16 bytes at +0x30 and setState(3). Then the time is restamped.
TMB_ROUTINE(0x16a9e8, "playFodderCarDiesScreamSound__12VehicleSoundP8_fvector", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kSetState = 0x184ca8; // setState__14StreamingSound18_ambientSoundState
    constexpr uint32_t kScreams = 0x1b0000;  // game + this: the scream's slot (+0x2a50) and time (+0x2a54)
    constexpr uint32_t kStreams = 0x1b2f50;  // game + this: the StreamingSounds, 0x50 bytes each
    constexpr uint32_t kCounted = 0x16aa14, kRolled = 0x16aa3c, kStateSet = 0x16aaac, kStamped = 0x16aab4;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        call.leave(v1, 0x8f0);
        const uint32_t vehicle = call.read<uint32_t>(call.reg(a0) + 0x12c);
        call.leave(a2, vehicle);
        const uint32_t model = call.read<uint32_t>(vehicle + 0x20a8);
        call.leave(v0, model);
        call.move(s1, a1);
        if (model == 0x8f0)
            break;
        call.leave(s0, kScreams);
        if (call.callGuest(8, draj_kFieldCount, kCounted))
            return;
        [[fallthrough]];
    }
    case kCounted:
    {
        const uint32_t screams = call.read<uint32_t>(sym::game) + kScreams;
        call.leave(v1, screams);
        const uint32_t last = call.read<uint32_t>(screams + 0x2a54);
        call.leave(a0, last);
        const bool recent = static_cast<int32_t>(call.reg(v0) - last) < 181;
        call.leave(v0, recent ? 1 : 0);
        if (recent)
            break;
        call.leave(a0, 0);
        call.leave(a1, 2);
        if (call.callGuest(8, draj_kRand, kRolled))
            return;
        [[fallthrough]];
    }
    case kRolled:
    {
        call.move(a0, v0);
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(t1, game);
        const bool scream = call.reg64(a0) == 1;
        call.leave(v0, 1);
        if (scream)
        {
            const uint32_t screams = game + kScreams;
            call.leave(v1, screams);
            const uint32_t slot = call.read<uint32_t>(screams + 0x2a50);
            call.leave(v0, slot);
            call.write<uint32_t>(screams + 0x2a50, slot != 0 ? 0 : call.reg(a0));
            call.leave(a3, screams);
            call.leave(t0, 0x50);
            call.leave(a2, kStreams);
            call.leave(v1, call.read<uint32_t>(screams + 0x2a50));
            call.leave64(a0, call.read<uint64_t>(call.reg(s1)));
            call.leave(a1, 3);
            call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(v1), 0x50));
            const uint32_t stream = call.reg(v0) + game + kStreams;
            call.leave(v1, stream);
            call.write<uint64_t>(stream + 0x30, call.reg64(a0));
            call.leave64(v0, call.read<uint64_t>(call.reg(s1) + 0x8));
            call.write<uint64_t>(stream + 0x38, call.reg64(v0));
            call.leave(a0, call.read<uint32_t>(screams + 0x2a50));
            call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a0), 0x50));
            call.leave(a0, game + (call.reg(v0) + kStreams));
            if (call.callGuest(8, kSetState, kStateSet))
                return;
        }
        [[fallthrough]];
    }
    case kStateSet:
        if (call.callGuest(8, draj_kFieldCount, kStamped))
            return;
        [[fallthrough]];
    case kStamped:
    {
        const uint32_t screams = call.read<uint32_t>(sym::game) + kScreams;
        call.leave(a0, kScreams);
        call.leave(v1, screams);
        call.write<uint32_t>(screams + 0x2a54, call.reg(v0));
        break;
    }
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x16a9e8, 0x16aa14u, 0x16aa3cu, 0x16aaacu, 0x16aab4u);
TMB_WAITS(0x16a9e8);

namespace
{
    // The level loops (OceanSound, AsylumLevelSound, PrisonLevelSound's electrocution): frame 0x40 (s0 this at
    // +0x20, ra at +0x30), the volume and pan at sp + 0x10 and sp + 0x14. After the mix: with a volume the loop handle
    // (this + field, 0 unless given) is started when free (gLevelBank's sound, soundPlayCB on the handle, set to -1
    // first) or updated when playing (snd_SetSoundParams_A(handle, 5, volume, pan, 0, 0)); without one a playing loop
    // is stopped (soundStopSound(&handle)).
    struct draj_LevelLoop
    {
        uint32_t sound, started, updated, stopped;
        uint32_t field = 0; // the handle's offset in this
    };
    inline void draj_levelLoopClose(const Call &call)
    {
        using namespace draj_reg;
        call.close64(0x40, {{ra, 0x30}, {s0, 0x20}});
    }
    inline void draj_levelLoopAfterMix(const Call &call, const draj_LevelLoop &loop)
    {
        using namespace draj_reg;
        const uint32_t frame = call.sp();
        const uint32_t handleAt = call.reg(s0) + loop.field;
        const int32_t volume = call.read<int32_t>(frame + 0x10);
        call.leave(a2, static_cast<uint32_t>(volume));
        const uint32_t handle = call.read<uint32_t>(handleAt);
        if (volume <= 0)
        {
            call.leave(v1, handle);
            call.leave(v0, 0xffffffffu);
            if (handle != 0xffffffffu && handle != 0)
            {
                call.leave(a0, handleAt);
                if (call.callGuest(8, draj_kStopSoundAt, loop.stopped))
                    return;
            }
            return draj_levelLoopClose(call);
        }
        call.leave(a0, handle);
        call.leave(t2, 0x180000);
        call.leave(v0, 0xffffffffu);
        if (handle == 0)
        {
            call.leave(a3, call.read<uint32_t>(frame + 0x14));
            call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
            call.leave(t2, draj_kPlayDone);
            call.write<int32_t>(handleAt, -1);
            call.leave(t3, handleAt);
            call.leave(a1, loop.sound);
            call.leave(t0, 0);
            call.leave(t1, 0);
            if (call.callGuest(8, draj_kPlayCB, loop.started))
                return;
        }
        else if (handle != 0xffffffffu)
        {
            call.leave(a3, call.read<uint32_t>(frame + 0x14));
            call.leave(a1, 5);
            call.leave(t0, 0);
            call.leave(t1, 0);
            if (call.callGuest(8, draj_kSetSoundParamsA, loop.updated))
                return;
        }
        draj_levelLoopClose(call);
    }
    // Resumed after one of the update's calls: the frame closes. False when `call.from` is none of them.
    inline bool draj_levelLoopResumed(const Call &call, const draj_LevelLoop &loop)
    {
        if (call.from != loop.started && call.from != loop.updated && call.from != loop.stopped)
            return false;
        draj_levelLoopClose(call);
        return true;
    }
}

// void OceanSound::updateOceanSound(void): the level loop (above) of gLevelBank sound 5, mixed at the fixed position
// at sp (the floats at 0x4f8f6c and 0x4f8f70, and 70.0) with inner 1750, outer 2550 (the slots cleared first).
TMB_ROUTINE(0x1727e8, "updateOceanSound__10OceanSound", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kPosition = 0x4f8f6c;
    constexpr uint32_t kZ70 = 0x428c0000; // 70.0f
    constexpr uint32_t kMixed = 0x172838;
    constexpr draj_LevelLoop kLoop{5, 0x17287c, 0x1728ac, 0x1728d4};
    if (call.from == 0)
    {
        call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
        const uint32_t frame = call.sp();
        uint32_t *f = call.ctx->fu;
        f[0] = call.read<uint32_t>(kPosition);
        call.leave(a1, 0x6d6);
        f[1] = call.read<uint32_t>(kPosition + 4);
        call.move(s0, a0);
        call.leave(at, kZ70);
        f[2] = kZ70;
        call.move(a0, sp);
        call.leave(a2, 0x9f6);
        call.write<uint32_t>(frame, f[0]);
        call.leave(a3, frame + 0x10);
        call.write<uint32_t>(frame + 4, f[1]);
        call.leave(t0, frame + 0x14);
        call.write<uint32_t>(frame + 8, f[2]);
        call.leave(t1, 0);
        call.write<uint32_t>(frame + 0x10, 0);
        call.write<uint32_t>(frame + 0x14, 0);
        if (call.callGuest(8, draj_kMixVolPan, kMixed))
            return;
    }
    else if (call.from != kMixed)
    {
        draj_levelLoopResumed(call, kLoop);
        return;
    }
    draj_levelLoopAfterMix(call, kLoop);
}
TMB_RESUMES(0x1727e8, 0x172838u, 0x17287cu, 0x1728acu, 0x1728d4u);
TMB_WAITS(0x1727e8);

// void VehicleSound::playCloakingSound(void): for a vehicle (this->+0x12c) heard (+0x20bc set, or +0x580 1): a
// playing cloak loop (this->+0x74, neither 0 nor -1) is ended (terminateLoop); when the handle is then free (0),
// gGeneralBank[5] sound 4 at full volume panned by calcCheapDualMonoMixPan(vehicle->+0x20b4), this->+0xf0 = 1,
// +0xec = timerGetFieldCount(), and the tail jump to snd_PlaySoundVolPanPMPB_CB(gGeneralBank[5], 0xe, 0x400, pan, 0,
// 0x7fff, soundPlayCB, &this->+0x74) (the handle set to -1 first).
TMB_ROUTINE(0x16cc70, "playCloakingSound__12VehicleSound", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kTerminated = 0x16ccc8, kPanned = 0x16cce0, kPlayed = 0x16cd08, kCounted = 0x16cd10;
    const auto close = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    bool pan = false;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
        call.move(s2, a0);
        const uint32_t vehicle = call.read<uint32_t>(call.reg(s2) + 0x12c);
        call.leave(a0, vehicle);
        const uint32_t local = call.read<uint32_t>(vehicle + 0x20bc);
        call.leave(v0, 1);
        if (local == 0)
        {
            const uint32_t human = call.read<uint32_t>(vehicle + 0x580);
            call.leave(v1, human);
            if (human != 1)
                return close();
        }
        call.leave(v0, 0xffffffffu);
        const uint32_t loop = call.read<uint32_t>(call.reg(s2) + 0x74);
        call.leave(v1, loop);
        if (loop == 0)
        {
            pan = true;
            break;
        }
        if (loop == 0xffffffffu)
            return close();
        call.leave(a0, call.reg(s2) + 0x74);
        if (call.callGuest(8, draj_kTerminateLoop, kTerminated))
            return;
        [[fallthrough]];
    }
    case kTerminated:
    {
        const uint32_t loop = call.read<uint32_t>(call.reg(s2) + 0x74);
        call.leave(v1, loop);
        if (loop != 0)
            return close();
        call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x12c));
        pan = true;
        break;
    }
    case kPanned:
    case kPlayed:
    case kCounted:
        break;
    default:
        return;
    }
    switch (pan ? 0 : call.from)
    {
    case 0:
        call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x20b4));
        if (call.callGuest(8, draj_kCheapPan, kPanned))
            return;
        [[fallthrough]];
    case kPanned:
        call.leave(s0, sym::gGeneralBank);
        call.move(s1, v0);
        call.move(a3, s1);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x14));
        call.leave(a1, 4);
        call.leave(a2, draj_kFullVolume);
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kPlayA, kPlayed))
            return;
        [[fallthrough]];
    case kPlayed:
        if (call.callGuest(8, draj_kFieldCount, kCounted))
            return;
        break;
    }
    const uint32_t self = call.reg(s2);
    call.leave(v1, 0xffffffffu);
    call.leave(a1, 1);
    call.write<uint32_t>(self + 0xf0, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x14));
    call.move(a3, s1);
    call.write<uint32_t>(self + 0xec, call.reg(v0));
    call.leave(t3, self + 0x74);
    call.write<int32_t>(self + 0x74, -1);
    call.leave(t2, draj_kPlayDone);
    close();
    call.leave(a1, 0xe);
    call.leave(a2, draj_kFullVolume);
    call.leave(t0, 0);
    call.leave(t1, 0x7fff);
    call.jumpGuest(draj_kPlayCB);
}
TMB_RESUMES(0x16cc70, 0x16ccc8u, 0x16cce0u, 0x16cd08u, 0x16cd10u);
TMB_WAITS(0x16cc70);

// void AsylumLevelSound::updateAsylumLevelSound(void): only when the shell's +0x18000+0x2360 is 1: the level loop
// (above) of gLevelBank sound 0xb, mixed at the position (-15.0, the float at 0x4f8fbc, -50.0) at sp with inner 725,
// outer 1300 (volume primed 0x400, pan 0).
TMB_ROUTINE(0x174a90, "updateAsylumLevelSound__16AsylumLevelSound", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kY = 0x4f8fbc;
    constexpr uint32_t kXMinus15 = 0xc1700000, kZMinus50 = 0xc2480000; // -15.0f, -50.0f
    constexpr uint32_t kMixed = 0x174b04;
    constexpr draj_LevelLoop kLoop{0xb, 0x174b48, 0x174b78, 0x174ba0};
    if (call.from == 0)
    {
        call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
        const uint32_t frame = call.sp();
        const uint32_t shellState = call.read<uint32_t>(sym::shell) + 0x18000;
        call.leave(v1, shellState);
        uint32_t *f = call.ctx->fu;
        f[2] = kXMinus15;
        f[0] = call.read<uint32_t>(kY);
        call.leave(v0, draj_kFullVolume);
        call.leave(at, kZMinus50);
        f[1] = kZMinus50;
        call.move(s0, a0);
        const uint32_t mode = call.read<uint32_t>(shellState + 0x2360);
        call.leave(a1, mode);
        call.write<uint32_t>(frame + 0x10, draj_kFullVolume);
        call.leave(v1, 1);
        call.write<uint32_t>(frame, f[2]);
        call.write<uint32_t>(frame + 4, f[0]);
        call.write<uint32_t>(frame + 8, f[1]);
        call.write<uint32_t>(frame + 0x14, 0);
        if (mode != 1)
            return draj_levelLoopClose(call);
        call.move(a0, sp);
        call.leave(a1, 0x2d5);
        call.leave(a2, 0x514);
        call.leave(a3, frame + 0x10);
        call.leave(t0, frame + 0x14);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kMixVolPan, kMixed))
            return;
    }
    else if (call.from != kMixed)
    {
        draj_levelLoopResumed(call, kLoop);
        return;
    }
    draj_levelLoopAfterMix(call, kLoop);
}
TMB_RESUMES(0x174a90, 0x174b04u, 0x174b48u, 0x174b78u, 0x174ba0u);
TMB_WAITS(0x174a90);

// void VehicleSound::updateAxleSmashing(int smashing, int volume, int pan): while smashing, this->+0xe4 is stamped
// with timerGetFieldCount() and a free smash loop (this->+0x78) started (gSpWeaponBanks[13] sound 6 with the volume
// and pan, soundPlayCB on the handle). When not smashing the volume drops to 0 once 24 fields have passed since the
// stamp. A playing loop (neither 0 nor -1) is then updated by the tail jump to snd_SetSoundParams_A(handle, 0xd,
// volume, pan, 0, 0).
TMB_ROUTINE(0x172408, "updateAxleSmashing__12VehicleSoundiii", calls, none)
{
    using namespace draj_reg;
    constexpr uint64_t kTwentyFour = 0x4038000000000000ull; // 24.0 as a double
    constexpr uint32_t kStamped = 0x17243c, kStarted = 0x172480, kCounted = 0x172488, kConverted = 0x17249c,
                       kCompared = 0x1724ac;
    const auto close = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        call.move(s3, a3);
        call.move(s2, a1);
        call.move(s1, a2);
        call.move(s0, a0);
        if (call.reg64(s2) != 0)
        {
            if (call.callGuest(8, draj_kFieldCount, kStamped))
                return;
            [[fallthrough]];
    case kStamped:
            const uint32_t self = call.reg(s0);
            const uint32_t loop = call.read<uint32_t>(self + 0x78);
            call.leave(v1, loop);
            call.write<uint32_t>(self + 0xe4, call.reg(v0));
            if (loop == 0)
            {
                call.leave(v0, 0xffffffffu);
                call.leave(v1, draj_kSoundBase);
                call.leave(a0, call.read<uint32_t>(sym::gSpWeaponBanks + 0x34));
                call.leave(t2, draj_kPlayDone);
                call.write<int32_t>(self + 0x78, -1);
                call.leave(a1, 6);
                call.move(a2, s1);
                call.move(a3, s3);
                call.leave(t0, 0);
                call.leave(t1, 0);
                call.leave(t3, self + 0x78);
                if (call.callGuest(8, draj_kPlayCB, kStarted))
                    return;
            }
        }
        [[fallthrough]];
    case kStarted:
        if (call.callGuest(8, draj_kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xe4));
        call.leave(a0, call.reg(v0) - call.reg(v1));
        if (call.reg64(s2) != 0)
            break;
        if (call.callGuest(8, draj_kIntToDouble, kConverted))
            return;
        [[fallthrough]];
    case kConverted:
        call.leave64(a1, kTwentyFour);
        call.move(a0, v0);
        if (call.callGuest(8, draj_kCompareDouble, kCompared))
            return;
        [[fallthrough]];
    case kCompared:
    {
        const bool within = static_cast<int64_t>(call.reg64(v0)) < 1;
        call.leave(v0, within ? 1 : 0);
        if (!within)
            call.leave(s1, 0);
        break;
    }
    default:
        return;
    }
    call.leave(v0, 0xffffffffu);
    const uint32_t loop = call.read<uint32_t>(call.reg(s0) + 0x78);
    call.leave(a0, loop);
    if (loop == 0xffffffffu || loop == 0)
        return close();
    call.move(a2, s1);
    call.move(a3, s3);
    call.leave(a1, 0xd);
    call.leave(t0, 0);
    call.leave(t1, 0);
    close();
    call.jumpGuest(draj_kSetSoundParamsA);
}
TMB_RESUMES(0x172408, 0x17243cu, 0x172480u, 0x172488u, 0x17249cu, 0x1724acu);
TMB_WAITS(0x172408);

// void SFXStreamingSound::initSFXStreamingSound(char *name, float x, float y, float z, int a, int b, int c, int d,
// int e): the position (+0x30..+0x38) and settings (+0x18 a, +0x1c b, +0x20 c, +0x10 d, +0x5c e) stored, +0x40 = 4,
// +0x14 = -1; then the file's path is built at sp (the 6 bytes at 0x4faf68, strncat name and the suffix at 0x4faf70,
// 40 bytes each) and searched with fileCdSearchFile(sp + 0x30, path); a missing file prints three messages (0x4eaa50,
// the path, 0x4faf60) and Exit(-1)s. +0x4 = the file's first word (sp + 0x30); +0x0, +0x50, +0x54 cleared.
TMB_ROUTINE(0x184bb8, "initSFXStreamingSound__17SFXStreamingSoundPcfffiiiii", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kPrepare = 0x2124b8;       // (unnamed; called with 0)
    constexpr uint32_t kStrncat = 0x21df20;       // strncat
    constexpr uint32_t kSearchFile = 0x1c3148;    // fileCdSearchFile__FP10sceCdlFILEPCc
    constexpr uint32_t kPrintf = 0x21d1c8;        // printf
    constexpr uint32_t kExit = 0x2231c0;          // Exit
    constexpr uint32_t kPathStart = 0x4faf68, kPathSuffix = 0x4faf70, kMissing = 0x4eaa50, kMissingEnd = 0x4faf60;
    constexpr uint32_t kPrepared = 0x184c08, kNamed = 0x184c30, kSuffixed = 0x184c44, kSearched = 0x184c50,
                       kPrinted1 = 0x184c64, kPrinted2 = 0x184c6c, kPrinted3 = 0x184c78, kExited = 0x184c80;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x80, {{s1, 0x60}, {s0, 0x50}, {ra, 0x70}});
        call.leave(v0, 4);
        call.leave(v1, 0xffffffffu);
        call.move(s1, a0);
        call.move(s0, a1);
        const uint32_t self = call.reg(s1);
        call.write<uint32_t>(self + 0x30, call.ctx->fu[12]);
        call.leave(a0, 0);
        call.write<uint32_t>(self + 0x34, call.ctx->fu[13]);
        call.write<uint32_t>(self + 0x38, call.ctx->fu[14]);
        call.write<uint32_t>(self + 0x18, call.reg(a2));
        call.write<uint32_t>(self + 0x1c, call.reg(a3));
        call.write<uint32_t>(self + 0x20, call.reg(t0));
        call.write<uint32_t>(self + 0x5c, call.reg(t2));
        call.write<uint32_t>(self + 0x10, call.reg(t1));
        call.write<uint32_t>(self + 0x40, 4);
        call.write<uint32_t>(self + 0x14, 0xffffffffu);
        if (call.callGuest(8, kPrepare, kPrepared))
            return;
        [[fallthrough]];
    }
    case kPrepared:
    {
        const uint32_t frame = call.sp();
        call.leave(v1, 0x500000);
        call.move(a1, s0);
        call.leave(a2, call.read<uint32_t>(kPathStart));
        call.leave(v0, kPathStart);
        call.leave(a3, call.read<uint16_t>(kPathStart + 4));
        call.move(a0, sp);
        call.write<uint32_t>(frame, call.reg(a2));
        call.leave(a2, 0x28);
        call.write<uint16_t>(frame + 4, static_cast<uint16_t>(call.reg(a3)));
        if (call.callGuest(8, kStrncat, kNamed))
            return;
        [[fallthrough]];
    }
    case kNamed:
        call.move(a0, sp);
        call.leave(a1, kPathSuffix);
        call.leave(a2, 0x28);
        if (call.callGuest(8, kStrncat, kSuffixed))
            return;
        [[fallthrough]];
    case kSuffixed:
        call.leave(a0, call.sp() + 0x30);
        call.move(a1, sp);
        if (call.callGuest(8, kSearchFile, kSearched))
            return;
        [[fallthrough]];
    case kSearched:
    {
        const bool found = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(call.sp() + 0x30));
        if (found)
            break;
        call.leave(a0, kMissing);
        if (call.callGuest(8, kPrintf, kPrinted1))
            return;
        [[fallthrough]];
    }
    case kPrinted1:
        call.move(a0, sp);
        if (call.callGuest(8, kPrintf, kPrinted2))
            return;
        [[fallthrough]];
    case kPrinted2:
        call.leave(a0, kMissingEnd);
        if (call.callGuest(8, kPrintf, kPrinted3))
            return;
        [[fallthrough]];
    case kPrinted3:
        call.leave(a0, 0xffffffffu);
        if (call.callGuest(8, kExit, kExited))
            return;
        [[fallthrough]];
    case kExited:
        call.leave(v0, call.read<uint32_t>(call.sp() + 0x30));
        break;
    default:
        return;
    }
    const uint32_t self = call.reg(s1);
    call.write<uint32_t>(self + 0x50, 0);
    call.write<uint32_t>(self + 0x4, call.reg(v0));
    call.write<uint32_t>(self, 0);
    call.write<uint32_t>(self + 0x54, 0);
    call.close64(0x80, {{ra, 0x70}, {s1, 0x60}, {s0, 0x50}});
}
TMB_RESUMES(0x184bb8, 0x184c08u, 0x184c30u, 0x184c44u, 0x184c50u, 0x184c64u, 0x184c6cu, 0x184c78u, 0x184c80u);
TMB_WAITS(0x184bb8);

namespace
{
    // An explosion's two one-shots (VehicleSound::playVehicleExplosion, ExplosionSound::playBlimpExplosion and
    // playPizzaManExplosion), all laid out alike from `start`: when more than `gap` fields (a double) have passed since
    // the stamp at this + stamp, the stamp is renewed and the near cue plays; otherwise one time in five
    // (mathfRand(0, 4) == 1) the far cue. A cue: the mix of where (inner, outer), and when audible gGeneralBank[0]
    // sound base + mathfRand(0, spread) with the volume and pan. Frame 0x40: s0 this, s1 where.
    struct draj_ExplosionCue
    {
        uint32_t inner, outer, spread, base;
    };
    struct draj_Explosion
    {
        uint32_t start, stamp;
        uint64_t gap;
        draj_ExplosionCue near, far;
    };
    inline void draj_explosion(const Call &call, const draj_Explosion &e)
    {
        using namespace draj_reg;
        // The return addresses, at fixed offsets from the routine's start.
        const uint32_t counted = e.start + 0x1c, converted = e.start + 0x28, compared = e.start + 0x38,
                       stamped = e.start + 0x48, nearMixed = e.start + 0x68, nearRolled = e.start + 0x7c,
                       nearPlayed = e.start + 0x9c, chanced = e.start + 0xac, farMixed = e.start + 0xd4,
                       farRolled = e.start + 0xe8, farPlayed = e.start + 0x108;
        const auto mix = [&](const draj_ExplosionCue &cue, uint32_t back) {
            call.move(a0, s1);
            return draj_mix(call, cue.inner, cue.outer, back);
        };
        // After a cue's mix: the roll of the sound when audible.
        enum Rolled { left, quiet, rolled };
        const auto roll = [&](const draj_ExplosionCue &cue, uint32_t back) {
            const int32_t volume = call.read<int32_t>(call.sp());
            call.leave(v0, static_cast<uint32_t>(volume));
            call.leave(a0, 0);
            if (volume <= 0)
                return quiet;
            call.leave(a1, cue.spread);
            return call.callGuest(8, draj_kRand, back) ? left : rolled;
        };
        const auto play = [&](const draj_ExplosionCue &cue, uint32_t back) {
            call.leave(v1, draj_kSoundBase);
            call.leave(a3, call.read<uint32_t>(call.sp() + 4));
            call.leave(a0, call.read<uint32_t>(sym::gGeneralBank));
            call.leave(a1, call.reg(v0) + cue.base);
            call.leave(a2, call.read<uint32_t>(call.sp()));
            call.leave(t0, 0);
            call.leave(t1, 0);
            return call.callGuest(8, draj_kPlayA, back);
        };
        enum { stepStart, stepCounted, stepConverted, stepCompared, stepNearStamped, stepNearMixed, stepNearRolled,
               stepChanced, stepFarMixed, stepFarRolled, stepClose };
        int step;
        if (call.from == 0) step = stepStart;
        else if (call.from == counted) step = stepCounted;
        else if (call.from == converted) step = stepConverted;
        else if (call.from == compared) step = stepCompared;
        else if (call.from == stamped) step = stepNearStamped;
        else if (call.from == nearMixed) step = stepNearMixed;
        else if (call.from == nearRolled) step = stepNearRolled;
        else if (call.from == chanced) step = stepChanced;
        else if (call.from == farMixed) step = stepFarMixed;
        else if (call.from == farRolled) step = stepFarRolled;
        else if (call.from == nearPlayed || call.from == farPlayed) step = stepClose;
        else return;
        switch (step)
        {
        case stepStart:
            call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
            call.move(s1, a1);
            call.move(s0, a0);
            if (call.callGuest(8, draj_kFieldCount, counted))
                return;
            [[fallthrough]];
        case stepCounted:
            call.leave(a0, call.read<uint32_t>(call.reg(s0) + e.stamp));
            call.leave(a0, call.reg(v0) - call.reg(a0));
            if (call.callGuest(8, draj_kIntToDouble, converted))
                return;
            [[fallthrough]];
        case stepConverted:
            call.leave64(a1, e.gap);
            call.move(a0, v0);
            if (call.callGuest(8, draj_kCompareDouble, compared))
                return;
            [[fallthrough]];
        case stepCompared:
            call.leave(a0, 0);
            if (static_cast<int64_t>(call.reg64(v0)) <= 0)
            {
                call.leave(a1, 4);
                if (call.callGuest(8, draj_kRand, chanced))
                    return;
                goto far;
            }
            if (call.callGuest(8, draj_kFieldCount, stamped))
                return;
            [[fallthrough]];
        case stepNearStamped:
            call.write<uint32_t>(call.reg(s0) + e.stamp, call.reg(v0));
            if (mix(e.near, nearMixed))
                return;
            [[fallthrough]];
        case stepNearMixed:
        {
            const Rolled r = roll(e.near, nearRolled);
            if (r == left)
                return;
            if (r == quiet)
                break;
        }
            [[fallthrough]];
        case stepNearRolled:
            if (play(e.near, nearPlayed))
                return;
            break;
        case stepChanced:
        far:
        {
            const bool chosen = call.reg64(v0) == 1;
            call.leave(v1, 1);
            if (!chosen)
                break;
            if (mix(e.far, farMixed))
                return;
        }
            [[fallthrough]];
        case stepFarMixed:
        {
            const Rolled r = roll(e.far, farRolled);
            if (r == left)
                return;
            if (r == quiet)
                break;
        }
            [[fallthrough]];
        case stepFarRolled:
            if (play(e.far, farPlayed))
                return;
            break;
        case stepClose:
            break;
        }
        call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
    }
}

// void VehicleSound::playVehicleExplosion(_fvector *where): the explosion (above), stamp this->+0x1c, gap 12 fields;
// near: inner 200, outer 1300, sound 0x18 + mathfRand(0, 17); far: inner 150, outer 1200, 0x2a + mathfRand(0, 17).
TMB_ROUTINE(0x16ab60, "playVehicleExplosion__12VehicleSoundP8_fvector", calls, none)
{
    draj_explosion(call, {0x16ab60, 0x1c, 0x4028000000000000ull, {0xc8, 0x514, 0x11, 0x18}, {0x96, 0x4b0, 0x11, 0x2a}});
}
TMB_RESUMES(0x16ab60, 0x16ab7cu, 0x16ab88u, 0x16ab98u, 0x16aba8u, 0x16abc8u, 0x16abdcu, 0x16abfcu, 0x16ac0cu,
            0x16ac34u, 0x16ac48u, 0x16ac68u);
TMB_WAITS(0x16ab60);

// void ExplosionSound::playBlimpExplosion(_fvector *where): the explosion (above), stamp this->+0x0, gap 30 fields;
// near: inner 1000, outer 2500, sound 3 + mathfRand(0, 20); far: the same ranges, 0x18 + mathfRand(0, 17).
TMB_ROUTINE(0x1859c8, "playBlimpExplosion__14ExplosionSoundP8_fvector", calls, none)
{
    draj_explosion(call, {0x1859c8, 0, 0x403e000000000000ull, {0x3e8, 0x9c4, 0x14, 3}, {0x3e8, 0x9c4, 0x11, 0x18}});
}
TMB_RESUMES(0x1859c8, 0x1859e4u, 0x1859f0u, 0x185a00u, 0x185a10u, 0x185a30u, 0x185a44u, 0x185a64u, 0x185a74u,
            0x185a9cu, 0x185ab0u, 0x185ad0u);
TMB_WAITS(0x1859c8);

// void ExplosionSound::playPizzaManExplosion(_fvector *where): the explosion (above), stamp this->+0x0, gap 30
// fields; near: inner 200, outer 1500, sound 3 + mathfRand(0, 20); far: the same ranges, 0x18 + mathfRand(0, 17).
TMB_ROUTINE(0x185ae8, "playPizzaManExplosion__14ExplosionSoundP8_fvector", calls, none)
{
    draj_explosion(call, {0x185ae8, 0, 0x403e000000000000ull, {0xc8, 0x5dc, 0x14, 3}, {0xc8, 0x5dc, 0x11, 0x18}});
}
TMB_RESUMES(0x185ae8, 0x185b04u, 0x185b10u, 0x185b20u, 0x185b30u, 0x185b50u, 0x185b64u, 0x185b84u, 0x185b94u,
            0x185bbcu, 0x185bd0u, 0x185bf0u);
TMB_WAITS(0x185ae8);

// void TimedFireSound::updateTimedFireSound(void): while the fire burns (this->+0xc set and fewer than 600 fields
// since the start at +0x10): the mix of +0x20 (inner +0x4, outer +0x8; slots cleared first), then the loop update
// (above) of the handle at +0x0 (gGeneralBank[0] sound 0x48, param 5); once out, a playing loop is stopped
// (soundStopSound(this)).
TMB_ROUTINE(0x179428, "updateTimedFireSound__14TimedFireSound", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kCounted = 0x179444, kMixed = 0x179478, kOutStopped = 0x179544;
    constexpr draj_LoopUpdate kLoop{0, sym::gGeneralBank, 0x48, 5, 0x1794c0, 0x1794f0, 0x179518};
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        call.write<uint32_t>(call.sp(), 0);
        call.write<uint32_t>(call.sp() + 4, 0);
        if (call.callGuest(8, draj_kFieldCount, kCounted))
            return;
    }
    else if (call.from == kOutStopped)
        return draj_loopClose(call);
    else if (call.from == kMixed)
        return draj_loopAfterMix(call, kLoop);
    else if (call.from != kCounted)
    {
        draj_loopResumed(call, kLoop);
        return;
    }
    const uint32_t self = call.reg(s0);
    call.leave(v1, call.read<uint32_t>(self + 0x10));
    const uint32_t burning = call.read<uint32_t>(self + 0xc);
    call.leave(a0, burning);
    call.leave(v0, call.reg(v0) - call.reg(v1));
    bool on = burning != 0;
    if (on)
    {
        on = static_cast<int32_t>(call.reg(v0)) < 600;
        call.leave(v0, on ? 1 : 0);
        call.leave(a0, self + 0x20);
    }
    if (on)
    {
        call.leave(a1, call.read<uint32_t>(self + 0x4));
        call.leave(a2, call.read<uint32_t>(self + 0x8));
        call.move(a3, sp);
        call.leave64(t0, call.reg64(sp) | 4);
        call.leave(t1, 0);
        if (call.callGuest(8, draj_kMixVolPan, kMixed))
            return;
        return draj_loopAfterMix(call, kLoop);
    }
    call.leave(v0, 0xffffffffu);
    const uint32_t handle = call.read<uint32_t>(self);
    call.leave(v1, handle);
    if (handle != 0xffffffffu && handle != 0)
    {
        call.move(a0, s0);
        if (call.callGuest(8, draj_kStopSoundAt, kOutStopped))
            return;
    }
    draj_loopClose(call);
}
TMB_RESUMES(0x179428, 0x179444u, 0x179478u, 0x1794c0u, 0x1794f0u, 0x179518u, 0x179544u);
TMB_WAITS(0x179428);

// void VehicleSound::updateCloakingSound(void): for a vehicle (this->+0x12c) heard (+0x20bc set, or +0x580 1), with
// the fields since the cloak's stamp (this->+0xec): from 90 on (the double at 0x4e8ab0) the tail jump to
// terminateLoop(&this->+0x74); before it, the loop is reshaped by the tail jump to snd_SetSoundParams_A(this->+0x74,
// 0x11, volume, 0, 0, bend) with t = fields / 90: cloaking (this->+0xf0 1) volume 1024 - t * 1024 and bend
// k - t * k, else volume t * 1024 and bend t * k (k the floats at 0x4f8f10 and 0x4f8f14), each truncated.
TMB_ROUTINE(0x16cd78, "updateCloakingSound__12VehicleSound", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kNinety = 0x4e8ab0;           // 90.0 (a double)
    constexpr uint32_t kCloakBend = 0x4f8f10, kUncloakBend = 0x4f8f14;
    constexpr uint32_t k90 = 0x42b40000, k1024 = 0x44800000; // 90.0f, 1024.0f
    constexpr uint32_t kCounted = 0x16cd90, kConverted = 0x16cdbc, kCompared = 0x16cdcc;
    const auto close = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a0);
        if (call.callGuest(8, draj_kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
    {
        const uint32_t vehicle = call.read<uint32_t>(call.reg(s1) + 0x12c);
        call.leave(a1, vehicle);
        call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0xec));
        const uint32_t local = call.read<uint32_t>(vehicle + 0x20bc);
        call.leave(a0, local);
        call.leave(s0, call.reg(v0) - call.reg(v1));
        if (local == 0)
        {
            const uint32_t human = call.read<uint32_t>(vehicle + 0x580);
            call.leave(v1, human);
            call.leave(v0, 1);
            if (human != 1)
                return close();
        }
        call.move(a0, s0);
        if (call.callGuest(8, draj_kIntToDouble, kConverted))
            return;
        [[fallthrough]];
    }
    case kConverted:
        call.leave(at, 0x4f0000);
        call.leave64(a1, call.read<uint64_t>(kNinety));
        call.move(a0, v0);
        if (call.callGuest(8, draj_kCompareDouble, kCompared))
            return;
        [[fallthrough]];
    case kCompared:
        break;
    default:
        return;
    }
    call.leave(a0, call.reg(s1) + 0x74);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        close();
        call.jumpGuest(draj_kTerminateLoop);
        return;
    }
    const uint32_t cloaking = call.read<uint32_t>(call.reg(s1) + 0xf0);
    call.leave(v1, cloaking);
    call.leave(v0, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x74));
    R5900Context *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (cloaking == 1)
    {
        f[0] = bozo::ps2f::fromInt(call.reg(s0));
        f[4] = k90;
        call.leave(at, k1024);
        f[1] = k1024;
        f[2] = call.read<uint32_t>(kCloakBend);
        f[0] = bozo::fdiv(ctx, f[0], f[4]);
        f[3] = bozo::fmul(ctx, f[0], f[1]);
        f[0] = bozo::fmul(ctx, f[0], f[2]);
        f[1] = bozo::fsub(ctx, f[1], f[3]);
        f[2] = bozo::fsub(ctx, f[2], f[0]);
        f[0] = bozo::ps2f::toInt(f[1]);
        call.leave(a2, f[0]);
        f[0] = bozo::ps2f::toInt(f[2]);
        call.leave(t1, f[0]);
    }
    else
    {
        f[1] = bozo::ps2f::fromInt(call.reg(s0));
        f[2] = k90;
        call.leave(at, k1024);
        f[0] = k1024;
        f[3] = call.read<uint32_t>(kUncloakBend);
        f[1] = bozo::fdiv(ctx, f[1], f[2]);
        f[0] = bozo::fmul(ctx, f[1], f[0]);
        f[1] = bozo::fmul(ctx, f[1], f[3]);
        f[2] = bozo::ps2f::toInt(f[0]);
        call.leave(a2, f[2]);
        f[0] = bozo::ps2f::toInt(f[1]);
        call.leave(t1, f[0]);
    }
    call.leave(a1, 0x11);
    call.leave(a3, 0);
    call.leave(t0, 0);
    close();
    call.jumpGuest(draj_kSetSoundParamsA);
}
TMB_RESUMES(0x16cd78, 0x16cd90u, 0x16cdbcu, 0x16cdccu);
TMB_WAITS(0x16cd78);

// void PrisonLevelSound::updatePrisonPedElectrocutionSound(int electrocuting): while electrocuting (> 0), the level
// loop (above) of gLevelBank sound 4 on the handle at this->+0xc, mixed at the position (-14.0, 1384.0, -45.0) at sp
// with inner 150, outer 350 (slots cleared first); otherwise a playing loop is stopped (soundStopSound(&handle)).
TMB_ROUTINE(0x175138, "updatePrisonPedElectrocutionSound__16PrisonLevelSoundi", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kX = 0xc1600000, kY = 0x44ad0000, kZ = 0xc2340000; // -14.0f, 1384.0f, -45.0f
    constexpr uint32_t kMixed = 0x175194, kOffStopped = 0x17525c;
    constexpr draj_LevelLoop kLoop{4, 0x1751d8, 0x175208, 0x175230, 0xc};
    if (call.from == 0)
    {
        call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
        const uint32_t frame = call.sp();
        uint32_t *f = call.ctx->fu;
        f[0] = kX;
        f[1] = kY;
        call.leave(at, kZ);
        f[2] = kZ;
        call.move(s0, a0);
        call.write<uint32_t>(frame, f[0]);
        call.write<uint32_t>(frame + 4, f[1]);
        call.write<uint32_t>(frame + 8, f[2]);
        call.write<uint32_t>(frame + 0x10, 0);
        call.write<uint32_t>(frame + 0x14, 0);
        if (static_cast<int64_t>(call.reg64(a1)) > 0)
        {
            call.move(a0, sp);
            call.leave(a1, 0x96);
            call.leave(a2, 0x15e);
            call.leave(a3, frame + 0x10);
            call.leave(t0, frame + 0x14);
            call.leave(t1, 0);
            if (call.callGuest(8, draj_kMixVolPan, kMixed))
                return;
            return draj_levelLoopAfterMix(call, kLoop);
        }
        call.leave(v0, 0xffffffffu);
        const uint32_t handleAt = call.reg(s0) + 0xc;
        const uint32_t handle = call.read<uint32_t>(handleAt);
        call.leave(v1, handle);
        if (handle != 0xffffffffu && handle != 0)
        {
            call.leave(a0, handleAt);
            if (call.callGuest(8, draj_kStopSoundAt, kOffStopped))
                return;
        }
        return draj_levelLoopClose(call);
    }
    if (call.from == kMixed)
        draj_levelLoopAfterMix(call, kLoop);
    else if (call.from == kOffStopped)
        draj_levelLoopClose(call);
    else
        draj_levelLoopResumed(call, kLoop);
}
TMB_RESUMES(0x175138, 0x175194u, 0x1751d8u, 0x175208u, 0x175230u, 0x17525cu);
TMB_WAITS(0x175138);

// void VehicleSound::updateFodderVehicleEngine(float volume, int pan, float rpmIn): the engine rpm (kept in
// this->+0xfc) moves toward the target |vehicle->+0x2c4 * k| + rpmIn (k the float at 0x4f8f48), capped by
// vehicle->+0x320 * k, by at most gRPMUpMaxDelta up and gRPMDownMaxDelta down; the pitch is rpm / this->+0x100 * the
// float at 0x4f8f4c, truncated and capped at 0x7fff. A free engine loop (this->+0x44 0) is started with
// this->playFodderVehicleEngine(&loop, volume * 1024, pan, pitch); a playing one updated with
// snd_SetSoundParams_A(loop, 0x15, volume * 1024, pan, 0, pitch). f20 is saved at sp + 0x20.
TMB_ROUTINE(0x16de40, "updateFodderVehicleEngine__12VehicleSoundfif", calls, none)
{
    using namespace draj_reg;
    constexpr uint32_t kPlayFodderVehicleEngine = 0x16f8a8; // playFodderVehicleEngine__12VehicleSoundPUiiii
    constexpr uint32_t kRpmScale = 0x4f8f48, kPitchScale = 0x4f8f4c;
    constexpr uint32_t k1024 = 0x44800000; // 1024.0f
    constexpr uint32_t kStarted = 0x16df30, kUpdated = 0x16df74;
    R5900Context *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        call.write<uint32_t>(call.reg(s0) + 0xfc, f[20]);
        f[20] = call.read<uint32_t>(call.sp() + 0x20);
        call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    };
    if (call.from == kStarted || call.from == kUpdated)
        return finish();
    if (call.from != 0)
        return;
    call.open64(0x30, {{s0, 0}, {ra, 0x10}});
    f[2] = call.read<uint32_t>(kRpmScale);
    call.write<uint32_t>(call.sp() + 0x20, f[20]);
    call.move(s0, a0);
    const uint32_t self = call.reg(s0);
    const uint32_t vehicle = call.read<uint32_t>(self + 0x12c);
    call.leave(v0, vehicle);
    // The target rpm.
    f[0] = call.read<uint32_t>(vehicle + 0x2c4);
    f[1] = call.read<uint32_t>(vehicle + 0x320);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    f[0] &= 0x7fffffffu;
    f[20] = bozo::fadd(ctx, f[0], f[13]);
    f[13] = bozo::fadd(ctx, f[20], f[13]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[13]));
    if (bozo::fcond(ctx))
        f[20] = f[1];
    // Rising at most gRPMUpMaxDelta.
    f[1] = call.read<uint32_t>(self + 0xfc);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
    f[3] = f[1];
    if (bozo::fcond(ctx))
    {
        f[0] = bozo::fsub(ctx, f[20], f[1]);
        f[2] = call.read<uint32_t>(sym::gRPMUpMaxDelta);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
        if (bozo::fcond(ctx))
            f[20] = bozo::fadd(ctx, f[1], f[2]);
    }
    // Falling at most gRPMDownMaxDelta.
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[3]));
    if (bozo::fcond(ctx))
    {
        f[0] = bozo::fsub(ctx, f[1], f[20]);
        f[2] = call.read<uint32_t>(sym::gRPMDownMaxDelta);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
        if (bozo::fcond(ctx))
            f[20] = bozo::fsub(ctx, f[1], f[2]);
    }
    f[0] = call.read<uint32_t>(self + 0x100);
    // The pitch.
    call.leave(v1, 0x7fff);
    f[1] = call.read<uint32_t>(kPitchScale);
    f[0] = bozo::fdiv(ctx, f[20], f[0]);
    const uint32_t loop = call.read<uint32_t>(self + 0x44);
    call.leave(a0, loop);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(t0, f[1]);
    const bool capped = 0x7fff < static_cast<int32_t>(f[1]);
    call.leave(v0, capped ? 1 : 0);
    if (capped)
        call.move(t0, v1);
    // The volume, volume * 1024 truncated.
    const auto volume = [&] {
        call.leave(at, k1024);
        f[0] = k1024;
    };
    if (loop == 0)
    {
        volume();
        call.move(a3, a1);
        call.move(a0, s0);
        f[0] = bozo::fmul(ctx, f[12], f[0]);
        f[1] = bozo::ps2f::toInt(f[0]);
        call.leave(a2, f[1]);
        call.leave(a1, self + 0x44);
        if (call.callGuest(8, kPlayFodderVehicleEngine, kStarted))
            return;
        return finish();
    }
    call.leave(v0, 0xffffffffu);
    if (loop == 0xffffffffu)
        return finish();
    call.move(a3, a1);
    volume();
    call.move(t1, t0);
    call.leave(a1, 0x15);
    f[0] = bozo::fmul(ctx, f[12], f[0]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a2, f[1]);
    call.leave(t0, 0);
    if (call.callGuest(8, draj_kSetSoundParamsA, kUpdated))
        return;
    finish();
}
TMB_RESUMES(0x16de40, 0x16df30u, 0x16df74u);
TMB_WAITS(0x16de40);

// int calculatePanAngle(Vehicle *vehicle, _fvector *where): the angle (degrees, 0..360, truncated) of where as seen
// from the vehicle (+0x1d0), relative to its heading (vehicle->+0x2018's +0x68, scaled by the float at 0x4f91d4,
// 57.29578; a negative heading wrapped by 360). The offset d = where - position (mathfSubVector at sp); its angle is
// atan2f(|d.x|, |d.y|) in degrees, folded by quadrant: 360 - a (x <= 0, y >= 0), 180 - a (x >= 0, y <= 0), 180 + a
// (x <= 0, y <= 0), else a. 0 when d.x and d.y are both 0. f20..f22 are saved at sp + 0x20, 0x28, 0x30.
TMB_ROUTINE(0x186f00, "calculatePanAngle__FP7VehicleP8_fvector", calls, v0)
{
    using namespace draj_reg;
    constexpr uint32_t kSubVector = 0x1daf28; // mathfSubVector__FP8_fvectorT0T0
    constexpr uint32_t kAtan2f = 0x213ca0;    // atan2f
    constexpr uint32_t kDegreesPerRadian = 0x4f91d4;
    constexpr uint32_t k360 = 0x43b40000, k180 = 0x43340000, kZero = 0;
    constexpr uint32_t kSubtracted = 0x186f54, kAngled = 0x186f68;
    R5900Context *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto fcmp = [&](bool c) {
        bozo::fcompare(ctx, c);
        return bozo::fcond(ctx);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{ra, 0x10}});
        const uint32_t frame = call.sp();
        f[2] = kZero;
        call.write<uint32_t>(frame + 0x30, f[22]);
        call.write<uint32_t>(frame + 0x28, f[21]);
        call.write<uint32_t>(frame + 0x20, f[20]);
        f[21] = f[2];
        f[22] = call.read<uint32_t>(kDegreesPerRadian);
        const uint32_t heading = call.read<uint32_t>(call.reg(a0) + 0x2018);
        call.leave(v0, heading);
        f[0] = call.read<uint32_t>(heading + 0x68);
        f[20] = bozo::fmul(ctx, f[0], f[22]);
        const bool negative = fcmp(bozo::ps2f::lt(f[20], f[21]));
        call.leave(a2, call.reg(a0) + 0x1d0);
        if (negative)
        {
            call.leave(at, k360);
            f[0] = k360;
            f[20] = bozo::fadd(ctx, f[20], f[0]);
        }
        call.move(a0, sp);
        if (call.callGuest(8, kSubVector, kSubtracted))
            return;
        [[fallthrough]];
    }
    case kSubtracted:
        f[12] = call.read<uint32_t>(call.sp()) & 0x7fffffffu;
        f[13] = call.read<uint32_t>(call.sp() + 4) & 0x7fffffffu;
        if (call.callGuest(8, kAtan2f, kAngled))
            return;
        [[fallthrough]];
    case kAngled:
        break;
    default:
        return;
    }
    const uint32_t frame = call.sp();
    f[1] = call.read<uint32_t>(frame); // d.x
    const bool xZero = fcmp(bozo::ps2f::eq(f[1], f[21]));
    f[2] = bozo::fmul(ctx, f[0], f[22]); // the angle in degrees
    bool centred = false;
    if (xZero)
    {
        f[0] = call.read<uint32_t>(frame + 4);
        centred = fcmp(bozo::ps2f::eq(f[0], f[21]));
        call.leave(v0, 0);
    }
    if (!centred)
    {
        bool done = false; // f1 already holds the angle less the heading
        f[3] = kZero;
        bool folded = fcmp(bozo::ps2f::le(f[1], f[3]));
        f[0] = call.read<uint32_t>(frame + 4); // d.y
        if (folded && fcmp(bozo::ps2f::le(f[3], f[0])))
        {
            call.leave(at, k360);
            f[0] = k360;
            f[2] = bozo::fsub(ctx, f[0], f[2]);
        }
        else
        {
            folded = fcmp(bozo::ps2f::le(f[3], f[1]));
            f[0] = call.read<uint32_t>(frame + 4);
            if (folded && fcmp(bozo::ps2f::le(f[0], f[3])))
            {
                call.leave(at, k180);
                f[0] = k180;
                f[2] = bozo::fsub(ctx, f[0], f[2]);
            }
            else
            {
                f[3] = kZero;
                folded = fcmp(bozo::ps2f::le(f[1], f[3]));
                f[0] = call.read<uint32_t>(frame + 4);
                if (folded)
                {
                    if (fcmp(bozo::ps2f::le(f[0], f[3])))
                    {
                        call.leave(at, k180);
                        f[0] = k180;
                        f[2] = bozo::fadd(ctx, f[2], f[0]);
                    }
                    else
                    {
                        f[1] = bozo::fsub(ctx, f[2], f[20]);
                        done = true;
                    }
                }
            }
        }
        if (!done)
            f[1] = bozo::fsub(ctx, f[2], f[20]);
        f[0] = kZero;
        if (fcmp(bozo::ps2f::lt(f[1], f[0])))
        {
            call.leave(at, k360);
            f[0] = k360;
            f[1] = bozo::fadd(ctx, f[1], f[0]);
        }
        f[0] = bozo::ps2f::toInt(f[1]);
        call.leave(v0, f[0]);
    }
    f[22] = call.read<uint32_t>(frame + 0x30);
    f[21] = call.read<uint32_t>(frame + 0x28);
    f[20] = call.read<uint32_t>(frame + 0x20);
    call.close64(0x40, {{ra, 0x10}});
}
TMB_RESUMES(0x186f00, 0x186f54u, 0x186f68u);
