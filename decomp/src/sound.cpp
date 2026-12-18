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
