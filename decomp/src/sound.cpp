// TMB decompilation: sound, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "tmb/decomp/lifted.h"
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
// void TimberDebrisSound::playLightPoleBounceSound(_fvector *where, float speed): a light pole's bounce. Only above
// speed 2.0, and more than 12 fields (as doubles: litodp, dpcmp) after the last bounce (field count at this->+0x0):
// the stamp is renewed, the mix of `where` (inner 10, outer 300; volume at sp+0x0 preset 0x400, pan at sp+0x4 0);
// under speed 5.0 the volume is scaled by speed / 5.0 in doubles (litodp, fptodp, dpdiv, dpmul, dptoli). An audible
// volume plays gGeneralBank[4] sound 0x18. s0 this, s1 where, f20 speed (saved at sp+0x40).
TMB_ROUTINE(0x186190, "playLightPoleBounceSound__17TimberDebrisSoundP8_fvectorf", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kTimerGetFieldCount = 0x1f6a48, kDpmul = 0x218018, kDpdiv = 0x2182c0, kDpcmp = 0x218540, kLitodp = 0x218590, kDptoli = 0x218648, kFptodp = 0x219b38, kNow = 0x1861c0, kGapToDouble = 0x1861e4, kGapCompared = 0x1861f4, kStamped = 0x186204, kMixed = 0x186224, kVolumeToDouble = 0x186248, kSpeedToDouble = 0x186254, kSpeedScaled = 0x186264, kVolumeScaled = 0x186270, kVolumeToInt = 0x186278, kPlayed = 0x1862a0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kNow:
        goto now;
    case kGapToDouble:
        goto gapToDouble;
    case kGapCompared:
        goto gapCompared;
    case kStamped:
        goto stamped;
    case kMixed:
        goto mixed;
    case kVolumeToDouble:
        goto volumeToDouble;
    case kSpeedToDouble:
        goto speedToDouble;
    case kSpeedScaled:
        goto speedScaled;
    case kVolumeScaled:
        goto volumeScaled;
    case kVolumeToInt:
        goto volumeToInt;
    case kPlayed:
        goto played;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    call.leave(v0, 0x400);
    call.move(s1, a1);
    call.write<uint32_t>(call.sp() + 0x40, f[20]);
    call.move(s0, a0);
    f[20] = f[12];
    call.write<uint32_t>(call.sp(), call.reg(v0));
    call.write<uint32_t>(call.sp() + 4, 0);
    if (call.callGuest(8, kTimerGetFieldCount, kNow)) return;
now:
    call.leave(at, 0x40000000); // 2.0f
    f[0] = call.reg(at);
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(a0, call.reg(v0) - call.reg(v1));
    if (!bozo::fcond(ctx))
        goto played;
     if (call.callGuest(8, kLitodp, kGapToDouble)) return;
gapToDouble:
    call.leave64(a1, 0 | 0x8050ull);
    call.leave64(a1, call.reg64(a1) << 47);
    call.move(a0, v0);
    if (call.callGuest(8, kDpcmp, kGapCompared)) return;
gapCompared:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto restoreSaved;
     if (call.callGuest(8, kTimerGetFieldCount, kStamped)) return;
stamped:
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.move(a0, s1);
    call.leave(a1, 0xa);
    call.leave(a2, 0x12c);
    call.move(a3, sp);
    call.leave64(t0, call.reg64(sp) | 0x4ull);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kMixed)) return;
mixed:
    call.leave(at, 0x40a00000); // 5.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.leave(a2, call.read<uint32_t>(call.sp()));
    if (!bozo::fcond(ctx))
        goto play;
    call.leave(a0, call.read<uint32_t>(call.sp()));
    if (call.callGuest(8, kLitodp, kVolumeToDouble)) return;
volumeToDouble:
    call.move(s0, v0);
    f[12] = f[20];
    if (call.callGuest(8, kFptodp, kSpeedToDouble)) return;
speedToDouble:
    call.leave64(a1, 0 | 0x8028ull);
    call.leave64(a1, call.reg64(a1) << 47);
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kSpeedScaled)) return;
speedScaled:
    call.move(a0, s0);
    call.move(a1, v0);
    if (call.callGuest(8, kDpmul, kVolumeScaled)) return;
volumeScaled:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kVolumeToInt)) return;
volumeToInt:
    call.write<uint32_t>(call.sp(), call.reg(v0));
    call.leave(a2, call.read<uint32_t>(call.sp()));
play:
    call.leave(v0, 0x480000);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto played;
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x60e0));
    call.leave(a1, 0x18);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kPlayed)) return;
played:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restoreSaved:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x186190, 0x1861c0u, 0x1861e4u, 0x1861f4u, 0x186204u, 0x186224u, 0x186248u, 0x186254u, 0x186264u, 0x186270u, 0x186278u, 0x1862a0u);
TMB_WAITS(0x186190);

// void TransformerSound::updateTransformerSound(void): the transformer's hum. While game->+0x1aa94c is set: the mix
// of (-824, 789, 146) (inner 600, outer 2000; volume sp+0x10, pan sp+0x14, both cleared first). Audible: a handle
// (this->+0x0) of 0 is set to -1 and gLevelBank sound 6 started with the callback soundPlayCB(this); a playing one
// (not -1) gets the new volume and pan (snd_SetSoundParams, param 5). Silent, or the flag clear: a playing handle
// (neither 0 nor -1) is stopped (soundStopSound(this)). s0 this.
TMB_ROUTINE(0x179148, "updateTransformerSound__16TransformerSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kAfterCalcDualMonoMixVolPan = 0x1791b4, kAfterSndPlaySoundVolPanPMPBCB = 0x1791f8, kAfterSndSetSoundParamsA = 0x179228, kSilencedStopped = 0x179250, kOffStopped = 0x17927c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterCalcDualMonoMixVolPan:
        goto afterCalcDualMonoMixVolPan;
    case kAfterSndPlaySoundVolPanPMPBCB:
        goto afterSndPlaySoundVolPanPMPBCB;
    case kAfterSndSetSoundParamsA:
        goto afterSndSetSoundParamsA;
    case kSilencedStopped:
        goto silencedStopped;
    case kOffStopped:
        goto offStopped;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(at, 0xc44e0000); // -824.0f
    f[2] = call.reg(at);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    f[0] = call.read<uint32_t>(0x4f902c); // 789.0f
    call.move(s0, a0);
    call.leave(at, 0x43120000); // 146.0f
    f[1] = call.reg(at);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x294c));
    call.write<uint32_t>(call.sp(), f[2]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    call.write<uint32_t>(call.sp() + 8, f[1]);
    call.write<uint32_t>(call.sp() + 0x10, 0);
    call.write<uint32_t>(call.sp() + 0x14, 0);
    if (call.reg64(v0) == 0)
        goto off;
    call.move(a0, sp);
    call.leave(a1, 0x258);
    call.leave(a2, 0x7d0);
    call.leave(a3, call.sp() + 0x10);
    call.leave(t0, call.sp() + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kAfterCalcDualMonoMixVolPan)) return;
afterCalcDualMonoMixVolPan:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0)));
        goto silent;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(t2, 0x180000);
    if (call.reg64(a0) != 0)
        goto playing;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.move(t3, s0);
    call.leave(a1, 6);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kAfterSndPlaySoundVolPanPMPBCB)) return;
afterSndPlaySoundVolPanPMPBCB:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
playing:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(a0) == call.reg64(v0))
        goto restore;
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    if (call.reg64(a0) == 0)
        goto restore;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kAfterSndSetSoundParamsA)) return;
afterSndSetSoundParamsA:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
silent:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    if (call.reg64(v1) == 0)
    {
        call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
        goto restored;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kSilencedStopped)) return;
silencedStopped:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
off:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    if (call.reg64(v1) == 0)
    {
        call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
        goto restored;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kOffStopped)) return;
offStopped:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
restored:
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x179148, 0x1791b4u, 0x1791f8u, 0x179228u, 0x179250u, 0x17927cu);
TMB_WAITS(0x179148);

// void AmbientSoundManager::fadeBattleMusicIn(void): with the battle music on (this->+0x7a0) and +0x7a4 clear: no
// stream yet (+0x7a8 0): +0x7d0 1, +0x7a8 -1, the start field (+0x7d4) stamped and the stream at +0x7bc/+0x7c0
// started at volume 0 (snd_PlayVAGStreamByLocCB, callback soundPlayCB(&+0x7a8), sp+0x8/0x10). A playing one (not -1)
// while fading (+0x7d0): the volume grows from 0 to 1024 over 120 fields since +0x7d4, then the fade ends (+0x7d0 0,
// volume 0x400), set by the tail jump snd_SetSoundParams(+0x7a8, 1, volume, 0, 0, 0). s0 this.
TMB_ROUTINE(0x182bf0, "fadeBattleMusicIn__19AmbientSoundManager", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndSoundIsStillPlayingCB = 0x1bba90, kSndSetSoundParamsA = 0x1bbd10, kSndPlayVAGStreamByLocCB = 0x1bc728, kTimerGetFieldCount = 0x1f6a48, kStartStamped = 0x182c2c, kAfterSndPlayVAGStreamByLocCB = 0x182c80, kAfterSndSoundIsStillPlayingCB = 0x182cac, kNow = 0x182cc0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s0, 0x20}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kStartStamped:
        goto startStamped;
    case kAfterSndPlayVAGStreamByLocCB:
        goto afterSndPlayVAGStreamByLocCB;
    case kAfterSndSoundIsStillPlayingCB:
        goto afterSndSoundIsStillPlayingCB;
    case kNow:
        goto now;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
    call.move(s0, a0);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x7a0));
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x7a8));
        goto noStream;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x7a4));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x7a8));
noStream:
    call.leave(v0, 1);
    if (call.reg64(a0) != 0)
        goto streaming;
    call.write<uint32_t>(call.reg(s0) + 0x7d0, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kStartStamped)) return;
startStamped:
    call.leave(t0, 0xffff0000);
    call.leave(v1, call.reg(s0) + 0x7a8);
    call.leave64(t0, call.reg64(t0) | 0xffffull);
    call.leave(t1, 0x180000);
    call.write<uint32_t>(call.reg(s0) + 0x7a8, call.reg(t0));
    call.leave(t1, call.reg(t1) + 0x69d0);
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x7c0));
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x7bc));
    call.leave64(v1, call.reg64(v1) >> 32);
    call.write<uint32_t>(call.reg(s0) + 0x7d4, call.reg(v0));
    call.leave(a2, 0);
    call.write<uint32_t>(call.sp() + 8, call.reg(t1));
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.write<uint64_t>(call.sp() + 0x10, call.reg64(v1));
    call.leave(t2, 1);
    call.write<uint32_t>(call.sp(), 0);
    call.leave(t3, 0);
    if (call.callGuest(8, kSndPlayVAGStreamByLocCB, kAfterSndPlayVAGStreamByLocCB)) return;
afterSndPlayVAGStreamByLocCB:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
streaming:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(a0) == call.reg64(v0))
        goto restore;
    call.leave(a1, 0x180000);
    if (call.reg64(a0) == 0)
        goto restore;
    call.leave(a2, call.reg(s0) + 0x7a8);
    call.leave(a1, call.reg(a1) + 0x69d0);
    if (call.callGuest(8, kSndSoundIsStillPlayingCB, kAfterSndSoundIsStillPlayingCB)) return;
afterSndSoundIsStillPlayingCB:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x7d0));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) == 0)
        goto restore;
     if (call.callGuest(8, kTimerGetFieldCount, kNow)) return;
now:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x7d4));
    call.leave(v1, call.reg(v0) - call.reg(v1));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 120);
    if (call.reg64(v0) == 0)
    {
        call.write<uint32_t>(call.reg(s0) + 0x7d0, 0);
        goto faded;
    }
    f[0] = call.reg(v1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    call.leave(at, 0x42f00000); // 120.0f
    f[1] = call.reg(at);
    call.leave(at, 0x44800000); // 1024.0f
    f[2] = call.reg(at);
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a2, f[1]);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x7a8));
    goto setVolume;
faded:
    call.leave(a2, 0x400);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x7a8));
setVolume:
    call.leave(a1, 1);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    finish();
    call.jumpGuest(kSndSetSoundParamsA);
    return;
restore:
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x182bf0, 0x182c2cu, 0x182c80u, 0x182cacu, 0x182cc0u);
TMB_WAITS(0x182bf0);

// void BuildingFallingSound::terminateBuildingFallingSound(int which): the end of a building's fall. Building 0:
// the loops at this->+0x0 and +0x4 stopped (soundStopSound when neither 0 nor -1), +0x10 0, the crash at (-976,
// -640, -3). Building 1: the loops at +0x8 and +0xc stopped, +0x14 0, the crash at (-976, -893, -3). Any other: the
// position on the stack left as it is. Then the mix of the position (inner 1000, outer 3100; volume sp+0x10, pan
// sp+0x14, cleared first) and gGeneralBank[0] sound 0x41. s0 this, s1 which.
TMB_ROUTINE(0x172ce8, "terminateBuildingFallingSound__20BuildingFallingSoundi", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kFirstStopped = 0x172d30, kSecondStopped = 0x172d54, kThirdStopped = 0x172dac, kFourthStopped = 0x172dd0, kMixed = 0x172e10, kPlayed = 0x172e30
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{s1, 0x30}, {s0, 0x20}, {ra, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFirstStopped:
        goto firstStopped;
    case kSecondStopped:
        goto secondStopped;
    case kThirdStopped:
        goto thirdStopped;
    case kFourthStopped:
        goto fourthStopped;
    case kMixed:
        goto mixed;
    case kPlayed:
        goto played;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x30}, {s0, 0x20}, {ra, 0x40}});
    call.move(s1, a1);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x10, 0);
    call.write<uint32_t>(call.sp() + 0x14, 0);
    if (call.reg64(s1) != 0)
        goto secondBuilding;
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto firstStopped;
    if (call.reg64(v1) == 0)
        goto firstStopped;
     if (call.callGuest(8, kSoundStopSound, kFirstStopped)) return;
firstStopped:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto secondStopped;
    if (call.reg64(v1) == 0)
        goto secondStopped;
    call.leave(a0, call.reg(s0) + 4);
    if (call.callGuest(8, kSoundStopSound, kSecondStopped)) return;
secondStopped:
    call.leave(at, 0xc4740000); // -976.0f
    f[0] = call.reg(at);
    call.leave(at, 0xc4200000); // -640.0f
    f[1] = call.reg(at);
    call.leave(at, 0xc0400000); // -3.0f
    f[2] = call.reg(at);
    call.write<uint32_t>(call.sp(), f[0]);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x10, 0);
secondBuilding:
    call.leave(v0, 1);
    if (call.reg64(s1) != call.reg64(v0))
    {
        call.move(a0, sp);
        goto mix;
    }
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 8));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto thirdStopped;
    if (call.reg64(v1) == 0)
        goto thirdStopped;
    call.leave(a0, call.reg(s0) + 8);
    if (call.callGuest(8, kSoundStopSound, kThirdStopped)) return;
thirdStopped:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xc));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto fourthStopped;
    if (call.reg64(v1) == 0)
        goto fourthStopped;
    call.leave(a0, call.reg(s0) + 0xc);
    if (call.callGuest(8, kSoundStopSound, kFourthStopped)) return;
fourthStopped:
    call.leave(at, 0xc4740000); // -976.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f8f88); // -893.0f
    call.leave(at, 0xc0400000); // -3.0f
    f[2] = call.reg(at);
    call.write<uint32_t>(call.sp(), f[0]);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x14, 0);
    call.move(a0, sp);
mix:
    call.leave(a1, 0x3e8);
    call.leave(a2, 0xc1c);
    call.leave(a3, call.sp() + 0x10);
    call.leave(t0, call.sp() + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kMixed)) return;
mixed:
    call.leave(v0, 0x480000);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x60d0));
    // gGeneralBank;
    call.leave(a1, 0x41);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kPlayed)) return;
played:
    return finish();
}
TMB_RESUMES(0x172ce8, 0x172d30u, 0x172d54u, 0x172dacu, 0x172dd0u, 0x172e10u, 0x172e30u);
TMB_WAITS(0x172ce8);

// void SoundManager::loadShellSoundBanks(void): the front end's banks. A VAG streaming open (this->+0x90 1) is
// closed (+0x90 0, snd_CloseVAGStreaming); the callee 0x211f50 (no symbol) with 0; "CD not ready" is printed (the
// printf at 0x21d1c8, no symbol) until the callee 0x2124b8 (no symbol) with 0 returns 2. Then each of
// \SND\SHELLSFX.BNK, SHELLCAR.BNK and SHELLMUS.BNK is searched (fileCdSearchFile into sp+0x0, "Looking for ..."
// printed until found) and loaded (snd_BankLoadByLoc(location, 0)) into gShellSFXBank, gShellCarsBank and
// gShellMusicBank; snd_ResolveBankXREFS; this->+0x0 = 1. s2 this, s0/s1/s3/s4 the string bases.
TMB_ROUTINE(0x180558, "loadShellSoundBanks__12SoundManager", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndBankLoadByLoc = 0x1bb2d8, kSndResolveBankXREFS = 0x1bb680, kSndCloseVAGStreaming = 0x1bc648, kFileCdSearchFile = 0x1c3148, kCdPrepare = 0x211f50, kCdReady = 0x2124b8, kPrint = 0x21d1c8, kStreamingClosed = 0x180590, kCdPrepared = 0x180598, kNotReadyPrinted = 0x1805b0, kReadyAsked = 0x1805b8, kSfxPrinted = 0x1805d8, kSfxSearched = 0x1805e4, kSfxLoaded = 0x1805f8, kCarsPrinted = 0x180608, kCarsSearched = 0x180614, kCarsLoaded = 0x180628, kMusicPrinted = 0x180638, kMusicSearched = 0x180644, kMusicLoaded = 0x180654, kResolved = 0x18065c, kNotReady = 0x1805a8, kSfxNotFound = 0x1805d0, kCarsNotFound = 0x180600, kMusicNotFound = 0x180630
    };
    const auto finish = [&] { call.close64(0x80, {{s2, 0x40}, {ra, 0x70}, {s4, 0x60}, {s3, 0x50}, {s1, 0x30}, {s0, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kStreamingClosed:
        goto streamingClosed;
    case kCdPrepared:
        goto cdPrepared;
    case kNotReady:
        goto notReady;
    case kNotReadyPrinted:
        goto notReadyPrinted;
    case kReadyAsked:
        goto readyAsked;
    case kSfxNotFound:
        goto sfxNotFound;
    case kSfxPrinted:
        goto sfxPrinted;
    case kSfxSearched:
        goto sfxSearched;
    case kSfxLoaded:
        goto sfxLoaded;
    case kCarsNotFound:
        goto carsNotFound;
    case kCarsPrinted:
        goto carsPrinted;
    case kCarsSearched:
        goto carsSearched;
    case kCarsLoaded:
        goto carsLoaded;
    case kMusicNotFound:
        goto musicNotFound;
    case kMusicPrinted:
        goto musicPrinted;
    case kMusicSearched:
        goto musicSearched;
    case kMusicLoaded:
        goto musicLoaded;
    case kResolved:
        goto resolved;
    default:
        return;
    }
    call.open64(0x80, {{s2, 0x40}, {ra, 0x70}, {s4, 0x60}, {s3, 0x50}, {s1, 0x30}, {s0, 0x20}});
    call.leave(v1, 1);
    call.move(s2, a0);
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x90));
    if (call.reg64(v0) != call.reg64(v1))
        goto streamingClosed;
    call.write<uint32_t>(call.reg(s2) + 0x90, 0);
    if (call.callGuest(8, kSndCloseVAGStreaming, kStreamingClosed)) return;
streamingClosed:
    call.leave(a0, 0);
    if (call.callGuest(8, kCdPrepare, kCdPrepared)) return;
cdPrepared:
    call.leave(s0, 0x4f0000);
    call.leave(s3, 0x4f0000);
    call.leave(s4, 0x4f0000);
    goto notReadyPrinted;
notReady:
    call.leave(a0, call.reg(a0) - 0x7058);
    if (call.callGuest(8, kPrint, kNotReadyPrinted)) return;
notReadyPrinted:
    call.leave(a0, 0);
    if (call.callGuest(8, kCdReady, kReadyAsked)) return;
readyAsked:
    call.leave(v1, 2);
    call.leave(a0, 0x4f0000);
    if (call.reg64(v0) != call.reg64(v1))
    {
        if (call.checkpoint(32, kNotReady)) return;
        goto notReady;
    }
    call.leave(s1, 0x4f0000);
    goto sfxPrinted;
sfxNotFound:
    call.leave(a0, call.reg(s1) - 0x69d0);
    if (call.callGuest(8, kPrint, kSfxPrinted)) return;
sfxPrinted:
    call.move(a0, sp);
    call.leave(a1, call.reg(s0) - 0x69e8);
    if (call.callGuest(8, kFileCdSearchFile, kSfxSearched)) return;
sfxSearched:
    call.leave(a0, call.read<uint32_t>(call.sp()));
    if (call.reg64(v0) == 0)
    {
        if (call.checkpoint(32, kSfxNotFound)) return;
        goto sfxNotFound;
    }
    call.leave(a1, 0);
    call.leave(s0, 0x4f0000);
    if (call.callGuest(8, kSndBankLoadByLoc, kSfxLoaded)) return;
sfxLoaded:
    call.write<uint32_t>(sym::gShellSFXBank, call.reg(v0));
    goto carsPrinted;
carsNotFound:
    call.leave(a0, call.reg(s0) - 0x6998);
    if (call.callGuest(8, kPrint, kCarsPrinted)) return;
carsPrinted:
    call.move(a0, sp);
    call.leave(a1, call.reg(s3) - 0x69b0);
    if (call.callGuest(8, kFileCdSearchFile, kCarsSearched)) return;
carsSearched:
    call.leave(a0, call.read<uint32_t>(call.sp()));
    if (call.reg64(v0) == 0)
    {
        if (call.checkpoint(32, kCarsNotFound)) return;
        goto carsNotFound;
    }
    call.leave(a1, 0);
    call.leave(s0, 0x4f0000);
    if (call.callGuest(8, kSndBankLoadByLoc, kCarsLoaded)) return;
carsLoaded:
    call.write<uint32_t>(sym::gShellCarsBank, call.reg(v0));
    goto musicPrinted;
musicNotFound:
    call.leave(a0, call.reg(s0) - 0x6960);
    if (call.callGuest(8, kPrint, kMusicPrinted)) return;
musicPrinted:
    call.move(a0, sp);
    call.leave(a1, call.reg(s4) - 0x6978);
    if (call.callGuest(8, kFileCdSearchFile, kMusicSearched)) return;
musicSearched:
    call.leave(a0, call.read<uint32_t>(call.sp()));
    if (call.reg64(v0) == 0)
    {
        if (call.checkpoint(32, kMusicNotFound)) return;
        goto musicNotFound;
    }
    call.leave(a1, 0);
    if (call.callGuest(8, kSndBankLoadByLoc, kMusicLoaded)) return;
musicLoaded:
    call.write<uint32_t>(sym::gShellMusicBank, call.reg(v0));
    if (call.callGuest(8, kSndResolveBankXREFS, kResolved)) return;
resolved:
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(s2), call.reg(v0));
    return finish();
}
TMB_RESUMES(0x180558, 0x180590u, 0x180598u, 0x1805a8u, 0x1805b0u, 0x1805b8u, 0x1805d0u, 0x1805d8u, 0x1805e4u, 0x1805f8u, 0x180600u, 0x180608u, 0x180614u, 0x180628u, 0x180630u, 0x180638u, 0x180644u, 0x180654u, 0x18065cu);
TMB_WAITS(0x180558);

// void RigidDebrisSound::playRigidDebrisSound(_fvector *where, Destructible *what): a piece of debris landing. More
// than 12 fields (doubles: litodp, dpcmp) after the last (field count at this->+0x0): the stamp renewed, the mix of
// `where` (inner 0x41, outer 600; volume sp+0x0 preset 0x400, pan sp+0x4 0). Audible: by the kind (the word at
// what->+0x10 points to, >> 18): 0x1a91 or 0x1a92 play gLevelBank sound 4, 0x1a90 gGeneralBank[4] sound 0x17, 0x1a93
// gLevelBank sound 3; other kinds nothing. s0 this, s1 where, s2 what.
TMB_ROUTINE(0x186688, "playRigidDebrisSound__16RigidDebrisSoundP8_fvectorP12Destructible", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kTimerGetFieldCount = 0x1f6a48, kDpcmp = 0x218540, kLitodp = 0x218590, kNow = 0x1866b8, kGapToDouble = 0x1866c4, kGapCompared = 0x1866d4, kStamped = 0x1866e4, kMixed = 0x186704, kPlayed = 0x186784, kPlayed3 = 0x1867a4
    };
    switch (call.from)
    {
    case 0:
        break;
    case kNow:
        goto now;
    case kGapToDouble:
        goto gapToDouble;
    case kGapCompared:
        goto gapCompared;
    case kStamped:
        goto stamped;
    case kMixed:
        goto mixed;
    case kPlayed:
        goto played;
    case kPlayed3:
        goto played3;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
    call.leave(v0, 0x400);
    call.move(s2, a2);
    call.move(s1, a1);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp(), call.reg(v0));
    call.write<uint32_t>(call.sp() + 4, 0);
    if (call.callGuest(8, kTimerGetFieldCount, kNow)) return;
now:
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(a0, call.reg(v0) - call.reg(a0));
    if (call.callGuest(8, kLitodp, kGapToDouble)) return;
gapToDouble:
    call.leave64(a1, 0 | 0x8050ull);
    call.leave64(a1, call.reg64(a1) << 47);
    call.move(a0, v0);
    if (call.callGuest(8, kDpcmp, kGapCompared)) return;
gapCompared:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto restore;
     if (call.callGuest(8, kTimerGetFieldCount, kStamped)) return;
stamped:
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.move(a0, s1);
    call.leave(a1, 0x41);
    call.leave(a2, 0x258);
    call.move(a3, sp);
    call.leave64(t0, call.reg64(sp) | 0x4ull);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kMixed)) return;
mixed:
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(a0, 0x1a91);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto played3;
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x10));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.reg(v1) >> 18);
    call.leave(v0, call.reg64(v1) < 0x1a92ull);
    if (call.reg64(v1) == call.reg64(a0))
        goto level4;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a90);
        if (c)
            goto above1a90;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v1) == call.reg64(v0))
        goto general;
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    goto restoreRest;
above1a90:
    call.leave(v0, 0x1a92);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1a93);
        if (c)
            goto level4;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v1) == call.reg64(v0))
        goto level3;
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    goto restoreRest;
general:
    call.leave(v0, 0x480000);
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x60e0));
    // gGeneralBank+0x10;
    call.leave(a1, 0x17);
    goto play;
level4:
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(a1, 4);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
play:
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kPlayed)) return;
played:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    goto restore;
level3:
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(a1, 3);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kPlayed3)) return;
played3:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
restore:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
restoreRest:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x186688, 0x1866b8u, 0x1866c4u, 0x1866d4u, 0x1866e4u, 0x186704u, 0x186784u, 0x1867a4u);
TMB_WAITS(0x186688);

// void ElevatorSound::startElevatorSound(int elevator, int top): an elevator starts moving. Elevator 0 sits at
// (-386.939, -865, -4.631), at height 82.369 for top 1 (inner 30, outer 200); elevator 1 at (393.969, -696, -6.131),
// height 80.869 for top 1 (inner 70, outer 500). The mix (volume sp+0x10 preset 0x400, pan sp+0x14 0) and, when its
// handle (this->+0x0 / +0x4) is 0, the handle set to -1 and gLevelBank sound 0x1b started with the callback
// soundPlayCB(handle). Other elevators nothing. s0 this.
TMB_ROUTINE(0x17ddc8, "startElevatorSound__13ElevatorSoundii", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kFirstMixed = 0x17de2c, kFirstStarted = 0x17de6c, kSecondMixed = 0x17dec4, kSecondStarted = 0x17df04
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kFirstMixed:
        goto firstMixed;
    case kFirstStarted:
        goto firstStarted;
    case kSecondMixed:
        goto secondMixed;
    case kSecondStarted:
        goto secondStarted;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
    call.leave(v0, 0x400);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x10, call.reg(v0));
    call.write<uint32_t>(call.sp() + 0x14, 0);
    if (call.reg64(a1) != 0)
        goto second;
    f[2] = call.read<uint32_t>(0x4f9134); // -386.939f
    call.leave(v0, 1);
    f[0] = call.read<uint32_t>(0x4f9138); // -865.0f
    f[1] = call.read<uint32_t>(0x4f913c); // -4.631f
    call.write<uint32_t>(call.sp(), f[2]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    call.write<uint32_t>(call.sp() + 8, f[1]);
    if (call.reg64(a2) != call.reg64(v0))
        goto firstMix;
    f[0] = call.read<uint32_t>(0x4f9140); // 82.369f
    call.write<uint32_t>(call.sp() + 8, f[0]);
firstMix:
    call.move(a0, sp);
    call.leave(a1, 0x1e);
    call.leave(a2, 0xc8);
    call.leave(a3, call.sp() + 0x10);
    call.leave(t0, call.sp() + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kFirstMixed)) return;
firstMixed:
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(v0, 0xffff0000);
    call.leave(t2, 0x180000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.move(t3, s0);
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.leave(a1, 0x1b);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kFirstStarted)) return;
firstStarted:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
second:
    call.leave(v0, 1);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(a1) != call.reg64(v0))
        goto restore;
    f[0] = call.read<uint32_t>(0x4f9144); // 393.969f
    call.leave(at, 0xc42e0000); // -696.0f
    f[1] = call.reg(at);
    f[2] = call.read<uint32_t>(0x4f9148); // -6.131f
    call.write<uint32_t>(call.sp(), f[0]);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    if (call.reg64(a2) != call.reg64(a1))
        goto secondMix;
    f[0] = call.read<uint32_t>(0x4f914c); // 80.869f
    call.write<uint32_t>(call.sp() + 8, f[0]);
secondMix:
    call.move(a0, sp);
    call.leave(a1, 0x46);
    call.leave(a2, 0x1f4);
    call.leave(a3, call.sp() + 0x10);
    call.leave(t0, call.sp() + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kSecondMixed)) return;
secondMixed:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(v0, 0xffff0000);
    call.leave(t2, 0x180000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t3, call.reg(s0) + 4);
    call.write<uint32_t>(call.reg(s0) + 4, call.reg(v0));
    call.leave(a1, 0x1b);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kSecondStarted)) return;
secondStarted:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x17ddc8, 0x17de2cu, 0x17de6cu, 0x17dec4u, 0x17df04u);
TMB_WAITS(0x17ddc8);

// void VehicleSound::stopVehicleSounds(void): all of a car's loops ended (terminateLoop of this->+0x40, +0x44,
// +0x48, +0x50, +0x54, +0x58, +0x60, +0x64, +0x5c, +0x6c). Its vehicle (+0x12c): a dead player car (+0x580 1, health
// +0x3f4 <= 0) ends its HUD's sounds (HudSound::terminateHudSounds at game + 0x1abe50 + 0xa00 * +0x20b4 + 0x7e4); a
// dead 0xc0 kind (+0x20a8) sets the streams at game + 0x1b3090 and game + 0x1b30e0 to state 0 (StreamingSound::setState,
// the second a tail jump) unless their +0x40 is already 4. s0 this, then 4.
TMB_ROUTINE(0x16fe90, "stopVehicleSounds__12VehicleSound", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTerminateHudSounds = 0x171be0, kSetState = 0x184ca8, kTerminateLoop = 0x186a10, kEnded40 = 0x16fea8, kEnded44 = 0x16feb0, kEnded48 = 0x16feb8, kEnded50 = 0x16fec0, kEnded54 = 0x16fec8, kEnded58 = 0x16fed0, kEnded60 = 0x16fed8, kEnded64 = 0x16fee0, kEnded5c = 0x16fee8, kEnded6c = 0x16fef0, kHudEnded = 0x16ff48, kFirstStreamSet = 0x16ff9c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kEnded40:
        goto ended40;
    case kEnded44:
        goto ended44;
    case kEnded48:
        goto ended48;
    case kEnded50:
        goto ended50;
    case kEnded54:
        goto ended54;
    case kEnded58:
        goto ended58;
    case kEnded60:
        goto ended60;
    case kEnded64:
        goto ended64;
    case kEnded5c:
        goto ended5c;
    case kEnded6c:
        goto ended6c;
    case kHudEnded:
        goto hudEnded;
    case kFirstStreamSet:
        goto firstStreamSet;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.move(s0, a0);
    call.leave(a0, call.reg(s0) + 0x40);
    if (call.callGuest(8, kTerminateLoop, kEnded40)) return;
ended40:
    call.leave(a0, call.reg(s0) + 0x44);
    if (call.callGuest(8, kTerminateLoop, kEnded44)) return;
ended44:
    call.leave(a0, call.reg(s0) + 0x48);
    if (call.callGuest(8, kTerminateLoop, kEnded48)) return;
ended48:
    call.leave(a0, call.reg(s0) + 0x50);
    if (call.callGuest(8, kTerminateLoop, kEnded50)) return;
ended50:
    call.leave(a0, call.reg(s0) + 0x54);
    if (call.callGuest(8, kTerminateLoop, kEnded54)) return;
ended54:
    call.leave(a0, call.reg(s0) + 0x58);
    if (call.callGuest(8, kTerminateLoop, kEnded58)) return;
ended58:
    call.leave(a0, call.reg(s0) + 0x60);
    if (call.callGuest(8, kTerminateLoop, kEnded60)) return;
ended60:
    call.leave(a0, call.reg(s0) + 0x64);
    if (call.callGuest(8, kTerminateLoop, kEnded64)) return;
ended64:
    call.leave(a0, call.reg(s0) + 0x5c);
    if (call.callGuest(8, kTerminateLoop, kEnded5c)) return;
ended5c:
    call.leave(a0, call.reg(s0) + 0x6c);
    if (call.callGuest(8, kTerminateLoop, kEnded6c)) return;
ended6c:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x12c));
    call.leave(v0, 1);
    if (call.reg64(a0) == 0)
        goto kind;
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x580));
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x20a8));
        goto kindRead;
    }
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x3f4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
    call.leave(a1, 0xa00);
    if (!bozo::fcond(ctx))
        goto kind;
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x20b4));
    call.leave(v0, 0x1a0000);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(a1)));
    call.leave64(v0, call.reg64(v0) | 0xbe50ull);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.leave(a0, call.reg(a0) + 0x7e4);
    if (call.callGuest(8, kTerminateHudSounds, kHudEnded)) return;
hudEnded:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x12c));
kind:
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x20a8));
kindRead:
    call.leave(v0, 0xc0);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x3f4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
    call.leave(a1, call.read<uint32_t>(sym::game));
    if (!bozo::fcond(ctx))
        goto restore;
    call.leave(v0, 0x1b0000);
    call.leave64(v0, call.reg64(v0) | 0x3090ull);
    call.leave(s0, 4);
    call.leave(a0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x40));
    call.leave(v0, 0x1b0000);
    if (call.reg64(v1) == call.reg64(s0))
        goto secondStream;
    call.leave(a1, 0);
    if (call.callGuest(8, kSetState, kFirstStreamSet)) return;
firstStreamSet:
    call.leave(a1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1b0000);
secondStream:
    call.leave64(v0, call.reg64(v0) | 0x30e0ull);
    call.leave(a0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x40));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v1) == call.reg64(s0))
        goto restore;
    call.leave(a1, 0);
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x20);
    call.jumpGuest(kSetState);
    return;
restore:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x16fe90, 0x16fea8u, 0x16feb0u, 0x16feb8u, 0x16fec0u, 0x16fec8u, 0x16fed0u, 0x16fed8u, 0x16fee0u, 0x16fee8u, 0x16fef0u, 0x16ff48u, 0x16ff9cu);
TMB_WAITS(0x16fe90);

// void LauncherSound::updateChargerSpecialOverchargeSound(Vehicle *car, int charge): the overcharge whine. Its pitch
// is (int)(charge / 254.0 * 32767.0) in doubles (fptodp, dpdiv, dpmul, dptoli; the doubles at 0x4e8e20 and
// 0x4e8e28); for a car with +0x20bc set or a player car (+0x580 1) the loop this->+0x20 gets it, at most 0x7fff
// (snd_SetSoundParams(+0x20, 0x10, 0, 0, 0, pitch)). At charge 110 (pan calcCheapDualMonoMixPan(car->+0x20b4)) a
// handle +0x24 of 0 is set to -1 and gSpWeaponBanks[0] sound 10 started at 0x400 (tail jump
// snd_PlaySoundVolPanPMPBCB, callback soundPlayCB(&+0x24)); at 239 the one-shot sound 12 (tail jump
// snd_PlaySoundVolPanPMPBA). s2 this, s0 car, s1 charge.
TMB_ROUTINE(0x17ce68, "updateChargerSpecialOverchargeSound__13LauncherSoundP7Vehiclei", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCalcCheapDualMonoMixPan = 0x186ab0, kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kDpmul = 0x218018, kDpdiv = 0x2182c0, kDptoli = 0x218648, kFptodp = 0x219b38, kAfterFptodp = 0x17ce98, kAfterDpdiv = 0x17cea8, kAfterDpmul = 0x17ceb8, kAfterDptoli = 0x17cec0, kAfterSndSetSoundParamsA = 0x17cf00, kStartPanned = 0x17cf14, kEndPanned = 0x17cf78
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s1, 0x10}, {s2, 0x20}, {s0, 0}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterFptodp:
        goto afterFptodp;
    case kAfterDpdiv:
        goto afterDpdiv;
    case kAfterDpmul:
        goto afterDpmul;
    case kAfterDptoli:
        goto afterDptoli;
    case kAfterSndSetSoundParamsA:
        goto afterSndSetSoundParamsA;
    case kStartPanned:
        goto startPanned;
    case kEndPanned:
        goto endPanned;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {s2, 0x20}, {s0, 0}, {ra, 0x30}});
    call.move(s1, a2);
    f[12] = call.reg(s1);
    f[12] = bozo::ps2f::fromInt(f[12]);
    call.move(s0, a1);
    call.move(s2, a0);
    if (call.callGuest(8, kFptodp, kAfterFptodp)) return;
afterFptodp:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x71e0));
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv)) return;
afterDpdiv:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x71d8));
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul)) return;
afterDpmul:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kAfterDptoli)) return;
afterDptoli:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20bc));
    call.move(a1, v0);
    if (call.reg64(v1) != 0)
        goto setPitch;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x580));
    call.leave(v0, 1);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
setPitch:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 32767);
    call.leave(t1, 0x7fff);
    if (call.reg64(v0) != 0)
        call.leave64(t1, call.reg64(a1));
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x20));
    call.leave(a1, 0x10);
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kAfterSndSetSoundParamsA)) return;
afterSndSetSoundParamsA:
    call.leave(v0, 0x6e);
    {
        const bool c = call.reg64(s1) != call.reg64(v0);
        call.leave(v0, 0xef);
        if (c)
            goto notStart;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20b4));
    if (call.callGuest(8, kCalcCheapDualMonoMixPan, kStartPanned)) return;
startPanned:
    call.move(a3, v0);
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x24));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(v0, 0xffff0000);
    call.leave(v1, 0x480000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(t3, call.reg(s2) + 0x24);
    call.write<uint32_t>(call.reg(s2) + 0x24, call.reg(v0));
    call.leave(t2, 0x180000);
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x6130));
    // gSpWeaponBanks;
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(a1, 0xa);
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(a2, 0x400);
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(t1, 0);
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kSndPlaySoundVolPanPMPBCB);
    return;
notStart:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(s1) != call.reg64(v0))
        goto restore;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20b4));
    if (call.callGuest(8, kCalcCheapDualMonoMixPan, kEndPanned)) return;
endPanned:
    call.leave(v1, 0x480000);
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x6130));
    // gSpWeaponBanks;
    call.move(a3, v0);
    call.leave(a1, 0xc);
    call.leave(a2, 0x400);
    call.leave(t0, 0);
    call.leave(t1, 0);
    finish();
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
restore:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x17ce68, 0x17ce98u, 0x17cea8u, 0x17ceb8u, 0x17cec0u, 0x17cf00u, 0x17cf14u, 0x17cf78u);
TMB_WAITS(0x17ce68);

// void RooftopFanSound::updateFanSound(void): the rooftop's four fans, at the positions copied from 0x4e8d20 to
// sp+0x0..0x3f ((2294, -206, 50), (1656, -322, 50), (1569, -989, 50), (2149, -931, 50)). For each, the mix (inner
// 120, outer 320; volume sp+0x40, pan sp+0x44); audible: its handle (this->+0x0 + 4 * fan) of 0 set to -1 and
// gLevelBank sound 5 started with the callback soundPlayCB(handle), a playing one (not -1) updated
// (snd_SetSoundParams(handle, 0xd, volume, pan, 0, 0)); silent: a playing handle stopped (soundStopSound). s0 the
// handle, s2 the position, s3 the fan, s1 -1, s4/s5 the pan and volume slots, s6 the callback's base.
TMB_ROUTINE(0x17a550, "updateFanSound__15RooftopFanSound", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kMixed = 0x17a5fc, kStarted = 0x17a634, kUpdated = 0x17a65c, kStopped = 0x17a67c, kFan = 0x17a5e0
    };
    const auto finish = [&] { call.close64(0xd0, {{s6, 0xb0}, {s5, 0xa0}, {s4, 0x90}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}, {ra, 0xc0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFan:
        goto fan;
    case kMixed:
        goto mixed;
    case kStarted:
        goto started;
    case kUpdated:
        goto updated;
    case kStopped:
        goto stopped;
    default:
        return;
    }
    call.open64(0xd0, {{s6, 0xb0}, {s5, 0xa0}, {s4, 0x90}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}, {ra, 0xc0}});
    call.leave(v1, 0x4f0000);
    call.leave(v0, call.reg(v1) - 0x72e0);
    call.leave(s6, 0x180000);
    call.leave(s5, call.sp() + 0x40);
    call.leave(s4, call.sp() + 0x44);
    call.leave(s3, 0);
    call.move(s2, sp);
    call.leave(s1, 0xffff0000);
    call.move(s0, a0);
    call.leave64(t1, call.read<uint64_t>(call.reg(v1) - 0x72e0));
    call.leave64(s1, call.reg64(s1) | 0xffffull);
    call.leave64(t2, call.read<uint64_t>(call.reg(v0) + 0x38));
    call.leave64(t0, call.read<uint64_t>(call.reg(v0) + 8));
    call.leave64(a3, call.read<uint64_t>(call.reg(v0) + 0x10));
    call.leave64(a2, call.read<uint64_t>(call.reg(v0) + 0x18));
    call.leave64(a1, call.read<uint64_t>(call.reg(v0) + 0x20));
    call.leave64(a0, call.read<uint64_t>(call.reg(v0) + 0x28));
    call.leave64(v1, call.read<uint64_t>(call.reg(v0) + 0x30));
    call.write<uint64_t>(call.sp(), call.reg64(t1));
    call.write<uint64_t>(call.sp() + 8, call.reg64(t0));
    call.write<uint64_t>(call.sp() + 0x10, call.reg64(a3));
    call.write<uint64_t>(call.sp() + 0x18, call.reg64(a2));
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a1));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(a0));
    call.write<uint64_t>(call.sp() + 0x30, call.reg64(v1));
    call.write<uint64_t>(call.sp() + 0x38, call.reg64(t2));
fan:
    call.move(a0, s2);
    call.leave(a1, 0x78);
    call.leave(a2, 0x140);
    call.move(a3, s5);
    call.move(t0, s4);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kMixed)) return;
mixed:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x40));
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        goto silent;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(a1, 5);
    if (call.reg64(a0) != 0)
        goto playing;
    call.write<uint32_t>(call.reg(s0), call.reg(s1));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x44));
    call.leave(t1, 0);
    call.leave(t2, call.reg(s6) + 0x69d0);
    call.move(t3, s0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kStarted)) return;
started:
    call.leave(s3, call.reg(s3) + 1);
    goto next;
playing:
    if (call.reg64(a0) == call.reg64(s1))
    {
        call.leave(s3, call.reg(s3) + 1);
        goto next;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x44));
    if (call.reg64(a0) == 0)
        goto stopped;
    call.leave(a1, 0xd);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kUpdated)) return;
updated:
    call.leave(s3, call.reg(s3) + 1);
    goto next;
silent:
    if (call.reg64(v0) == call.reg64(s1))
    {
        call.leave(s3, call.reg(s3) + 1);
        goto next;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave(s3, call.reg(s3) + 1);
        goto next;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kStopped)) return;
stopped:
    call.leave(s3, call.reg(s3) + 1);
next:
    call.leave(s0, call.reg(s0) + 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < 4);
    call.leave(s2, call.reg(s2) + 0x10);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kFan)) return;
        goto fan;
    }
    return finish();
}
TMB_RESUMES(0x17a550, 0x17a5e0u, 0x17a5fcu, 0x17a634u, 0x17a65cu, 0x17a67cu);
TMB_WAITS(0x17a550);

// void VehicleSound::playVehicleSkid(unsigned *handle, int volume, int pan): starts a car's skid. this->+0x90 =
// the surface (car +0x578, car at this->+0x12c). Not for a 0x160 kind (+0x20a8) with +0x2470 2. Surfaces 5, 6, 9,
// 0x16 and 0x1f (not for kind 0x180): gGeneralBank[4] sound 1 + mathfRand(0, 1); surface 0x18: gLevelBank sound 1;
// any other: gGeneralBank[4] sound 3. Each with *handle = -1 first and the callback soundPlayCB(handle). s1 handle,
// s2 volume, s3 pan, s0 the bank.
TMB_ROUTINE(0x16ffd8, "playVehicleSkid__12VehicleSoundPUiii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndPlaySoundVolPanPMPBCB = 0x1bb918, kMathfRand = 0x1dc248, kAfterMathfRand = 0x170080, kPlayed = 0x1700dc, kOtherPlayed = 0x170118
    };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfRand:
        goto afterMathfRand;
    case kPlayed:
        goto played;
    case kOtherPlayed:
        goto otherPlayed;
    default:
        return;
    }
    call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
    call.move(s3, a3);
    call.move(s1, a1);
    call.leave(a1, 0x160);
    call.leave(t0, call.read<uint32_t>(call.reg(a0) + 0x12c));
    call.leave(v0, call.read<uint32_t>(call.reg(t0) + 0x578));
    call.write<uint32_t>(call.reg(a0) + 0x90, call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(t0) + 0x20a8));
    call.move(s2, a2);
    if (call.reg64(v1) != call.reg64(a1))
        goto surface;
    call.leave(v1, call.read<uint32_t>(call.reg(t0) + 0x2470));
    call.leave(v0, 2);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
surface:
    call.leave(v1, call.read<uint32_t>(call.reg(t0) + 0x578));
    call.leave(v0, call.reg(v1) - 0x5);
    call.leave(v0, call.reg64(v0) < 0x2ull);
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(t0) + 0x20a8));
        goto skidKind;
    }
    call.leave(v0, 0x1f);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 9);
        if (c)
            goto skidSurface;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x16);
        if (c)
            goto skidSurface;
    }
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x18);
        if (c)
            goto levelSurface;
    }
skidSurface:
    call.leave(v1, call.read<uint32_t>(call.reg(t0) + 0x20a8));
skidKind:
    call.leave(v0, 0x180);
    call.leave(s0, 0x480000);
    if (call.reg64(v1) == call.reg64(v0))
        goto otherPlayed;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(s0, call.reg(s0) + 0x60d0);
    call.write<uint32_t>(call.reg(s1), call.reg(v0));
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand)) return;
afterMathfRand:
    call.leave(t2, 0x180000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.leave(a1, call.reg(v0) + 1);
    call.move(a2, s2);
    call.move(a3, s3);
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.move(t3, s1);
    goto play;
levelSurface:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v1, 0x480000);
        if (c)
            goto otherSurface;
    }
    call.leave(v0, 0xffff0000);
    call.leave(t2, 0x180000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.write<uint32_t>(call.reg(s1), call.reg(v0));
    call.move(a2, s2);
    call.move(a3, s3);
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.move(t3, s1);
    call.leave(a1, 1);
play:
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kPlayed)) return;
played:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    goto restore;
otherSurface:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(t2, 0x180000);
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x60e0));
    call.move(a2, s2);
    call.write<uint32_t>(call.reg(s1), call.reg(v0));
    call.move(a3, s3);
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.move(t3, s1);
    call.leave(a1, 3);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kOtherPlayed)) return;
otherPlayed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
restore:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x16ffd8, 0x170080u, 0x1700dcu, 0x170118u);
TMB_WAITS(0x16ffd8);

// void LauncherSound::triggerAxleShockWaveSound(_fvector *where): Axel's shock wave. The mix of `where` (inner 300,
// outer 900; volume sp+0x0 cleared first, pan sp+0x4). In the first free slot pair (this->+0x48 0, else +0x50 0):
// the slot -1 and gSpWeaponBanks[13] sound 7 started, the next slot (+0x4c / +0x54) -1 and gGeneralBank[0] sound
// 0x4c, both with the callback soundPlayCB(slot); the start field stamped at +0x7c / +0x80. Both busy: nothing.
// s2 this, s1 -1, s0 the callback.
TMB_ROUTINE(0x170e28, "triggerAxleShockWaveSound__13LauncherSoundP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kTimerGetFieldCount = 0x1f6a48, kAfterCalcDualMonoMixVolPan = 0x170e60, kFirstWaveStarted = 0x170ea8, kFirstBlastStarted = 0x170ed4, kFirstStamped = 0x170edc, kSecondWaveStarted = 0x170f28, kSecondBlastStarted = 0x170f54, kSecondStamped = 0x170f5c
    };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterCalcDualMonoMixVolPan:
        goto afterCalcDualMonoMixVolPan;
    case kFirstWaveStarted:
        goto firstWaveStarted;
    case kFirstBlastStarted:
        goto firstBlastStarted;
    case kFirstStamped:
        goto firstStamped;
    case kSecondWaveStarted:
        goto secondWaveStarted;
    case kSecondBlastStarted:
        goto secondBlastStarted;
    case kSecondStamped:
        goto secondStamped;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x30}, {ra, 0x40}, {s1, 0x20}, {s0, 0x10}});
    call.leave(a2, 0x384);
    call.move(a3, sp);
    call.move(s2, a0);
    call.move(a0, a1);
    call.leave(a1, 0x12c);
    call.write<uint32_t>(call.sp(), 0);
    call.leave64(t0, call.reg64(sp) | 0x4ull);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kAfterCalcDualMonoMixVolPan)) return;
afterCalcDualMonoMixVolPan:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x48));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x50));
        goto secondPair;
    }
    call.leave(s1, 0xffff0000);
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave64(s1, call.reg64(s1) | 0xffffull);
    call.leave(v0, 0x480000);
    call.write<uint32_t>(call.reg(s2) + 0x48, call.reg(s1));
    call.leave(s0, 0x180000);
    call.leave(s0, call.reg(s0) + 0x69d0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6164));
    // gSpWeaponBanks+0x34;
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(a1, 7);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.move(t2, s0);
    call.leave(t3, call.reg(s2) + 0x48);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kFirstWaveStarted)) return;
firstWaveStarted:
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(v0, 0x480000);
    call.write<uint32_t>(call.reg(s2) + 0x4c, call.reg(s1));
    call.move(t2, s0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x60d0));
    // gGeneralBank;
    call.leave(a1, 0x4c);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s2) + 0x4c);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kFirstBlastStarted)) return;
firstBlastStarted:
     if (call.callGuest(8, kTimerGetFieldCount, kFirstStamped)) return;
firstStamped:
    call.write<uint32_t>(call.reg(s2) + 0x7c, call.reg(v0));
    goto restoreAll;
secondPair:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(s1, 0xffff0000);
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave64(s1, call.reg64(s1) | 0xffffull);
    call.leave(v0, 0x480000);
    call.write<uint32_t>(call.reg(s2) + 0x50, call.reg(s1));
    call.leave(s0, 0x180000);
    call.leave(s0, call.reg(s0) + 0x69d0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6164));
    // gSpWeaponBanks+0x34;
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(a1, 7);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.move(t2, s0);
    call.leave(t3, call.reg(s2) + 0x50);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kSecondWaveStarted)) return;
secondWaveStarted:
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(v0, 0x480000);
    call.write<uint32_t>(call.reg(s2) + 0x54, call.reg(s1));
    call.move(t2, s0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x60d0));
    // gGeneralBank;
    call.leave(a1, 0x4c);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s2) + 0x54);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kSecondBlastStarted)) return;
secondBlastStarted:
     if (call.callGuest(8, kTimerGetFieldCount, kSecondStamped)) return;
secondStamped:
    call.write<uint32_t>(call.reg(s2) + 0x80, call.reg(v0));
restoreAll:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
restore:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x170e28, 0x170e60u, 0x170ea8u, 0x170ed4u, 0x170edcu, 0x170f28u, 0x170f54u, 0x170f5cu);
TMB_WAITS(0x170e28);

// void WreckingBallSound::updateWreckingBallSound(void): the rooftop's wrecking ball at (-1430, -1049, -60). Its
// frame is (int) animationGetCurrentFrame(RooftopWreckingBallHandle); the mix (inner 70, outer 750; volume sp+0x10
// preset 0x400, pan sp+0x14 0). Audible: at frames 2 and 189 the handle (this->+0x0) is set to -1 and gLevelBank
// sound 0 started with the callback soundPlayCB(this); otherwise a playing handle (neither 0 nor -1) is checked
// (snd_SoundIsStillPlayingCB), updated (snd_SetSoundParams, param 5) and at frames 336 and 187 stopped
// (soundStopSound). Silent: a playing handle ends (terminateLoop(this)). s0 this, s1 the frame.
TMB_ROUTINE(0x173190, "updateWreckingBallSound__17WreckingBallSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kTerminateLoop = 0x186a10, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSoundIsStillPlayingCB = 0x1bba90, kSndSetSoundParamsA = 0x1bbd10, kAnimationGetCurrentFrame = 0x1be048, kAfterAnimationGetCurrentFrame = 0x1731d8, kAfterCalcDualMonoMixVolPan = 0x1731fc, kAfterSndPlaySoundVolPanPMPBCB = 0x173248, kAfterSndSoundIsStillPlayingCB = 0x173274, kAfterSndSetSoundParamsA = 0x173290, kAfterSoundStopSound = 0x1732ac, kSilencedEnded = 0x1732d8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationGetCurrentFrame:
        goto afterAnimationGetCurrentFrame;
    case kAfterCalcDualMonoMixVolPan:
        goto afterCalcDualMonoMixVolPan;
    case kAfterSndPlaySoundVolPanPMPBCB:
        goto afterSndPlaySoundVolPanPMPBCB;
    case kAfterSndSoundIsStillPlayingCB:
        goto afterSndSoundIsStillPlayingCB;
    case kAfterSndSetSoundParamsA:
        goto afterSndSetSoundParamsA;
    case kAfterSoundStopSound:
        goto afterSoundStopSound;
    case kSilencedEnded:
        goto silencedEnded;
    default:
        return;
    }
    call.open64(0x50, {{s0, 0x20}, {s1, 0x30}, {ra, 0x40}});
    f[2] = call.read<uint32_t>(0x4f8f90); // -1430.0f
    call.leave(v0, 0x400);
    call.move(s0, a0);
    f[1] = call.read<uint32_t>(0x4f8f94); // -1049.0f
    call.leave(at, 0xc2700000); // -60.0f
    f[0] = call.reg(at);
    call.leave(a0, 0x500000);
    call.leave(a0, call.reg(a0) - 0x1e20);
    // RooftopWreckingBallHandle;
    call.write<uint32_t>(call.sp() + 0x10, call.reg(v0));
    call.write<uint32_t>(call.sp(), f[2]);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    call.write<uint32_t>(call.sp() + 0x14, 0);
    if (call.callGuest(8, kAnimationGetCurrentFrame, kAfterAnimationGetCurrentFrame)) return;
afterAnimationGetCurrentFrame:
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(s1, f[1]);
    call.move(a0, sp);
    call.leave(a1, 0x46);
    call.leave(a2, 0x2ee);
    call.leave(a3, call.sp() + 0x10);
    call.leave(t0, call.sp() + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kAfterCalcDualMonoMixVolPan)) return;
afterCalcDualMonoMixVolPan:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(v0, 2);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto silent;
    {
        const bool c = call.reg64(s1) == call.reg64(v0);
        call.leave(v0, 0xbd);
        if (c)
            goto start;
    }
    if (call.reg64(s1) != call.reg64(v0))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0)));
        goto playing;
    }
start:
    call.leave(v0, 0xffff0000);
    call.leave(t2, 0x180000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.move(t3, s0);
    call.leave(a1, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kAfterSndPlaySoundVolPanPMPBCB)) return;
afterSndPlaySoundVolPanPMPBCB:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    goto restore;
playing:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(a0) == call.reg64(v0))
        goto restore;
    call.leave(a1, 0x180000);
    if (call.reg64(a0) == 0)
        goto restore;
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x69d0);
    if (call.callGuest(8, kSndSoundIsStillPlayingCB, kAfterSndSoundIsStillPlayingCB)) return;
afterSndSoundIsStillPlayingCB:
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(a1, 5);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kAfterSndSetSoundParamsA)) return;
afterSndSetSoundParamsA:
    call.leave(v0, 0x150);
    {
        const bool c = call.reg64(s1) == call.reg64(v0);
        call.leave(v0, 0xbb);
        if (c)
            goto stop;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(s1) != call.reg64(v0))
        goto restore;
stop:
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kAfterSoundStopSound)) return;
afterSoundStopSound:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    goto restore;
silent:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) == 0)
        goto restoreRest;
    call.move(a0, s0);
    if (call.callGuest(8, kTerminateLoop, kSilencedEnded)) return;
silencedEnded:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
restore:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
restoreRest:
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x173190, 0x1731d8u, 0x1731fcu, 0x173248u, 0x173274u, 0x173290u, 0x1732acu, 0x1732d8u);
TMB_WAITS(0x173190);

// void HouseSound::updateHouseSound(void): a house's loop. Its position by the level (shell->+0x1a354): level 8
// (1460, 725, 505) inner 75, outer 250; level 11 (546, -544, 16) inner 175, outer 1100; else (-824, 789, 146) inner
// 300, outer 1000 (volume sp+0x10, pan sp+0x14, cleared first). Audible while this->+0x0 is 1: the handle +0x4 of 0
// set to -1 and gLevelBank sound 0 started with the callback soundPlayCB(&+0x4), a playing one (not -1) updated
// (snd_SetSoundParams, param 5). Otherwise a playing handle (neither 0 nor -1) is stopped (soundStopSound). s0 this.
TMB_ROUTINE(0x1728f8, "updateHouseSound__10HouseSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kAfterCalcDualMonoMixVolPan = 0x1729a8, kAfterSndPlaySoundVolPanPMPBCB = 0x1729f8, kAfterSndSetSoundParamsA = 0x172a28, kAfterSoundStopSound = 0x172a54
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterCalcDualMonoMixVolPan:
        goto afterCalcDualMonoMixVolPan;
    case kAfterSndPlaySoundVolPanPMPBCB:
        goto afterSndPlaySoundVolPanPMPBCB;
    case kAfterSndSetSoundParamsA:
        goto afterSndSetSoundParamsA;
    case kAfterSoundStopSound:
        goto afterSoundStopSound;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.write<uint32_t>(call.sp() + 0x10, 0);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.move(s0, a0);
    call.leave(v1, 8);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x2354));
    call.write<uint32_t>(call.sp() + 0x14, 0);
    if (call.reg64(a0) != call.reg64(v1))
        goto notLevel8;
    f[2] = call.read<uint32_t>(0x4f8f74); // 1460.0f
    call.leave(a1, 0x4b);
    f[1] = call.read<uint32_t>(0x4f8f78); // 725.0f
    f[0] = call.read<uint32_t>(0x4f8f7c); // 505.0f
    call.leave(a2, 0xfa);
    goto mix;
notLevel8:
    call.leave(v0, 0xb);
    call.leave(a1, 0x12c);
    if (call.reg64(a0) != call.reg64(v0))
        goto otherLevel;
    f[2] = call.read<uint32_t>(0x4f8f80); // 546.0f
    call.leave(a1, 0xaf);
    call.leave(at, 0xc4080000); // -544.0f
    f[1] = call.reg(at);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    call.leave(a2, 0x44c);
    goto mix;
otherLevel:
    call.leave(at, 0xc44e0000); // -824.0f
    f[2] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f8f84); // 789.0f
    call.leave(a2, 0x3e8);
    call.leave(at, 0x43120000); // 146.0f
    f[0] = call.reg(at);
mix:
    call.write<uint32_t>(call.sp(), f[2]);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    call.move(a0, sp);
    call.leave(a3, call.sp() + 0x10);
    call.leave(t0, call.sp() + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kAfterCalcDualMonoMixVolPan)) return;
afterCalcDualMonoMixVolPan:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(v0, 1);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto silent;
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    if (call.reg64(v1) != call.reg64(v0))
        goto silent;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave(t2, 0x180000);
    if (call.reg64(a0) != 0)
        goto playing;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0) + 4, call.reg(v0));
    call.leave(t3, call.reg(s0) + 4);
    call.leave(a1, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kAfterSndPlaySoundVolPanPMPBCB)) return;
afterSndPlaySoundVolPanPMPBCB:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
playing:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(a0) == call.reg64(v0))
        goto restore;
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    if (call.reg64(a0) == 0)
        goto restore;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kAfterSndSetSoundParamsA)) return;
afterSndSetSoundParamsA:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
silent:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    if (call.reg64(v1) == 0)
    {
        call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
        goto restored;
    }
    call.leave(a0, call.reg(s0) + 4);
    if (call.callGuest(8, kSoundStopSound, kAfterSoundStopSound)) return;
afterSoundStopSound:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
restored:
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1728f8, 0x1729a8u, 0x1729f8u, 0x172a28u, 0x172a54u);
TMB_WAITS(0x1728f8);

// void Death4Sound::updateDeath4Elevator(void): the elevator of Death 4 at (0, 0, 47). Its frame is (int)
// animationGetCurrentFrame(Death4ElevatorHandle); the mix (inner 120, outer 700; volume sp+0x10 preset 0x400, pan
// sp+0x14 0). Audible: at frame 0 the handle (this->+0x0) set to -1 and gLevelBank sound 0 started, at frame 255
// sound 1 (callback soundPlayCB(this)); otherwise a playing handle (neither 0 nor -1) is checked
// (snd_SoundIsStillPlayingCB), updated (snd_SetSoundParams, param 5) and at frames 450 and 254 ended (terminateLoop).
// Silent: a playing handle ends. s0 this, s1 the frame.
TMB_ROUTINE(0x1732f8, "updateDeath4Elevator__11Death4Sound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTerminateLoop = 0x186a10, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSoundIsStillPlayingCB = 0x1bba90, kSndSetSoundParamsA = 0x1bbd10, kAnimationGetCurrentFrame = 0x1be048, kAfterAnimationGetCurrentFrame = 0x173338, kAfterCalcDualMonoMixVolPan = 0x17335c, kAfterSndPlaySoundVolPanPMPBCB = 0x1733d0, kAfterSndSoundIsStillPlayingCB = 0x1733fc, kAfterSndSetSoundParamsA = 0x173418, kEnded = 0x173434, kSilencedEnded = 0x17345c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationGetCurrentFrame:
        goto afterAnimationGetCurrentFrame;
    case kAfterCalcDualMonoMixVolPan:
        goto afterCalcDualMonoMixVolPan;
    case kAfterSndPlaySoundVolPanPMPBCB:
        goto afterSndPlaySoundVolPanPMPBCB;
    case kAfterSndSoundIsStillPlayingCB:
        goto afterSndSoundIsStillPlayingCB;
    case kAfterSndSetSoundParamsA:
        goto afterSndSetSoundParamsA;
    case kEnded:
        goto ended;
    case kSilencedEnded:
        goto silencedEnded;
    default:
        return;
    }
    call.open64(0x50, {{s0, 0x20}, {s1, 0x30}, {ra, 0x40}});
    call.leave(at, 0x423c0000); // 47.0f
    f[0] = call.reg(at);
    call.leave(v0, 0x400);
    call.move(s0, a0);
    call.leave(a0, 0x500000);
    call.write<uint32_t>(call.sp() + 0x10, call.reg(v0));
    call.leave(a0, call.reg(a0) - 0x1e10);
    // Death4ElevatorHandle;
    call.write<uint32_t>(call.sp() + 8, f[0]);
    call.write<uint32_t>(call.sp() + 0x14, 0);
    call.write<uint32_t>(call.sp(), 0);
    call.write<uint32_t>(call.sp() + 4, 0);
    if (call.callGuest(8, kAnimationGetCurrentFrame, kAfterAnimationGetCurrentFrame)) return;
afterAnimationGetCurrentFrame:
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(s1, f[1]);
    call.move(a0, sp);
    call.leave(a1, 0x78);
    call.leave(a2, 0x2bc);
    call.leave(a3, call.sp() + 0x10);
    call.leave(t0, call.sp() + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kAfterCalcDualMonoMixVolPan)) return;
afterCalcDualMonoMixVolPan:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0)));
        goto silent;
    }
    call.leave(v0, 0xff);
    if (call.reg64(s1) == 0)
        goto frameZero;
    if (call.reg64(s1) != call.reg64(v0))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0)));
        goto playing;
    }
    call.leave(v0, 0xffff0000);
    call.leave(t2, 0x180000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.move(t3, s0);
    call.leave(a1, 1);
    goto start;
frameZero:
    call.leave(v0, 0xffff0000);
    call.leave(t2, 0x180000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.move(t3, s0);
    call.leave(a1, 0);
start:
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kAfterSndPlaySoundVolPanPMPBCB)) return;
afterSndPlaySoundVolPanPMPBCB:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    goto restore;
playing:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(a0) == call.reg64(v0))
        goto restore;
    call.leave(a1, 0x180000);
    if (call.reg64(a0) == 0)
        goto restore;
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x69d0);
    if (call.callGuest(8, kSndSoundIsStillPlayingCB, kAfterSndSoundIsStillPlayingCB)) return;
afterSndSoundIsStillPlayingCB:
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(a1, 5);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kAfterSndSetSoundParamsA)) return;
afterSndSetSoundParamsA:
    call.leave(v0, 0x1c2);
    {
        const bool c = call.reg64(s1) == call.reg64(v0);
        call.leave(v0, 0xfe);
        if (c)
            goto end;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(s1) != call.reg64(v0))
        goto restore;
end:
    call.move(a0, s0);
    if (call.callGuest(8, kTerminateLoop, kEnded)) return;
ended:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    goto restore;
silent:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) == 0)
        goto restoreRest;
    call.move(a0, s0);
    if (call.callGuest(8, kTerminateLoop, kSilencedEnded)) return;
silencedEnded:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
restore:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
restoreRest:
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x1732f8, 0x173338u, 0x17335cu, 0x1733d0u, 0x1733fcu, 0x173418u, 0x173434u, 0x17345cu);
TMB_WAITS(0x1732f8);

// void LauncherSound::updateAxleShockWaveSound(_fvector *where): the shock waves started by
// triggerAxleShockWaveSound. For each playing pair (this->+0x48/+0x4c started at +0x7c, +0x50/+0x54 started at
// +0x80; the first handle neither 0 nor -1): more than 120 fields after the start both are stopped
// (soundStopSound); else both get the mix of `where` (inner 300, outer 900; volume sp+0x0, pan sp+0x4, cleared
// first) through snd_SetSoundParams(handle, 5, volume, pan, 0, 0). s0 this, s1 where.
TMB_ROUTINE(0x170cb0, "updateAxleShockWaveSound__13LauncherSoundP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndSetSoundParamsA = 0x1bbd10, kTimerGetFieldCount = 0x1f6a48, kAfterTimerGetFieldCount1 = 0x170cd4, kAfterTimerGetFieldCount2 = 0x170cf8, kAfterSoundStopSound1 = 0x170d14, kAfterSoundStopSound2 = 0x170d1c, kAfterCalcDualMonoMixVolPan1 = 0x170d3c, kAfterSndSetSoundParamsA1 = 0x170d58, kFirstPairDone = 0x170d74, kAfterTimerGetFieldCount3 = 0x170d98, kAfterSoundStopSound3 = 0x170db4, kAfterSoundStopSound4 = 0x170dbc, kAfterCalcDualMonoMixVolPan2 = 0x170ddc, kAfterSndSetSoundParamsA3 = 0x170df8, kAfterSndSetSoundParamsA4 = 0x170e14
    };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTimerGetFieldCount1:
        goto afterTimerGetFieldCount1;
    case kAfterTimerGetFieldCount2:
        goto afterTimerGetFieldCount2;
    case kAfterSoundStopSound1:
        goto afterSoundStopSound1;
    case kAfterSoundStopSound2:
        goto afterSoundStopSound2;
    case kAfterCalcDualMonoMixVolPan1:
        goto afterCalcDualMonoMixVolPan1;
    case kAfterSndSetSoundParamsA1:
        goto afterSndSetSoundParamsA1;
    case kFirstPairDone:
        goto firstPairDone;
    case kAfterTimerGetFieldCount3:
        goto afterTimerGetFieldCount3;
    case kAfterSoundStopSound3:
        goto afterSoundStopSound3;
    case kAfterSoundStopSound4:
        goto afterSoundStopSound4;
    case kAfterCalcDualMonoMixVolPan2:
        goto afterCalcDualMonoMixVolPan2;
    case kAfterSndSetSoundParamsA3:
        goto afterSndSetSoundParamsA3;
    case kAfterSndSetSoundParamsA4:
        goto afterSndSetSoundParamsA4;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    call.move(s1, a1);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp(), 0);
    call.write<uint32_t>(call.sp() + 4, 0);
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount1)) return;
afterTimerGetFieldCount1:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x48));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto firstPairDone;
    if (call.reg64(v1) == 0)
        goto firstPairDone;
     if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount2)) return;
afterTimerGetFieldCount2:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x7c));
    call.leave(v0, call.reg(v0) - call.reg(v1));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 121);
    call.move(a0, s1);
    if (call.reg64(v0) != 0)
        goto firstMix;
    call.leave(a0, call.reg(s0) + 0x48);
    if (call.callGuest(8, kSoundStopSound, kAfterSoundStopSound1)) return;
afterSoundStopSound1:
    call.leave(a0, call.reg(s0) + 0x4c);
    if (call.callGuest(8, kSoundStopSound, kAfterSoundStopSound2)) return;
afterSoundStopSound2:
     goto firstPairDone;
firstMix:
    call.leave(a1, 0x12c);
    call.leave(a2, 0x384);
    call.move(a3, sp);
    call.leave64(t0, call.reg64(sp) | 0x4ull);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kAfterCalcDualMonoMixVolPan1)) return;
afterCalcDualMonoMixVolPan1:
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(a1, 5);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x48));
    call.leave(t0, 0);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kAfterSndSetSoundParamsA1)) return;
afterSndSetSoundParamsA1:
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(a1, 5);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x4c));
    call.leave(t0, 0);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kFirstPairDone)) return;
firstPairDone:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x50));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    if (call.reg64(v1) == 0)
    {
        call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
        goto restoreRest;
    }
     if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount3)) return;
afterTimerGetFieldCount3:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x80));
    call.leave(v0, call.reg(v0) - call.reg(v1));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 121);
    call.move(a0, s1);
    if (call.reg64(v0) != 0)
        goto secondMix;
    call.leave(a0, call.reg(s0) + 0x50);
    if (call.callGuest(8, kSoundStopSound, kAfterSoundStopSound3)) return;
afterSoundStopSound3:
    call.leave(a0, call.reg(s0) + 0x54);
    if (call.callGuest(8, kSoundStopSound, kAfterSoundStopSound4)) return;
afterSoundStopSound4:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
secondMix:
    call.leave(a1, 0x12c);
    call.leave(a2, 0x384);
    call.move(a3, sp);
    call.leave64(t0, call.reg64(sp) | 0x4ull);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kAfterCalcDualMonoMixVolPan2)) return;
afterCalcDualMonoMixVolPan2:
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(a1, 5);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x50));
    call.leave(t0, 0);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kAfterSndSetSoundParamsA3)) return;
afterSndSetSoundParamsA3:
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(a1, 5);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x54));
    call.leave(t0, 0);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kAfterSndSetSoundParamsA4)) return;
afterSndSetSoundParamsA4:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
restoreRest:
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x170cb0, 0x170cd4u, 0x170cf8u, 0x170d14u, 0x170d1cu, 0x170d3cu, 0x170d58u, 0x170d74u, 0x170d98u, 0x170db4u, 0x170dbcu, 0x170ddcu, 0x170df8u, 0x170e14u);
TMB_WAITS(0x170cb0);

// void AmbientSoundManager::updateStream(StreamingSound *stream): one stream's state (stream->+0x40). Waiting (3):
// after stream->+0x28 seconds (* 60 fields) since +0x8 it gives up (4); else the first free slot of the two at
// this->+0x3c (8 bytes each, +0x0 1 when free) takes it: state 1, stream->+0x14 the slot,
// StreamingSound::updateStreamingSound(stream), the slot's +0x4 = stream and +0x0 0. Still waiting: of the streams
// at this->+0x40 and +0x48 the one of lower priority (+0x10; the second on a tie) is stopped (tail jump
// StreamingSound::setState(that, 0)) when this stream's priority is under it and it is not idle (+0x40). Stopping
// (2): updateStreamingSound, and once done (4) its slot freed (1) and +0x14 -1. Idle (0): the tail jump
// updateStreamingSound(stream). s2 this, s1 stream, s0 the slot.
TMB_ROUTINE(0x1819c8, "updateStream__19AmbientSoundManagerP14StreamingSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateStreamingSound = 0x184968, kSetState = 0x184ca8, kTimerGetFieldCount = 0x1f6a48, kAfterTimerGetFieldCount = 0x1819f8, kStarted = 0x181a6c, kStopUpdated = 0x181afc, kSlot = 0x181a40
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTimerGetFieldCount:
        goto afterTimerGetFieldCount;
    case kSlot:
        goto slot;
    case kStarted:
        goto started;
    case kStopUpdated:
        goto stopUpdated;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {ra, 0x30}, {s0, 0}});
    call.leave(v0, 3);
    call.move(s1, a1);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x40));
    call.move(s2, a0);
    if (call.reg64(v1) != call.reg64(v0))
        goto notWaiting;
     if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount)) return;
afterTimerGetFieldCount:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 8));
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x28);
    call.leave(at, 0x42700000); // 60.0f
    f[2] = call.reg(at);
    call.leave(v0, call.reg(v0) - call.reg(v1));
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, 4);
    if (!bozo::fcond(ctx))
        goto slots;
    call.write<uint32_t>(call.reg(s1) + 0x40, call.reg(v0));
slots:
    call.leave(v1, 0);
    call.leave(a0, 1);
    call.leave(s0, call.reg(s2) + 0x3c);
    goto slotCheck;
slot:
    call.leave(v1, call.reg(v1) + 1);
slotCheck:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x40));
        goto stillWaiting;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    if (call.reg64(v0) != call.reg64(a0))
    {
        call.leave(s0, call.reg(s0) + 8);
        if (call.checkpoint(32, kSlot)) return;
        goto slot;
    }
    call.write<uint32_t>(call.reg(s1) + 0x40, call.reg(v0));
    call.move(a0, s1);
    call.write<uint32_t>(call.reg(s1) + 0x14, call.reg(v1));
    if (call.callGuest(8, kUpdateStreamingSound, kStarted)) return;
started:
    call.write<uint32_t>(call.reg(s0) + 4, call.reg(s1));
    call.write<uint32_t>(call.reg(s0), 0);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x40));
stillWaiting:
    call.leave(v0, 3);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x40));
    call.leave(a1, call.reg(s2) + 0x40);
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x48));
    call.leave(a2, call.read<uint32_t>(call.reg(a0) + 0x10));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x10));
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x10));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave64(v0, call.reg64(v0) ^ 0x1ull);
    call.leave(v0, call.reg(v0) << 3);
    call.leave(a1, call.reg(a1) + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(a1)));
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x10));
    call.leave(a0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(a0) == 0)
        goto restoreS1;
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x40));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v0) == 0)
        goto restoreS0;
    call.move(a0, a1);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(a1, 0);
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kSetState);
    return;
notWaiting:
    call.leave(v0, 2);
    if (call.reg64(v1) != call.reg64(v0))
        goto notStopping;
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateStreamingSound, kStopUpdated)) return;
stopUpdated:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x40));
    call.leave(v0, 4);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.leave(v1, 1);
    call.leave(a0, 0xffffffff);
    call.leave(v0, call.reg(v0) << 3);
    call.leave(v0, call.reg(s2) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x3c, call.reg(v1));
    call.write<uint32_t>(call.reg(s1) + 0x14, call.reg(a0));
    goto restore;
notStopping:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) != 0)
        goto restore;
    call.move(a0, s1);
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kUpdateStreamingSound);
    return;
restore:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
restoreS1:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
restoreS0:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1819c8, 0x1819f8u, 0x181a40u, 0x181a6cu, 0x181afcu);
TMB_WAITS(0x1819c8);

// void VehicleSound::initCrossFadeLevels(void): the engine's cross-fade speeds, each this->+0x100 * (the global /
// 90.0) in doubles (fptodp, dpdiv, dpmul, dptoli; 90.0 the double at 0x4e8a70): +0xa4 from gIdleVolCFVel, +0xa8
// gMidrangeVolFirstCFVel, +0xac gMidrangeVolSecondCFVel, +0xb0 gHighendVolFirstCFVel. +0xb4 = gSpeedVariationRange,
// +0xb8 = gSpeedVariationRate, +0xc0 = mathfRand(1, rate), +0xbc = mathfRand(1, range). s0 this, s2 the 90.0, s1
// the speed as a double.
TMB_ROUTINE(0x16ac80, "initCrossFadeLevels__12VehicleSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfRand = 0x1dc248, kDpmul = 0x218018, kDpdiv = 0x2182c0, kDptoli = 0x218648, kFptodp = 0x219b38, kAfterFptodp1 = 0x16aca8, kAfterFptodp2 = 0x16acb8, kAfterDpdiv1 = 0x16acc4, kAfterDpmul1 = 0x16acd0, kIdleLevel = 0x16acd8, kAfterFptodp3 = 0x16ace4, kAfterFptodp4 = 0x16acf4, kAfterDpdiv2 = 0x16ad00, kAfterDpmul2 = 0x16ad0c, kMidFirstLevel = 0x16ad14, kAfterFptodp5 = 0x16ad20, kAfterFptodp6 = 0x16ad30, kAfterDpdiv3 = 0x16ad3c, kAfterDpmul3 = 0x16ad48, kMidSecondLevel = 0x16ad50, kAfterFptodp7 = 0x16ad5c, kAfterFptodp8 = 0x16ad6c, kAfterDpdiv4 = 0x16ad78, kAfterDpmul4 = 0x16ad84, kHighLevel = 0x16ad8c, kRateRolled = 0x16adac, kRangeRolled = 0x16adbc
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterFptodp1:
        goto afterFptodp1;
    case kAfterFptodp2:
        goto afterFptodp2;
    case kAfterDpdiv1:
        goto afterDpdiv1;
    case kAfterDpmul1:
        goto afterDpmul1;
    case kIdleLevel:
        goto idleLevel;
    case kAfterFptodp3:
        goto afterFptodp3;
    case kAfterFptodp4:
        goto afterFptodp4;
    case kAfterDpdiv2:
        goto afterDpdiv2;
    case kAfterDpmul2:
        goto afterDpmul2;
    case kMidFirstLevel:
        goto midFirstLevel;
    case kAfterFptodp5:
        goto afterFptodp5;
    case kAfterFptodp6:
        goto afterFptodp6;
    case kAfterDpdiv3:
        goto afterDpdiv3;
    case kAfterDpmul3:
        goto afterDpmul3;
    case kMidSecondLevel:
        goto midSecondLevel;
    case kAfterFptodp7:
        goto afterFptodp7;
    case kAfterFptodp8:
        goto afterFptodp8;
    case kAfterDpdiv4:
        goto afterDpdiv4;
    case kAfterDpmul4:
        goto afterDpmul4;
    case kHighLevel:
        goto highLevel;
    case kRateRolled:
        goto rateRolled;
    case kRangeRolled:
        goto rangeRolled;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    call.move(s0, a0);
    call.leave(at, 0x4f0000);
    call.leave64(s2, call.read<uint64_t>(call.reg(at) - 0x7590));
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x100);
    if (call.callGuest(8, kFptodp, kAfterFptodp1)) return;
afterFptodp1:
    f[12] = call.read<uint32_t>(sym::gIdleVolCFVel);
    f[12] = bozo::ps2f::fromInt(f[12]);
    call.move(s1, v0);
    if (call.callGuest(8, kFptodp, kAfterFptodp2)) return;
afterFptodp2:
    call.move(a1, s2);
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv1)) return;
afterDpdiv1:
    call.move(a0, s1);
    call.move(a1, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul1)) return;
afterDpmul1:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kIdleLevel)) return;
idleLevel:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x100);
    call.write<uint32_t>(call.reg(s0) + 0xa4, call.reg(v0));
    if (call.callGuest(8, kFptodp, kAfterFptodp3)) return;
afterFptodp3:
    f[12] = call.read<uint32_t>(sym::gMidrangeVolFirstCFVel);
    f[12] = bozo::ps2f::fromInt(f[12]);
    call.move(s1, v0);
    if (call.callGuest(8, kFptodp, kAfterFptodp4)) return;
afterFptodp4:
    call.move(a1, s2);
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv2)) return;
afterDpdiv2:
    call.move(a0, s1);
    call.move(a1, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul2)) return;
afterDpmul2:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kMidFirstLevel)) return;
midFirstLevel:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x100);
    call.write<uint32_t>(call.reg(s0) + 0xa8, call.reg(v0));
    if (call.callGuest(8, kFptodp, kAfterFptodp5)) return;
afterFptodp5:
    f[12] = call.read<uint32_t>(sym::gMidrangeVolSecondCFVel);
    f[12] = bozo::ps2f::fromInt(f[12]);
    call.move(s1, v0);
    if (call.callGuest(8, kFptodp, kAfterFptodp6)) return;
afterFptodp6:
    call.move(a1, s2);
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv3)) return;
afterDpdiv3:
    call.move(a0, s1);
    call.move(a1, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul3)) return;
afterDpmul3:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kMidSecondLevel)) return;
midSecondLevel:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x100);
    call.write<uint32_t>(call.reg(s0) + 0xac, call.reg(v0));
    if (call.callGuest(8, kFptodp, kAfterFptodp7)) return;
afterFptodp7:
    f[12] = call.read<uint32_t>(sym::gHighendVolFirstCFVel);
    f[12] = bozo::ps2f::fromInt(f[12]);
    call.move(s1, v0);
    if (call.callGuest(8, kFptodp, kAfterFptodp8)) return;
afterFptodp8:
    call.move(a1, s2);
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv4)) return;
afterDpdiv4:
    call.move(a0, s1);
    call.move(a1, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul4)) return;
afterDpmul4:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kHighLevel)) return;
highLevel:
    call.leave(a1, call.read<uint32_t>(sym::gSpeedVariationRange));
    call.leave(a0, 1);
    call.leave(v1, call.read<uint32_t>(sym::gSpeedVariationRate));
    call.write<uint32_t>(call.reg(s0) + 0xb4, call.reg(a1));
    call.write<uint32_t>(call.reg(s0) + 0xb0, call.reg(v0));
    call.move(a1, v1);
    call.write<uint32_t>(call.reg(s0) + 0xb8, call.reg(v1));
    if (call.callGuest(8, kMathfRand, kRateRolled)) return;
rateRolled:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0xb4));
    call.leave(a0, 1);
    call.write<uint32_t>(call.reg(s0) + 0xc0, call.reg(v0));
    if (call.callGuest(8, kMathfRand, kRangeRolled)) return;
rangeRolled:
    call.write<uint32_t>(call.reg(s0) + 0xbc, call.reg(v0));
    return finish();
}
TMB_RESUMES(0x16ac80, 0x16aca8u, 0x16acb8u, 0x16acc4u, 0x16acd0u, 0x16acd8u, 0x16ace4u, 0x16acf4u, 0x16ad00u, 0x16ad0cu, 0x16ad14u, 0x16ad20u, 0x16ad30u, 0x16ad3cu, 0x16ad48u, 0x16ad50u, 0x16ad5cu, 0x16ad6cu, 0x16ad78u, 0x16ad84u, 0x16ad8cu, 0x16adacu, 0x16adbcu);
TMB_WAITS(0x16ac80);

// void LauncherSound::activateMachineGunSound(Vehicle *car, int muzzle): a machine gun shot. The mix of the car's
// position (+0x1d0; inner gInnerWeaponSoundRange, outer gMaxWeaponSoundRange; volume sp+0x0 preset 0x400, pan
// sp+0x4 0). Gun kind +0x2228 1 with muzzle 0: gGeneralBank[1] sound 4 at 0x400. Kind 0: gGeneralBank[1] sound 1
// when +0x22c4 > 0, else sound 0; then, while the speed (+0x2c4 * 40.9091) is under +0x310 * 0.15 (doubles: fptodp,
// dpmul, dpcmp; 0.15 the double at 0x4e8e18) and +0x20bc is set, also sound 2 + mathfRand(0, 1) at pitch
// mathfRand(0, 0x7fff). s1 car, s0 muzzle, then the speed as a double / the bank base.
TMB_ROUTINE(0x17b968, "activateMachineGunSound__13LauncherSoundP7Vehiclei", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kMathfRand = 0x1dc248, kDpmul = 0x218018, kDpcmp = 0x218540, kFptodp = 0x219b38, kAfterCalcDualMonoMixVolPan = 0x17b9b0, kFullPlayed = 0x17b9e4, kShotPlayed = 0x17ba20, kOtherShotPlayed = 0x17ba48, kSpeedToDouble = 0x17ba58, kTopToDouble = 0x17ba64, kTopScaled = 0x17ba74, kCompared = 0x17ba80, kSoundRolled = 0x17ba9c, kPitchRolled = 0x17bab8, kExtraPlayed = 0x17bad4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterCalcDualMonoMixVolPan:
        goto afterCalcDualMonoMixVolPan;
    case kFullPlayed:
        goto fullPlayed;
    case kShotPlayed:
        goto shotPlayed;
    case kOtherShotPlayed:
        goto otherShotPlayed;
    case kSpeedToDouble:
        goto speedToDouble;
    case kTopToDouble:
        goto topToDouble;
    case kTopScaled:
        goto topScaled;
    case kCompared:
        goto compared;
    case kSoundRolled:
        goto soundRolled;
    case kPitchRolled:
        goto pitchRolled;
    case kExtraPlayed:
        goto extraPlayed;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x20}, {s0, 0x10}, {ra, 0x50}, {s3, 0x40}, {s2, 0x30}});
    call.leave(v0, 0x400);
    call.move(a3, sp);
    call.move(s1, a1);
    call.move(s0, a2);
    call.leave(a1, call.read<uint32_t>(sym::gInnerWeaponSoundRange));
    call.leave(a2, call.read<uint32_t>(sym::gMaxWeaponSoundRange));
    call.leave(a0, call.reg(s1) + 0x1d0);
    call.leave64(t0, call.reg64(sp) | 0x4ull);
    call.leave(t1, 0);
    call.write<uint32_t>(call.sp(), call.reg(v0));
    call.write<uint32_t>(call.sp() + 4, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kAfterCalcDualMonoMixVolPan)) return;
afterCalcDualMonoMixVolPan:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x2228));
    call.leave(v0, 1);
    if (call.reg64(v1) != call.reg64(v0))
        goto kindZero;
    call.leave(v0, 0x480000);
    if (call.reg64(s0) != 0)
        goto kindZero;
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x60d4));
    call.leave(a1, 4);
    call.leave(a2, 0x400);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kFullPlayed)) return;
fullPlayed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    goto restore;
kindZero:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    if (call.reg64(v1) != 0)
        goto restore;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x22c4));
    call.leave(s2, 0x480000);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto otherShot;
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(v0, call.reg(s2) + 0x60d0);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 4));
    call.leave(a1, 1);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kShotPlayed)) return;
shotPlayed:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
    goto speed;
otherShot:
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(v0, call.reg(s2) + 0x60d0);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 4));
    call.leave(a1, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kOtherShotPlayed)) return;
otherShotPlayed:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
speed:
    f[12] = call.read<uint32_t>(0x4f90f0); // 40.9091f
    f[12] = bozo::fmul(ctx, f[0], f[12]);
    if (call.callGuest(8, kFptodp, kSpeedToDouble)) return;
speedToDouble:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x310);
    call.move(s0, v0);
    if (call.callGuest(8, kFptodp, kTopToDouble)) return;
topToDouble:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x71e8));
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kTopScaled)) return;
topScaled:
    call.move(a0, s0);
    call.move(a1, v0);
    if (call.callGuest(8, kDpcmp, kCompared)) return;
compared:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        goto restore;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20bc));
    call.leave(a0, 0);
    if (call.reg64(v0) == 0)
        goto restore;
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kSoundRolled)) return;
soundRolled:
    call.leave(s0, call.reg(s2) + 0x60d0);
    call.leave(s1, call.reg(v0) + 2);
    call.leave(s2, call.read<uint32_t>(call.sp()));
    call.leave(s3, call.read<uint32_t>(call.sp() + 4));
    call.leave(a0, 0);
    call.leave(a1, 0x7fff);
    if (call.callGuest(8, kMathfRand, kPitchRolled)) return;
pitchRolled:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
    call.move(a1, s1);
    call.move(a2, s2);
    call.move(a3, s3);
    call.move(t1, v0);
    call.leave(t0, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kExtraPlayed)) return;
extraPlayed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
restore:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x17b968, 0x17b9b0u, 0x17b9e4u, 0x17ba20u, 0x17ba48u, 0x17ba58u, 0x17ba64u, 0x17ba74u, 0x17ba80u, 0x17ba9cu, 0x17bab8u, 0x17bad4u);
TMB_WAITS(0x17b968);

// void VehicleSound::initVehicleSound(Vehicle *car): a car's sound state. this->+0x12c = car, +0x100 = its top
// speed (+0x310), initCrossFadeLevels; the 0xe0 kind (+0x20a8) gets its animation handle at +0x120
// (animationGetHandle(&+0x120, 0x12be, car->+0x20a4, 0)). Fields cleared, +0x20 60, +0x84 1, +0x94 18; the field
// count stamped into +0x88, +0x8c, +0x18, +0xec, +0x98, +0x8, +0xc8, +0xe4, +0xe8, +0x4, +0xcc, +0xd4 and +0x1c;
// +0xc = mathfRand(120, 240), +0xd0 = mathfRand(8, 25). s0 this, s1 car.
TMB_ROUTINE(0x16a868, "initVehicleSound__12VehicleSoundP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitCrossFadeLevels = 0x16ac80, kAnimationGetHandle = 0x1bdc20, kMathfRand = 0x1dc248, kTimerGetFieldCount = 0x1f6a48, kAfterInitCrossFadeLevels = 0x16a890, kHandled = 0x16a8c8, kAfterTimerGetFieldCount1 = 0x16a8ec, kAfterTimerGetFieldCount2 = 0x16a8f4, kAfterTimerGetFieldCount3 = 0x16a914, kAfterTimerGetFieldCount4 = 0x16a938, kAfterTimerGetFieldCount5 = 0x16a940, kAfterTimerGetFieldCount6 = 0x16a94c, kFirstRolled = 0x16a95c, kAfterTimerGetFieldCount7 = 0x16a974, kAfterTimerGetFieldCount8 = 0x16a988, kAfterTimerGetFieldCount9 = 0x16a990, kAfterTimerGetFieldCount10 = 0x16a998, kAfterTimerGetFieldCount11 = 0x16a9a0, kSecondRolled = 0x16a9b0, kAfterTimerGetFieldCount12 = 0x16a9c0, kAfterTimerGetFieldCount13 = 0x16a9c8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterInitCrossFadeLevels:
        goto afterInitCrossFadeLevels;
    case kHandled:
        goto handled;
    case kAfterTimerGetFieldCount1:
        goto afterTimerGetFieldCount1;
    case kAfterTimerGetFieldCount2:
        goto afterTimerGetFieldCount2;
    case kAfterTimerGetFieldCount3:
        goto afterTimerGetFieldCount3;
    case kAfterTimerGetFieldCount4:
        goto afterTimerGetFieldCount4;
    case kAfterTimerGetFieldCount5:
        goto afterTimerGetFieldCount5;
    case kAfterTimerGetFieldCount6:
        goto afterTimerGetFieldCount6;
    case kFirstRolled:
        goto firstRolled;
    case kAfterTimerGetFieldCount7:
        goto afterTimerGetFieldCount7;
    case kAfterTimerGetFieldCount8:
        goto afterTimerGetFieldCount8;
    case kAfterTimerGetFieldCount9:
        goto afterTimerGetFieldCount9;
    case kAfterTimerGetFieldCount10:
        goto afterTimerGetFieldCount10;
    case kAfterTimerGetFieldCount11:
        goto afterTimerGetFieldCount11;
    case kSecondRolled:
        goto secondRolled;
    case kAfterTimerGetFieldCount12:
        goto afterTimerGetFieldCount12;
    case kAfterTimerGetFieldCount13:
        goto afterTimerGetFieldCount13;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    call.move(s1, a1);
    call.move(s0, a0);
    call.write<uint32_t>(call.reg(s0) + 0x12c, call.reg(s1));
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x310);
    call.write<uint32_t>(call.reg(s0) + 0x100, f[0]);
    if (call.callGuest(8, kInitCrossFadeLevels, kAfterInitCrossFadeLevels)) return;
afterInitCrossFadeLevels:
    call.write<uint32_t>(call.reg(s0) + 0x14, 0);
    call.leave(v1, 0xe0);
    call.write<uint32_t>(call.reg(s0) + 0x9c, 0);
    call.write<uint32_t>(call.reg(s0) + 0xa0, 0);
    call.write<uint32_t>(call.reg(s0) + 0x104, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    call.write<uint32_t>(call.reg(s0) + 0x10c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x108, 0);
    if (call.reg64(v0) != call.reg64(v1))
        goto handled;
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20a4));
    call.leave(a0, call.reg(s0) + 0x120);
    call.leave(a1, 0x12be);
    call.leave(a3, 0);
    if (call.callGuest(8, kAnimationGetHandle, kHandled)) return;
handled:
    call.write<uint32_t>(call.reg(s0) + 0xf4, 0);
    call.leave(v0, 0x3c);
    call.write<uint32_t>(call.reg(s0) + 0x28, 0);
    call.write<uint32_t>(call.reg(s0) + 0x24, 0);
    call.write<uint32_t>(call.reg(s0) + 0x50, 0);
    call.write<uint32_t>(call.reg(s0) + 0x54, 0);
    call.write<uint32_t>(call.reg(s0) + 0x58, 0);
    call.write<uint32_t>(call.reg(s0) + 0x20, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount1)) return;
afterTimerGetFieldCount1:
    call.write<uint32_t>(call.reg(s0) + 0x88, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount2)) return;
afterTimerGetFieldCount2:
    call.write<uint32_t>(call.reg(s0) + 0x40, 0);
    call.write<uint32_t>(call.reg(s0) + 0x44, 0);
    call.write<uint32_t>(call.reg(s0) + 0x48, 0);
    call.write<uint32_t>(call.reg(s0) + 0x4c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x30, 0);
    call.write<uint32_t>(call.reg(s0) + 0x34, 0);
    call.write<uint32_t>(call.reg(s0) + 0x8c, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount3)) return;
afterTimerGetFieldCount3:
    call.write<uint32_t>(call.reg(s0) + 0x3c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x5c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x64, 0);
    call.write<uint32_t>(call.reg(s0) + 0x7c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x78, 0);
    call.write<uint32_t>(call.reg(s0) + 0x74, 0);
    call.write<uint32_t>(call.reg(s0) + 0x38, 0);
    call.write<uint32_t>(call.reg(s0) + 0x18, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount4)) return;
afterTimerGetFieldCount4:
    call.write<uint32_t>(call.reg(s0) + 0xec, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount5)) return;
afterTimerGetFieldCount5:
    call.write<uint32_t>(call.reg(s0) + 0x11c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x98, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount6)) return;
afterTimerGetFieldCount6:
    call.write<uint32_t>(call.reg(s0) + 8, call.reg(v0));
    call.leave(a0, 0x78);
    call.leave(a1, 0xf0);
    if (call.callGuest(8, kMathfRand, kFirstRolled)) return;
firstRolled:
    call.write<uint32_t>(call.reg(s0) + 0x10, 0);
    call.leave(v1, 1);
    call.write<uint32_t>(call.reg(s0) + 0xc4, 0);
    call.write<uint32_t>(call.reg(s0) + 0xc, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x84, call.reg(v1));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount7)) return;
afterTimerGetFieldCount7:
    call.write<uint32_t>(call.reg(s0) + 0xfc, 0);
    call.leave(v1, 0x12);
    call.write<uint32_t>(call.reg(s0) + 0xc8, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x94, call.reg(v1));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount8)) return;
afterTimerGetFieldCount8:
    call.write<uint32_t>(call.reg(s0) + 0xe4, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount9)) return;
afterTimerGetFieldCount9:
    call.write<uint32_t>(call.reg(s0) + 0xe8, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount10)) return;
afterTimerGetFieldCount10:
    call.write<uint32_t>(call.reg(s0) + 4, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount11)) return;
afterTimerGetFieldCount11:
    call.write<uint32_t>(call.reg(s0) + 0xcc, call.reg(v0));
    call.leave(a0, 8);
    call.leave(a1, 0x19);
    if (call.callGuest(8, kMathfRand, kSecondRolled)) return;
secondRolled:
    call.write<uint32_t>(call.reg(s0) + 0xd8, 0);
    call.write<uint32_t>(call.reg(s0) + 0xdc, 0);
    call.write<uint32_t>(call.reg(s0) + 0xd0, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount12)) return;
afterTimerGetFieldCount12:
    call.write<uint32_t>(call.reg(s0) + 0xd4, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount13)) return;
afterTimerGetFieldCount13:
    call.write<uint32_t>(call.reg(s0) + 0x1c, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x80, 0);
    return finish();
}
TMB_RESUMES(0x16a868, 0x16a890u, 0x16a8c8u, 0x16a8ecu, 0x16a8f4u, 0x16a914u, 0x16a938u, 0x16a940u, 0x16a94cu, 0x16a95cu, 0x16a974u, 0x16a988u, 0x16a990u, 0x16a998u, 0x16a9a0u, 0x16a9b0u, 0x16a9c0u, 0x16a9c8u);
TMB_WAITS(0x16a868);

// void ShellSound::playShellCarsEngineSound(int car): the front end's engine sample for a car (in steps of 0x20).
// A new car (not this->+0x24) is kept at +0x24 and the loop at +0xc ended (terminateLoop); its sound is 0x20: 2,
// 0x40: 0x18, 0x60: 0x12, 0x80: 0x10, 0xa0: 4, 0xc0: 0x14, 0xe0: 0xc, 0x100: 0x1a, 0x120: 8, 0x140: 0xa, 0x180:
// 0x16, 0x1a0: 0xe, 0x1c0: 6, 0x1e0: 0x1c, any other 0 (a tree of compares). With the loop free (+0xc 0) it is set
// to -1 and gShellCarsBank's sound started at 0x400 with the callback soundPlayCB(&+0xc). s2 this, s0 car, s1 the
// sound, s3 &+0xc.
TMB_ROUTINE(0x179b10, "playShellCarsEngineSound__10ShellSoundi", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTerminateLoop = 0x186a10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kEnded = 0x179b4c, kStarted = 0x179cbc
    };
    switch (call.from)
    {
    case 0:
        break;
    case kEnded:
        goto ended;
    case kStarted:
        goto started;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}, {s3, 0x30}});
    call.move(s2, a0);
    call.move(s0, a1);
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x24));
    call.leave(s1, 0);
    if (call.reg64(v0) == call.reg64(s0))
        goto started;
    call.write<uint32_t>(call.reg(s2) + 0x24, call.reg(s0));
    call.leave(s3, call.reg(s2) + 0xc);
    call.move(a0, s3);
    if (call.callGuest(8, kTerminateLoop, kEnded)) return;
ended:
    call.leave(v0, 0x100);
    {
        const bool c = call.reg64(s0) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 257);
        if (c)
            goto car100;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x80);
        if (c)
            goto above100;
    }
    {
        const bool c = call.reg64(s0) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 129);
        if (c)
            goto car80;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x40);
        if (c)
            goto above80;
    }
    {
        const bool c = call.reg64(s0) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 65);
        if (c)
            goto car40;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20);
        if (c)
            goto above40;
    }
    if (call.reg64(s0) == call.reg64(v0))
    {
        call.leave(s1, 2);
        goto picked;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0xc));
    goto pickedRead;
above40:
    call.leave(v0, 0x60);
    if (call.reg64(s0) == call.reg64(v0))
    {
        call.leave(s1, 0x12);
        goto picked;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0xc));
    goto pickedRead;
above80:
    call.leave(v0, 0xc0);
    {
        const bool c = call.reg64(s0) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 193);
        if (c)
            goto carC0;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xa0);
        if (c)
            goto aboveC0;
    }
    if (call.reg64(s0) == call.reg64(v0))
    {
        call.leave(s1, 4);
        goto picked;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0xc));
    goto pickedRead;
aboveC0:
    call.leave(v0, 0xe0);
    if (call.reg64(s0) == call.reg64(v0))
    {
        call.leave(s1, 0xc);
        goto picked;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0xc));
    goto pickedRead;
above100:
    call.leave(v0, 0x180);
    {
        const bool c = call.reg64(s0) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 385);
        if (c)
            goto car180;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x140);
        if (c)
            goto above180;
    }
    {
        const bool c = call.reg64(s0) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 321);
        if (c)
            goto car140;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x120);
        if (c)
            goto picked;
    }
    if (call.reg64(s0) == call.reg64(v0))
    {
        call.leave(s1, 8);
        goto picked;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0xc));
    goto pickedRead;
above180:
    call.leave(v0, 0x1c0);
    {
        const bool c = call.reg64(s0) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 449);
        if (c)
            goto car1c0;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a0);
        if (c)
            goto above1c0;
    }
    if (call.reg64(s0) == call.reg64(v0))
    {
        call.leave(s1, 0xe);
        goto picked;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0xc));
    goto pickedRead;
above1c0:
    call.leave(v0, 0x1e0);
    if (call.reg64(s0) == call.reg64(v0))
    {
        call.leave(s1, 0x1c);
        goto picked;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0xc));
    goto pickedRead;
car140:
    call.leave(s1, 0xa);
    goto picked;
car80:
    call.leave(s1, 0x10);
    goto picked;
carC0:
    call.leave(s1, 0x14);
    goto picked;
car40:
    call.leave(s1, 0x18);
    goto picked;
car100:
    call.leave(s1, 0x1a);
    goto picked;
car180:
    call.leave(s1, 0x16);
    goto picked;
car1c0:
    call.leave(s1, 6);
picked:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0xc));
pickedRead:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(v0, 0xffff0000);
    call.leave(t2, 0x180000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    call.write<uint32_t>(call.reg(s2) + 0xc, call.reg(v0));
    call.move(a1, s1);
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.move(t3, s3);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kStarted)) return;
started:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
restore:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x179b10, 0x179b4cu, 0x179cbcu);
TMB_WAITS(0x179b10);

// void VehicleSound::updateAIVehicleEngine(float volume, int pan, float boost): a computer car's engine. The rpm
// aimed at is |speed (car +0x2c4) * 40.9091| + boost, capped at the top speed (+0x320) * 40.9091 when that is under
// it + boost, and moved from the last rpm (this->+0xfc) by at most gRPMUpMaxDelta up or gRPMDownMaxDelta down. Every
// 60 updates (countdown +0x20) a playing handle (+0x44, neither 0 nor -1) is checked (snd_SoundIsStillPlayingCB).
// The pitch is rpm / +0x100 * 32767, at most 0x7fff: no handle starts the engine (playAIVehicleEngine(&+0x44,
// volume * 1024, pan, pitch)), a playing one is updated (snd_SetSoundParams(+0x44, 0x15, volume * 1024, pan, 0,
// pitch)); +0xfc = rpm. s0 this, s1 pan, f22 volume, f21 boost, f20 the rpm (saved at sp+0x30..0x40).
TMB_ROUTINE(0x16dc88, "updateAIVehicleEngine__12VehicleSoundfif", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayAIVehicleEngine = 0x16f460, kSndSoundIsStillPlayingCB = 0x1bba90, kSndSetSoundParamsA = 0x1bbd10, kChecked = 0x16dd0c, kStarted = 0x16ddd8, kUpdated = 0x16de1c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kChecked:
        goto checked;
    case kStarted:
        goto started;
    case kUpdated:
        goto updated;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    f[1] = call.read<uint32_t>(0x4f8f3c); // 40.9091f
    call.move(s1, a1);
    call.write<uint32_t>(call.sp() + 0x40, f[22]);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x38, f[21]);
    f[22] = f[12];
    call.write<uint32_t>(call.sp() + 0x30, f[20]);
    f[21] = f[13];
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x12c));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    f[0] = call.read<uint32_t>(call.reg(a2) + 0x2c4);
    call.leave(v0, call.reg(v0) - 0x1);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x20, call.reg(v0));
    f[0] = f[0] & 0x7FFFFFFFu;
    f[20] = bozo::fadd(ctx, f[0], f[21]);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto handle;
    call.leave(v1, 0x3c);
    call.leave(v0, 0xffff0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x44));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.write<uint32_t>(call.reg(s0) + 0x20, call.reg(v1));
    if (call.reg64(a0) == call.reg64(v0))
        goto cap;
    if (call.reg64(a0) == 0)
    {
        f[0] = call.read<uint32_t>(call.reg(a2) + 0x320);
        goto capRead;
    }
    call.leave(a1, 0x180000);
    call.leave(a2, call.reg(s0) + 0x44);
    call.leave(a1, call.reg(a1) + 0x69d0);
    if (call.callGuest(8, kSndSoundIsStillPlayingCB, kChecked)) return;
checked:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x12c));
handle:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x44));
cap:
    f[0] = call.read<uint32_t>(call.reg(a2) + 0x320);
capRead:
    f[2] = bozo::fadd(ctx, f[20], f[21]);
    f[1] = call.read<uint32_t>(0x4f8f40); // 40.9091f
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    if (bozo::fcond(ctx))
    {
        f[20] = f[0];
        goto limitUp;
    }
limitUp:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0xfc);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
    f[3] = f[1];
    if (!bozo::fcond(ctx))
        goto limitDown;
    f[0] = bozo::fsub(ctx, f[20], f[1]);
    f[2] = call.read<uint32_t>(sym::gRPMUpMaxDelta);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    if (bozo::fcond(ctx))
    {
        f[20] = bozo::fadd(ctx, f[1], f[2]);
        goto limitDown;
    }
limitDown:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[3]));
    if (!bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0x100);
        goto pitch;
    }
    f[0] = bozo::fsub(ctx, f[1], f[20]);
    f[2] = call.read<uint32_t>(sym::gRPMDownMaxDelta);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    if (bozo::fcond(ctx))
    {
        f[20] = bozo::fsub(ctx, f[1], f[2]);
        goto limited;
    }
limited:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x100);
pitch:
    call.leave(v1, 0x7fff);
    f[1] = call.read<uint32_t>(0x4f8f44); // 32767.0f
    f[0] = bozo::fdiv(ctx, f[20], f[0]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(t0, f[1]);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(t0)));
    if (call.reg64(v0) != 0)
        call.leave64(t0, call.reg64(v1));
    if (call.reg64(a0) != 0)
        goto playing;
    call.leave(at, 0x44800000); // 1024.0f
    f[0] = call.reg(at);
    call.move(a3, s1);
    call.move(a0, s0);
    f[0] = bozo::fmul(ctx, f[22], f[0]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a2, f[1]);
    call.leave(a1, call.reg(s0) + 0x44);
    if (call.callGuest(8, kPlayAIVehicleEngine, kStarted)) return;
started:
    call.write<uint32_t>(call.reg(s0) + 0xfc, f[20]);
    goto restore;
playing:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.write<uint32_t>(call.reg(s0) + 0xfc, f[20]);
        goto restore;
    }
    call.move(t1, t0);
    if (call.reg64(a0) == 0)
        goto updated;
    call.leave(at, 0x44800000); // 1024.0f
    f[0] = call.reg(at);
    call.move(a3, s1);
    call.leave(a1, 0x15);
    f[0] = bozo::fmul(ctx, f[22], f[0]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a2, f[1]);
    call.leave(t0, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kUpdated)) return;
updated:
    call.write<uint32_t>(call.reg(s0) + 0xfc, f[20]);
restore:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[22] = call.read<uint32_t>(call.sp() + 0x40);
    f[21] = call.read<uint32_t>(call.sp() + 0x38);
    f[20] = call.read<uint32_t>(call.sp() + 0x30);
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x16dc88, 0x16dd0cu, 0x16ddd8u, 0x16de1cu);
TMB_WAITS(0x16dc88);

// void VehicleSound::updatePrisonFence(int touching, int volume, int pan): the electric fence of the prison levels.
// Touching: the field count kept at this->+0xe8; no handle (+0x7c 0) on level 3 or 4 (shell->+0x1a354) sets it to -1
// and starts gLevelBank sound 8 (level 3) or 10 (level 4) with the callback soundPlayCB(&+0x7c) (tail jumps
// snd_PlaySoundVolPanPMPBCB); a playing one (not -1) is updated (tail jump snd_SetSoundParams, param 5). Not touching:
// a playing handle is stopped (tail jump soundStopSound(&+0x7c)) more than 12 fields after the last touch (doubles:
// litodp, dpcmp). s1 this, s0 touching, s2 volume, s3 pan.
TMB_ROUTINE(0x172518, "updatePrisonFence__12VehicleSoundiii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kTimerGetFieldCount = 0x1f6a48, kDpcmp = 0x218540, kLitodp = 0x218590, kNow = 0x172544, kTouched = 0x172558, kGapToDouble = 0x172688, kGapCompared = 0x172698
    };
    const auto finish = [&] { call.close64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNow:
        goto now;
    case kTouched:
        goto touched;
    case kGapToDouble:
        goto gapToDouble;
    case kGapCompared:
        goto gapCompared;
    default:
        return;
    }
    call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
    call.move(s3, a3);
    call.move(s2, a2);
    call.move(s1, a0);
    call.move(s0, a1);
    if (call.callGuest(8, kTimerGetFieldCount, kNow)) return;
now:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0xe8));
    call.leave(a0, call.reg(v0) - call.reg(v1));
    if (call.reg64(s0) == 0)
        goto notTouching;
     if (call.callGuest(8, kTimerGetFieldCount, kTouched)) return;
touched:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x7c));
    call.write<uint32_t>(call.reg(s1) + 0xe8, call.reg(v0));
    if (call.reg64(a0) != 0)
        goto playing;
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, 3);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v1) + 0x2354));
    call.leave(v0, 4);
    if (call.reg64(v1) == call.reg64(a0))
        goto start;
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
start:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.write<uint32_t>(call.reg(s1) + 0x7c, call.reg(v0));
    if (call.reg64(v1) != call.reg64(a0))
        goto level4;
    call.move(a2, s2);
    call.move(a3, s3);
    call.leave(t3, call.reg(s1) + 0x7c);
    call.leave(t2, 0x180000);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(a1, 8);
    call.leave(t0, 0);
    call.leave(t1, 0);
    finish();
    call.jumpGuest(kSndPlaySoundVolPanPMPBCB);
    return;
level4:
    call.move(a2, s2);
    call.move(a3, s3);
    call.leave(t3, call.reg(s1) + 0x7c);
    call.leave(t2, 0x180000);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(a1, 0xa);
    call.leave(t0, 0);
    call.leave(t1, 0);
    finish();
    call.jumpGuest(kSndPlaySoundVolPanPMPBCB);
    return;
playing:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(a0) == call.reg64(v0))
        goto restore;
    if (call.reg64(a0) == 0)
    {
        call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
        goto restoreRest;
    }
    call.move(a2, s2);
    call.move(a3, s3);
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    finish();
    call.jumpGuest(kSndSetSoundParamsA);
    return;
notTouching:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x7c));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) == 0)
        goto restoreRest;
     if (call.callGuest(8, kLitodp, kGapToDouble)) return;
gapToDouble:
    call.leave64(a1, 0 | 0x8050ull);
    call.leave64(a1, call.reg64(a1) << 47);
    call.move(a0, v0);
    if (call.callGuest(8, kDpcmp, kGapCompared)) return;
gapCompared:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto restore;
    call.leave(a0, call.reg(s1) + 0x7c);
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x50);
    call.jumpGuest(kSoundStopSound);
    return;
restore:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
restoreRest:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x172518, 0x172544u, 0x172558u, 0x172688u, 0x172698u);
TMB_WAITS(0x172518);

// void playClapperSound(void): the clapper. A word per player (game->+0x1504b0 of them) is made on the stack below
// the frame (fp) and cleared. On level 1 or 19 (shell->+0x1a354) the clap sounds at (-288, -608, 0) to the players
// whose gCurrentId1 entry is 0x1337 or 0x133d (their words 1): calcDualMonoMixVolPan(fp, 300, 1000, &fp+0x10,
// &fp+0x14, words); elsewhere at (0, the float at 0x4faf5c, 30) to all (words 0). Audible (volume fp+0x10 preset
// 0x400, pan fp+0x14 0): gLevelBank sound 0. fp the frame, t1 the words, t3 game.
TMB_ROUTINE(0x17d988, "playClapperSound__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kListenersMixed = 0x17dad0, kAllMixed = 0x17db04, kPlayed = 0x17db24, kClear = 0x17d9f8, kListener = 0x17da78
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x60, {{fp, 0x40}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kClear:
        goto clear;
    case kListener:
        goto listener;
    case kListenersMixed:
        goto listenersMixed;
    case kAllMixed:
        goto allMixed;
    case kPlayed:
        goto played;
    default:
        return;
    }
    call.open64(0x60, {{fp, 0x40}, {ra, 0x50}});
    call.leave(v1, 0x150000);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.move(fp, sp);
    call.leave(t3, call.read<uint32_t>(sym::game));
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(v1, call.reg(t3) + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x4b0));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a2, call.read<uint32_t>(call.reg(a0) + 0x2354));
    call.leave(v1, 0x400);
    call.leave(v0, call.reg(a1) << 5);
    call.write<uint32_t>(call.reg(fp) + 0x10, call.reg(v1));
    call.leave(v0, call.reg(v0) >> 3);
    call.write<uint32_t>(call.reg(fp) + 0x14, 0);
    call.leave(v0, call.reg(v0) + 0xf);
    call.leave(a0, 0);
    call.leave(v0, call.reg(v0) >> 4);
    call.leave(v0, call.reg(v0) << 4);
    call.leave(sp, call.sp() - call.reg(v0));
    call.move(t1, sp);
    if (static_cast<int64_t>(call.reg64(a1)) <= 0)
        goto noneToClear;
    call.leave(a3, call.reg(fp) + 0x10);
    call.leave(t0, call.reg(fp) + 0x14);
    call.leave(v0, call.reg(a0) << 2);
clear:
    call.leave(v1, 0x150000);
    call.leave(v0, call.reg(t1) + call.reg(v0));
    call.leave(v1, call.reg(t3) + call.reg(v1));
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(a0, call.reg(a0) + 1);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x4b0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(a0) << 2);
        if (c)
        {
            if (call.checkpoint(32, kClear)) return;
            goto clear;
        }
    }
    call.leave(v0, 1);
    goto level;
noneToClear:
    call.leave(a3, call.reg(fp) + 0x10);
    call.leave(t0, call.reg(fp) + 0x14);
    call.leave(v0, 1);
level:
    {
        const bool c = call.reg64(a2) == call.reg64(v0);
        call.leave(v0, 0x13);
        if (c)
            goto clapperLevel;
    }
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, 0x500000);
        if (c)
            goto otherLevel;
    }
clapperLevel:
    call.leave(v0, 0x150000);
    call.leave(at, 0xc3900000); // -288.0f
    f[1] = call.reg(at);
    call.leave(v0, call.reg(t3) + call.reg(v0));
    call.leave(at, 0xc4180000); // -608.0f
    f[0] = call.reg(at);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x4b0));
    call.leave(a2, 0);
    call.write<uint32_t>(call.reg(fp), f[1]);
    call.write<uint32_t>(call.reg(fp) + 4, f[0]);
    call.write<uint32_t>(call.reg(fp) + 8, 0);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto mixListeners;
    call.leave(t2, 0x480000);
    call.leave(v0, call.reg(t2) + 0x6170);
    // gCurrentId1;
listener:
    call.leave(a1, call.reg(a2) << 2);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, 0x1337);
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, 0x133d);
    if (call.reg64(a0) == call.reg64(v1))
        goto listening;
    call.leave(v1, 0x150000);
    if (call.reg64(a0) != call.reg64(v0))
        goto nextListener;
listening:
    call.leave(v1, call.reg(t1) + call.reg(a1));
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(v1), call.reg(v0));
    call.leave(v1, 0x150000);
nextListener:
    call.leave(a2, call.reg(a2) + 1);
    call.leave(v1, call.reg(t3) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x4b0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(t2) + 0x6170);
        if (c)
        {
            if (call.checkpoint(32, kListener)) return;
            goto listener;
        }
    }
mixListeners:
    call.move(a0, fp);
    call.leave(a1, 0x12c);
    call.leave(a2, 0x3e8);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kListenersMixed)) return;
listenersMixed:
    call.leave(a2, call.read<uint32_t>(call.reg(fp) + 0x10));
    goto play;
otherLevel:
    call.leave(at, 0x41f00000); // 30.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(call.reg(v0) - 0x50a4);
    call.move(a0, fp);
    call.write<uint32_t>(call.reg(fp) + 8, f[0]);
    call.leave(a1, 0x12c);
    call.write<uint32_t>(call.reg(fp) + 4, f[1]);
    call.leave(a2, 0x3e8);
    call.write<uint32_t>(call.reg(fp), 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kAllMixed)) return;
allMixed:
    call.leave(a2, call.read<uint32_t>(call.reg(fp) + 0x10));
play:
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto played;
    call.leave(a1, 0);
    call.leave(a3, call.read<uint32_t>(call.reg(fp) + 0x14));
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kPlayed)) return;
played:
    call.move(sp, fp);
    return finish();
}
TMB_RESUMES(0x17d988, 0x17d9f8u, 0x17da78u, 0x17dad0u, 0x17db04u, 0x17db24u);
TMB_WAITS(0x17d988);

// void HealthStandSound::updateHealthStandSound(_fvector *where, int state): a health stand. State 2 (charging):
// a playing second handle (+0x4, neither 0 nor -1) is checked (snd_SoundIsStillPlayingCB), then the mix of `where`
// (inner 30, outer 300; volume sp+0x0, pan sp+0x4). Audible: the first handle (this->+0x0) of 0 is set to -1,
// gGeneralBank[2] sound 0 started (callback soundPlayCB(this)) and the start field kept at +0x8; else its pitch
// rises with the time since +0x8 ((fields / 60) * 32767: snd_SetSoundParams(+0x0, 0x1d, volume, pan, 0, pitch)).
// Then the second handle of 0 is set to -1 and sound 1 started (callback soundPlayCB(&+0x4)), a playing one updated
// (snd_SetSoundParams(+0x4, 0xd, volume, pan, 0, 0)). Silent, or another state: a playing first handle is stopped
// (soundStopSound(this)). s0 this, s1 where.
TMB_ROUTINE(0x185da8, "updateHealthStandSound__16HealthStandSoundP8_fvectori", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSoundIsStillPlayingCB = 0x1bba90, kSndSetSoundParamsA = 0x1bbd10, kTimerGetFieldCount = 0x1f6a48, kChecked = 0x185df0, kAfterCalcDualMonoMixVolPan = 0x185e0c, kStarted = 0x185e54, kStartStamped = 0x185e5c, kNow = 0x185e6c, kPitched = 0x185eb4, kSecondStarted = 0x185ef4, kSecondUpdated = 0x185f28, kSilencedStopped = 0x185f50, kOffStopped = 0x185f7c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kChecked:
        goto checked;
    case kAfterCalcDualMonoMixVolPan:
        goto afterCalcDualMonoMixVolPan;
    case kStarted:
        goto started;
    case kStartStamped:
        goto startStamped;
    case kNow:
        goto now;
    case kPitched:
        goto pitched;
    case kSecondStarted:
        goto secondStarted;
    case kSecondUpdated:
        goto secondUpdated;
    case kSilencedStopped:
        goto silencedStopped;
    case kOffStopped:
        goto offStopped;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    call.leave(v0, 2);
    call.move(s1, a1);
    call.move(s0, a0);
    if (call.reg64(a2) != call.reg64(v0))
        goto notCharging;
    call.leave(v0, 0xffff0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.move(a0, s1);
        goto mix;
    }
    call.leave(a1, 0x180000);
    if (call.reg64(a0) == 0)
        goto checked;
    call.leave(a2, call.reg(s0) + 4);
    call.leave(a1, call.reg(a1) + 0x69d0);
    if (call.callGuest(8, kSndSoundIsStillPlayingCB, kChecked)) return;
checked:
    call.move(a0, s1);
mix:
    call.leave(a1, 0x1e);
    call.leave(a2, 0x12c);
    call.move(a3, sp);
    call.leave64(t0, call.reg64(sp) | 0x4ull);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kAfterCalcDualMonoMixVolPan)) return;
afterCalcDualMonoMixVolPan:
    call.leave(a2, call.read<uint32_t>(call.sp()));
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0)));
        goto silent;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.leave(v1, 0x480000);
    if (call.reg64(v0) != 0)
        goto rising;
    call.leave(v0, 0xffff0000);
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x60d8));
    call.leave(t2, 0x180000);
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(a1, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.move(t3, s0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kStarted)) return;
started:
     if (call.callGuest(8, kTimerGetFieldCount, kStartStamped)) return;
startStamped:
    call.write<uint32_t>(call.reg(s0) + 8, call.reg(v0));
    goto pitched;
rising:
     if (call.callGuest(8, kTimerGetFieldCount, kNow)) return;
now:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 8));
    call.leave(a1, 0x1d);
    call.leave(at, 0x42700000); // 60.0f
    f[2] = call.reg(at);
    call.leave(t0, 0);
    call.leave(v0, call.reg(v0) - call.reg(v1));
    f[1] = call.read<uint32_t>(0x4f91cc); // 32767.0f
    f[0] = call.reg(v0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    f[0] = bozo::fdiv(ctx, f[0], f[2]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(t1, f[1]);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    if (call.callGuest(8, kSndSetSoundParamsA, kPitched)) return;
pitched:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave(v1, 0x480000);
    if (call.reg64(a0) != 0)
        goto secondPlaying;
    call.leave(v0, 0xffff0000);
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(t2, 0x180000);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x60d8));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0) + 4, call.reg(v0));
    call.leave(t3, call.reg(s0) + 4);
    call.leave(a1, 1);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kSecondStarted)) return;
secondStarted:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
secondPlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(a0) == call.reg64(v0))
        goto restore;
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    if (call.reg64(a0) == 0)
        goto restore;
    call.leave(a1, 0xd);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kSecondUpdated)) return;
secondUpdated:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
silent:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(v1) == 0)
        goto restoreRest;
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kSilencedStopped)) return;
silencedStopped:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
notCharging:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(v1) == 0)
        goto restoreRest;
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kOffStopped)) return;
offStopped:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
restoreRest:
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x185da8, 0x185df0u, 0x185e0cu, 0x185e54u, 0x185e5cu, 0x185e6cu, 0x185eb4u, 0x185ef4u, 0x185f28u, 0x185f50u, 0x185f7cu);
TMB_WAITS(0x185da8);

// void BlimpSound::updateBlimpSound(_fvector *where, int gone): the blimp's loop. A word per player
// (game->+0x1504b0 of them) is made on the stack below the frame (fp) and cleared; the players whose gCurrentId1
// entry is 0x1337 or 0x133d get 1. Not gone: the mix of `where` for those words (inner 400, outer 2500; volume fp+0x0,
// pan fp+0x4); audible: a handle (this->+0x0) of 0 is set to -1 and gLevelBank sound 10 (game->+0x1b3db0 3) or 0
// started with the callback soundPlayCB(this), a playing one (not -1) updated (snd_SetSoundParams, param 5).
// Silent or gone: a playing handle (neither 0 nor -1) is stopped (soundStopSound). fp the frame, s0 this, t1 the
// words, t4 game.
TMB_ROUTINE(0x178f40, "updateBlimpSound__10BlimpSoundP8_fvectori", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kMixed = 0x179034, kStarted = 0x1790a8, kUpdated = 0x1790d8, kSilencedStopped = 0x179100, kDone = 0x179128, kClear = 0x178f98, kListener = 0x178fd0
    };
    const auto finish = [&] { call.close64(0x60, {{fp, 0x40}, {s0, 0x30}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kClear:
        goto clear;
    case kListener:
        goto listener;
    case kMixed:
        goto mixed;
    case kStarted:
        goto started;
    case kUpdated:
        goto updated;
    case kSilencedStopped:
        goto silencedStopped;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x60, {{fp, 0x40}, {s0, 0x30}, {ra, 0x50}});
    call.leave(v0, 0x150000);
    call.leave(a3, 0);
    call.move(fp, sp);
    call.move(s0, a0);
    call.move(a0, a1);
    call.leave(t4, call.read<uint32_t>(sym::game));
    call.leave(t0, call.reg(t4) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(t0) + 0x4b0));
    call.leave(v0, call.reg(v1) << 5);
    call.leave(v0, call.reg(v0) >> 3);
    call.leave(v0, call.reg(v0) + 0xf);
    call.leave(v0, call.reg(v0) >> 4);
    call.leave(v0, call.reg(v0) << 4);
    call.leave(sp, call.sp() - call.reg(v0));
    call.move(t1, sp);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto listeners;
    call.move(v1, sp);
clear:
    call.write<uint32_t>(call.reg(v1), 0);
    call.leave(a3, call.reg(a3) + 1);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.read<uint32_t>(call.reg(t0) + 0x4b0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kClear)) return;
        goto clear;
    }
listeners:
    call.leave(v0, 0x150000);
    call.leave(v0, call.reg(t4) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x4b0));
    call.leave(t2, 0);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto mix;
    call.leave(t3, 0x480000);
    call.leave(v0, call.reg(t3) + 0x6170);
    // gCurrentId1;
listener:
    call.leave(t0, call.reg(t2) << 2);
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(v1, 0x1337);
    call.leave(a3, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, 0x133d);
    if (call.reg64(a3) == call.reg64(v1))
        goto listening;
    call.leave(v1, 0x150000);
    if (call.reg64(a3) != call.reg64(v0))
        goto nextListener;
listening:
    call.leave(v1, call.reg(t1) + call.reg(t0));
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(v1), call.reg(v0));
    call.leave(v1, 0x150000);
nextListener:
    call.leave(t2, call.reg(t2) + 1);
    call.leave(v1, call.reg(t4) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x4b0));
    call.leave(v0, static_cast<int64_t>(call.reg64(t2)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(t3) + 0x6170);
        if (c)
        {
            if (call.checkpoint(32, kListener)) return;
            goto listener;
        }
    }
mix:
    if (call.reg64(a2) != 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0)));
        goto gone;
    }
    call.leave(a1, 0x190);
    call.leave(a2, 0x9c4);
    call.move(a3, fp);
    call.leave64(t0, call.reg64(fp) | 0x4ull);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kMixed)) return;
mixed:
    call.leave(a2, call.read<uint32_t>(call.reg(fp)));
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0)));
        goto silent;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(v1, call.read<uint32_t>(sym::game));
    if (call.reg64(a0) != 0)
        goto playing;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a0, 0x1b0000);
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.leave(v1, call.reg(v1) + call.reg(a0));
    call.leave(a1, 3);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3db0));
    call.leave(t2, 0x180000);
    if (call.reg64(v0) != call.reg64(a1))
        goto otherSound;
    call.leave(a3, call.read<uint32_t>(call.reg(fp) + 4));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.move(t3, s0);
    call.leave(a1, 0xa);
    goto start;
otherSound:
    call.leave(a3, call.read<uint32_t>(call.reg(fp) + 4));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.move(t3, s0);
    call.leave(a1, 0);
start:
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kStarted)) return;
started:
     goto done;
playing:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a0) == call.reg64(v0))
        goto done;
    call.leave(a3, call.read<uint32_t>(call.reg(fp) + 4));
    if (call.reg64(a0) == 0)
        goto done;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kUpdated)) return;
updated:
     goto done;
silent:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto done;
    if (call.reg64(v1) == 0)
        goto done;
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kSilencedStopped)) return;
silencedStopped:
     goto done;
gone:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto done;
    if (call.reg64(v1) == 0)
        goto done;
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kDone)) return;
done:
    call.move(sp, fp);
    return finish();
}
TMB_RESUMES(0x178f40, 0x178f98u, 0x178fd0u, 0x179034u, 0x1790a8u, 0x1790d8u, 0x179100u, 0x179128u);
TMB_WAITS(0x178f40);

// void AmbientSoundManager::updateScream(int car, _fvector *where): keeps where a car's scream comes from: the 16
// bytes at `where` are copied (two doublewords) into the car's slot at this->+0x30 + 0x50 * (car / 0x20), for the
// cars 0x20..0x1e0 (in steps of 0x20); any other car nothing (a tree of compares). a0 this, a1 car, a2 where.
TMB_ROUTINE(0x1840f8, "updateScream__19AmbientSoundManageriP8_fvector", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, sp = 29
    };
    call.leave(v0, 0x100);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 257);
        if (c)
            goto car100;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x80);
        if (c)
            goto above100;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 129);
        if (c)
            goto car80;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x40);
        if (c)
            goto above80;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 65);
        if (c)
            goto car40;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20);
        if (c)
            goto above40;
    }
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
        goto car20;
    }
    return;
above40:
    call.leave(v0, 0x60);
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
        goto car60;
    }
    return;
above80:
    call.leave(v0, 0xc0);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 193);
        if (c)
            goto carC0;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xa0);
        if (c)
            goto aboveC0;
    }
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
        goto carA0;
    }
    return;
aboveC0:
    call.leave(v0, 0xe0);
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
        goto carE0;
    }
    return;
above100:
    call.leave(v0, 0x180);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 385);
        if (c)
            goto car180;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x140);
        if (c)
            goto above180;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 321);
        if (c)
            goto car140;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x120);
        if (c)
            goto above120;
    }
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
        goto car120;
    }
    return;
above120:
    call.leave(v0, 0x160);
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
        goto car160;
    }
    return;
above180:
    call.leave(v0, 0x1c0);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 449);
        if (c)
            goto car1c0;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a0);
        if (c)
            goto above1c0;
    }
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
        goto car1a0;
    }
    return;
above1c0:
    call.leave(v0, 0x1e0);
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
        goto car1e0;
    }
    return;
car20:
    call.write<uint64_t>(call.reg(a0) + 0x80, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0x88, call.reg64(v1));
    return;
car40:
    call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
    call.write<uint64_t>(call.reg(a0) + 0xd0, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0xd8, call.reg64(v1));
    return;
car60:
    call.write<uint64_t>(call.reg(a0) + 0x120, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0x128, call.reg64(v1));
    return;
car80:
    call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
    call.write<uint64_t>(call.reg(a0) + 0x170, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0x178, call.reg64(v1));
    return;
carA0:
    call.write<uint64_t>(call.reg(a0) + 0x1c0, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0x1c8, call.reg64(v1));
    return;
carC0:
    call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
    call.write<uint64_t>(call.reg(a0) + 0x210, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0x218, call.reg64(v1));
    return;
carE0:
    call.write<uint64_t>(call.reg(a0) + 0x260, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0x268, call.reg64(v1));
    return;
car100:
    call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
    call.write<uint64_t>(call.reg(a0) + 0x2b0, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0x2b8, call.reg64(v1));
    return;
car120:
    call.write<uint64_t>(call.reg(a0) + 0x300, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0x308, call.reg64(v1));
    return;
car140:
    call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
    call.write<uint64_t>(call.reg(a0) + 0x350, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0x358, call.reg64(v1));
    return;
car160:
    call.write<uint64_t>(call.reg(a0) + 0x3a0, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0x3a8, call.reg64(v1));
    return;
car180:
    call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
    call.write<uint64_t>(call.reg(a0) + 0x3f0, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0x3f8, call.reg64(v1));
    return;
car1a0:
    call.write<uint64_t>(call.reg(a0) + 0x440, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0x448, call.reg64(v1));
    return;
car1c0:
    call.leave64(v0, call.read<uint64_t>(call.reg(a2)));
    call.write<uint64_t>(call.reg(a0) + 0x490, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0x498, call.reg64(v1));
    return;
car1e0:
    call.write<uint64_t>(call.reg(a0) + 0x4e0, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.write<uint64_t>(call.reg(a0) + 0x4e8, call.reg64(v1));
    return;
}

// AmbientSoundManager::~AmbientSoundManager(int flags): the members' destructors in reverse order: the
// SFXStreamingSounds at this->+0xd00, +0xca0, ..., +0x820 (step 0x60), +0x740 and +0x6e0, and the StreamingSounds
// at +0x690, +0x640, +0x5f0 and +0x5a0 (each with 2); then the StreamingSound arrays +0x500..+0x550 and +0x50..+0x4b0
// (0x50 each) from the last to the first (with 0). Bit 0 of flags frees this (tail jump __builtin_delete). s2 this,
// s3 the flag, s0 the element, s4/s1 the arrays' starts.
TMB_ROUTINE(0x163020, "_$_19AmbientSoundManager", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSFXStreamingSoundDtor = 0x163018, kStreamingSoundDtor = 0x184948, kBuiltinDelete = 0x21ac58, kAfter17SFXStreamingSound1 = 0x163054, kAfter17SFXStreamingSound2 = 0x163064, kAfter17SFXStreamingSound3 = 0x163070, kAfter17SFXStreamingSound4 = 0x16307c, kAfter17SFXStreamingSound5 = 0x163088, kAfter17SFXStreamingSound6 = 0x163094, kAfter17SFXStreamingSound7 = 0x1630a0, kAfter17SFXStreamingSound8 = 0x1630ac, kAfter17SFXStreamingSound9 = 0x1630b8, kAfter17SFXStreamingSound10 = 0x1630c4, kAfter17SFXStreamingSound11 = 0x1630d0, kAfter17SFXStreamingSound12 = 0x1630dc, kAfter17SFXStreamingSound13 = 0x1630e8, kAfter17SFXStreamingSound14 = 0x1630f4, kAfter17SFXStreamingSound15 = 0x163100, kAfter17SFXStreamingSound16 = 0x16310c, kAfter14StreamingSound1 = 0x163118, kAfter14StreamingSound2 = 0x163124, kAfter14StreamingSound3 = 0x163130, kAfter14StreamingSound4 = 0x16313c, kSecondArrayDone = 0x16315c, kFirstArrayDone = 0x16318c, kSecondArray = 0x163150, kFirstArray = 0x163180
    };
    switch (call.from)
    {
    case 0:
        break;
    case kAfter17SFXStreamingSound1:
        goto after17SFXStreamingSound1;
    case kAfter17SFXStreamingSound2:
        goto after17SFXStreamingSound2;
    case kAfter17SFXStreamingSound3:
        goto after17SFXStreamingSound3;
    case kAfter17SFXStreamingSound4:
        goto after17SFXStreamingSound4;
    case kAfter17SFXStreamingSound5:
        goto after17SFXStreamingSound5;
    case kAfter17SFXStreamingSound6:
        goto after17SFXStreamingSound6;
    case kAfter17SFXStreamingSound7:
        goto after17SFXStreamingSound7;
    case kAfter17SFXStreamingSound8:
        goto after17SFXStreamingSound8;
    case kAfter17SFXStreamingSound9:
        goto after17SFXStreamingSound9;
    case kAfter17SFXStreamingSound10:
        goto after17SFXStreamingSound10;
    case kAfter17SFXStreamingSound11:
        goto after17SFXStreamingSound11;
    case kAfter17SFXStreamingSound12:
        goto after17SFXStreamingSound12;
    case kAfter17SFXStreamingSound13:
        goto after17SFXStreamingSound13;
    case kAfter17SFXStreamingSound14:
        goto after17SFXStreamingSound14;
    case kAfter17SFXStreamingSound15:
        goto after17SFXStreamingSound15;
    case kAfter17SFXStreamingSound16:
        goto after17SFXStreamingSound16;
    case kAfter14StreamingSound1:
        goto after14StreamingSound1;
    case kAfter14StreamingSound2:
        goto after14StreamingSound2;
    case kAfter14StreamingSound3:
        goto after14StreamingSound3;
    case kAfter14StreamingSound4:
        goto after14StreamingSound4;
    case kSecondArray:
        goto secondArray;
    case kSecondArrayDone:
        goto secondArrayDone;
    case kFirstArray:
        goto firstArray;
    case kFirstArrayDone:
        goto firstArrayDone;
    default:
        return;
    }
    call.open64(0x60, {{s2, 0x20}, {s1, 0x10}, {s4, 0x40}, {s0, 0}, {ra, 0x50}, {s3, 0x30}});
    call.move(s2, a0);
    call.move(s1, a1);
    call.leave(a0, call.reg(s2) + 0xd00);
    call.leave(a1, 2);
    call.leave(s0, call.reg(s2) + 0x5a0);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound1)) return;
after17SFXStreamingSound1:
    call.leave(s4, call.reg(s2) + 0x500);
    call.leave(a0, call.reg(s2) + 0xca0);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound2)) return;
after17SFXStreamingSound2:
    call.leave(a0, call.reg(s2) + 0xc40);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound3)) return;
after17SFXStreamingSound3:
    call.leave(a0, call.reg(s2) + 0xbe0);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound4)) return;
after17SFXStreamingSound4:
    call.leave(a0, call.reg(s2) + 0xb80);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound5)) return;
after17SFXStreamingSound5:
    call.leave(a0, call.reg(s2) + 0xb20);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound6)) return;
after17SFXStreamingSound6:
    call.leave(a0, call.reg(s2) + 0xac0);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound7)) return;
after17SFXStreamingSound7:
    call.leave(a0, call.reg(s2) + 0xa60);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound8)) return;
after17SFXStreamingSound8:
    call.leave(a0, call.reg(s2) + 0xa00);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound9)) return;
after17SFXStreamingSound9:
    call.leave(a0, call.reg(s2) + 0x9a0);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound10)) return;
after17SFXStreamingSound10:
    call.leave(a0, call.reg(s2) + 0x940);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound11)) return;
after17SFXStreamingSound11:
    call.leave(a0, call.reg(s2) + 0x8e0);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound12)) return;
after17SFXStreamingSound12:
    call.leave(a0, call.reg(s2) + 0x880);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound13)) return;
after17SFXStreamingSound13:
    call.leave(a0, call.reg(s2) + 0x820);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound14)) return;
after17SFXStreamingSound14:
    call.leave(a0, call.reg(s2) + 0x740);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound15)) return;
after17SFXStreamingSound15:
    call.leave(a0, call.reg(s2) + 0x6e0);
    call.leave(a1, 2);
    if (call.callGuest(8, kSFXStreamingSoundDtor, kAfter17SFXStreamingSound16)) return;
after17SFXStreamingSound16:
    call.leave(a0, call.reg(s2) + 0x690);
    call.leave(a1, 2);
    if (call.callGuest(8, kStreamingSoundDtor, kAfter14StreamingSound1)) return;
after14StreamingSound1:
    call.leave(a0, call.reg(s2) + 0x640);
    call.leave(a1, 2);
    if (call.callGuest(8, kStreamingSoundDtor, kAfter14StreamingSound2)) return;
after14StreamingSound2:
    call.leave(a0, call.reg(s2) + 0x5f0);
    call.leave(a1, 2);
    if (call.callGuest(8, kStreamingSoundDtor, kAfter14StreamingSound3)) return;
after14StreamingSound3:
    call.move(a0, s0);
    call.leave(a1, 2);
    if (call.callGuest(8, kStreamingSoundDtor, kAfter14StreamingSound4)) return;
after14StreamingSound4:
    call.leave64(s3, call.reg64(s1) & 0x1ull);
    if (call.reg64(s4) == 0)
        goto noSecondArray;
    call.leave(s1, call.reg(s2) + 0x50);
    if (call.reg64(s4) == call.reg64(s0))
        goto firstArrayStart;
    call.leave(s0, call.reg(s0) - 0x50);
secondArray:
    call.leave(a1, 0);
    call.move(a0, s0);
    if (call.callGuest(8, kStreamingSoundDtor, kSecondArrayDone)) return;
secondArrayDone:
    if (call.reg64(s4) != call.reg64(s0))
    {
        call.leave(s0, call.reg(s0) - 0x50);
        if (call.checkpoint(32, kSecondArray)) return;
        goto secondArray;
    }
     goto firstArrayStart;
noSecondArray:
    call.leave(s1, call.reg(s2) + 0x50);
firstArrayStart:
    call.move(s0, s4);
    if (call.reg64(s1) == 0)
        goto arraysDone;
    {
        const bool c = call.reg64(s1) == call.reg64(s0);
        call.leave(s0, call.reg(s0) - 0x50);
        if (c)
            goto arraysDone;
    }
firstArray:
    call.leave(a1, 0);
    call.move(a0, s0);
    if (call.callGuest(8, kStreamingSoundDtor, kFirstArrayDone)) return;
firstArrayDone:
    {
        const bool c = call.reg64(s1) != call.reg64(s0);
        call.leave(s0, call.reg(s0) - 0x50);
        if (c)
        {
            if (call.checkpoint(32, kFirstArray)) return;
            goto firstArray;
        }
    }
arraysDone:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    if (call.reg64(s3) == 0)
        goto restore;
    call.move(a0, s2);
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kBuiltinDelete);
    return;
restore:
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x163020, 0x163054u, 0x163064u, 0x163070u, 0x16307cu, 0x163088u, 0x163094u, 0x1630a0u, 0x1630acu, 0x1630b8u, 0x1630c4u, 0x1630d0u, 0x1630dcu, 0x1630e8u, 0x1630f4u, 0x163100u, 0x16310cu, 0x163118u, 0x163124u, 0x163130u, 0x16313cu, 0x163150u, 0x16315cu, 0x163180u, 0x16318cu);
TMB_WAITS(0x163020);

// void AmbientSoundManager::updateRhythmFadeoutState(int stop): fades the rhythm stream (this->+0x7a4) out to its
// target volume (+0x10) over +0x30 seconds, unless it is paused (+0x24). A restart (+0x7f4) clears itself, sets the
// fade going (+0x7ec 1) and dates its start (+0x7e4) back so that it carries on from the volume now (+0x1c). A fade
// not yet going starts now, unless the volume is at a nonzero target already. While fading, the volume is 0x400 -
// (0x400 - target) * elapsed / (seconds * 60), kept at +0x1c: inside the time it is set (snd_SetSoundParams(+0x7a4,
// 1, volume, 0, 0, 0)); after it a nonzero target ends the fade, a zero one pauses the stream (snd_PauseVAGStream,
// +0x24 1) or with `stop` stops it (soundStopSound(&+0x7a4)), and the fade ends (+0x7ec, +0x7f4 0, +0x1c the
// target). Not fading: +0x1c 0. A playing stream is then checked (tail jump snd_SoundIsStillPlayingCB). s0 this,
// s2 stop, s1 fading.
TMB_ROUTINE(0x182d40, "updateRhythmFadeoutState__19AmbientSoundManageri", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kSndSoundIsStillPlayingCB = 0x1bba90, kSndSetSoundParamsA = 0x1bbd10, kSndPauseVAGStream = 0x1bc790, kTimerGetFieldCount = 0x1f6a48, kRestartNow = 0x182d98, kStartNow = 0x182e1c, kNow = 0x182e3c, kVolumeSet = 0x182eb4, kPaused = 0x182ed4, kFadeEnded = 0x182ee4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kRestartNow:
        goto restartNow;
    case kStartNow:
        goto startNow;
    case kNow:
        goto now;
    case kVolumeSet:
        goto volumeSet;
    case kPaused:
        goto paused;
    case kFadeEnded:
        goto fadeEnded;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s0, 0}, {ra, 0x30}, {s1, 0x10}});
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.move(s0, a0);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x7a4));
    call.move(s2, a1);
    if (call.reg64(v1) == call.reg64(v0))
        goto restoreAll;
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) == 0)
        goto restore;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x24));
    if (call.reg64(v0) != 0)
    {
        call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
        goto restoreRest;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x7f4));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto noRestart;
    }
    call.write<uint32_t>(call.reg(s0) + 0x7f4, 0);
    call.write<uint32_t>(call.reg(s0) + 0x7ec, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kRestartNow)) return;
restartNow:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.leave(a0, 0x400);
    call.leave(at, 0x42700000); // 60.0f
    f[0] = call.reg(at);
    f[2] = call.read<uint32_t>(call.reg(s0) + 0x30);
    call.leave(v1, call.reg(a0) - call.reg(a2));
    f[1] = call.reg(v1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x1c));
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    call.leave(a0, call.reg(a0) - call.reg(a1));
    f[0] = call.reg(a0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[1] = bozo::fdiv(ctx, f[1], f[2]);
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(v1, f[1]);
    call.leave(v0, call.reg(v0) - call.reg(v1));
    call.write<uint32_t>(call.reg(s0) + 0x7e4, call.reg(v0));
    goto fadeState;
noRestart:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x10));
fadeState:
    call.leave(s1, call.read<uint32_t>(call.reg(s0) + 0x7ec));
    if (call.reg64(a2) == 0)
        goto notAtTarget;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
    if (call.reg64(v0) == call.reg64(a2))
        goto atTarget;
notAtTarget:
    call.leave(v0, 1);
    if (call.reg64(s1) != 0)
        goto fadingCheck;
    call.leave(s1, 1);
    if (call.callGuest(8, kTimerGetFieldCount, kStartNow)) return;
startNow:
    call.leave(v1, 1);
    call.write<uint32_t>(call.reg(s0) + 0x7e4, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x7ec, call.reg(v1));
atTarget:
    call.leave(v0, 1);
fadingCheck:
    if (call.reg64(s1) != call.reg64(v0))
    {
        call.write<uint32_t>(call.reg(s0) + 0x1c, 0);
        goto check;
    }
     if (call.callGuest(8, kTimerGetFieldCount, kNow)) return;
now:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x7e4));
    call.leave(a1, 0x400);
    call.leave(at, 0x42700000); // 60.0f
    f[2] = call.reg(at);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x30);
    call.leave(v0, call.reg(v0) - call.reg(v1));
    f[3] = call.reg(v0);
    f[3] = bozo::ps2f::fromInt(f[3]);
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x10));
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    call.leave(a0, call.reg(a1) - call.reg(a3));
    f[0] = call.reg(a0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[2] = bozo::fdiv(ctx, f[3], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[1]));
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(v0, f[1]);
    call.leave(a2, call.reg(a1) - call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x1c, call.reg(a2));
    if (!bozo::fcond(ctx))
        goto timeUp;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x7a4));
    call.leave(a1, 1);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kVolumeSet)) return;
volumeSet:
     goto check;
timeUp:
    if (call.reg64(a3) != 0)
    {
        call.write<uint32_t>(call.reg(s0) + 0x7ec, 0);
        goto check;
    }
    if (call.reg64(s2) != 0)
        goto stopStream;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x7a4));
    if (call.callGuest(8, kSndPauseVAGStream, kPaused)) return;
paused:
    call.write<uint32_t>(call.reg(s0) + 0x24, call.reg(s1));
    goto fadeEnded;
stopStream:
    call.leave(a0, call.reg(s0) + 0x7a4);
    if (call.callGuest(8, kSoundStopSound, kFadeEnded)) return;
fadeEnded:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.write<uint32_t>(call.reg(s0) + 0x7ec, 0);
    call.write<uint32_t>(call.reg(s0) + 0x1c, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x7f4, 0);
check:
    call.leave(v0, 0xffff0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x7a4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(a0) == call.reg64(v0))
        goto restore;
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(a0) == 0)
        goto restoreRest;
    call.leave(a2, call.reg(s0) + 0x7a4);
    call.leave(a1, 0x180000);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(a1, call.reg(a1) + 0x69d0);
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kSndSoundIsStillPlayingCB);
    return;
restoreAll:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
restoreRest:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x182d40, 0x182d98u, 0x182e1cu, 0x182e3cu, 0x182eb4u, 0x182ed4u, 0x182ee4u);
TMB_WAITS(0x182d40);

// void AmbientSoundManager::updateAmbientFadeoutState(int stop): the ambient stream's twin of
// updateRhythmFadeoutState: the stream this->+0x7a0, paused +0x20, restart +0x7f8, fading +0x7f0, start +0x7dc,
// target +0x14, volume +0x18, seconds +0x38. Here the volume (+0x18) is also cleared when there is no stream (0 or
// -1) or it is paused. s0 this, s2 stop, s1 fading.
TMB_ROUTINE(0x1829e0, "updateAmbientFadeoutState__19AmbientSoundManageri", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kSndSoundIsStillPlayingCB = 0x1bba90, kSndSetSoundParamsA = 0x1bbd10, kSndPauseVAGStream = 0x1bc790, kTimerGetFieldCount = 0x1f6a48, kRestartNow = 0x182a38, kStartNow = 0x182abc, kNow = 0x182adc, kVolumeSet = 0x182b54, kPaused = 0x182b74, kFadeEnded = 0x182b84
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kRestartNow:
        goto restartNow;
    case kStartNow:
        goto startNow;
    case kNow:
        goto now;
    case kVolumeSet:
        goto volumeSet;
    case kPaused:
        goto paused;
    case kFadeEnded:
        goto fadeEnded;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s0, 0}, {ra, 0x30}, {s1, 0x10}});
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.move(s0, a0);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x7a0));
    call.move(s2, a1);
    if (call.reg64(v1) == call.reg64(v0))
        goto noStream;
    if (call.reg64(v1) == 0)
    {
        call.write<uint32_t>(call.reg(s0) + 0x18, 0);
        goto restoreAll;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(call.reg(s0) + 0x18, 0);
        goto restoreAll;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x7f8));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto noRestart;
    }
    call.write<uint32_t>(call.reg(s0) + 0x7f8, 0);
    call.write<uint32_t>(call.reg(s0) + 0x7f0, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kRestartNow)) return;
restartNow:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x14));
    call.leave(a0, 0x400);
    call.leave(at, 0x42700000); // 60.0f
    f[0] = call.reg(at);
    f[2] = call.read<uint32_t>(call.reg(s0) + 0x38);
    call.leave(v1, call.reg(a0) - call.reg(a2));
    f[1] = call.reg(v1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x18));
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    call.leave(a0, call.reg(a0) - call.reg(a1));
    f[0] = call.reg(a0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[1] = bozo::fdiv(ctx, f[1], f[2]);
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(v1, f[1]);
    call.leave(v0, call.reg(v0) - call.reg(v1));
    call.write<uint32_t>(call.reg(s0) + 0x7dc, call.reg(v0));
    goto fadeState;
noRestart:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x14));
fadeState:
    call.leave(s1, call.read<uint32_t>(call.reg(s0) + 0x7f0));
    if (call.reg64(a2) == 0)
        goto notAtTarget;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x18));
    if (call.reg64(v0) == call.reg64(a2))
        goto atTarget;
notAtTarget:
    call.leave(v0, 1);
    if (call.reg64(s1) != 0)
        goto fadingCheck;
    call.leave(s1, 1);
    if (call.callGuest(8, kTimerGetFieldCount, kStartNow)) return;
startNow:
    call.leave(v1, 1);
    call.write<uint32_t>(call.reg(s0) + 0x7dc, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x7f0, call.reg(v1));
atTarget:
    call.leave(v0, 1);
fadingCheck:
    if (call.reg64(s1) != call.reg64(v0))
        goto check;
     if (call.callGuest(8, kTimerGetFieldCount, kNow)) return;
now:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x7dc));
    call.leave(a1, 0x400);
    call.leave(at, 0x42700000); // 60.0f
    f[2] = call.reg(at);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x38);
    call.leave(v0, call.reg(v0) - call.reg(v1));
    f[3] = call.reg(v0);
    f[3] = bozo::ps2f::fromInt(f[3]);
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x14));
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    call.leave(a0, call.reg(a1) - call.reg(a3));
    f[0] = call.reg(a0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[2] = bozo::fdiv(ctx, f[3], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[1]));
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(v0, f[1]);
    call.leave(a2, call.reg(a1) - call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x18, call.reg(a2));
    if (!bozo::fcond(ctx))
        goto timeUp;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x7a0));
    call.leave(a1, 1);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kVolumeSet)) return;
volumeSet:
     goto check;
timeUp:
    if (call.reg64(a3) != 0)
    {
        call.write<uint32_t>(call.reg(s0) + 0x7f0, 0);
        goto check;
    }
    if (call.reg64(s2) != 0)
        goto stopStream;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x7a0));
    if (call.callGuest(8, kSndPauseVAGStream, kPaused)) return;
paused:
    call.write<uint32_t>(call.reg(s0) + 0x20, call.reg(s1));
    goto fadeEnded;
stopStream:
    call.leave(a0, call.reg(s0) + 0x7a0);
    if (call.callGuest(8, kSoundStopSound, kFadeEnded)) return;
fadeEnded:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x14));
    call.write<uint32_t>(call.reg(s0) + 0x7f0, 0);
    call.write<uint32_t>(call.reg(s0) + 0x18, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x7f8, 0);
check:
    call.leave(v0, 0xffff0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x7a0));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(a0) == call.reg64(v0))
        goto restore;
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(a0) == 0)
        goto restoreRest;
    call.leave(a2, call.reg(s0) + 0x7a0);
    call.leave(a1, 0x180000);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(a1, call.reg(a1) + 0x69d0);
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kSndSoundIsStillPlayingCB);
    return;
noStream:
    call.write<uint32_t>(call.reg(s0) + 0x18, 0);
restoreAll:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
restoreRest:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1829e0, 0x182a38u, 0x182abcu, 0x182adcu, 0x182b54u, 0x182b74u, 0x182b84u);
TMB_WAITS(0x1829e0);

// void StreamingSound::updateStreamingSound(void): a positional stream by its state (this->+0x40; volume sp+0x20 and
// pan sp+0x24 cleared first). Stopping (0): more than +0x24 seconds (* 60 fields) after +0xc it is stopped
// (soundStopSound(this)) and done (4); with no stream (0 or -1) done; else faded to 1024 - 1024 * elapsed / (seconds
// * 60) (snd_SetSoundParams(+0x0, 1, volume, 0, 0, 0)). Starting (1) and playing (2): the mix of the position +0x30
// (inner +0x1c, outer +0x20) and mathfManhatDist(the car at game->+0x150390 + 0x1d0, position) (unused). Starting
// with no stream: +0x0 -1, state 2, the stream +0x4 started (snd_PlayVAGStreamByLocCB(+0x4, 0, 0, 0, volume, pan, 4,
// 0, 0 at sp, callback soundPlayCB(this) at sp+0x8/0x10)). Playing: a stream (not -1) is updated
// (snd_SetSoundParams(+0x0, 5, volume, pan, 0, 0)) and checked (snd_SoundIsStillPlayingCB); none (0): done (4).
// s1 this, s0 the position.
TMB_ROUTINE(0x184968, "updateStreamingSound__14StreamingSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndSoundIsStillPlayingCB = 0x1bba90, kSndSetSoundParamsA = 0x1bbd10, kSndPlayVAGStreamByLocCB = 0x1bc728, kMathfManhatDist = 0x1dbb28, kTimerGetFieldCount = 0x1f6a48, kAfterTimerGetFieldCount = 0x184994, kStopped = 0x1849d0, kFaded = 0x184a1c, kStartMixed = 0x184a50, kStartMeasured = 0x184a70, kStarted = 0x184ac8, kPlayMixed = 0x184af8, kPlayMeasured = 0x184b18, kUpdated = 0x184b48, kChecked = 0x184b5c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTimerGetFieldCount:
        goto afterTimerGetFieldCount;
    case kStopped:
        goto stopped;
    case kFaded:
        goto faded;
    case kStartMixed:
        goto startMixed;
    case kStartMeasured:
        goto startMeasured;
    case kStarted:
        goto started;
    case kPlayMixed:
        goto playMixed;
    case kPlayMeasured:
        goto playMeasured;
    case kUpdated:
        goto updated;
    case kChecked:
        goto checked;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x40}, {ra, 0x50}, {s0, 0x30}});
    call.move(s1, a0);
    call.write<uint32_t>(call.sp() + 0x20, 0);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x40));
    call.write<uint32_t>(call.sp() + 0x24, 0);
    if (call.reg64(v1) != 0)
        goto notStopping;
     if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount)) return;
afterTimerGetFieldCount:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0xc));
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x24);
    call.leave(at, 0x42700000); // 60.0f
    f[0] = call.reg(at);
    call.leave(v0, call.reg(v0) - call.reg(v1));
    f[2] = call.reg(v0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[2]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s1)));
        goto fading;
    }
    call.move(a0, s1);
    if (call.callGuest(8, kSoundStopSound, kStopped)) return;
stopped:
    call.leave(v0, 4);
    goto setState;
fading:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto setState;
    }
    call.leave(a1, 1);
    if (call.reg64(a0) == 0)
        goto setState;
    f[1] = bozo::fdiv(ctx, f[2], f[1]);
    call.leave(at, 0x44800000); // 1024.0f
    f[0] = call.reg(at);
    call.leave(a3, 0);
    call.leave(t0, 0);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a2, f[1]);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kFaded)) return;
faded:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    goto restore;
notStopping:
    call.leave(v0, 1);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 2);
        if (c)
            goto notStarting;
    }
    call.leave(s0, call.reg(s1) + 0x30);
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x1c));
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.move(a0, s0);
    call.leave(a3, call.sp() + 0x20);
    call.leave(t0, call.sp() + 0x24);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kStartMixed)) return;
startMixed:
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x140000);
    call.leave64(v0, call.reg64(v0) | 0xc0d0ull);
    call.move(a1, s0);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x42c0));
    call.leave(a0, call.reg(a0) + 0x1d0);
    if (call.callGuest(8, kMathfManhatDist, kStartMeasured)) return;
startMeasured:
    call.leave(v0, call.read<uint32_t>(call.reg(s1)));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(a1, 0xffff0000);
    call.leave(t0, call.read<uint32_t>(call.sp() + 0x20));
    call.leave(t1, call.read<uint32_t>(call.sp() + 0x24));
    call.leave64(a1, call.reg64(a1) | 0xffffull);
    call.leave(v1, 0x180000);
    call.leave(v0, 2);
    call.write<uint32_t>(call.reg(s1), call.reg(a1));
    call.leave(v1, call.reg(v1) + 0x69d0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 4));
    call.leave(a1, 0);
    call.write<uint32_t>(call.reg(s1) + 0x40, call.reg(v0));
    call.leave(a2, 0);
    call.write<uint32_t>(call.sp() + 8, call.reg(v1));
    call.leave(a3, 0);
    call.write<uint32_t>(call.sp(), 0);
    call.leave(t2, 4);
    call.write<uint64_t>(call.sp() + 0x10, call.reg64(s1));
    call.leave(t3, 0);
    if (call.callGuest(8, kSndPlayVAGStreamByLocCB, kStarted)) return;
started:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    goto restore;
notStarting:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
    call.leave(s0, call.reg(s1) + 0x30);
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x1c));
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.move(a0, s0);
    call.leave(a3, call.sp() + 0x20);
    call.leave(t0, call.sp() + 0x24);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kPlayMixed)) return;
playMixed:
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x140000);
    call.leave64(v0, call.reg64(v0) | 0xc0d0ull);
    call.move(a1, s0);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x42c0));
    call.leave(a0, call.reg(a0) + 0x1d0);
    if (call.callGuest(8, kMathfManhatDist, kPlayMeasured)) return;
playMeasured:
    call.leave(v0, 0xffff0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s1)));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    if (call.reg64(a0) == call.reg64(v0))
        goto restore;
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x20));
    if (call.reg64(a0) == 0)
        goto ended;
    call.leave(a1, 5);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x24));
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kUpdated)) return;
updated:
    call.leave(a1, 0x180000);
    call.leave(a0, call.read<uint32_t>(call.reg(s1)));
    call.leave(a1, call.reg(a1) + 0x69d0);
    call.move(a2, s1);
    if (call.callGuest(8, kSndSoundIsStillPlayingCB, kChecked)) return;
checked:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    goto restore;
ended:
    call.leave(v0, 4);
setState:
    call.write<uint32_t>(call.reg(s1) + 0x40, call.reg(v0));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
restore:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x184968, 0x184994u, 0x1849d0u, 0x184a1cu, 0x184a50u, 0x184a70u, 0x184ac8u, 0x184af8u, 0x184b18u, 0x184b48u, 0x184b5cu);
TMB_WAITS(0x184968);

// AmbientSoundManager *AmbientSoundManager::AmbientSoundManager(void): the members' constructors: the StreamingSound
// arrays +0x50..+0x4b0 (15) and +0x500..+0x550 (2, 0x50 each), the StreamingSounds +0x5a0, +0x5f0, +0x640 and
// +0x690, and the SFXStreamingSounds +0x6e0, +0x740, +0x820, +0x880, ..., +0xd00 (step 0x60; their addresses kept at
// sp+0x0..0x3c first); +0x7c4 = 0; returns this. s1 this, s0 the element, s2/s3 the counters, s4..s7 and fp members.
TMB_ROUTINE(0x1816f0, "__19AmbientSoundManager", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kStreamingSoundCtor = 0x184928, kSFXStreamingSoundCtor = 0x184b80, kFirstArrayMade = 0x1817cc, kSecondArrayMade = 0x1817ec, kAfter14StreamingSound3 = 0x1817fc, kAfter14StreamingSound4 = 0x181804, kAfter14StreamingSound5 = 0x18180c, kAfter14StreamingSound6 = 0x181814, kAfter17SFXStreamingSound1 = 0x18181c, kAfter17SFXStreamingSound2 = 0x181824, kAfter17SFXStreamingSound3 = 0x18182c, kAfter17SFXStreamingSound4 = 0x181834, kAfter17SFXStreamingSound5 = 0x18183c, kAfter17SFXStreamingSound6 = 0x181844, kAfter17SFXStreamingSound7 = 0x18184c, kAfter17SFXStreamingSound8 = 0x181854, kAfter17SFXStreamingSound9 = 0x18185c, kAfter17SFXStreamingSound10 = 0x181864, kAfter17SFXStreamingSound11 = 0x18186c, kAfter17SFXStreamingSound12 = 0x181874, kAfter17SFXStreamingSound13 = 0x18187c, kAfter17SFXStreamingSound14 = 0x181884, kAfter17SFXStreamingSound15 = 0x18188c, kAfter17SFXStreamingSound16 = 0x181894, kFirstArray = 0x1817c0, kSecondArray = 0x1817e0
    };
    const auto finish = [&] { call.close64(0xe0, {{s1, 0x50}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s0, 0x40}, {ra, 0xd0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFirstArray:
        goto firstArray;
    case kFirstArrayMade:
        goto firstArrayMade;
    case kSecondArray:
        goto secondArray;
    case kSecondArrayMade:
        goto secondArrayMade;
    case kAfter14StreamingSound3:
        goto after14StreamingSound3;
    case kAfter14StreamingSound4:
        goto after14StreamingSound4;
    case kAfter14StreamingSound5:
        goto after14StreamingSound5;
    case kAfter14StreamingSound6:
        goto after14StreamingSound6;
    case kAfter17SFXStreamingSound1:
        goto after17SFXStreamingSound1;
    case kAfter17SFXStreamingSound2:
        goto after17SFXStreamingSound2;
    case kAfter17SFXStreamingSound3:
        goto after17SFXStreamingSound3;
    case kAfter17SFXStreamingSound4:
        goto after17SFXStreamingSound4;
    case kAfter17SFXStreamingSound5:
        goto after17SFXStreamingSound5;
    case kAfter17SFXStreamingSound6:
        goto after17SFXStreamingSound6;
    case kAfter17SFXStreamingSound7:
        goto after17SFXStreamingSound7;
    case kAfter17SFXStreamingSound8:
        goto after17SFXStreamingSound8;
    case kAfter17SFXStreamingSound9:
        goto after17SFXStreamingSound9;
    case kAfter17SFXStreamingSound10:
        goto after17SFXStreamingSound10;
    case kAfter17SFXStreamingSound11:
        goto after17SFXStreamingSound11;
    case kAfter17SFXStreamingSound12:
        goto after17SFXStreamingSound12;
    case kAfter17SFXStreamingSound13:
        goto after17SFXStreamingSound13;
    case kAfter17SFXStreamingSound14:
        goto after17SFXStreamingSound14;
    case kAfter17SFXStreamingSound15:
        goto after17SFXStreamingSound15;
    case kAfter17SFXStreamingSound16:
        goto after17SFXStreamingSound16;
    default:
        return;
    }
    call.open64(0xe0, {{s1, 0x50}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s0, 0x40}, {ra, 0xd0}});
    call.move(s1, a0);
    call.leave(v0, call.reg(s1) + 0x6e0);
    call.write<uint32_t>(call.sp() + 0x3c, call.reg(v0));
    call.leave(s7, call.reg(s1) + 0x640);
    call.leave(v0, call.reg(s1) + 0x740);
    call.write<uint32_t>(call.sp() + 0x14, call.reg(v0));
    call.leave(s6, call.reg(s1) + 0x5f0);
    call.leave(v0, call.reg(s1) + 0x820);
    call.write<uint32_t>(call.sp() + 0x28, call.reg(v0));
    call.leave(s5, call.reg(s1) + 0x5a0);
    call.leave(v0, call.reg(s1) + 0x880);
    call.write<uint32_t>(call.sp(), call.reg(v0));
    call.leave(s4, call.reg(s1) + 0x500);
    call.leave(v0, call.reg(s1) + 0x8e0);
    call.write<uint32_t>(call.sp() + 0x18, call.reg(v0));
    call.leave(s3, 0xe);
    call.leave(v0, call.reg(s1) + 0x940);
    call.write<uint32_t>(call.sp() + 0x2c, call.reg(v0));
    call.leave(fp, call.reg(s1) + 0x690);
    call.leave(v0, call.reg(s1) + 0x9a0);
    call.write<uint32_t>(call.sp() + 4, call.reg(v0));
    call.leave(s0, call.reg(s1) + 0x50);
    call.leave(v0, call.reg(s1) + 0xa00);
    call.write<uint32_t>(call.sp() + 0x1c, call.reg(v0));
    call.leave(s2, 0xffffffff);
    call.leave(v0, call.reg(s1) + 0xa60);
    call.write<uint32_t>(call.sp() + 0x30, call.reg(v0));
    call.leave(v0, call.reg(s1) + 0xac0);
    call.write<uint32_t>(call.sp() + 8, call.reg(v0));
    call.leave(v0, call.reg(s1) + 0xb20);
    call.write<uint32_t>(call.sp() + 0x20, call.reg(v0));
    call.leave(v0, call.reg(s1) + 0xb80);
    call.write<uint32_t>(call.sp() + 0x34, call.reg(v0));
    call.leave(v0, call.reg(s1) + 0xbe0);
    call.write<uint32_t>(call.sp() + 0xc, call.reg(v0));
    call.leave(v0, call.reg(s1) + 0xc40);
    call.write<uint32_t>(call.sp() + 0x24, call.reg(v0));
    call.leave(v0, call.reg(s1) + 0xca0);
    call.write<uint32_t>(call.sp() + 0x38, call.reg(v0));
    call.leave(v0, call.reg(s1) + 0xd00);
    call.write<uint32_t>(call.sp() + 0x10, call.reg(v0));
firstArray:
    call.move(a0, s0);
    call.leave(s3, call.reg(s3) - 0x1);
    if (call.callGuest(8, kStreamingSoundCtor, kFirstArrayMade)) return;
firstArrayMade:
    call.leave(s0, call.reg(s0) + 0x50);
    if (call.reg64(s3) != call.reg64(s2))
    {
        if (call.checkpoint(32, kFirstArray)) return;
        goto firstArray;
    }
    call.move(s0, s4);
    call.leave(s2, 1);
    call.leave(s3, 0xffffffff);
secondArray:
    call.move(a0, s0);
    call.leave(s2, call.reg(s2) - 0x1);
    if (call.callGuest(8, kStreamingSoundCtor, kSecondArrayMade)) return;
secondArrayMade:
    call.leave(s0, call.reg(s0) + 0x50);
    if (call.reg64(s2) != call.reg64(s3))
    {
        if (call.checkpoint(32, kSecondArray)) return;
        goto secondArray;
    }
    call.move(a0, s5);
    if (call.callGuest(8, kStreamingSoundCtor, kAfter14StreamingSound3)) return;
after14StreamingSound3:
    call.move(a0, s6);
    if (call.callGuest(8, kStreamingSoundCtor, kAfter14StreamingSound4)) return;
after14StreamingSound4:
    call.move(a0, s7);
    if (call.callGuest(8, kStreamingSoundCtor, kAfter14StreamingSound5)) return;
after14StreamingSound5:
    call.move(a0, fp);
    if (call.callGuest(8, kStreamingSoundCtor, kAfter14StreamingSound6)) return;
after14StreamingSound6:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x3c));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound1)) return;
after17SFXStreamingSound1:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x14));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound2)) return;
after17SFXStreamingSound2:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x28));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound3)) return;
after17SFXStreamingSound3:
    call.leave(a0, call.read<uint32_t>(call.sp()));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound4)) return;
after17SFXStreamingSound4:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x18));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound5)) return;
after17SFXStreamingSound5:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x2c));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound6)) return;
after17SFXStreamingSound6:
    call.leave(a0, call.read<uint32_t>(call.sp() + 4));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound7)) return;
after17SFXStreamingSound7:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x1c));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound8)) return;
after17SFXStreamingSound8:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x30));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound9)) return;
after17SFXStreamingSound9:
    call.leave(a0, call.read<uint32_t>(call.sp() + 8));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound10)) return;
after17SFXStreamingSound10:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x20));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound11)) return;
after17SFXStreamingSound11:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x34));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound12)) return;
after17SFXStreamingSound12:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0xc));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound13)) return;
after17SFXStreamingSound13:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x24));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound14)) return;
after17SFXStreamingSound14:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x38));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound15)) return;
after17SFXStreamingSound15:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x10));
    if (call.callGuest(8, kSFXStreamingSoundCtor, kAfter17SFXStreamingSound16)) return;
after17SFXStreamingSound16:
    call.move(v0, s1);
    call.write<uint32_t>(call.reg(s1) + 0x7c4, 0);
    return finish();
}
TMB_RESUMES(0x1816f0, 0x1817c0u, 0x1817ccu, 0x1817e0u, 0x1817ecu, 0x1817fcu, 0x181804u, 0x18180cu, 0x181814u, 0x18181cu, 0x181824u, 0x18182cu, 0x181834u, 0x18183cu, 0x181844u, 0x18184cu, 0x181854u, 0x18185cu, 0x181864u, 0x18186cu, 0x181874u, 0x18187cu, 0x181884u, 0x18188cu, 0x181894u);

// void SoundManager::initSound(void): the sound settings from the shell (shell->+0x1a16c the effects volume,
// +0x1a170 the music volume): playback mode 1 when +0x1a390 is set, else 0 (snd_SetPlaybackMode); master volumes 0 =
// effects, 1 = music, 4 = effects * 0.886363 (doubles: litodp, dpmul, dptoli; the doubles at 0x4e8f80..0x4e8fa0) and
// 3 = effects * 0.93182, further scaled for +0x1a360 2 (0.9), 3 (0.8) or other (0.7) unless +0x1a360 is 1 or
// +0x1a35c 0; snd_SetReverbDepth(3, 0, 0). Then gVehicleBanks and gSpWeaponBanks (16 each), gGeneralBank (8),
// gLevelBank, gRoofBossBank and gPrisonLevel2Bank are cleared. s0 the effects volume (then the double / the scaled
// volume), s1 the music volume.
TMB_ROUTINE(0x17eb18, "initSound__12SoundManager", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndSetMasterVolume = 0x1bb758, kSndSetPlaybackMode = 0x1bb7e8, kSndSetReverbDepth = 0x1bcc10, kDpmul = 0x218018, kLitodp = 0x218590, kDptoli = 0x218648, kAfterSndSetPlaybackMode1 = 0x17eb50, kAfterSndSetPlaybackMode2 = 0x17eb60, kAfterSndSetMasterVolume1 = 0x17eb6c, kAfterSndSetMasterVolume2 = 0x17eb78, kAfterLitodp1 = 0x17eb80, kAfterDpmul1 = 0x17eb94, kAfterDptoli1 = 0x17eb9c, kAfterSndSetMasterVolume3 = 0x17eba8, kAfterDpmul2 = 0x17ebb8, kAfterDptoli2 = 0x17ebc0, kAfterLitodp2 = 0x17ec00, kAfterLitodp3 = 0x17ec20, kAfterDpmul3 = 0x17ec30, kAfterDptoli3 = 0x17ec38, kAfterSndSetMasterVolume4 = 0x17ec44, kAfterLitodp4 = 0x17ec54, kAfterDpmul4 = 0x17ec64, kAfterDptoli4 = 0x17ec6c, kAfterSndSetMasterVolume5 = 0x17ec78, kAfterSndSetReverbDepth = 0x17ec88, kClearBanks = 0x17eca0, kClearGeneral = 0x17ecd0
    };
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSndSetPlaybackMode1:
        goto afterSndSetPlaybackMode1;
    case kAfterSndSetPlaybackMode2:
        goto afterSndSetPlaybackMode2;
    case kAfterSndSetMasterVolume1:
        goto afterSndSetMasterVolume1;
    case kAfterSndSetMasterVolume2:
        goto afterSndSetMasterVolume2;
    case kAfterLitodp1:
        goto afterLitodp1;
    case kAfterDpmul1:
        goto afterDpmul1;
    case kAfterDptoli1:
        goto afterDptoli1;
    case kAfterSndSetMasterVolume3:
        goto afterSndSetMasterVolume3;
    case kAfterDpmul2:
        goto afterDpmul2;
    case kAfterDptoli2:
        goto afterDptoli2;
    case kAfterLitodp2:
        goto afterLitodp2;
    case kAfterLitodp3:
        goto afterLitodp3;
    case kAfterDpmul3:
        goto afterDpmul3;
    case kAfterDptoli3:
        goto afterDptoli3;
    case kAfterSndSetMasterVolume4:
        goto afterSndSetMasterVolume4;
    case kAfterLitodp4:
        goto afterLitodp4;
    case kAfterDpmul4:
        goto afterDpmul4;
    case kAfterDptoli4:
        goto afterDptoli4;
    case kAfterSndSetMasterVolume5:
        goto afterSndSetMasterVolume5;
    case kAfterSndSetReverbDepth:
        goto afterSndSetReverbDepth;
    case kClearBanks:
        goto clearBanks;
    case kClearGeneral:
        goto clearGeneral;
    default:
        return;
    }
    call.open64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(s0, call.read<uint32_t>(call.reg(v0) + 0x216c));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2390));
    call.leave(s1, call.read<uint32_t>(call.reg(v0) + 0x2170));
    if (call.reg64(v1) == 0)
        goto stereo;
    call.leave(a0, 1);
    if (call.callGuest(8, kSndSetPlaybackMode, kAfterSndSetPlaybackMode1)) return;
afterSndSetPlaybackMode1:
    call.move(a1, s0);
    goto volumes;
stereo:
    call.leave(a0, 0);
    if (call.callGuest(8, kSndSetPlaybackMode, kAfterSndSetPlaybackMode2)) return;
afterSndSetPlaybackMode2:
    call.move(a1, s0);
volumes:
    call.leave(a0, 0);
    if (call.callGuest(8, kSndSetMasterVolume, kAfterSndSetMasterVolume1)) return;
afterSndSetMasterVolume1:
    call.move(a1, s1);
    call.leave(a0, 1);
    if (call.callGuest(8, kSndSetMasterVolume, kAfterSndSetMasterVolume2)) return;
afterSndSetMasterVolume2:
    call.move(a0, s0);
    if (call.callGuest(8, kLitodp, kAfterLitodp1)) return;
afterLitodp1:
    call.move(s0, v0);
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7080));
    call.move(a0, s0);
    if (call.callGuest(8, kDpmul, kAfterDpmul1)) return;
afterDpmul1:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kAfterDptoli1)) return;
afterDptoli1:
    call.move(a1, v0);
    call.leave(a0, 4);
    if (call.callGuest(8, kSndSetMasterVolume, kAfterSndSetMasterVolume3)) return;
afterSndSetMasterVolume3:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7078));
    call.move(a0, s0);
    if (call.callGuest(8, kDpmul, kAfterDpmul2)) return;
afterDpmul2:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kAfterDptoli2)) return;
afterDptoli2:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.move(s0, v0);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.leave(v0, 1);
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x2360));
    call.move(a1, s0);
    if (call.reg64(v1) == call.reg64(v0))
        goto setEffects;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x235c));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (c)
            goto setEffects;
    }
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto notTwo;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kLitodp, kAfterLitodp2)) return;
afterLitodp2:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7070));
     goto scale;
notTwo:
    if (call.reg64(v1) != call.reg64(v0))
        goto otherScale;
    call.move(a0, s0);
    if (call.callGuest(8, kLitodp, kAfterLitodp3)) return;
afterLitodp3:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7068));
scale:
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul3)) return;
afterDpmul3:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kAfterDptoli3)) return;
afterDptoli3:
    call.move(a1, v0);
setEffects:
    call.leave(a0, 3);
    if (call.callGuest(8, kSndSetMasterVolume, kAfterSndSetMasterVolume4)) return;
afterSndSetMasterVolume4:
    call.leave(a0, 3);
    goto reverb;
otherScale:
    call.move(a0, s0);
    if (call.callGuest(8, kLitodp, kAfterLitodp4)) return;
afterLitodp4:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7060));
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul4)) return;
afterDpmul4:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kAfterDptoli4)) return;
afterDptoli4:
    call.move(a1, v0);
    call.leave(a0, 3);
    if (call.callGuest(8, kSndSetMasterVolume, kAfterSndSetMasterVolume5)) return;
afterSndSetMasterVolume5:
    call.leave(a0, 3);
reverb:
    call.leave(a1, 0);
    call.leave(a2, 0);
    if (call.callGuest(8, kSndSetReverbDepth, kAfterSndSetReverbDepth)) return;
afterSndSetReverbDepth:
    call.leave(v1, 0x480000);
    call.leave(v0, 0x480000);
    call.leave(v0, call.reg(v0) + 0x6130);
    // gSpWeaponBanks;
    call.leave(v1, call.reg(v1) + 0x60f0);
    // gVehicleBanks;
    call.leave(a0, 0xf);
clearBanks:
    call.write<uint32_t>(call.reg(v1), 0);
    call.leave(a0, call.reg(a0) - 0x1);
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        if (call.checkpoint(32, kClearBanks)) return;
        goto clearBanks;
    }
    call.leave(v0, 0x480000);
    call.leave(v1, 7);
    call.leave(v0, call.reg(v0) + 0x60d0);
    // gGeneralBank;
    call.leave(v0, call.reg(v0) + 0x1c);
clearGeneral:
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(v1, call.reg(v1) - 0x1);
    call.leave(v0, call.reg(v0) - 0x4);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        if (call.checkpoint(32, kClearGeneral)) return;
        goto clearGeneral;
    }
    call.write<uint32_t>(sym::gLevelBank, 0);
    call.write<uint32_t>(sym::gRoofBossBank, 0);
    call.write<uint32_t>(sym::gPrisonLevel2Bank, 0);
    return finish();
}
TMB_RESUMES(0x17eb18, 0x17eb50u, 0x17eb60u, 0x17eb6cu, 0x17eb78u, 0x17eb80u, 0x17eb94u, 0x17eb9cu, 0x17eba8u, 0x17ebb8u, 0x17ebc0u, 0x17ec00u, 0x17ec20u, 0x17ec30u, 0x17ec38u, 0x17ec44u, 0x17ec54u, 0x17ec64u, 0x17ec6cu, 0x17ec78u, 0x17ec88u, 0x17eca0u, 0x17ecd0u);
TMB_WAITS(0x17eb18);

// void FanSound::updateFanSound(void): six fans, at the positions copied from 0x4e8cc0 to fp+0x0..0x5f ((-119, 56,
// -72), (-913, -719, -160), (-405, -986, -156), (-141, -911, -150), (291, 146, -83), (-116, 475, -82)). A word per
// player (game->+0x1504b0 of them) is made on the stack below the frame and set to 1, 0 for the players whose
// gCurrentId1 entry is 0x133c. While game->+0x1aa81c is 1, each fan: the mix for those words (inner 140, outer 330;
// volume fp+0x60, pan fp+0x64); audible: its handle (this->+0x0 + 4 * fan) of 0 set to -1 and gLevelBank sound 11
// started with the callback soundPlayCB(handle), a playing one (not -1) updated (snd_SetSoundParams, param 0xd);
// silent: a playing handle stopped (soundStopSound). fp the frame, s0 the handle, s2 the position, s3 the fan, s4
// the words, s1 -1.
TMB_ROUTINE(0x17a298, "updateFanSound__8FanSound", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kMixed = 0x17a414, kStarted = 0x17a44c, kUpdated = 0x17a474, kStopped = 0x17a494, kCopyPositions = 0x17a2e0, kSetWords = 0x17a350, kListener = 0x17a388, kFan = 0x17a3f8
    };
    const auto finish = [&] { call.close64(0x130, {{fp, 0x110}, {ra, 0x120}, {s7, 0x100}, {s6, 0xf0}, {s5, 0xe0}, {s4, 0xd0}, {s3, 0xc0}, {s2, 0xb0}, {s1, 0xa0}, {s0, 0x90}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCopyPositions:
        goto copyPositions;
    case kSetWords:
        goto setWords;
    case kListener:
        goto listener;
    case kFan:
        goto fan;
    case kMixed:
        goto mixed;
    case kStarted:
        goto started;
    case kUpdated:
        goto updated;
    case kStopped:
        goto stopped;
    default:
        return;
    }
    call.open64(0x130, {{fp, 0x110}, {ra, 0x120}, {s7, 0x100}, {s6, 0xf0}, {s5, 0xe0}, {s4, 0xd0}, {s3, 0xc0}, {s2, 0xb0}, {s1, 0xa0}, {s0, 0x90}});
    call.leave(v0, 0x4f0000);
    call.leave(v0, call.reg(v0) - 0x7340);
    call.move(fp, sp);
    call.move(t3, a0);
    call.leave(a0, call.reg(v0) + 0x60);
    call.move(v1, fp);
    call.leave(t0, call.read<uint32_t>(sym::game));
copyPositions:
    call.leave64(a1, call.read<uint64_t>(call.reg(v0)));
    call.leave64(a2, call.read<uint64_t>(call.reg(v0) + 8));
    call.leave64(a3, call.read<uint64_t>(call.reg(v0) + 0x10));
    call.leave64(t1, call.read<uint64_t>(call.reg(v0) + 0x18));
    call.write<uint64_t>(call.reg(v1), call.reg64(a1));
    call.write<uint64_t>(call.reg(v1) + 8, call.reg64(a2));
    call.write<uint64_t>(call.reg(v1) + 0x10, call.reg64(a3));
    call.write<uint64_t>(call.reg(v1) + 0x18, call.reg64(t1));
    call.leave(v0, call.reg(v0) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(v0) != call.reg64(a0))
    {
        if (call.checkpoint(32, kCopyPositions)) return;
        goto copyPositions;
    }
    call.leave(v0, 0x150000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(t0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a1) + 0x4b0));
    call.leave(v0, call.reg(v1) << 5);
    call.leave(v0, call.reg(v0) >> 3);
    call.leave(v0, call.reg(v0) + 0xf);
    call.leave(v0, call.reg(v0) >> 4);
    call.leave(v0, call.reg(v0) << 4);
    call.leave(sp, call.sp() - call.reg(v0));
    call.move(s4, sp);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto listeners;
    call.leave(a2, 1);
    call.move(v1, sp);
setWords:
    call.write<uint32_t>(call.reg(v1), call.reg(a2));
    call.leave(a0, call.reg(a0) + 1);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x4b0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kSetWords)) return;
        goto setWords;
    }
listeners:
    call.leave(v0, 0x150000);
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x4b0));
    call.leave(a2, 0);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto fansOn;
    call.leave(a3, 0x480000);
    call.leave(v0, call.reg(a3) + 0x6170);
    // gCurrentId1;
listener:
    call.leave(a1, call.reg(a2) << 2);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, 0x133c);
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    {
        const bool c = call.reg64(v1) != call.reg64(a0);
        call.leave(v1, 0x150000);
        if (c)
            goto nextListener;
    }
    call.leave(v0, call.reg(s4) + call.reg(a1));
    call.write<uint32_t>(call.reg(v0), 0);
nextListener:
    call.leave(a2, call.reg(a2) + 1);
    call.leave(v1, call.reg(t0) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x4b0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(a3) + 0x6170);
        if (c)
        {
            if (call.checkpoint(32, kListener)) return;
            goto listener;
        }
    }
fansOn:
    call.leave(v0, 0x1a0000);
    call.leave(a0, 1);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x281c));
    call.move(s0, t3);
    if (call.reg64(v1) != call.reg64(a0))
        goto done;
    call.leave(s1, 0xffff0000);
    call.leave(s3, 0);
    call.leave(s6, call.reg(fp) + 0x60);
    call.leave(s5, call.reg(fp) + 0x64);
    call.leave64(s1, call.reg64(s1) | 0xffffull);
    call.leave(s7, 0x180000);
    call.move(s2, fp);
fan:
    call.move(a0, s2);
    call.leave(a1, 0x8c);
    call.leave(a2, 0x14a);
    call.move(a3, s6);
    call.move(t0, s5);
    call.move(t1, s4);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kMixed)) return;
mixed:
    call.leave(a2, call.read<uint32_t>(call.reg(fp) + 0x60));
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        goto silent;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(a1, 0xb);
    if (call.reg64(a0) != 0)
        goto playing;
    call.write<uint32_t>(call.reg(s0), call.reg(s1));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.reg(fp) + 0x64));
    call.leave(t1, 0);
    call.leave(t2, call.reg(s7) + 0x69d0);
    call.move(t3, s0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kStarted)) return;
started:
    call.leave(s3, call.reg(s3) + 1);
    goto next;
playing:
    if (call.reg64(a0) == call.reg64(s1))
    {
        call.leave(s3, call.reg(s3) + 1);
        goto next;
    }
    call.leave(a3, call.read<uint32_t>(call.reg(fp) + 0x64));
    if (call.reg64(a0) == 0)
        goto stopped;
    call.leave(a1, 0xd);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kUpdated)) return;
updated:
    call.leave(s3, call.reg(s3) + 1);
    goto next;
silent:
    if (call.reg64(v0) == call.reg64(s1))
    {
        call.leave(s3, call.reg(s3) + 1);
        goto next;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave(s3, call.reg(s3) + 1);
        goto next;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kStopped)) return;
stopped:
    call.leave(s3, call.reg(s3) + 1);
next:
    call.leave(s0, call.reg(s0) + 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < 6);
    call.leave(s2, call.reg(s2) + 0x10);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kFan)) return;
        goto fan;
    }
done:
    call.move(sp, fp);
    return finish();
}
TMB_RESUMES(0x17a298, 0x17a2e0u, 0x17a350u, 0x17a388u, 0x17a3f8u, 0x17a414u, 0x17a44cu, 0x17a474u, 0x17a494u);
TMB_WAITS(0x17a298);

// void PhoneSound::updatePhoneSound(int unused): ten phones ringing together. Ringing (+0x58) stops 108 fields after
// it started (+0x54; doubles: litodp, dpcmp) and the quiet's start is kept (+0x50); 144 fields of quiet start it
// again (+0x58 1, +0x54 now). Each phone switched on (+0x28 + 4 * phone 1), at +0x60 + 0x10 * phone: while ringing,
// the mix (inner 70, outer 300; volume sp+0x0, pan sp+0x4); audible: its handle (this->+0x0 + 4 * phone) of 0 set to
// -1 and gLevelBank sound 0x1a started with the callback soundPlayCB(handle), a playing one (not -1) updated
// (snd_SetSoundParams, param 5); silent: a playing handle stopped (soundStopSound). Quiet: a playing handle is
// stopped after the mix and gLevelBank sound 0x1e played there. A phone switched off: its playing handle stopped.
// s2 this, s0 the handle, s3 the position, s4 the switch, s6 the count, s1 -1.
TMB_ROUTINE(0x1766b0, "updatePhoneSound__10PhoneSoundi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kTimerGetFieldCount = 0x1f6a48, kDpcmp = 0x218540, kLitodp = 0x218590, kNow = 0x1766e0, kRingNow = 0x1766f4, kRingToDouble = 0x176700, kRingCompared = 0x176710, kQuietStamped = 0x176720, kQuietNow = 0x176730, kQuietToDouble = 0x17673c, kQuietCompared = 0x17674c, kRingStamped = 0x17675c, kRingMixed = 0x1767b4, kStarted = 0x1767ec, kUpdated = 0x176814, kSilencedStopped = 0x176834, kQuietMixed = 0x17686c, kQuietStopped = 0x176874, kHungUp = 0x176890, kOffStopped = 0x1768b0, kPhone = 0x176780
    };
    switch (call.from)
    {
    case 0:
        break;
    case kNow:
        goto now;
    case kRingNow:
        goto ringNow;
    case kRingToDouble:
        goto ringToDouble;
    case kRingCompared:
        goto ringCompared;
    case kQuietStamped:
        goto quietStamped;
    case kQuietNow:
        goto quietNow;
    case kQuietToDouble:
        goto quietToDouble;
    case kQuietCompared:
        goto quietCompared;
    case kRingStamped:
        goto ringStamped;
    case kPhone:
        goto phone;
    case kRingMixed:
        goto ringMixed;
    case kStarted:
        goto started;
    case kUpdated:
        goto updated;
    case kSilencedStopped:
        goto silencedStopped;
    case kQuietMixed:
        goto quietMixed;
    case kQuietStopped:
        goto quietStopped;
    case kHungUp:
        goto hungUp;
    case kOffStopped:
        goto offStopped;
    default:
        return;
    }
    call.open64(0xa0, {{s2, 0x30}, {ra, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s1, 0x20}});
    call.move(s2, a0);
    call.write<uint64_t>(call.sp() + 0x10, call.reg64(s0));
    if (call.callGuest(8, kTimerGetFieldCount, kNow)) return;
now:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x58));
    if (call.reg64(v1) == 0)
        goto quiet;
     if (call.callGuest(8, kTimerGetFieldCount, kRingNow)) return;
ringNow:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x54));
    call.leave(a0, call.reg(v0) - call.reg(a0));
    if (call.callGuest(8, kLitodp, kRingToDouble)) return;
ringToDouble:
    call.leave64(a1, 0 | 0x80b6ull);
    call.leave64(a1, call.reg64(a1) << 47);
    call.move(a0, v0);
    if (call.callGuest(8, kDpcmp, kRingCompared)) return;
ringCompared:
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto phones;
    call.write<uint32_t>(call.reg(s2) + 0x58, 0);
    if (call.callGuest(8, kTimerGetFieldCount, kQuietStamped)) return;
quietStamped:
    call.write<uint32_t>(call.reg(s2) + 0x50, call.reg(v0));
    goto phones;
quiet:
     if (call.callGuest(8, kTimerGetFieldCount, kQuietNow)) return;
quietNow:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x50));
    call.leave(a0, call.reg(v0) - call.reg(a0));
    if (call.callGuest(8, kLitodp, kQuietToDouble)) return;
quietToDouble:
    call.leave64(a1, 0 | 0x80c4ull);
    call.leave64(a1, call.reg64(a1) << 47);
    call.move(a0, v0);
    if (call.callGuest(8, kDpcmp, kQuietCompared)) return;
quietCompared:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, 1);
        if (c)
            goto phones;
    }
    call.write<uint32_t>(call.reg(s2) + 0x58, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kRingStamped)) return;
ringStamped:
    call.write<uint32_t>(call.reg(s2) + 0x54, call.reg(v0));
phones:
    call.leave(s1, 0xffff0000);
    call.leave(s5, call.sp() + 4);
    call.leave(s7, 0x180000);
    call.leave64(s1, call.reg64(s1) | 0xffffull);
    call.move(s0, s2);
    call.leave(s3, call.reg(s2) + 0x60);
    call.leave(s4, call.reg(s2) + 0x28);
    call.leave(s6, 9);
phone:
    call.leave(v1, call.read<uint32_t>(call.reg(s4)));
    call.leave(v0, 1);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        goto off;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x58));
    call.move(a0, s3);
    if (call.reg64(v0) != call.reg64(v1))
        goto notRinging;
    call.leave(a1, 0x46);
    call.leave(a2, 0x12c);
    call.move(a3, sp);
    call.move(t0, s5);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kRingMixed)) return;
ringMixed:
    call.leave(a2, call.read<uint32_t>(call.sp()));
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        goto silent;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    if (call.reg64(a0) != 0)
        goto playing;
    call.leave(a1, 0x1a);
    call.write<uint32_t>(call.reg(s0), call.reg(s1));
    call.leave(t0, 0);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t1, 0);
    call.leave(t2, call.reg(s7) + 0x69d0);
    call.move(t3, s0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kStarted)) return;
started:
    call.leave(s0, call.reg(s0) + 4);
    goto next;
playing:
    if (call.reg64(a0) == call.reg64(s1))
    {
        call.leave(s0, call.reg(s0) + 4);
        goto next;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    if (call.reg64(a0) == 0)
        goto offStopped;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kUpdated)) return;
updated:
    call.leave(s0, call.reg(s0) + 4);
    goto next;
silent:
    if (call.reg64(v0) == call.reg64(s1))
    {
        call.leave(s0, call.reg(s0) + 4);
        goto next;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave(s0, call.reg(s0) + 4);
        goto next;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kSilencedStopped)) return;
silencedStopped:
    call.leave(s0, call.reg(s0) + 4);
    goto next;
notRinging:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        if (c)
            goto off;
    }
    if (call.reg64(v0) == call.reg64(s1))
    {
        call.leave(s0, call.reg(s0) + 4);
        goto next;
    }
    call.leave(a1, 0x46);
    if (call.reg64(v0) == 0)
        goto offStopped;
    call.move(a0, s3);
    call.leave(a2, 0x12c);
    call.move(a3, sp);
    call.move(t0, s5);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kQuietMixed)) return;
quietMixed:
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kQuietStopped)) return;
quietStopped:
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(a1, 0x1e);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t0, 0);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kHungUp)) return;
hungUp:
    call.leave(s0, call.reg(s0) + 4);
    goto next;
off:
    if (call.reg64(v0) == call.reg64(s1))
    {
        call.leave(s0, call.reg(s0) + 4);
        goto next;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave(s0, call.reg(s0) + 4);
        goto next;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kOffStopped)) return;
offStopped:
    call.leave(s0, call.reg(s0) + 4);
next:
    call.leave(s3, call.reg(s3) + 0x10);
    call.leave(s6, call.reg(s6) - 0x1);
    call.leave(s4, call.reg(s4) + 4);
    if (static_cast<int64_t>(call.reg64(s6)) >= 0)
    {
        if (call.checkpoint(32, kPhone)) return;
        goto phone;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1766b0, 0x1766e0u, 0x1766f4u, 0x176700u, 0x176710u, 0x176720u, 0x176730u, 0x17673cu, 0x17674cu, 0x17675cu, 0x176780u, 0x1767b4u, 0x1767ecu, 0x176814u, 0x176834u, 0x17686cu, 0x176874u, 0x176890u, 0x1768b0u);
TMB_WAITS(0x1766b0);

// void RooftopACUnitsSound::updateACSound(void): eight air conditioners, at the positions copied from 0x4e8c00 to
// sp+0x0..0x7f ((-1933, 585, -75), (-2423, 585, -75), (-2192, 729, -75), (-2192, 885, -75), (-2186, 1341, -75),
// (-2189, 1490, -75), (-1926, 1668, -75), (-2422, 1667, -75)). Each unit by its state (this->+0x20 + 4 * unit): on
// (1): the mix (inner 70, outer 300; volume sp+0x80, pan sp+0x84); audible: its handle (this->+0x0 + 4 * unit) of 0
// set to -1 and gLevelBank sound 8 started with the callback soundPlayCB(handle), a playing one (not -1) updated
// (snd_SetSoundParams, param 5); silent: a playing handle stopped (soundStopSound). Off (0): for 90 fields after it
// went off (+0x40 + 4 * unit; doubles: litodp, dpcmp against the double at 0x4e8c80) it winds down
// (snd_SetSoundParams(handle, 0x15, volume, pan, 0, 32767 - fields / 90 * 32767)); later a playing handle is
// stopped. s0 the handle, s3 the position, s4 the state, s5 the time off, fp the unit, s2 -1, f20 32767 (saved at
// sp+0x130).
TMB_ROUTINE(0x1769e8, "updateACSound__19RooftopACUnitsSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kTimerGetFieldCount = 0x1f6a48, kDpcmp = 0x218540, kLitodp = 0x218590, kOnMixed = 0x176ab8, kStarted = 0x176af4, kUpdated = 0x176b1c, kSilencedStopped = 0x176b3c, kOffNow = 0x176b54, kOffToDouble = 0x176b64, kOffCompared = 0x176b74, kDownMixed = 0x176b98, kWoundDown = 0x176bd8, kOffStopped = 0x176bf8, kCopyPositions = 0x176a38, kUnit = 0x176a90
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kCopyPositions:
        goto copyPositions;
    case kUnit:
        goto unit;
    case kOnMixed:
        goto onMixed;
    case kStarted:
        goto started;
    case kUpdated:
        goto updated;
    case kSilencedStopped:
        goto silencedStopped;
    case kOffNow:
        goto offNow;
    case kOffToDouble:
        goto offToDouble;
    case kOffCompared:
        goto offCompared;
    case kDownMixed:
        goto downMixed;
    case kWoundDown:
        goto woundDown;
    case kOffStopped:
        goto offStopped;
    default:
        return;
    }
    call.open64(0x140, {{s7, 0x100}, {s6, 0xf0}, {ra, 0x120}, {fp, 0x110}, {s5, 0xe0}, {s4, 0xd0}, {s3, 0xc0}, {s2, 0xb0}, {s1, 0xa0}, {s0, 0x90}});
    call.leave(v0, 0x4f0000);
    call.leave(v0, call.reg(v0) - 0x7400);
    call.leave(a2, call.reg(a0) + 0x20);
    call.leave(a3, call.reg(v0) + 0x80);
    call.leave(v1, call.reg(a0) + 0x40);
    call.move(a1, sp);
    call.leave(s7, call.sp() + 0x80);
    call.leave(s6, call.sp() + 0x84);
    call.write<uint32_t>(call.sp() + 0x130, f[20]);
copyPositions:
    call.leave64(t0, call.read<uint64_t>(call.reg(v0)));
    call.leave64(t1, call.read<uint64_t>(call.reg(v0) + 8));
    call.leave64(t2, call.read<uint64_t>(call.reg(v0) + 0x10));
    call.leave64(t3, call.read<uint64_t>(call.reg(v0) + 0x18));
    call.write<uint64_t>(call.reg(a1), call.reg64(t0));
    call.write<uint64_t>(call.reg(a1) + 8, call.reg64(t1));
    call.write<uint64_t>(call.reg(a1) + 0x10, call.reg64(t2));
    call.write<uint64_t>(call.reg(a1) + 0x18, call.reg64(t3));
    call.leave(v0, call.reg(v0) + 0x20);
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.reg64(v0) != call.reg64(a3))
    {
        if (call.checkpoint(32, kCopyPositions)) return;
        goto copyPositions;
    }
    call.leave(s2, 0xffff0000);
    f[20] = call.read<uint32_t>(0x4f9000); // 32767.0f
    call.move(s0, a0);
    call.move(s5, v1);
    call.move(s4, a2);
    call.leave(fp, 0);
    call.leave64(s2, call.reg64(s2) | 0xffffull);
    call.move(s3, sp);
unit:
    call.leave(v1, call.read<uint32_t>(call.reg(s4)));
    call.leave(v0, 1);
    call.move(a0, s3);
    if (call.reg64(v1) != call.reg64(v0))
        goto notOn;
    call.leave(a1, 0x46);
    call.leave(a2, 0x12c);
    call.move(a3, s7);
    call.move(t0, s6);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kOnMixed)) return;
onMixed:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x80));
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        goto silent;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(v0, 0x180000);
    if (call.reg64(a0) != 0)
        goto playing;
    call.write<uint32_t>(call.reg(s0), call.reg(s2));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a1, 8);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x84));
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t2, call.reg(v0) + 0x69d0);
    call.move(t3, s0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kStarted)) return;
started:
    call.leave(fp, call.reg(fp) + 1);
    goto next;
playing:
    if (call.reg64(a0) == call.reg64(s2))
    {
        call.leave(fp, call.reg(fp) + 1);
        goto next;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x84));
    if (call.reg64(a0) == 0)
        goto offStopped;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kUpdated)) return;
updated:
    call.leave(fp, call.reg(fp) + 1);
    goto next;
silent:
    if (call.reg64(v0) == call.reg64(s2))
    {
        call.leave(fp, call.reg(fp) + 1);
        goto next;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave(fp, call.reg(fp) + 1);
        goto next;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kSilencedStopped)) return;
silencedStopped:
    call.leave(fp, call.reg(fp) + 1);
    goto next;
notOn:
    if (call.reg64(v1) != 0)
    {
        call.leave(fp, call.reg(fp) + 1);
        goto next;
    }
     if (call.callGuest(8, kTimerGetFieldCount, kOffNow)) return;
offNow:
    call.leave(v1, call.read<uint32_t>(call.reg(s5)));
    call.leave(s1, call.reg(v0) - call.reg(v1));
    call.move(a0, s1);
    if (call.callGuest(8, kLitodp, kOffToDouble)) return;
offToDouble:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7380));
    call.move(a0, v0);
    if (call.callGuest(8, kDpcmp, kOffCompared)) return;
offCompared:
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        goto stopOff;
    }
    call.move(a0, s3);
    call.leave(a1, 0x46);
    call.leave(a2, 0x12c);
    call.move(a3, s7);
    call.move(t0, s6);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kDownMixed)) return;
downMixed:
    f[0] = call.reg(s1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    call.leave(at, 0x42b40000); // 90.0f
    f[1] = call.reg(at);
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(a1, 0x15);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x80));
    call.leave(t0, 0);
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    f[0] = bozo::fsub(ctx, f[20], f[0]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(t1, f[1]);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x84));
    if (call.callGuest(8, kSndSetSoundParamsA, kWoundDown)) return;
woundDown:
    call.leave(fp, call.reg(fp) + 1);
    goto next;
stopOff:
    if (call.reg64(v0) == call.reg64(s2))
    {
        call.leave(fp, call.reg(fp) + 1);
        goto next;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave(fp, call.reg(fp) + 1);
        goto next;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kOffStopped)) return;
offStopped:
    call.leave(fp, call.reg(fp) + 1);
next:
    call.leave(s0, call.reg(s0) + 4);
    call.leave(s5, call.reg(s5) + 4);
    call.leave(s3, call.reg(s3) + 0x10);
    call.leave(v0, static_cast<int64_t>(call.reg64(fp)) < 8);
    call.leave(s4, call.reg(s4) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kUnit)) return;
        goto unit;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x120));
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0x110));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x100));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0xf0));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0xe0));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0xd0));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x90));
    f[20] = call.read<uint32_t>(call.sp() + 0x130);
    call.leave(sp, call.sp() + 0x140);
    return;
}
TMB_RESUMES(0x1769e8, 0x176a38u, 0x176a90u, 0x176ab8u, 0x176af4u, 0x176b1cu, 0x176b3cu, 0x176b54u, 0x176b64u, 0x176b74u, 0x176b98u, 0x176bd8u, 0x176bf8u);
TMB_WAITS(0x1769e8);

// void TrainSound::updateTrainSound(int running): the train's loop, at the position this->+0x0 points to (+0x30..
// +0x38, copied to fp+0x0). A word per player (game->+0x1504b0 of them) is made on the stack below the frame and
// cleared. Running (1): on level 2 (shell->+0x1a354) the players whose gCurrentId1 entry is 0x1338 get 1 and the mix
// is for those words, elsewhere for none (inner 800, outer 1800; volume fp+0x10, pan fp+0x14, cleared first);
// audible: the handle +0x4 of 0 set to -1 and gLevelBank sound 0 started with the callback soundPlayCB(&+0x4), a
// playing one (not -1) updated (snd_SetSoundParams, param 5); silent, or not running: a playing handle (neither 0 nor
// -1) is stopped (soundStopSound). fp the frame, s0 this, t1 the words, t3 game.
TMB_ROUTINE(0x172a70, "updateTrainSound__10TrainSoundi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kListenersMixed = 0x172bc8, kAllMixed = 0x172be8, kStarted = 0x172c2c, kUpdated = 0x172c5c, kSilencedStopped = 0x172c84, kDone = 0x172cb0, kClear = 0x172ad0, kListener = 0x172b68
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x70, {{fp, 0x50}, {s0, 0x40}, {ra, 0x60}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kClear:
        goto clear;
    case kListener:
        goto listener;
    case kListenersMixed:
        goto listenersMixed;
    case kAllMixed:
        goto allMixed;
    case kStarted:
        goto started;
    case kUpdated:
        goto updated;
    case kSilencedStopped:
        goto silencedStopped;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x70, {{fp, 0x50}, {s0, 0x40}, {ra, 0x60}});
    call.leave(v0, 0x150000);
    call.move(fp, sp);
    call.move(s0, a0);
    call.leave(a0, 0);
    call.leave(t3, call.read<uint32_t>(sym::game));
    call.write<uint32_t>(call.reg(fp) + 0x10, 0);
    call.leave(v0, call.reg(t3) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x4b0));
    call.write<uint32_t>(call.reg(fp) + 0x14, 0);
    call.leave(v0, call.reg(v1) << 5);
    call.leave(v0, call.reg(v0) >> 3);
    call.leave(v0, call.reg(v0) + 0xf);
    call.leave(v0, call.reg(v0) >> 4);
    call.leave(v0, call.reg(v0) << 4);
    call.leave(sp, call.sp() - call.reg(v0));
    call.move(t1, sp);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto noneToClear;
    call.leave(a2, call.read<uint32_t>(call.reg(s0)));
    call.leave(v0, call.reg(a0) << 2);
clear:
    call.leave(v1, 0x150000);
    call.leave(v0, call.reg(t1) + call.reg(v0));
    call.leave(v1, call.reg(t3) + call.reg(v1));
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(a0, call.reg(a0) + 1);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x4b0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(a0) << 2);
        if (c)
        {
            if (call.checkpoint(32, kClear)) return;
            goto clear;
        }
    }
    f[1] = call.read<uint32_t>(call.reg(a2) + 0x30);
    goto position;
noneToClear:
    call.leave(a2, call.read<uint32_t>(call.reg(s0)));
    f[1] = call.read<uint32_t>(call.reg(a2) + 0x30);
position:
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(fp), f[1]);
    f[0] = call.read<uint32_t>(call.reg(a2) + 0x34);
    call.write<uint32_t>(call.reg(fp) + 4, f[0]);
    f[1] = call.read<uint32_t>(call.reg(a2) + 0x38);
    call.write<uint32_t>(call.reg(fp) + 8, f[1]);
    if (call.reg64(a1) != call.reg64(v0))
        goto stopped;
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 2);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x2354));
    call.move(a0, fp);
    if (call.reg64(v1) != call.reg64(a1))
        goto otherLevel;
    call.leave(v0, 0x150000);
    call.leave(v0, call.reg(t3) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x4b0));
    call.leave(a2, 0);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto noListeners;
    call.leave(t2, 0x480000);
    call.leave(a3, call.reg(fp) + 0x10);
    call.leave(t0, call.reg(fp) + 0x14);
    call.leave(v0, call.reg(t2) + 0x6170);
    // gCurrentId1;
listener:
    call.leave(a1, call.reg(a2) << 2);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, 0x1338);
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    {
        const bool c = call.reg64(v1) != call.reg64(a0);
        call.leave(v1, 0x150000);
        if (c)
            goto nextListener;
    }
    call.leave(v1, call.reg(t1) + call.reg(a1));
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(v1), call.reg(v0));
    call.leave(v1, 0x150000);
nextListener:
    call.leave(a2, call.reg(a2) + 1);
    call.leave(v1, call.reg(t3) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x4b0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(t2) + 0x6170);
        if (c)
        {
            if (call.checkpoint(32, kListener)) return;
            goto listener;
        }
    }
    call.move(a0, fp);
    goto mixListeners;
noListeners:
    call.leave(a3, call.reg(fp) + 0x10);
    call.leave(t0, call.reg(fp) + 0x14);
    call.move(a0, fp);
mixListeners:
    call.leave(a1, 0x320);
    call.leave(a2, 0x708);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kListenersMixed)) return;
listenersMixed:
    call.leave(a2, call.read<uint32_t>(call.reg(fp) + 0x10));
    goto mixed;
otherLevel:
    call.leave(a1, 0x320);
    call.leave(a2, 0x708);
    call.leave(a3, call.reg(fp) + 0x10);
    call.leave(t0, call.reg(fp) + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kAllMixed)) return;
allMixed:
    call.leave(a2, call.read<uint32_t>(call.reg(fp) + 0x10));
mixed:
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
        goto silent;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave(t2, 0x180000);
    if (call.reg64(a0) != 0)
        goto playing;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a3, call.read<uint32_t>(call.reg(fp) + 0x14));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0) + 4, call.reg(v0));
    call.leave(t3, call.reg(s0) + 4);
    call.leave(a1, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kStarted)) return;
started:
     goto done;
playing:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a0) == call.reg64(v0))
        goto done;
    call.leave(a3, call.read<uint32_t>(call.reg(fp) + 0x14));
    if (call.reg64(a0) == 0)
        goto done;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kUpdated)) return;
updated:
     goto done;
silent:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto done;
    if (call.reg64(v1) == 0)
        goto done;
    call.leave(a0, call.reg(s0) + 4);
    if (call.callGuest(8, kSoundStopSound, kSilencedStopped)) return;
silencedStopped:
     goto done;
stopped:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto done;
    if (call.reg64(v1) == 0)
        goto done;
    call.leave(a0, call.reg(s0) + 4);
    if (call.callGuest(8, kSoundStopSound, kDone)) return;
done:
    call.move(sp, fp);
    return finish();
}
TMB_RESUMES(0x172a70, 0x172ad0u, 0x172b68u, 0x172bc8u, 0x172be8u, 0x172c2cu, 0x172c5cu, 0x172c84u, 0x172cb0u);
TMB_WAITS(0x172a70);

// void ShipLevelSound::updateShipLevelSound(float speed): the ship's two engines. Moving off again (the last speed
// this->+0x8 0, speed above 0) restarts each: a playing handle (neither 0 nor -1) is stopped first. The first engine at
// (314, 1885, 39), the second at (-314, 1885, 39), each mixed (inner 350, outer 2300; volume sp+0x10, pan sp+0x14,
// cleared first); audible: its handle (+0x0 / +0x4) of 0 set to -1 and gLevelBank sound 10 / 9 started with the
// callback soundPlayCB(handle), a playing one (not -1) updated (snd_SetSoundParams, param 5); silent: a playing
// handle stopped (soundStopSound). Then +0x8 = speed. s0 this, s1/s2 the volume and pan slots, f20 speed (saved at
// sp+0x60).
TMB_ROUTINE(0x1747f0, "updateShipLevelSound__14ShipLevelSoundf", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kFirstRestarted = 0x174860, kFirstMixed = 0x1748a4, kFirstStarted = 0x1748e8, kFirstUpdated = 0x174918, kFirstStopped = 0x174940, kSecondRestarted = 0x174990, kSecondMixed = 0x1749cc, kSecondStarted = 0x174a10, kSecondUpdated = 0x174a40, kSecondStopped = 0x174a68
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kFirstRestarted:
        goto firstRestarted;
    case kFirstMixed:
        goto firstMixed;
    case kFirstStarted:
        goto firstStarted;
    case kFirstUpdated:
        goto firstUpdated;
    case kFirstStopped:
        goto firstStopped;
    case kSecondRestarted:
        goto secondRestarted;
    case kSecondMixed:
        goto secondMixed;
    case kSecondStarted:
        goto secondStarted;
    case kSecondUpdated:
        goto secondUpdated;
    case kSecondStopped:
        goto secondStopped;
    default:
        return;
    }
    call.open64(0x70, {{s0, 0x20}, {ra, 0x50}, {s2, 0x40}, {s1, 0x30}});
    f[1] = 0;
    call.write<uint32_t>(call.sp() + 0x60, f[20]);
    call.move(s0, a0);
    f[20] = f[12];
    f[0] = call.read<uint32_t>(call.reg(s0) + 8);
    call.write<uint32_t>(call.sp() + 0x10, 0);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    call.write<uint32_t>(call.sp() + 0x14, 0);
    if (!bozo::fcond(ctx))
        goto firstRestarted;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
    if (!bozo::fcond(ctx))
        goto firstRestarted;
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto firstRestarted;
    if (call.reg64(v1) == 0)
        goto firstRestarted;
     if (call.callGuest(8, kSoundStopSound, kFirstRestarted)) return;
firstRestarted:
    call.leave(at, 0x439d0000); // 314.0f
    f[0] = call.reg(at);
    call.leave(s1, call.sp() + 0x10);
    f[1] = call.read<uint32_t>(0x4f8fb4); // 1885.0f
    call.leave(s2, call.sp() + 0x14);
    call.leave(at, 0x421c0000); // 39.0f
    f[2] = call.reg(at);
    call.move(a0, sp);
    call.write<uint32_t>(call.sp(), f[0]);
    call.leave(a1, 0x15e);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.leave(a2, 0x8fc);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    call.move(a3, s1);
    call.move(t0, s2);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kFirstMixed)) return;
firstMixed:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0)));
        goto firstSilent;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(t2, 0x180000);
    if (call.reg64(a0) != 0)
        goto firstPlaying;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.leave(a1, 0xa);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.move(t3, s0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kFirstStarted)) return;
firstStarted:
    f[0] = call.read<uint32_t>(call.reg(s0) + 8);
    goto second;
firstPlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a0) == call.reg64(v0))
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 8);
        goto second;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    if (call.reg64(a0) == 0)
        goto firstStopped;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kFirstUpdated)) return;
firstUpdated:
    f[0] = call.read<uint32_t>(call.reg(s0) + 8);
    goto second;
firstSilent:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 8);
        goto second;
    }
    if (call.reg64(v1) == 0)
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 8);
        goto second;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kFirstStopped)) return;
firstStopped:
    f[0] = call.read<uint32_t>(call.reg(s0) + 8);
second:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto secondRestarted;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
    if (!bozo::fcond(ctx))
        goto secondRestarted;
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto secondRestarted;
    if (call.reg64(v1) == 0)
        goto secondRestarted;
    call.leave(a0, call.reg(s0) + 4);
    if (call.callGuest(8, kSoundStopSound, kSecondRestarted)) return;
secondRestarted:
    call.leave(at, 0xc39d0000); // -314.0f
    f[0] = call.reg(at);
    call.move(a3, s1);
    f[1] = call.read<uint32_t>(0x4f8fb8); // 1885.0f
    call.move(t0, s2);
    call.leave(at, 0x421c0000); // 39.0f
    f[2] = call.reg(at);
    call.move(a0, sp);
    call.write<uint32_t>(call.sp(), f[0]);
    call.leave(a1, 0x15e);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.leave(a2, 0x8fc);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kSecondMixed)) return;
secondMixed:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
        goto secondSilent;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave(t2, 0x180000);
    if (call.reg64(a0) != 0)
        goto secondPlaying;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0) + 4, call.reg(v0));
    call.leave(a1, 9);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s0) + 4);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kSecondStarted)) return;
secondStarted:
    call.write<uint32_t>(call.reg(s0) + 8, f[20]);
    goto restore;
secondPlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.write<uint32_t>(call.reg(s0) + 8, f[20]);
        goto restore;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    if (call.reg64(a0) == 0)
        goto secondStopped;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kSecondUpdated)) return;
secondUpdated:
    call.write<uint32_t>(call.reg(s0) + 8, f[20]);
    goto restore;
secondSilent:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.write<uint32_t>(call.reg(s0) + 8, f[20]);
        goto restore;
    }
    if (call.reg64(v1) == 0)
    {
        call.write<uint32_t>(call.reg(s0) + 8, f[20]);
        goto restore;
    }
    call.leave(a0, call.reg(s0) + 4);
    if (call.callGuest(8, kSoundStopSound, kSecondStopped)) return;
secondStopped:
    call.write<uint32_t>(call.reg(s0) + 8, f[20]);
restore:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    f[20] = call.read<uint32_t>(call.sp() + 0x60);
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x1747f0, 0x174860u, 0x1748a4u, 0x1748e8u, 0x174918u, 0x174940u, 0x174990u, 0x1749ccu, 0x174a10u, 0x174a40u, 0x174a68u);
TMB_WAITS(0x1747f0);

// void ElevatorSound::updateElevatorLoweringSound(void): the two elevators going down. Elevator 0 (handle
// this->+0x0, frame (int) animationGetCurrentFrame(CityAnimation_2_Handle)) is at (-386.939, -865, 82.369 - (frame -
// 283) / 118 * 87), elevator 1 (handle +0x4, CityAnimation_4_Handle) at (393.969, -696, 80.869 - (frame - 283) / 118
// * 87) (doubles: fptodp, dpdiv, dpmul, dpsub, dptofp; the doubles at 0x4e8ed0..0x4e8ef8). For a playing handle
// (neither 0 nor -1): the mix (inner 30, outer 200; volume sp+0x10, pan sp+0x14, cleared first); before frame 402 it
// is updated (snd_SetSoundParams, param 5); at frame 402 the loop ends (terminateLoop) and gLevelBank sound 0x1c plays.
// s1 this, s0 the frame.
TMB_ROUTINE(0x17e218, "updateElevatorLoweringSound__13ElevatorSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTerminateLoop = 0x186a10, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kSndSetSoundParamsA = 0x1bbd10, kAnimationGetCurrentFrame = 0x1be048, kDpsub = 0x217fb0, kDpmul = 0x218018, kDpdiv = 0x2182c0, kDptofp = 0x2187e8, kFptodp = 0x219b38, kFirstFrame = 0x17e240, kAfterFptodp1 = 0x17e284, kAfterDpdiv1 = 0x17e294, kAfterDpmul1 = 0x17e2a4, kAfterDpsub1 = 0x17e2b4, kFirstHeight = 0x17e2bc, kFirstMixed = 0x17e2dc, kFirstUpdated = 0x17e300, kFirstEnded = 0x17e31c, kFirstStopPlayed = 0x17e338, kSecondFrame = 0x17e344, kAfterFptodp2 = 0x17e38c, kAfterDpdiv2 = 0x17e39c, kAfterDpmul2 = 0x17e3ac, kAfterDpsub2 = 0x17e3bc, kSecondHeight = 0x17e3c4, kSecondMixed = 0x17e3e4, kSecondUpdated = 0x17e408, kSecondEnded = 0x17e424, kSecondStopPlayed = 0x17e440
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kFirstFrame:
        goto firstFrame;
    case kAfterFptodp1:
        goto afterFptodp1;
    case kAfterDpdiv1:
        goto afterDpdiv1;
    case kAfterDpmul1:
        goto afterDpmul1;
    case kAfterDpsub1:
        goto afterDpsub1;
    case kFirstHeight:
        goto firstHeight;
    case kFirstMixed:
        goto firstMixed;
    case kFirstUpdated:
        goto firstUpdated;
    case kFirstEnded:
        goto firstEnded;
    case kFirstStopPlayed:
        goto firstStopPlayed;
    case kSecondFrame:
        goto secondFrame;
    case kAfterFptodp2:
        goto afterFptodp2;
    case kAfterDpdiv2:
        goto afterDpdiv2;
    case kAfterDpmul2:
        goto afterDpmul2;
    case kAfterDpsub2:
        goto afterDpsub2;
    case kSecondHeight:
        goto secondHeight;
    case kSecondMixed:
        goto secondMixed;
    case kSecondUpdated:
        goto secondUpdated;
    case kSecondEnded:
        goto secondEnded;
    case kSecondStopPlayed:
        goto secondStopPlayed;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x30}, {s0, 0x20}, {ra, 0x40}});
    call.move(s1, a0);
    call.leave(a0, 0x500000);
    call.leave(a0, call.reg(a0) - 0x1d50);
    // CityAnimation_2_Handle;
    call.write<uint32_t>(call.sp() + 0x10, 0);
    call.write<uint32_t>(call.sp() + 0x14, 0);
    if (call.callGuest(8, kAnimationGetCurrentFrame, kFirstFrame)) return;
firstFrame:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s1)));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(s0, f[1]);
    call.leave(a0, 0x500000);
    if (call.reg64(v1) == call.reg64(v0))
        goto second;
    call.leave(v0, call.reg(s0) - 0x11b);
    if (call.reg64(v1) == 0)
        goto second;
    f[1] = call.read<uint32_t>(0x4f9170); // -386.939f
    f[0] = call.read<uint32_t>(0x4f9174); // -865.0f
    f[12] = call.reg(v0);
    f[12] = bozo::ps2f::fromInt(f[12]);
    call.write<uint32_t>(call.sp(), f[1]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kFptodp, kAfterFptodp1)) return;
afterFptodp1:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7130));
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv1)) return;
afterDpdiv1:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7128));
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul1)) return;
afterDpmul1:
    call.leave(at, 0x4f0000);
    call.leave64(a0, call.read<uint64_t>(call.reg(at) - 0x7120));
    call.move(a1, v0);
    if (call.callGuest(8, kDpsub, kAfterDpsub1)) return;
afterDpsub1:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kFirstHeight)) return;
firstHeight:
    call.move(a0, sp);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    call.leave(a1, 0x1e);
    call.leave(a2, 0xc8);
    call.leave(a3, call.sp() + 0x10);
    call.leave(t0, call.sp() + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kFirstMixed)) return;
firstMixed:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 402);
    call.leave(a1, 5);
    if (call.reg64(v0) == 0)
        goto firstAtBottom;
    call.leave(a0, call.read<uint32_t>(call.reg(s1)));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kFirstUpdated)) return;
firstUpdated:
    call.leave(a0, 0x500000);
    goto second;
firstAtBottom:
    call.leave(v0, 0x192);
    if (call.reg64(s0) != call.reg64(v0))
    {
        call.leave(a0, 0x500000);
        goto second;
    }
    call.move(a0, s1);
    if (call.callGuest(8, kTerminateLoop, kFirstEnded)) return;
firstEnded:
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a1, 0x1c);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kFirstStopPlayed)) return;
firstStopPlayed:
    call.leave(a0, 0x500000);
second:
    call.leave(a0, call.reg(a0) - 0x1d30);
    if (call.callGuest(8, kAnimationGetCurrentFrame, kSecondFrame)) return;
secondFrame:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(s0, f[1]);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    call.leave(v0, call.reg(s0) - 0x11b);
    if (call.reg64(v1) == 0)
        goto restore;
    f[1] = call.read<uint32_t>(0x4f9178); // 393.969f
    call.leave(at, 0xc42e0000); // -696.0f
    f[0] = call.reg(at);
    f[12] = call.reg(v0);
    f[12] = bozo::ps2f::fromInt(f[12]);
    call.write<uint32_t>(call.sp(), f[1]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kFptodp, kAfterFptodp2)) return;
afterFptodp2:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7118));
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv2)) return;
afterDpdiv2:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7110));
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul2)) return;
afterDpmul2:
    call.leave(at, 0x4f0000);
    call.leave64(a0, call.read<uint64_t>(call.reg(at) - 0x7108));
    call.move(a1, v0);
    if (call.callGuest(8, kDpsub, kAfterDpsub2)) return;
afterDpsub2:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kSecondHeight)) return;
secondHeight:
    call.move(a0, sp);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    call.leave(a1, 0x1e);
    call.leave(a2, 0xc8);
    call.leave(a3, call.sp() + 0x10);
    call.leave(t0, call.sp() + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kSecondMixed)) return;
secondMixed:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 402);
    call.leave(a1, 5);
    if (call.reg64(v0) == 0)
        goto secondAtBottom;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 4));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kSecondUpdated)) return;
secondUpdated:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    goto restore;
secondAtBottom:
    call.leave(v0, 0x192);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(s0) != call.reg64(v0))
        goto restore;
    call.leave(a0, call.reg(s1) + 4);
    if (call.callGuest(8, kTerminateLoop, kSecondEnded)) return;
secondEnded:
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a1, 0x1c);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kSecondStopPlayed)) return;
secondStopPlayed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
restore:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x17e218, 0x17e240u, 0x17e284u, 0x17e294u, 0x17e2a4u, 0x17e2b4u, 0x17e2bcu, 0x17e2dcu, 0x17e300u, 0x17e31cu, 0x17e338u, 0x17e344u, 0x17e38cu, 0x17e39cu, 0x17e3acu, 0x17e3bcu, 0x17e3c4u, 0x17e3e4u, 0x17e408u, 0x17e424u, 0x17e440u);
TMB_WAITS(0x17e218);

// void AnimationSound::startAnimationSound(Vehicle *car, _animHandle handle, int sound): the 12-byte handle (at
// a2) is copied to sp+0x0 (ldl/ldr/sdl/sdr). For a car with this->+0x4c (the vehicle) and `sound` set, the vehicle
// alive (+0x3f4 > 0), not of state 3 (+0x580) and either +0x20bc set or a player (+0x580 1), and the handle's second
// word set: +0x10 = 1, +0x48 = (word 0)->+0x4 + 4 * (short) ((word 1)->+0x4)->+0x12, the handle copied to +0x3c..
// +0x47, +0x50 = the car kind's (+0x20a8) articulation table (0x20 gChargerWeapArtic, 0x40 gTaxiWeapArtic, 0x60
// gCopSUVWeapArtic, 0x80 gSpectreWeapArtic, 0xa0 gDerbyCarWeapArtic, 0xc0 gSweetToothWeapArtic, 0xe0
// gPreacherWeapArtic, 0x100 gTowTruckWeapArtic, 0x120 gHearseWeapArtic, 0x140 gMrGrimWeapArtic, 0x160
// gAxleWeapArtic, 0x180 gTankCarWeapArtic, 0x1a0 gSemiWeapArtic, 0x1c0 gRockLoaderWeapArtic, 0x1e0
// gMinionWeapArtic; other kinds leave it), +0x8 = sound, +0x4 = -2. t0 this, t1 car, t2 sound, v1 the vehicle.
TMB_ROUTINE(0x16a188, "startAnimationSound__14AnimationSoundP7VehicleG11_animHandlei", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, sp = 29
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    call.open64(0x10, {});
    call.move(t0, a0);
    call.move(t1, a1);
    call.move(t2, a3);
    call.leave64(v0, tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(v0)));
    call.leave64(v0, tmb::decomp::lifted::ldr(call, call.reg(a2), call.reg64(v0)));
    call.leave(v1, call.read<uint32_t>(call.reg(a2) + 8));
    tmb::decomp::lifted::sdl(call, (call.sp() + 7), call.reg64(v0));
    tmb::decomp::lifted::sdr(call, call.sp(), call.reg64(v0));
    call.write<uint32_t>(call.sp() + 8, call.reg(v1));
    if (call.reg64(t1) == 0)
        goto done;
    call.leave(v1, call.read<uint32_t>(call.reg(t0) + 0x4c));
    if (call.reg64(v1) == 0)
        goto done;
    if (call.reg64(t2) == 0)
        goto done;
    f[1] = call.read<uint32_t>(call.reg(v1) + 0x3f4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
    call.leave(v0, 3);
    if (bozo::fcond(ctx))
        goto done;
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x580));
    if (call.reg64(a0) == call.reg64(v0))
        goto done;
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x20bc));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(call.sp() + 4));
        if (c)
            goto eligible;
    }
    call.leave(v0, 1);
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(call.sp() + 4));
        if (c)
            goto done;
    }
eligible:
    call.leave(a2, 1);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 4));
    call.leave(a0, call.read<uint32_t>(call.sp()));
    call.leave(a3, 0x100);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(a1) + 0x12))));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 4));
    call.leave(v0, call.reg(v0) << 2);
    call.write<uint32_t>(call.reg(t0) + 0x10, call.reg(a2));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.write<uint32_t>(call.reg(t0) + 0x48, call.reg(v1));
    call.leave64(v0, tmb::decomp::lifted::ldl(call, (call.sp() + 7), call.reg64(v0)));
    call.leave64(v0, tmb::decomp::lifted::ldr(call, call.sp(), call.reg64(v0)));
    call.leave(v1, call.read<uint32_t>(call.sp() + 8));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 0x43), call.reg64(v0));
    tmb::decomp::lifted::sdr(call, (call.reg(t0) + 0x3c), call.reg64(v0));
    call.write<uint32_t>(call.reg(t0) + 0x44, call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(t1) + 0x20a8));
    call.leave(v0, 0x480000);
    if (call.reg64(a1) == call.reg64(a3))
        goto towTruck;
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 257);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x80);
        if (c)
            goto above100;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0x480000);
        if (c)
            goto spectre;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 129);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x40);
        if (c)
            goto above80;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0x480000);
        if (c)
            goto taxi;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 65);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20);
        if (c)
            goto above40;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0x480000);
        if (c)
            goto charger;
    }
    call.leave(v0, 0xfffffffe);
    goto setSound;
above40:
    call.leave(v0, 0x60);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0x480000);
        if (c)
            goto copSuv;
    }
    call.leave(v0, 0xfffffffe);
    goto setSound;
above80:
    call.leave(v0, 0xc0);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0x480000);
        if (c)
            goto sweetTooth;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 193);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xa0);
        if (c)
            goto aboveC0;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0x480000);
        if (c)
            goto derbyCar;
    }
    call.leave(v0, 0xfffffffe);
    goto setSound;
aboveC0:
    call.leave(v0, 0xe0);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0x480000);
        if (c)
            goto preacher;
    }
    call.leave(v0, 0xfffffffe);
    goto setSound;
above100:
    call.leave(v0, 0x180);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0x480000);
        if (c)
            goto tankCar;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 385);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x140);
        if (c)
            goto above180;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0x480000);
        if (c)
            goto mrGrim;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 321);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x120);
        if (c)
            goto above120;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0x480000);
        if (c)
            goto hearse;
    }
    call.leave(v0, 0xfffffffe);
    goto setSound;
above120:
    call.leave(v0, 0x160);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0x480000);
        if (c)
            goto axle;
    }
    call.leave(v0, 0xfffffffe);
    goto setSound;
above180:
    call.leave(v0, 0x1c0);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0x480000);
        if (c)
            goto rockLoader;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 449);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a0);
        if (c)
            goto above1c0;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0x480000);
        if (c)
            goto semi;
    }
    call.leave(v0, 0xfffffffe);
    goto setSound;
above1c0:
    call.leave(v0, 0x1e0);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0xfffffffe);
        if (c)
            goto minion;
    }
    call.write<uint32_t>(call.reg(t0) + 8, call.reg(t2));
    goto setState;
charger:
    call.leave(v0, call.reg(v0) + 0x50e0);
    goto setTable;
derbyCar:
    call.leave(v0, call.reg(v0) + 0x51f0);
    goto setTable;
hearse:
    call.leave(v0, call.reg(v0) + 0x5630);
    goto setTable;
mrGrim:
    call.leave(v0, call.reg(v0) + 0x5410);
    goto setTable;
preacher:
    call.leave(v0, call.reg(v0) + 0x5520);
    goto setTable;
semi:
    call.leave(v0, call.reg(v0) + 0x5300);
    goto setTable;
spectre:
    call.leave(v0, call.reg(v0) + 0x5740);
    goto setTable;
copSuv:
    call.leave(v0, call.reg(v0) + 0x5850);
    goto setTable;
sweetTooth:
    call.leave(v0, call.reg(v0) + 0x5960);
    goto setTable;
taxi:
    call.leave(v0, call.reg(v0) + 0x5a70);
    goto setTable;
towTruck:
    call.leave(v0, call.reg(v0) + 0x5b80);
    goto setTable;
tankCar:
    call.leave(v0, call.reg(v0) + 0x5c90);
    goto setTable;
rockLoader:
    call.leave(v0, call.reg(v0) + 0x5da0);
    goto setTable;
axle:
    call.leave(v0, call.reg(v0) + 0x5eb0);
    goto setTable;
minion:
    call.leave(v0, 0x480000);
    call.leave(v0, call.reg(v0) + 0x5fc0);
    // gMinionWeapArtic;
setTable:
    call.write<uint32_t>(call.reg(t0) + 0x50, call.reg(v0));
    call.leave(v0, 0xfffffffe);
setSound:
    call.write<uint32_t>(call.reg(t0) + 8, call.reg(t2));
setState:
    call.write<uint32_t>(call.reg(t0) + 4, call.reg(v0));
done:
    call.leave(sp, call.sp() + 0x10);
    return;
}
TMB_WAITS(0x16a188);

// void SmasherSound::playSmasherClosing(_animHandle handle): the smasher at (1323, 207, 32) closing. The handle (12
// bytes at a1) is copied to sp+0x0 (ldl/ldr/sdl/sdr); the mix (inner 300, outer 1000; volume sp+0x20 preset 0x400,
// pan sp+0x24 0); the frame is (int) animationGetCurrentFrame(&copy). Audible between frames 215 and 356: armed
// (this->+0x8 1) with no loop (+0x4 0): +0x8 0, +0x4 -1 and gLevelBank sound 0x10 started at volume * 0.6, pitch
// 0x7fff (callback soundPlayCB(&+0x4)); a playing loop gets volume * ((frame - 214) / 107 * 0.4 + 0.6) (at most 0x400)
// and pitch 0x7fff - (frame - 214) / 143 * 32767 (snd_SetSoundParams(+0x4, 0x15, ...); doubles: the constants at
// 0x4e8c88..0x4e8cb0). Silent or outside those frames: the loop ends (terminateLoop(&+0x4)). Audible at frame 358:
// gLevelBank sound 0x11. s2 this, s3 the frame, s0 the volume, s1 the pan, f20 frame - 214 (saved at sp+0x80).
TMB_ROUTINE(0x177ed0, "playSmasherClosing__12SmasherSoundG11_animHandle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTerminateLoop = 0x186a10, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kAnimationGetCurrentFrame = 0x1be048, kDpadd = 0x217f58, kDpmul = 0x218018, kDpdiv = 0x2182c0, kLitodp = 0x218590, kDptoli = 0x218648, kFptodp = 0x219b38, kMixed = 0x177f50, kFrame = 0x177f58, kAfterLitodp1 = 0x177fa8, kAfterDpmul1 = 0x177fb8, kStartVolume = 0x177fc0, kStarted = 0x177fe8, kAfterLitodp2 = 0x178010, kAfterFptodp1 = 0x17802c, kAfterDpdiv1 = 0x17803c, kAfterDpmul2 = 0x17804c, kAfterDpadd = 0x17805c, kAfterDpmul3 = 0x178068, kVolume = 0x178070, kAfterFptodp2 = 0x178084, kAfterDpdiv2 = 0x178094, kAfterDpmul4 = 0x1780a4, kPitch = 0x1780ac, kUpdated = 0x1780cc, kEnded = 0x1780dc, kSlammed = 0x178108
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kMixed:
        goto mixed;
    case kFrame:
        goto frame;
    case kAfterLitodp1:
        goto afterLitodp1;
    case kAfterDpmul1:
        goto afterDpmul1;
    case kStartVolume:
        goto startVolume;
    case kStarted:
        goto started;
    case kAfterLitodp2:
        goto afterLitodp2;
    case kAfterFptodp1:
        goto afterFptodp1;
    case kAfterDpdiv1:
        goto afterDpdiv1;
    case kAfterDpmul2:
        goto afterDpmul2;
    case kAfterDpadd:
        goto afterDpadd;
    case kAfterDpmul3:
        goto afterDpmul3;
    case kVolume:
        goto volume;
    case kAfterFptodp2:
        goto afterFptodp2;
    case kAfterDpdiv2:
        goto afterDpdiv2;
    case kAfterDpmul4:
        goto afterDpmul4;
    case kPitch:
        goto pitch;
    case kUpdated:
        goto updated;
    case kEnded:
        goto ended;
    case kSlammed:
        goto slammed;
    default:
        return;
    }
    call.open64(0x90, {{s3, 0x60}, {s2, 0x50}, {ra, 0x70}, {s1, 0x40}, {s0, 0x30}});
    f[0] = call.read<uint32_t>(0x4f9020); // 1323.0f
    call.leave(v0, 0x400);
    call.leave(t1, 0);
    call.move(s2, a0);
    call.leave(a0, call.sp() + 0x10);
    call.write<uint32_t>(call.sp() + 0x80, f[20]);
    call.leave64(v1, tmb::decomp::lifted::ldl(call, (call.reg(a1) + 7), call.reg64(v1)));
    call.leave64(v1, tmb::decomp::lifted::ldr(call, call.reg(a1), call.reg64(v1)));
    call.leave(a2, call.read<uint32_t>(call.reg(a1) + 8));
    tmb::decomp::lifted::sdl(call, (call.sp() + 7), call.reg64(v1));
    tmb::decomp::lifted::sdr(call, call.sp(), call.reg64(v1));
    call.leave(at, 0x434f0000); // 207.0f
    f[1] = call.reg(at);
    call.leave(at, 0x42000000); // 32.0f
    f[2] = call.reg(at);
    call.write<uint32_t>(call.sp() + 8, call.reg(a2));
    call.leave(a2, 0x3e8);
    call.write<uint32_t>(call.sp() + 0x20, call.reg(v0));
    call.leave(a1, 0x12c);
    call.write<uint32_t>(call.sp() + 0x10, f[0]);
    call.leave(a3, call.sp() + 0x20);
    call.write<uint32_t>(call.sp() + 0x14, f[1]);
    call.leave(t0, call.sp() + 0x24);
    call.write<uint32_t>(call.sp() + 0x18, f[2]);
    call.write<uint32_t>(call.sp() + 0x24, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kMixed)) return;
mixed:
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationGetCurrentFrame, kFrame)) return;
frame:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x20));
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(s3, f[1]);
    call.move(a0, a2);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto end;
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < 215);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < 357);
        if (c)
            goto end;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto end;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 8));
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v1, call.read<uint32_t>(call.reg(s2) + 4));
        if (c)
            goto closing;
    }
    if (call.reg64(v1) != 0)
        goto closing;
    call.leave(v0, 0xffff0000);
    call.write<uint32_t>(call.reg(s2) + 8, 0);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.write<uint32_t>(call.reg(s2) + 4, call.reg(v0));
    if (call.callGuest(8, kLitodp, kAfterLitodp1)) return;
afterLitodp1:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7378));
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul1)) return;
afterDpmul1:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kStartVolume)) return;
startVolume:
    call.leave(t2, 0x180000);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x24));
    call.move(a2, v0);
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(t3, call.reg(s2) + 4);
    call.leave(a1, 0x10);
    call.leave(t0, 0);
    call.leave(t1, 0x7fff);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kStarted)) return;
started:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x20));
    goto slam;
closing:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto slam;
    if (call.reg64(v1) == 0)
        goto slam;
    call.leave(s0, 0x400);
    if (call.callGuest(8, kLitodp, kAfterLitodp2)) return;
afterLitodp2:
    call.leave(v1, call.reg(s3) - 0xd6);
    call.move(s1, v0);
    f[20] = call.reg(v1);
    f[20] = bozo::ps2f::fromInt(f[20]);
    f[12] = f[20];
    if (call.callGuest(8, kFptodp, kAfterFptodp1)) return;
afterFptodp1:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7370));
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv1)) return;
afterDpdiv1:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7368));
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul2)) return;
afterDpmul2:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7360));
    call.move(a0, v0);
    if (call.callGuest(8, kDpadd, kAfterDpadd)) return;
afterDpadd:
    call.move(a0, s1);
    call.move(a1, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul3)) return;
afterDpmul3:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kVolume)) return;
volume:
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < 1025);
    call.leave(s1, call.read<uint32_t>(call.sp() + 0x24));
    if (call.reg64(v1) != 0)
        call.leave64(s0, call.reg64(v0));
    f[12] = f[20];
    if (call.callGuest(8, kFptodp, kAfterFptodp2)) return;
afterFptodp2:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7358));
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv2)) return;
afterDpdiv2:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7350));
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul4)) return;
afterDpmul4:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kPitch)) return;
pitch:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 4));
    call.leave(t1, 0x7fff);
    call.leave(t1, call.reg(t1) - call.reg(v0));
    call.move(a2, s0);
    call.move(a3, s1);
    call.leave(a1, 0x15);
    call.leave(t0, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kUpdated)) return;
updated:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x20));
    goto slam;
end:
    call.leave(a0, call.reg(s2) + 4);
    if (call.callGuest(8, kTerminateLoop, kEnded)) return;
ended:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x20));
slam:
    call.leave(v0, 0x166);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto slammed;
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    if (call.reg64(s3) != call.reg64(v0))
        goto restore;
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a1, 0x11);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x24));
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kSlammed)) return;
slammed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
restore:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x30));
    f[20] = call.read<uint32_t>(call.sp() + 0x80);
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x177ed0, 0x177f50u, 0x177f58u, 0x177fa8u, 0x177fb8u, 0x177fc0u, 0x177fe8u, 0x178010u, 0x17802cu, 0x17803cu, 0x17804cu, 0x17805cu, 0x178068u, 0x178070u, 0x178084u, 0x178094u, 0x1780a4u, 0x1780acu, 0x1780ccu, 0x1780dcu, 0x178108u);
TMB_WAITS(0x177ed0);

// void ShellSound::playCarsGetInfoSound(int car): the front end's info sample for a car (in steps of 0x20), a tail
// jump snd_PlaySoundVolPanPMPBA(gShellCarsBank, sound, 0x400, 0, 0, 0) with the sound 0x20: 3, 0x40: 0x19, 0x60:
// 0x13, 0x80: 0x11, 0xa0: 5, 0xc0: 0x15, 0xe0: 0xd, 0x100: 0x1b, 0x120: 9, 0x140: 0xb, 0x160: 1, 0x180: 0x17,
// 0x1a0: 0xf, 0x1c0: 7, 0x1e0: 0x1d; any other car nothing (a tree of compares). a1 car.
TMB_ROUTINE(0x179d08, "playCarsGetInfoSound__10ShellSoundi", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, sp = 29
    };
    enum : uint32_t
    {
        kSndPlaySoundVolPanPMPBA = 0x1bb8d0
    };
    call.leave(v0, 0x100);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 257);
        if (c)
            goto car100;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x80);
        if (c)
            goto above100;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 129);
        if (c)
            goto car80;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x40);
        if (c)
            goto above80;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 65);
        if (c)
            goto car40;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20);
        if (c)
            goto above40;
    }
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    if (call.reg64(a1) == call.reg64(v0))
        goto car20;
    return;
above40:
    call.leave(v0, 0x60);
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    if (call.reg64(a1) == call.reg64(v0))
        goto car60;
    return;
above80:
    call.leave(v0, 0xc0);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 193);
        if (c)
            goto carC0;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xa0);
        if (c)
            goto aboveC0;
    }
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    if (call.reg64(a1) == call.reg64(v0))
        goto carA0;
    return;
aboveC0:
    call.leave(v0, 0xe0);
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    if (call.reg64(a1) == call.reg64(v0))
        goto carE0;
    return;
above100:
    call.leave(v0, 0x180);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 385);
        if (c)
            goto car180;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x140);
        if (c)
            goto above180;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 321);
        if (c)
            goto car140;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x120);
        if (c)
            goto above120;
    }
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    if (call.reg64(a1) == call.reg64(v0))
        goto car120;
    return;
above120:
    call.leave(v0, 0x160);
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    if (call.reg64(a1) == call.reg64(v0))
        goto car160;
    return;
above180:
    call.leave(v0, 0x1c0);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 449);
        if (c)
            goto car1c0;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a0);
        if (c)
            goto above1c0;
    }
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    if (call.reg64(a1) == call.reg64(v0))
        goto car1a0;
    return;
above1c0:
    call.leave(v0, 0x1e0);
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    if (call.reg64(a1) == call.reg64(v0))
        goto car1e0;
    return;
car20:
    call.leave(a1, 3);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
carA0:
    call.leave(a1, 5);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
car120:
    call.leave(a1, 9);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
car140:
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    call.leave(a1, 0xb);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
carE0:
    call.leave(a1, 0xd);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
car1a0:
    call.leave(a1, 0xf);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
car80:
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    call.leave(a1, 0x11);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
car60:
    call.leave(a1, 0x13);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
carC0:
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    call.leave(a1, 0x15);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
car40:
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    call.leave(a1, 0x19);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
car100:
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    call.leave(a1, 0x1b);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
car180:
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    call.leave(a1, 0x17);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
car1c0:
    call.leave(a0, call.read<uint32_t>(sym::gShellCarsBank));
    call.leave(a1, 7);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
car160:
    call.leave(a1, 1);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
car1e0:
    call.leave(a1, 0x1d);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.jumpGuest(kSndPlaySoundVolPanPMPBA);
    return;
}
TMB_WAITS(0x179d08);

// void VehicleSound::calculateEnginePitchRandomness(int speed): the engine pitch with a wobble. The target is
// speed * 90 / top speed (car +0x310; int multiply, float divide), or above the top speed 90 + (speed - top) * 10 /
// (car +0x320 * 40.9091 - top); the pitch (s1) is target * 0x7fff / 100. With gSpeedVariationOn clear the last
// target (this->+0xfc) is set to -1.0. A changed target sets the pitch (snd_SetSoundParams(+0x44, 0x10, 0, 0, 0,
// pitch)), +0xa0 = pitch, +0x9c 0. An unchanged one: while wobbling (+0x9c) +0xa0 moves by the step +0xc0 toward the
// aim +0xbc (not past it, at most 0x7fff), is set, and reaching the aim ends the wobble; not wobbling, the pitch is
// set and a new wobble starts: step = (the callee 0x21d228, no symbol) % +0xb8 + 6, the aim pitch + that % +0xb4
// (when +0xa0 is under the pitch) or else pitch - that % +0xb4 with the step negated; +0x9c 1. The divides by +0xb8
// and +0xb4 keep the original's divide-by-zero breaks. s0 this, f20 the target (saved at sp+0x30).
TMB_ROUTINE(0x16e2f8, "calculateEnginePitchRandomness__12VehicleSoundi", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndSetSoundParamsA = 0x1bbd10, kRandom = 0x21d228, kChangedSet = 0x16e3fc, kWobbleSet = 0x16e494, kPitchSet = 0x16e4c4, kStepRolled = 0x16e4cc, kAimUpRolled = 0x16e4fc, kAimDownRolled = 0x16e520
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kChangedSet:
        goto changedSet;
    case kWobbleSet:
        goto wobbleSet;
    case kPitchSet:
        goto pitchSet;
    case kStepRolled:
        goto stepRolled;
    case kAimUpRolled:
        goto aimUpRolled;
    case kAimDownRolled:
        goto aimDownRolled;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
    f[0] = call.reg(a1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x30, f[20]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x12c));
    f[5] = call.read<uint32_t>(call.reg(v0) + 0x310);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[5], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, 0x5a);
        goto belowTop;
    }
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x320);
    f[0] = bozo::fsub(ctx, f[0], f[5]);
    f[2] = call.read<uint32_t>(0x4f8f58); // 40.9091f
    call.leave(at, 0x41200000); // 10.0f
    f[3] = call.reg(at);
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    call.leave(at, 0x42b40000); // 90.0f
    f[4] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    f[1] = bozo::fsub(ctx, f[1], f[5]);
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[4]);
    goto target;
belowTop:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v0)));
    f[0] = call.reg(v0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fdiv(ctx, f[0], f[5]);
target:
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a1, f[1]);
    call.leave(v0, call.reg(a1) << 15);
    call.leave(v1, 0x64);
    call.leave(v0, call.reg(v0) - call.reg(a1));
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x16e39c;
        bozo_break(rdram, ctx, rt, 0x7);
        goto pitch;
    }
pitch:
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1));
    call.leave(a0, call.read<uint32_t>(sym::gSpeedVariationOn));
    call.leave64(s1, ctx->lo);
    if (call.reg64(a0) != 0)
        goto compare;
    call.leave(at, 0xbf800000); // -1.0f
    f[0] = call.reg(at);
    call.write<uint32_t>(call.reg(s0) + 0xfc, f[0]);
compare:
    f[20] = call.reg(a1);
    f[20] = bozo::ps2f::fromInt(f[20]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xfc);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[20], f[0]));
    call.leave(a1, 0x10);
    if (bozo::fcond(ctx))
        goto unchanged;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x44));
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.move(t1, s1);
    if (call.callGuest(8, kSndSetSoundParamsA, kChangedSet)) return;
changedSet:
    call.write<uint32_t>(call.reg(s0) + 0xa0, call.reg(s1));
    call.write<uint32_t>(call.reg(s0) + 0x9c, 0);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xfc);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[20], f[0]));
unchanged:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (!bozo::fcond(ctx))
        goto restore;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x9c));
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x44));
        goto newWobble;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xa0));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xc0));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint32_t>(call.reg(s0) + 0xa0, call.reg(v0));
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto clampDown;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0xbc));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a0)));
    if (call.reg64(v0) == 0)
    {
        call.write<uint32_t>(call.reg(s0) + 0xa0, call.reg(a0));
        goto clampDown;
    }
clampDown:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0xa0));
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
        goto clampTop;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xbc));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a0)));
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, 0x7fff);
        goto clampTopRead;
    }
    call.move(a0, v1);
    call.write<uint32_t>(call.reg(s0) + 0xa0, call.reg(v1));
clampTop:
    call.leave(v1, 0x7fff);
clampTopRead:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a0)));
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(call.reg(s0) + 0xa0, call.reg(v1));
        goto setWobble;
    }
setWobble:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x44));
    call.leave(a1, 0x10);
    call.leave(t1, call.read<uint32_t>(call.reg(s0) + 0xa0));
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kWobbleSet)) return;
wobbleSet:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xa0));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xbc));
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.write<uint32_t>(call.reg(s0) + 0x9c, 0);
        goto restoreAll;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    goto restore;
newWobble:
    call.leave(a1, 0x10);
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.move(t1, s1);
    if (call.callGuest(8, kSndSetSoundParamsA, kPitchSet)) return;
pitchSet:
     if (call.callGuest(8, kRandom, kStepRolled)) return;
stepRolled:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xb8));
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1));
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x16e4d8;
        bozo_break(rdram, ctx, rt, 0x7);
        goto stepDivided;
    }
stepDivided:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xa0));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(s1)));
    call.leave64(a0, ctx->hi);
    call.leave(a0, call.reg(a0) + 6);
    call.write<uint32_t>(call.reg(s0) + 0xc0, call.reg(a0));
    if (call.reg64(v0) == 0)
        goto down;
     if (call.callGuest(8, kRandom, kAimUpRolled)) return;
aimUpRolled:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xb4));
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1));
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x16e508;
        bozo_break(rdram, ctx, rt, 0x7);
        goto aimUp;
    }
aimUp:
    call.leave64(a0, ctx->hi);
    call.leave(a0, call.reg(s1) + call.reg(a0));
    goto setAim;
down:
     if (call.callGuest(8, kRandom, kAimDownRolled)) return;
aimDownRolled:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xb4));
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1));
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x16e52c;
        bozo_break(rdram, ctx, rt, 0x7);
        goto aimDown;
    }
aimDown:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xc0));
    call.leave(v0, 0 - call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0xc0, call.reg(v0));
    call.leave64(a0, ctx->hi);
    call.leave(a0, call.reg(s1) - call.reg(a0));
setAim:
    call.write<uint32_t>(call.reg(s0) + 0xbc, call.reg(a0));
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(s0) + 0x9c, call.reg(v0));
restoreAll:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
restore:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[20] = call.read<uint32_t>(call.sp() + 0x30);
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x16e2f8, 0x16e3fcu, 0x16e494u, 0x16e4c4u, 0x16e4ccu, 0x16e4fcu, 0x16e520u);
TMB_WAITS(0x16e2f8);

// void PrisonLevelSound::updateFoldingRampSound(void): the prison's two folding ramps, while their animation
// (PrisonAnimation_10_Handle) runs; the frame is (int) animationGetCurrentFrame. The ramps at (245, -443, 53) (handle
// this->+0x20) and (-245, -443, 53) (handle +0x30), each mixed (inner 100, outer 350; volume sp+0x10, pan sp+0x14,
// cleared first). Audible before frame 295: a handle of 0 is set to -1 and gLevelBank sound 6 started with the
// callback soundPlayCB(handle), a playing one (not -1) updated (snd_SetSoundParams, param 5); at frame 294 the loop is
// stopped (soundStopSound) and gLevelBank sound 7 plays. Otherwise a playing handle (neither 0 nor -1) is stopped.
// s1 this, s2 the frame, s0/s3 the volume and pan slots.
TMB_ROUTINE(0x175708, "updateFoldingRampSound__16PrisonLevelSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kAnimationGetCurrentFrame = 0x1be048, kAnimationIsRunning = 0x1be660, kFrame = 0x17573c, kRunning = 0x17574c, kFirstMixed = 0x175794, kFirstStarted = 0x1757e0, kFirstUpdated = 0x175810, kFirstEnded = 0x175824, kFirstLanded = 0x175840, kSecond = 0x17586c, kSecondMixed = 0x1758a8, kSecondStarted = 0x1758f4, kSecondUpdated = 0x175924, kSecondEnded = 0x175938, kSecondLanded = 0x175954, kDone = 0x175980
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kFrame:
        goto frame;
    case kRunning:
        goto running;
    case kFirstMixed:
        goto firstMixed;
    case kFirstStarted:
        goto firstStarted;
    case kFirstUpdated:
        goto firstUpdated;
    case kFirstEnded:
        goto firstEnded;
    case kFirstLanded:
        goto firstLanded;
    case kSecond:
        goto second;
    case kSecondMixed:
        goto secondMixed;
    case kSecondStarted:
        goto secondStarted;
    case kSecondUpdated:
        goto secondUpdated;
    case kSecondEnded:
        goto secondEnded;
    case kSecondLanded:
        goto secondLanded;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x70, {{s0, 0x20}, {s1, 0x30}, {s2, 0x40}, {ra, 0x60}, {s3, 0x50}});
    call.leave(s0, 0x500000);
    call.leave(s0, call.reg(s0) - 0x1d90);
    // PrisonAnimation_10_Handle;
    call.move(s1, a0);
    call.move(a0, s0);
    call.write<uint32_t>(call.sp() + 0x10, 0);
    call.write<uint32_t>(call.sp() + 0x14, 0);
    if (call.callGuest(8, kAnimationGetCurrentFrame, kFrame)) return;
frame:
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(s2, f[1]);
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationIsRunning, kRunning)) return;
running:
    call.leave(s0, call.sp() + 0x10);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(at, 0x43750000); // 245.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f8fe4); // -443.0f
    call.leave(s3, call.sp() + 0x14);
    call.leave(at, 0x42540000); // 53.0f
    f[2] = call.reg(at);
    call.move(a0, sp);
    call.write<uint32_t>(call.sp(), f[0]);
    call.leave(a1, 0x64);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.leave(a2, 0x15e);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    call.move(a3, s0);
    call.move(t0, s3);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kFirstMixed)) return;
firstMixed:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 295);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto firstStop;
    if (call.reg64(v0) == 0)
        goto firstStop;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.leave(t2, 0x180000);
    if (call.reg64(a0) != 0)
        goto firstPlaying;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s1) + 0x20, call.reg(v0));
    call.leave(a1, 6);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s1) + 0x20);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kFirstStarted)) return;
firstStarted:
    call.leave(v0, 0x126);
    goto firstLanding;
firstPlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
        call.leave(v0, 0x126);
        if (c)
            goto firstLanding;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    if (call.reg64(a0) == 0)
        goto firstLanding;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kFirstUpdated)) return;
firstUpdated:
    call.leave(v0, 0x126);
firstLanding:
    if (call.reg64(s2) != call.reg64(v0))
        goto second;
    call.leave(a0, call.reg(s1) + 0x20);
    if (call.callGuest(8, kSoundStopSound, kFirstEnded)) return;
firstEnded:
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a1, 7);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kFirstLanded)) return;
firstLanded:
     goto second;
firstStop:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto second;
    if (call.reg64(v1) == 0)
        goto second;
    call.leave(a0, call.reg(s1) + 0x20);
    if (call.callGuest(8, kSoundStopSound, kSecond)) return;
second:
    call.leave(at, 0xc3750000); // -245.0f
    f[0] = call.reg(at);
    call.move(a3, s0);
    f[1] = call.read<uint32_t>(0x4f8fe8); // -443.0f
    call.move(t0, s3);
    call.leave(at, 0x42540000); // 53.0f
    f[2] = call.reg(at);
    call.move(a0, sp);
    call.write<uint32_t>(call.sp(), f[0]);
    call.leave(a1, 0x64);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.leave(a2, 0x15e);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kSecondMixed)) return;
secondMixed:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 295);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto secondStop;
    if (call.reg64(v0) == 0)
        goto secondStop;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x30));
    call.leave(t2, 0x180000);
    if (call.reg64(a0) != 0)
        goto secondPlaying;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s1) + 0x30, call.reg(v0));
    call.leave(a1, 6);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s1) + 0x30);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kSecondStarted)) return;
secondStarted:
    call.leave(v0, 0x126);
    goto secondLanding;
secondPlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
        call.leave(v0, 0x126);
        if (c)
            goto secondLanding;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    if (call.reg64(a0) == 0)
        goto secondLanding;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kSecondUpdated)) return;
secondUpdated:
    call.leave(v0, 0x126);
secondLanding:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    if (call.reg64(s2) != call.reg64(v0))
        goto restore;
    call.leave(a0, call.reg(s1) + 0x30);
    if (call.callGuest(8, kSoundStopSound, kSecondEnded)) return;
secondEnded:
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a1, 7);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kSecondLanded)) return;
secondLanded:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
secondStop:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x30));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x50));
    if (call.reg64(v1) == 0)
        goto restoreRest;
    call.leave(a0, call.reg(s1) + 0x30);
    if (call.callGuest(8, kSoundStopSound, kDone)) return;
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
restore:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x50));
restoreRest:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x175708, 0x17573cu, 0x17574cu, 0x175794u, 0x1757e0u, 0x175810u, 0x175824u, 0x175840u, 0x17586cu, 0x1758a8u, 0x1758f4u, 0x175924u, 0x175938u, 0x175954u, 0x175980u);
TMB_WAITS(0x175708);

// void LauncherSound::updateDerbySpecialSound(Vehicle *car): the derby car's special. Active (the car alive, +0x3f4
// > 0; +0x2140 1; +0x21fc at least 61; +0x22c8 > 0): the mix of the car's position (+0x1d0; inner 60, outer 1000;
// volume sp+0x0 preset 0x400, pan sp+0x4 0). With +0x247c set the loop this->+0x68 ends and +0x6c plays
// gSpWeaponBanks[1] sound 7, else +0x6c ends and +0x68 plays sound 4; with +0x23bc set also +0x74 (sound 8, with
// +0x247c) or +0x70 (sound 5), else +0x70 and +0x74 end. A loop of 0 is set to -1 and started with the callback
// soundPlayCB(loop); a playing one (not -1) is updated (snd_SetSoundParams, param 5). Not active: all four loops end
// (terminateLoop). s0 this, s1 car.
TMB_ROUTINE(0x17c030, "updateDerbySpecialSound__13LauncherSoundP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTerminateLoop = 0x186a10, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kAfterCalcDualMonoMixVolPan = 0x17c0ac, kFirstEnded = 0x17c0c0, kSecondStarted = 0x17c100, kSecondUpdated = 0x17c134, kSecondEnded = 0x17c144, kFirstStarted = 0x17c184, kMainDone = 0x17c1b8, kExtraStarted = 0x17c244, kExtraUpdated = 0x17c278, kExtraEnded70 = 0x17c288, kExtraEnded74 = 0x17c290, kEnded68 = 0x17c2a0, kEnded6c = 0x17c2a8, kEnded70 = 0x17c2b0, kAllEnded = 0x17c2b8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterCalcDualMonoMixVolPan:
        goto afterCalcDualMonoMixVolPan;
    case kFirstEnded:
        goto firstEnded;
    case kSecondStarted:
        goto secondStarted;
    case kSecondUpdated:
        goto secondUpdated;
    case kSecondEnded:
        goto secondEnded;
    case kFirstStarted:
        goto firstStarted;
    case kMainDone:
        goto mainDone;
    case kExtraStarted:
        goto extraStarted;
    case kExtraUpdated:
        goto extraUpdated;
    case kExtraEnded70:
        goto extraEnded70;
    case kExtraEnded74:
        goto extraEnded74;
    case kEnded68:
        goto ended68;
    case kEnded6c:
        goto ended6c;
    case kEnded70:
        goto ended70;
    case kAllEnded:
        goto allEnded;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    f[1] = 0;
    call.leave(v0, 0x400);
    call.move(s1, a1);
    call.move(s0, a0);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x3f4);
    call.write<uint32_t>(call.sp(), call.reg(v0));
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
    call.write<uint32_t>(call.sp() + 4, 0);
    if (bozo::fcond(ctx))
        goto allEnded;
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x2140));
    call.leave(v0, 1);
    if (call.reg64(v1) != call.reg64(v0))
        goto inactive;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x21fc));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 61);
    if (call.reg64(v0) != 0)
        goto inactive;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x22c8));
    call.leave(a0, call.reg(s1) + 0x1d0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto inactive;
    call.leave(a1, 0x3c);
    call.leave(a2, 0x3e8);
    call.move(a3, sp);
    call.leave64(t0, call.reg64(sp) | 0x4ull);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kAfterCalcDualMonoMixVolPan)) return;
afterCalcDualMonoMixVolPan:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x247c));
    if (call.reg64(v0) == 0)
        goto firstLoop;
    call.leave(a0, call.reg(s0) + 0x68);
    if (call.callGuest(8, kTerminateLoop, kFirstEnded)) return;
firstEnded:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x6c));
    call.leave(v1, 0x480000);
    if (call.reg64(a0) != 0)
        goto secondPlaying;
    call.leave(v0, 0xffff0000);
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(t2, 0x180000);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x6134));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0) + 0x6c, call.reg(v0));
    call.leave(a1, 7);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s0) + 0x6c);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kSecondStarted)) return;
secondStarted:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x23bc));
    goto extra;
secondPlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x23bc));
        goto extra;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    if (call.reg64(a0) == 0)
        goto mainDone;
    call.leave(a1, 5);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kSecondUpdated)) return;
secondUpdated:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x23bc));
    goto extra;
firstLoop:
    call.leave(a0, call.reg(s0) + 0x6c);
    if (call.callGuest(8, kTerminateLoop, kSecondEnded)) return;
secondEnded:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x68));
    call.leave(v1, 0x480000);
    if (call.reg64(a0) != 0)
        goto firstPlaying;
    call.leave(v0, 0xffff0000);
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(t2, 0x180000);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x6134));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0) + 0x68, call.reg(v0));
    call.leave(a1, 4);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s0) + 0x68);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kFirstStarted)) return;
firstStarted:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x23bc));
    goto extra;
firstPlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x23bc));
        goto extra;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    if (call.reg64(a0) == 0)
        goto mainDone;
    call.leave(a1, 5);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kMainDone)) return;
mainDone:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x23bc));
extra:
    if (call.reg64(v0) == 0)
        goto extraOff;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x247c));
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x70));
        goto extraFirst;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x74));
    call.leave(v1, 0x480000);
    if (call.reg64(a0) != 0)
        goto extraPlaying;
    call.leave(v0, 0xffff0000);
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(t2, 0x180000);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x6134));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0) + 0x74, call.reg(v0));
    call.leave(t3, call.reg(s0) + 0x74);
    call.leave(a1, 8);
    goto extraStart;
extraFirst:
    call.leave(v1, 0x480000);
    if (call.reg64(a0) != 0)
        goto extraPlaying;
    call.leave(v0, 0xffff0000);
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(t2, 0x180000);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x6134));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0) + 0x70, call.reg(v0));
    call.leave(t3, call.reg(s0) + 0x70);
    call.leave(a1, 5);
extraStart:
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kExtraStarted)) return;
extraStarted:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
extraPlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(a0) == call.reg64(v0))
        goto restore;
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    if (call.reg64(a0) == 0)
        goto restore;
    call.leave(a1, 5);
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kExtraUpdated)) return;
extraUpdated:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
extraOff:
    call.leave(a0, call.reg(s0) + 0x70);
    if (call.callGuest(8, kTerminateLoop, kExtraEnded70)) return;
extraEnded70:
    call.leave(a0, call.reg(s0) + 0x74);
    if (call.callGuest(8, kTerminateLoop, kExtraEnded74)) return;
extraEnded74:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
inactive:
    call.leave(a0, call.reg(s0) + 0x68);
    if (call.callGuest(8, kTerminateLoop, kEnded68)) return;
ended68:
    call.leave(a0, call.reg(s0) + 0x6c);
    if (call.callGuest(8, kTerminateLoop, kEnded6c)) return;
ended6c:
    call.leave(a0, call.reg(s0) + 0x70);
    if (call.callGuest(8, kTerminateLoop, kEnded70)) return;
ended70:
    call.leave(a0, call.reg(s0) + 0x74);
    if (call.callGuest(8, kTerminateLoop, kAllEnded)) return;
allEnded:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x17c030, 0x17c0acu, 0x17c0c0u, 0x17c100u, 0x17c134u, 0x17c144u, 0x17c184u, 0x17c1b8u, 0x17c244u, 0x17c278u, 0x17c288u, 0x17c290u, 0x17c2a0u, 0x17c2a8u, 0x17c2b0u, 0x17c2b8u);
TMB_WAITS(0x17c030);

// float VehicleSound::calculateSpeedAdjustment(void): the engine's rpm fudge this->+0x108 added to the speed s =
// |car +0x2c4 * 40.9091| (car at +0x12c), returned in f0. With the throttle (car byte +0x588): when s equals |+0x2c8
// * 40.9091|, no +0x495 and the throttle changed from +0x14, the fudge grows by 1; a negative fudge gets 3 more,
// +0x495 adds gRPMFudge; a set +0xf4 is cleared. With the brake/reverse byte +0x58a instead: as above by 2 while s
// <= the other speed, 3 more when negative, gRPMFudge with +0x495. Neither: a negative fudge falls by gRPMFudgeDown
// while s + fudge is above gRPMFudgeDownCuttoffSpeed (clearing +0xf4), below it eases out from the speed and fudge
// kept at +0x114/+0x118 (+0xf4 1); a positive one falls by 4 (above 100), 3 (above 60) or 2. The fudge then keeps
// s + fudge at most +0x100 and not below 0 (fudge -s). In the air (car +0x1ef8) +0x104 grows by 2 while bytes
// +0x588..0x58a (masked 0xff00ff) are set, else +0x104 is 0. Over the top speed (car +0x320 * 40.9091) with the
// byte +0x58b the result is the top less s, else (fudge + +0x104), and +0x14 = the throttle. a0 this, a1/a2 car,
// f5 s, f3 the fudge.
TMB_ROUTINE(0x16df90, "calculateSpeedAdjustment__12VehicleSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, sp = 29
    };
    enum : uint32_t
    {
        kOverTop = 0x16e2d4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kOverTop:
        goto overTop;
    default:
        return;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(a0) + 0x12c));
    f[2] = call.read<uint32_t>(0x4f8f50); // 40.9091f
    f[3] = call.read<uint32_t>(call.reg(a1) + 0x2c4);
    call.move(a2, a1);
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x2c8);
    f[1] = bozo::fmul(ctx, f[3], f[2]);
    call.leave(v0, call.read<uint8_t>((call.reg(a1) + 0x588)));
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[5] = f[1] & 0x7FFFFFFFu;
    f[0] = f[0] & 0x7FFFFFFFu;
    if (call.reg64(v0) == 0)
        goto noThrottle;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[5], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[3] = call.read<uint32_t>(call.reg(a0) + 0x108);
        goto throttleNegative;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a1) + 0x495))));
    if (call.reg64(v0) != 0)
    {
        f[3] = call.read<uint32_t>(call.reg(a0) + 0x108);
        goto throttleNegative;
    }
    call.leave(v1, call.read<uint8_t>((call.reg(a1) + 0x588)));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x14));
    if (call.reg64(v0) == call.reg64(v1))
    {
        f[3] = call.read<uint32_t>(call.reg(a0) + 0x108);
        goto throttleNegative;
    }
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x108);
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(a0) + 0x108, f[0]);
    f[3] = call.read<uint32_t>(call.reg(a0) + 0x108);
throttleNegative:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a2) + 0x495))));
        goto throttleFudge;
    }
    call.leave(at, 0x40400000); // 3.0f
    f[0] = call.reg(at);
    f[0] = bozo::fadd(ctx, f[3], f[0]);
    call.write<uint32_t>(call.reg(a0) + 0x108, f[0]);
    f[3] = f[0];
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a2) + 0x495))));
throttleFudge:
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0xf4));
        goto throttleEnd;
    }
    f[0] = call.read<uint32_t>(sym::gRPMFudge);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fadd(ctx, f[3], f[0]);
    call.write<uint32_t>(call.reg(a0) + 0x108, f[0]);
    f[3] = f[0];
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0xf4));
throttleEnd:
    call.leave(v0, 1);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.write<uint32_t>(call.reg(a0) + 0xf4, 0);
        goto sum;
    }
    f[0] = bozo::fadd(ctx, f[5], f[3]);
    goto capTop;
noThrottle:
    call.leave(v0, call.read<uint8_t>((call.reg(a1) + 0x58a)));
    if (call.reg64(v0) == 0)
    {
        f[2] = call.read<uint32_t>(call.reg(a0) + 0x108);
        goto coasting;
    }
    bozo::fcompare(ctx, bozo::ps2f::le(f[5], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[3] = call.read<uint32_t>(call.reg(a0) + 0x108);
        goto brakeZero;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[3] = call.read<uint32_t>(call.reg(a0) + 0x108);
        goto brakeNegative;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a1) + 0x495))));
    if (call.reg64(v0) != 0)
    {
        f[3] = call.read<uint32_t>(call.reg(a0) + 0x108);
        goto brakeNegative;
    }
    call.leave(v1, call.read<uint8_t>((call.reg(a1) + 0x588)));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x14));
    if (call.reg64(v0) == call.reg64(v1))
    {
        f[3] = call.read<uint32_t>(call.reg(a0) + 0x108);
        goto brakeNegative;
    }
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x108);
    call.leave(at, 0x40000000); // 2.0f
    f[1] = call.reg(at);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(a0) + 0x108, f[0]);
    f[3] = call.read<uint32_t>(call.reg(a0) + 0x108);
brakeZero:
    f[0] = 0;
brakeNegative:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a2) + 0x495))));
        goto brakeFudge;
    }
    call.leave(at, 0x40400000); // 3.0f
    f[0] = call.reg(at);
    f[0] = bozo::fadd(ctx, f[3], f[0]);
    call.write<uint32_t>(call.reg(a0) + 0x108, f[0]);
    f[3] = f[0];
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a2) + 0x495))));
brakeFudge:
    if (call.reg64(v0) == 0)
    {
        f[0] = bozo::fadd(ctx, f[5], f[3]);
        goto capTop;
    }
    f[0] = call.read<uint32_t>(sym::gRPMFudge);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fadd(ctx, f[3], f[0]);
    goto setFudge;
coasting:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[1] = bozo::fsub(ctx, f[2], f[5]);
        goto positive;
    }
    f[1] = bozo::fadd(ctx, f[5], f[2]);
    f[0] = call.read<uint32_t>(sym::gRPMFudgeDownCuttoffSpeed);
    f[0] = bozo::ps2f::fromInt(f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[0] = call.read<uint32_t>(sym::gRPMFudgeDown);
    if (!bozo::fcond(ctx))
        goto belowCutoff;
    call.leave(v1, 1);
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0xf4));
    f[0] = bozo::fsub(ctx, f[2], f[0]);
    call.write<uint32_t>(call.reg(a0) + 0x108, f[0]);
    if (call.reg64(v0) != call.reg64(v1))
        goto keepFudge;
    f[3] = f[0];
    call.write<uint32_t>(call.reg(a0) + 0xf4, 0);
    goto sum;
belowCutoff:
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0xf4));
    if (call.reg64(v0) != 0)
    {
        f[3] = call.read<uint32_t>(call.reg(a0) + 0x114);
        goto easeOut;
    }
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(a0) + 0x118, f[2]);
    call.write<uint32_t>(call.reg(a0) + 0xf4, call.reg(v0));
    call.write<uint32_t>(call.reg(a0) + 0x114, f[5]);
    f[3] = call.read<uint32_t>(call.reg(a0) + 0x114);
easeOut:
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = call.reg(at);
    f[0] = bozo::fsub(ctx, f[3], f[5]);
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x118);
    f[0] = bozo::fdiv(ctx, f[0], f[3]);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    f[3] = f[1];
    call.write<uint32_t>(call.reg(a0) + 0x108, f[1]);
    goto sum;
positive:
    call.leave(at, 0x42c80000); // 100.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(at, 0x40800000); // 4.0f
    f[0] = call.reg(at);
    if (bozo::fcond(ctx))
    {
        f[0] = bozo::fsub(ctx, f[2], f[0]);
        goto setFudge;
    }
    call.leave(at, 0x42700000); // 60.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(at, 0x40000000); // 2.0f
    f[0] = call.reg(at);
    if (!bozo::fcond(ctx))
    {
        f[0] = bozo::fsub(ctx, f[2], f[0]);
        goto setFudge;
    }
    call.leave(at, 0x40400000); // 3.0f
    f[0] = call.reg(at);
    f[0] = bozo::fsub(ctx, f[2], f[0]);
setFudge:
    f[3] = f[0];
    call.write<uint32_t>(call.reg(a0) + 0x108, f[0]);
    goto sum;
keepFudge:
    f[3] = f[0];
sum:
    f[0] = bozo::fadd(ctx, f[5], f[3]);
capTop:
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x100);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, f[5], f[3]);
        goto capZero;
    }
    f[0] = bozo::fsub(ctx, f[1], f[5]);
    call.write<uint32_t>(call.reg(a0) + 0x108, f[0]);
    f[3] = f[0];
    f[0] = bozo::fadd(ctx, f[5], f[3]);
capZero:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0x1ef8));
        goto air;
    }
    f[0] = f[5] ^ 0x80000000;
    call.write<uint32_t>(call.reg(a0) + 0x108, f[0]);
    f[3] = f[0];
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0x1ef8));
air:
    if (call.reg64(v0) == 0)
    {
        call.write<uint32_t>(call.reg(a0) + 0x104, f[1]);
        goto airDone;
    }
    call.leave64(v0, call.read<uint64_t>(call.reg(a1) + 0x588));
    call.leave(v1, 0xff0000);
    call.leave64(v1, call.reg64(v1) | 0xffull);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    if (call.reg64(v0) == 0)
    {
        f[0] = bozo::fadd(ctx, f[5], f[3]);
        goto total;
    }
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x104);
    call.leave(at, 0x40000000); // 2.0f
    f[1] = call.reg(at);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(a0) + 0x104, f[0]);
airDone:
    f[0] = bozo::fadd(ctx, f[5], f[3]);
total:
    f[2] = call.read<uint32_t>(call.reg(a2) + 0x320);
    f[4] = call.read<uint32_t>(call.reg(a0) + 0x104);
    f[1] = call.read<uint32_t>(0x4f8f54); // 40.9091f
    f[0] = bozo::fadd(ctx, f[0], f[4]);
    f[2] = bozo::fmul(ctx, f[2], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint8_t>((call.reg(a1) + 0x58b)));
        goto underTop;
    }
overTop:
    f[0] = bozo::fsub(ctx, f[2], f[5]);
    return;
underTop:
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kOverTop)) return;
        goto overTop;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(a1) + 0x588)));
    f[0] = bozo::fadd(ctx, f[3], f[4]);
    call.write<uint32_t>(call.reg(a0) + 0x14, call.reg(v0));
    return;
}
TMB_RESUMES(0x16df90, 0x16e2d4u);

// void PizzaManSound::updatePizzaManSound(void): the pizza man at (689, 785, 90) (volume sp+0x10, pan sp+0x14,
// cleared first). With +0x14 clear and more than +0x10 seconds (* 60 fields) since +0xc: the mix (inner 200, outer
// 300); audible: the handle this->+0x0 is set to -1 and each of gLevelBank sounds 6, 7 and 8 starts on a mathfRand(0,
// 1) of 0 (callbacks soundPlayCB(+0x0 / +0x4 / +0x8)); +0xc = now, +0x10 = mathfRand(3, 6). Any of the three handles
// playing (neither 0 nor -1): the mix again, and each playing one checked (snd_SoundIsStillPlayingCB) and updated
// (snd_SetSoundParams, param 5). With +0x1c 1 and more than 180 fields since +0x18: +0x1c 0 and gGeneralBank[0]
// sound 0x41 plays (mix inner 200, outer 1500). s0 this.
TMB_ROUTINE(0x177a70, "updatePizzaManSound__13PizzaManSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSoundIsStillPlayingCB = 0x1bba90, kSndSetSoundParamsA = 0x1bbd10, kMathfRand = 0x1dc248, kTimerGetFieldCount = 0x1f6a48, kNow = 0x177a84, kStartMixed = 0x177ae8, kFirstRolled = 0x177b08, kFirstStarted = 0x177b38, kSecondRolled = 0x177b44, kSecondStarted = 0x177b74, kThirdRolled = 0x177b80, kThirdStarted = 0x177bac, kStamped = 0x177bb4, kGapRolled = 0x177bc4, kPlayMixed = 0x177c24, kFirstChecked = 0x177c4c, kFirstUpdated = 0x177c68, kSecondChecked = 0x177c90, kSecondUpdated = 0x177cac, kThirdChecked = 0x177cd4, kThirdUpdated = 0x177cf0, kLaterNow = 0x177d08, kLaterMixed = 0x177d3c, kLaterPlayed = 0x177d5c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kNow:
        goto now;
    case kStartMixed:
        goto startMixed;
    case kFirstRolled:
        goto firstRolled;
    case kFirstStarted:
        goto firstStarted;
    case kSecondRolled:
        goto secondRolled;
    case kSecondStarted:
        goto secondStarted;
    case kThirdRolled:
        goto thirdRolled;
    case kThirdStarted:
        goto thirdStarted;
    case kStamped:
        goto stamped;
    case kGapRolled:
        goto gapRolled;
    case kPlayMixed:
        goto playMixed;
    case kFirstChecked:
        goto firstChecked;
    case kFirstUpdated:
        goto firstUpdated;
    case kSecondChecked:
        goto secondChecked;
    case kSecondUpdated:
        goto secondUpdated;
    case kThirdChecked:
        goto thirdChecked;
    case kThirdUpdated:
        goto thirdUpdated;
    case kLaterNow:
        goto laterNow;
    case kLaterMixed:
        goto laterMixed;
    case kLaterPlayed:
        goto laterPlayed;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
    call.move(s0, a0);
    if (call.callGuest(8, kTimerGetFieldCount, kNow)) return;
now:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xc));
    f[1] = call.read<uint32_t>(0x4f9014); // 689.0f
    f[2] = call.read<uint32_t>(0x4f9018); // 785.0f
    call.leave(a0, call.reg(v0) - call.reg(v1));
    call.leave(at, 0x42b40000); // 90.0f
    f[0] = call.reg(at);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x14));
    call.write<uint32_t>(call.sp(), f[1]);
    call.write<uint32_t>(call.sp() + 4, f[2]);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    call.write<uint32_t>(call.sp() + 0x10, 0);
    call.write<uint32_t>(call.sp() + 0x14, 0);
    if (call.reg64(v0) != 0)
        goto playing;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.leave(v1, 0x3c);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a0)));
    call.move(a0, sp);
    if (call.reg64(v0) == 0)
        goto playing;
    call.leave(a1, 0xc8);
    call.leave(a2, 0x12c);
    call.leave(a3, call.sp() + 0x10);
    call.leave(t0, call.sp() + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kStartMixed)) return;
startMixed:
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(a0, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto playing;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a1, 1);
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    if (call.callGuest(8, kMathfRand, kFirstRolled)) return;
firstRolled:
    call.leave(a0, 0);
    if (call.reg64(v0) != 0)
        goto second;
    call.leave(t2, 0x180000);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a1, 6);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.move(t3, s0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kFirstStarted)) return;
firstStarted:
    call.leave(a0, 0);
second:
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kSecondRolled)) return;
secondRolled:
    call.leave(a0, 0);
    if (call.reg64(v0) != 0)
        goto third;
    call.leave(t2, 0x180000);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a1, 7);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s0) + 4);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kSecondStarted)) return;
secondStarted:
    call.leave(a0, 0);
third:
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kThirdRolled)) return;
thirdRolled:
    call.leave(t2, 0x180000);
    if (call.reg64(v0) != 0)
        goto thirdStarted;
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a1, 8);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s0) + 8);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kThirdStarted)) return;
thirdStarted:
     if (call.callGuest(8, kTimerGetFieldCount, kStamped)) return;
stamped:
    call.write<uint32_t>(call.reg(s0) + 0xc, call.reg(v0));
    call.leave(a0, 3);
    call.leave(a1, 6);
    if (call.callGuest(8, kMathfRand, kGapRolled)) return;
gapRolled:
    call.write<uint32_t>(call.reg(s0) + 0x10, call.reg(v0));
playing:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
        goto secondPlaying;
    }
    call.move(a0, sp);
    if (call.reg64(v1) != 0)
        goto mix;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
secondPlaying:
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 8));
        goto thirdPlaying;
    }
    call.move(a0, sp);
    if (call.reg64(v1) != 0)
        goto mix;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 8));
thirdPlaying:
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x1c));
        goto later;
    }
    call.move(a0, sp);
    if (call.reg64(v1) == 0)
        goto thirdUpdated;
mix:
    call.leave(a1, 0xc8);
    call.leave(a2, 0x12c);
    call.leave(a3, call.sp() + 0x10);
    call.leave(t0, call.sp() + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kPlayMixed)) return;
playMixed:
    call.leave(v0, 0xffff0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a0) == call.reg64(v0))
        goto firstUpdated;
    call.leave(a1, 0x180000);
    if (call.reg64(a0) == 0)
        goto firstUpdated;
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x69d0);
    if (call.callGuest(8, kSndSoundIsStillPlayingCB, kFirstChecked)) return;
firstChecked:
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(a1, 5);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kFirstUpdated)) return;
firstUpdated:
    call.leave(v0, 0xffff0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a0) == call.reg64(v0))
        goto secondUpdated;
    call.leave(a1, 0x180000);
    if (call.reg64(a0) == 0)
        goto secondUpdated;
    call.leave(a2, call.reg(s0) + 4);
    call.leave(a1, call.reg(a1) + 0x69d0);
    if (call.callGuest(8, kSndSoundIsStillPlayingCB, kSecondChecked)) return;
secondChecked:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave(a1, 5);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kSecondUpdated)) return;
secondUpdated:
    call.leave(v0, 0xffff0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 8));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x1c));
        goto later;
    }
    call.leave(a1, 0x180000);
    if (call.reg64(a0) == 0)
        goto thirdUpdated;
    call.leave(a2, call.reg(s0) + 8);
    call.leave(a1, call.reg(a1) + 0x69d0);
    if (call.callGuest(8, kSndSoundIsStillPlayingCB, kThirdChecked)) return;
thirdChecked:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 8));
    call.leave(a1, 5);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kThirdUpdated)) return;
thirdUpdated:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x1c));
later:
    call.leave(v0, 1);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
     if (call.callGuest(8, kTimerGetFieldCount, kLaterNow)) return;
laterNow:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x18));
    call.leave(a0, call.reg(v0) - call.reg(v1));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 181);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) != 0)
        goto restore;
    call.write<uint32_t>(call.reg(s0) + 0x1c, 0);
    call.move(a0, sp);
    call.leave(a1, 0xc8);
    call.leave(a2, 0x5dc);
    call.leave(a3, call.sp() + 0x10);
    call.leave(t0, call.sp() + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kLaterMixed)) return;
laterMixed:
    call.leave(v0, 0x480000);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x60d0));
    // gGeneralBank;
    call.leave(a1, 0x41);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kLaterPlayed)) return;
laterPlayed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x177a70, 0x177a84u, 0x177ae8u, 0x177b08u, 0x177b38u, 0x177b44u, 0x177b74u, 0x177b80u, 0x177bacu, 0x177bb4u, 0x177bc4u, 0x177c24u, 0x177c4cu, 0x177c68u, 0x177c90u, 0x177cacu, 0x177cd4u, 0x177cf0u, 0x177d08u, 0x177d3cu, 0x177d5cu);
TMB_WAITS(0x177a70);

// void BuildingFallingSound::updateBuildingFallingSound(void): the falling buildings. Building 0 falling (this->+0x10
// 1) at (-976, -640, -3) with the handles +0x0 and +0x4, building 1 (+0x14 1) at (-976, -893, -3) with +0x8 and
// +0xc: the mix (inner 1000, outer 3100; volume sp+0x10, pan sp+0x14, cleared first); audible: the first handle of 0
// set to -1 and gGeneralBank[0] sound 0x4a started, the second gLevelBank sound 0x1f (callbacks soundPlayCB(handle)),
// playing ones (not -1) updated (snd_SetSoundParams, param 5); silent: both stopped when playing (soundStopSound).
// s0 this.
TMB_ROUTINE(0x172e60, "updateBuildingFallingSound__20BuildingFallingSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kFirstMixed = 0x172ec4, kFirstRumble = 0x172f0c, kFirstRumbleUpdated = 0x172f3c, kFirstCrumble = 0x172f78, kFirstCrumbleUpdated = 0x172fac, kFirstRumbleStopped = 0x172fd4, kSecondBuilding = 0x172ff8, kSecondMixed = 0x173044, kSecondRumble = 0x17308c, kSecondRumbleUpdated = 0x1730bc, kSecondCrumble = 0x1730f8, kSecondCrumbleUpdated = 0x17312c, kSecondRumbleStopped = 0x173154, kSecondCrumbleStopped = 0x173178
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kFirstMixed:
        goto firstMixed;
    case kFirstRumble:
        goto firstRumble;
    case kFirstRumbleUpdated:
        goto firstRumbleUpdated;
    case kFirstCrumble:
        goto firstCrumble;
    case kFirstCrumbleUpdated:
        goto firstCrumbleUpdated;
    case kFirstRumbleStopped:
        goto firstRumbleStopped;
    case kSecondBuilding:
        goto secondBuilding;
    case kSecondMixed:
        goto secondMixed;
    case kSecondRumble:
        goto secondRumble;
    case kSecondRumbleUpdated:
        goto secondRumbleUpdated;
    case kSecondCrumble:
        goto secondCrumble;
    case kSecondCrumbleUpdated:
        goto secondCrumbleUpdated;
    case kSecondRumbleStopped:
        goto secondRumbleStopped;
    case kSecondCrumbleStopped:
        goto secondCrumbleStopped;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
    call.leave(v0, 1);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x10, 0);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.write<uint32_t>(call.sp() + 0x14, 0);
    if (call.reg64(v1) != call.reg64(v0))
        goto secondBuilding;
    call.leave(at, 0xc4740000); // -976.0f
    f[0] = call.reg(at);
    call.move(a0, sp);
    call.leave(at, 0xc4200000); // -640.0f
    f[1] = call.reg(at);
    call.leave(a1, 0x3e8);
    call.leave(at, 0xc0400000); // -3.0f
    f[2] = call.reg(at);
    call.leave(a2, 0xc1c);
    call.write<uint32_t>(call.sp(), f[0]);
    call.leave(a3, call.sp() + 0x10);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.leave(t0, call.sp() + 0x14);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kFirstMixed)) return;
firstMixed:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0)));
        goto firstSilent;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(v1, 0x480000);
    if (call.reg64(a0) != 0)
        goto firstRumblePlaying;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(t2, 0x180000);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x60d0));
    call.leave(a1, 0x4a);
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.move(t3, s0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kFirstRumble)) return;
firstRumble:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
    goto firstCrumbleCheck;
firstRumblePlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
        goto firstCrumbleCheck;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    if (call.reg64(a0) == 0)
        goto firstRumbleUpdated;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kFirstRumbleUpdated)) return;
firstRumbleUpdated:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
firstCrumbleCheck:
    call.leave(t2, 0x180000);
    if (call.reg64(a0) != 0)
        goto firstCrumblePlaying;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a1, 0x1f);
    call.write<uint32_t>(call.reg(s0) + 4, call.reg(v0));
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s0) + 4);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kFirstCrumble)) return;
firstCrumble:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x14));
    goto secondFalling;
firstCrumblePlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x14));
        goto secondFalling;
    }
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    if (call.reg64(a0) == 0)
        goto secondBuilding;
    call.leave(a1, 5);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kFirstCrumbleUpdated)) return;
firstCrumbleUpdated:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x14));
    goto secondFalling;
firstSilent:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto firstRumbleStopped;
    if (call.reg64(v1) == 0)
        goto firstRumbleStopped;
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kFirstRumbleStopped)) return;
firstRumbleStopped:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x14));
        goto secondFalling;
    }
    if (call.reg64(v1) == 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x14));
        goto secondFalling;
    }
    call.leave(a0, call.reg(s0) + 4);
    if (call.callGuest(8, kSoundStopSound, kSecondBuilding)) return;
secondBuilding:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x14));
secondFalling:
    call.leave(v0, 1);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
    call.leave(at, 0xc4740000); // -976.0f
    f[0] = call.reg(at);
    call.move(a0, sp);
    f[1] = call.read<uint32_t>(0x4f8f8c); // -893.0f
    call.leave(a1, 0x3e8);
    call.leave(at, 0xc0400000); // -3.0f
    f[2] = call.reg(at);
    call.leave(a2, 0xc1c);
    call.write<uint32_t>(call.sp(), f[0]);
    call.leave(a3, call.sp() + 0x10);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.leave(t0, call.sp() + 0x14);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kSecondMixed)) return;
secondMixed:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 8));
        goto secondSilent;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 8));
    call.leave(v1, 0x480000);
    if (call.reg64(a0) != 0)
        goto secondRumblePlaying;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(t2, 0x180000);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x60d0));
    call.leave(a1, 0x4a);
    call.write<uint32_t>(call.reg(s0) + 8, call.reg(v0));
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s0) + 8);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kSecondRumble)) return;
secondRumble:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0xc));
    goto secondCrumbleCheck;
secondRumblePlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0xc));
        goto secondCrumbleCheck;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    if (call.reg64(a0) == 0)
        goto secondRumbleUpdated;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kSecondRumbleUpdated)) return;
secondRumbleUpdated:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0xc));
secondCrumbleCheck:
    call.leave(t2, 0x180000);
    if (call.reg64(a0) != 0)
        goto secondCrumblePlaying;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t3, call.reg(s0) + 0xc);
    call.write<uint32_t>(call.reg(s0) + 0xc, call.reg(v0));
    call.leave(a1, 0x1f);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kSecondCrumble)) return;
secondCrumble:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
secondCrumblePlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(a0) == call.reg64(v0))
        goto restore;
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    if (call.reg64(a0) == 0)
        goto restore;
    call.leave(a1, 5);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kSecondCrumbleUpdated)) return;
secondCrumbleUpdated:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    goto restore;
secondSilent:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto secondRumbleStopped;
    if (call.reg64(v1) == 0)
        goto secondRumbleStopped;
    call.leave(a0, call.reg(s0) + 8);
    if (call.callGuest(8, kSoundStopSound, kSecondRumbleStopped)) return;
secondRumbleStopped:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xc));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    if (call.reg64(v1) == 0)
    {
        call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
        goto restored;
    }
    call.leave(a0, call.reg(s0) + 0xc);
    if (call.callGuest(8, kSoundStopSound, kSecondCrumbleStopped)) return;
secondCrumbleStopped:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
restored:
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x172e60, 0x172ec4u, 0x172f0cu, 0x172f3cu, 0x172f78u, 0x172facu, 0x172fd4u, 0x172ff8u, 0x173044u, 0x17308cu, 0x1730bcu, 0x1730f8u, 0x17312cu, 0x173154u, 0x173178u);
TMB_WAITS(0x172e60);

// void ShellSound::updateShellSFXSoundSample(int on): the front end's three-part effect (gShellSFXBank, all at volume
// 0x400). On: a free first handle (this->+0x0 0) stamps +0x14, is set to -1 and starts sound 8 (callback
// soundPlayCB(this)); a free second (+0x4) the same with sound 10, a playing second (not -1) rises in pitch over 360
// fields since +0x14 (elapsed / 360 * 32767, then 0x7fff: snd_SetSoundParams(+0x4, 0x10, 0x400, 0, 0, pitch)); a free
// third (+0x8) stamps, is set to -1 and starts sound 9 at pitch 0x7fff (tail jump), a playing third gets pitch 0x7fff
// (tail jump snd_SetSoundParams). Off, with any of them playing (neither 0 nor -1): the first and second are stopped
// (soundStopSound), each stop stamping +0x18; for 120 fields after +0x18 the third fades in volume and pitch (tail
// jump snd_SetSoundParams(+0x8, 0x11, 1024 - t / 120 * 1024, 0, 0, 32767 - t / 120 * 32767)), later it is stopped
// (tail jump soundStopSound(&+0x8)). s0 this.
TMB_ROUTINE(0x1797f8, "updateShellSFXSoundSample__10ShellSoundi", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kTimerGetFieldCount = 0x1f6a48, kFirstStamped = 0x179820, kFirstStarted = 0x179858, kSecondStamped = 0x17986c, kSecondStarted = 0x1798a4, kRiseNow = 0x1798cc, kRisen = 0x179928, kThirdStamped = 0x17993c, kFirstStopped = 0x179a1c, kFirstStopStamped = 0x179a24, kSecondStopped = 0x179a4c, kSecondStopStamped = 0x179a54, kFadeNow = 0x179a60
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFirstStamped:
        goto firstStamped;
    case kFirstStarted:
        goto firstStarted;
    case kSecondStamped:
        goto secondStamped;
    case kSecondStarted:
        goto secondStarted;
    case kRiseNow:
        goto riseNow;
    case kRisen:
        goto risen;
    case kThirdStamped:
        goto thirdStamped;
    case kFirstStopped:
        goto firstStopped;
    case kFirstStopStamped:
        goto firstStopStamped;
    case kSecondStopped:
        goto secondStopped;
    case kSecondStopStamped:
        goto secondStopStamped;
    case kFadeNow:
        goto fadeNow;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.move(s0, a0);
    if (call.reg64(a1) == 0)
        goto off;
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
        goto second;
    }
     if (call.callGuest(8, kTimerGetFieldCount, kFirstStamped)) return;
firstStamped:
    call.leave(v1, 0xffff0000);
    call.leave(t2, 0x180000);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave(a0, call.read<uint32_t>(sym::gShellSFXBank));
    call.write<uint32_t>(call.reg(s0) + 0x14, call.reg(v0));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0), call.reg(v1));
    call.leave(a1, 8);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.move(t3, s0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kFirstStarted)) return;
firstStarted:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
second:
    if (call.reg64(v1) != 0)
        goto secondPlaying;
     if (call.callGuest(8, kTimerGetFieldCount, kSecondStamped)) return;
secondStamped:
    call.leave(v1, 0xffff0000);
    call.leave(t2, 0x180000);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave(a0, call.read<uint32_t>(sym::gShellSFXBank));
    call.write<uint32_t>(call.reg(s0) + 0x14, call.reg(v0));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0) + 4, call.reg(v1));
    call.leave(a1, 0xa);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s0) + 4);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kSecondStarted)) return;
secondStarted:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 8));
    goto third;
secondPlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 8));
        goto third;
    }
    if (call.reg64(v1) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 8));
        goto third;
    }
     if (call.callGuest(8, kTimerGetFieldCount, kRiseNow)) return;
riseNow:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x14));
    call.leave(v1, call.reg(v0) - call.reg(v1));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 360);
    call.leave(t1, 0x7fff);
    if (call.reg64(v0) == 0)
        goto fullPitch;
    f[0] = call.reg(v1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    call.leave(at, 0x43b40000); // 360.0f
    f[1] = call.reg(at);
    f[2] = call.read<uint32_t>(0x4f9030); // 32767.0f
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(t1, f[1]);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
    goto setPitch;
fullPitch:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
setPitch:
    call.leave(a1, 0x10);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kRisen)) return;
risen:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 8));
third:
    if (call.reg64(a0) != 0)
        goto thirdPlaying;
     if (call.callGuest(8, kTimerGetFieldCount, kThirdStamped)) return;
thirdStamped:
    call.leave(v1, 0xffff0000);
    call.write<uint32_t>(call.reg(s0) + 0x14, call.reg(v0));
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave(t3, call.reg(s0) + 8);
    call.write<uint32_t>(call.reg(s0) + 8, call.reg(v1));
    call.leave(t2, 0x180000);
    call.leave(a0, call.read<uint32_t>(sym::gShellSFXBank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.leave(a1, 9);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0x7fff);
    finish();
    call.jumpGuest(kSndPlaySoundVolPanPMPBCB);
    return;
thirdPlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(a0) == call.reg64(v0))
        goto restore;
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    if (call.reg64(a0) == 0)
        goto restored;
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(a1, 0x10);
    call.leave(a2, 0x400);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0x7fff);
    call.leave(sp, call.sp() + 0x20);
    call.jumpGuest(kSndSetSoundParamsA);
    return;
off:
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.move(a1, a0);
    if (call.reg64(a0) == call.reg64(v0))
        goto offSecond;
    if (call.reg64(a0) != 0)
        goto stopping;
offSecond:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 8));
        goto offThird;
    }
    if (call.reg64(v1) != 0)
        goto stopping;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 8));
offThird:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    if (call.reg64(v1) == 0)
    {
        call.leave64(s0, call.read<uint64_t>(call.sp()));
        goto restored;
    }
stopping:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(a1) == call.reg64(v0))
        goto stopSecond;
    if (call.reg64(a0) == 0)
        goto stopSecond;
    call.move(a0, s0);
    if (call.callGuest(8, kSoundStopSound, kFirstStopped)) return;
firstStopped:
     if (call.callGuest(8, kTimerGetFieldCount, kFirstStopStamped)) return;
firstStopStamped:
    call.write<uint32_t>(call.reg(s0) + 0x18, call.reg(v0));
stopSecond:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto fade;
    if (call.reg64(v1) == 0)
        goto fade;
    call.leave(a0, call.reg(s0) + 4);
    if (call.callGuest(8, kSoundStopSound, kSecondStopped)) return;
secondStopped:
     if (call.callGuest(8, kTimerGetFieldCount, kSecondStopStamped)) return;
secondStopStamped:
    call.write<uint32_t>(call.reg(s0) + 0x18, call.reg(v0));
fade:
     if (call.callGuest(8, kTimerGetFieldCount, kFadeNow)) return;
fadeNow:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x18));
    call.leave(v1, call.reg(v0) - call.reg(v1));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 120);
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 8));
        goto faded;
    }
    f[0] = call.reg(v1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    call.leave(at, 0x42f00000); // 120.0f
    f[2] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f9034); // 32767.0f
    call.leave(a1, 0x11);
    call.leave(at, 0x44800000); // 1024.0f
    f[3] = call.reg(at);
    call.leave(a3, 0);
    f[0] = bozo::fdiv(ctx, f[0], f[2]);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 8));
    call.leave(t0, 0);
    f[2] = bozo::fmul(ctx, f[0], f[1]);
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    f[1] = bozo::fsub(ctx, f[1], f[2]);
    f[3] = bozo::fsub(ctx, f[3], f[0]);
    f[0] = bozo::ps2f::toInt(f[1]);
    call.leave(t1, f[0]);
    f[0] = bozo::ps2f::toInt(f[3]);
    call.leave(a2, f[0]);
    finish();
    call.jumpGuest(kSndSetSoundParamsA);
    return;
faded:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    if (call.reg64(v1) == 0)
    {
        call.leave64(s0, call.read<uint64_t>(call.sp()));
        goto restored;
    }
    call.leave(a0, call.reg(s0) + 8);
    finish();
    call.jumpGuest(kSoundStopSound);
    return;
restore:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
restored:
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x1797f8, 0x179820u, 0x179858u, 0x17986cu, 0x1798a4u, 0x1798ccu, 0x179928u, 0x17993cu, 0x179a1cu, 0x179a24u, 0x179a4cu, 0x179a54u, 0x179a60u);
TMB_WAITS(0x1797f8);

// void ElevatorSound::updateElevatorSound(void): the two elevators going up. Elevator 0 (handle this->+0x0, frame
// (int) animationGetCurrentFrame(CityAnimation_1_Handle)) is at (-386.939, -865, frame / 160 * 87 - 4.631), elevator 1
// (handle +0x4, CityAnimation_3_Handle) at (393.969, -696, frame / 160 * 87 - 6.131) (doubles: fptodp, dpdiv, dpmul,
// dpadd, dptofp; the doubles at 0x4e8eb0..0x4e8ec8). A playing handle (neither 0 nor -1) gets the mix (inner 30, outer
// 200; volume sp+0x10, pan sp+0x14, cleared first): before frame 160 it is updated (snd_SetSoundParams, param 5), at
// frame 160 the loop ends (terminateLoop) and gLevelBank sound 0x1c plays. At frame 190 gLevelBank sound 0x1d plays at
// the top ((-386.939, -865, 82.369) / (393.969, -696, 80.869)). s1 this, s0 the frame.
TMB_ROUTINE(0x17df18, "updateElevatorSound__13ElevatorSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTerminateLoop = 0x186a10, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kSndSetSoundParamsA = 0x1bbd10, kAnimationGetCurrentFrame = 0x1be048, kDpadd = 0x217f58, kDpmul = 0x218018, kDpdiv = 0x2182c0, kDptofp = 0x2187e8, kFptodp = 0x219b38, kFirstFrame = 0x17df40, kAfterFptodp1 = 0x17df84, kAfterDpdiv1 = 0x17df94, kAfterDpmul1 = 0x17dfa4, kAfterDpadd1 = 0x17dfb4, kFirstHeight = 0x17dfbc, kFirstMixed = 0x17dfdc, kFirstUpdated = 0x17e000, kFirstEnded = 0x17e01c, kFirstStopPlayed = 0x17e038, kFirstTopMixed = 0x17e078, kFirstTopPlayed = 0x17e094, kSecondFrame = 0x17e0a0, kAfterFptodp2 = 0x17e0ec, kAfterDpdiv2 = 0x17e0fc, kAfterDpmul2 = 0x17e10c, kAfterDpadd2 = 0x17e11c, kSecondHeight = 0x17e124, kSecondMixed = 0x17e144, kSecondUpdated = 0x17e168, kSecondEnded = 0x17e184, kSecondStopPlayed = 0x17e1a0, kSecondTopMixed = 0x17e1e4, kSecondTopPlayed = 0x17e200
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kFirstFrame:
        goto firstFrame;
    case kAfterFptodp1:
        goto afterFptodp1;
    case kAfterDpdiv1:
        goto afterDpdiv1;
    case kAfterDpmul1:
        goto afterDpmul1;
    case kAfterDpadd1:
        goto afterDpadd1;
    case kFirstHeight:
        goto firstHeight;
    case kFirstMixed:
        goto firstMixed;
    case kFirstUpdated:
        goto firstUpdated;
    case kFirstEnded:
        goto firstEnded;
    case kFirstStopPlayed:
        goto firstStopPlayed;
    case kFirstTopMixed:
        goto firstTopMixed;
    case kFirstTopPlayed:
        goto firstTopPlayed;
    case kSecondFrame:
        goto secondFrame;
    case kAfterFptodp2:
        goto afterFptodp2;
    case kAfterDpdiv2:
        goto afterDpdiv2;
    case kAfterDpmul2:
        goto afterDpmul2;
    case kAfterDpadd2:
        goto afterDpadd2;
    case kSecondHeight:
        goto secondHeight;
    case kSecondMixed:
        goto secondMixed;
    case kSecondUpdated:
        goto secondUpdated;
    case kSecondEnded:
        goto secondEnded;
    case kSecondStopPlayed:
        goto secondStopPlayed;
    case kSecondTopMixed:
        goto secondTopMixed;
    case kSecondTopPlayed:
        goto secondTopPlayed;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x30}, {s0, 0x20}, {ra, 0x40}});
    call.move(s1, a0);
    call.leave(a0, 0x500000);
    call.leave(a0, call.reg(a0) - 0x1d60);
    // CityAnimation_1_Handle;
    call.write<uint32_t>(call.sp() + 0x10, 0);
    call.write<uint32_t>(call.sp() + 0x14, 0);
    if (call.callGuest(8, kAnimationGetCurrentFrame, kFirstFrame)) return;
firstFrame:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s1)));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(s0, f[1]);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0xbe);
        if (c)
            goto firstTop;
    }
    if (call.reg64(v1) == 0)
        goto firstTop;
    f[1] = call.read<uint32_t>(0x4f9150); // -386.939f
    f[12] = call.reg(s0);
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[0] = call.read<uint32_t>(0x4f9154); // -865.0f
    call.write<uint32_t>(call.sp(), f[1]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kFptodp, kAfterFptodp1)) return;
afterFptodp1:
    call.leave64(a1, 0 | 0x80c8ull);
    call.leave64(a1, call.reg64(a1) << 47);
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv1)) return;
afterDpdiv1:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7150));
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul1)) return;
afterDpmul1:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7148));
    call.move(a0, v0);
    if (call.callGuest(8, kDpadd, kAfterDpadd1)) return;
afterDpadd1:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kFirstHeight)) return;
firstHeight:
    call.move(a0, sp);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    call.leave(a1, 0x1e);
    call.leave(a2, 0xc8);
    call.leave(a3, call.sp() + 0x10);
    call.leave(t0, call.sp() + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kFirstMixed)) return;
firstMixed:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 160);
    call.leave(a1, 5);
    if (call.reg64(v0) == 0)
        goto firstAtTop;
    call.leave(a0, call.read<uint32_t>(call.reg(s1)));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kFirstUpdated)) return;
firstUpdated:
    call.leave(v0, 0xbe);
    goto firstTop;
firstAtTop:
    call.leave(v0, 0xa0);
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0xbe);
        if (c)
            goto firstTop;
    }
    call.move(a0, s1);
    if (call.callGuest(8, kTerminateLoop, kFirstEnded)) return;
firstEnded:
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a1, 0x1c);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kFirstStopPlayed)) return;
firstStopPlayed:
    call.leave(v0, 0xbe);
firstTop:
    if (call.reg64(s0) != call.reg64(v0))
    {
        call.leave(a0, 0x500000);
        goto second;
    }
    f[0] = call.read<uint32_t>(0x4f9158); // -386.939f
    call.move(a0, sp);
    f[1] = call.read<uint32_t>(0x4f915c); // -865.0f
    call.leave(a1, 0x1e);
    f[2] = call.read<uint32_t>(0x4f9160); // 82.369f
    call.leave(a2, 0xc8);
    call.write<uint32_t>(call.sp(), f[0]);
    call.leave(a3, call.sp() + 0x10);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.leave(t0, call.sp() + 0x14);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kFirstTopMixed)) return;
firstTopMixed:
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a1, 0x1d);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kFirstTopPlayed)) return;
firstTopPlayed:
    call.leave(a0, 0x500000);
second:
    call.leave(a0, call.reg(a0) - 0x1d40);
    if (call.callGuest(8, kAnimationGetCurrentFrame, kSecondFrame)) return;
secondFrame:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 4));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(s0, f[1]);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0xbe);
        if (c)
            goto secondTop;
    }
    if (call.reg64(v1) == 0)
        goto secondTop;
    f[1] = call.read<uint32_t>(0x4f9164); // 393.969f
    f[12] = call.reg(s0);
    f[12] = bozo::ps2f::fromInt(f[12]);
    call.leave(at, 0xc42e0000); // -696.0f
    f[0] = call.reg(at);
    call.write<uint32_t>(call.sp(), f[1]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kFptodp, kAfterFptodp2)) return;
afterFptodp2:
    call.leave64(a1, 0 | 0x80c8ull);
    call.leave64(a1, call.reg64(a1) << 47);
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv2)) return;
afterDpdiv2:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7140));
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul2)) return;
afterDpmul2:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x7138));
    call.move(a0, v0);
    if (call.callGuest(8, kDpadd, kAfterDpadd2)) return;
afterDpadd2:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kSecondHeight)) return;
secondHeight:
    call.move(a0, sp);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    call.leave(a1, 0x1e);
    call.leave(a2, 0xc8);
    call.leave(a3, call.sp() + 0x10);
    call.leave(t0, call.sp() + 0x14);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kSecondMixed)) return;
secondMixed:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 160);
    call.leave(a1, 5);
    if (call.reg64(v0) == 0)
        goto secondAtTop;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 4));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kSecondUpdated)) return;
secondUpdated:
    call.leave(v0, 0xbe);
    goto secondTop;
secondAtTop:
    call.leave(v0, 0xa0);
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0xbe);
        if (c)
            goto secondTop;
    }
    call.leave(a0, call.reg(s1) + 4);
    if (call.callGuest(8, kTerminateLoop, kSecondEnded)) return;
secondEnded:
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a1, 0x1c);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kSecondStopPlayed)) return;
secondStopPlayed:
    call.leave(v0, 0xbe);
secondTop:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(s0) != call.reg64(v0))
        goto restore;
    f[0] = call.read<uint32_t>(0x4f9168); // 393.969f
    call.move(a0, sp);
    call.leave(at, 0xc42e0000); // -696.0f
    f[1] = call.reg(at);
    call.leave(a1, 0x1e);
    f[2] = call.read<uint32_t>(0x4f916c); // 80.869f
    call.leave(a2, 0xc8);
    call.write<uint32_t>(call.sp(), f[0]);
    call.leave(a3, call.sp() + 0x10);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.leave(t0, call.sp() + 0x14);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kSecondTopMixed)) return;
secondTopMixed:
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(a1, 0x1d);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kSecondTopPlayed)) return;
secondTopPlayed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
restore:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x17df18, 0x17df40u, 0x17df84u, 0x17df94u, 0x17dfa4u, 0x17dfb4u, 0x17dfbcu, 0x17dfdcu, 0x17e000u, 0x17e01cu, 0x17e038u, 0x17e078u, 0x17e094u, 0x17e0a0u, 0x17e0ecu, 0x17e0fcu, 0x17e10cu, 0x17e11cu, 0x17e124u, 0x17e144u, 0x17e168u, 0x17e184u, 0x17e1a0u, 0x17e1e4u, 0x17e200u);
TMB_WAITS(0x17df18);

// void AmbientSoundManager::requestScream(int car, _fvector *where): asks for a car's scream: the car's stream
// (this->+0x50 * (car / 0x20), for the cars 0x20..0x1e0 in steps of 0x20) is set waiting (StreamingSound::setState(
// stream, 3)) and the 16 bytes at `where` copied (two doublewords) to its position (+0x30); any other car nothing (a
// tree of compares). s0 this, s1 where.
TMB_ROUTINE(0x184318, "requestScream__19AmbientSoundManageriP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetState = 0x184ca8, kAfterSetState1 = 0x18444c, kAfterSetState2 = 0x18446c, kAfterSetState3 = 0x18448c, kAfterSetState4 = 0x1844ac, kAfterSetState5 = 0x1844cc, kAfterSetState6 = 0x1844ec, kAfterSetState7 = 0x18450c, kAfterSetState8 = 0x18452c, kAfterSetState9 = 0x18454c, kAfterSetState10 = 0x18456c, kAfterSetState11 = 0x18458c, kAfterSetState12 = 0x1845ac, kAfterSetState13 = 0x1845cc, kAfterSetState14 = 0x1845ec, kAfterSetState15 = 0x18460c
    };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSetState1:
        goto afterSetState1;
    case kAfterSetState2:
        goto afterSetState2;
    case kAfterSetState3:
        goto afterSetState3;
    case kAfterSetState4:
        goto afterSetState4;
    case kAfterSetState5:
        goto afterSetState5;
    case kAfterSetState6:
        goto afterSetState6;
    case kAfterSetState7:
        goto afterSetState7;
    case kAfterSetState8:
        goto afterSetState8;
    case kAfterSetState9:
        goto afterSetState9;
    case kAfterSetState10:
        goto afterSetState10;
    case kAfterSetState11:
        goto afterSetState11;
    case kAfterSetState12:
        goto afterSetState12;
    case kAfterSetState13:
        goto afterSetState13;
    case kAfterSetState14:
        goto afterSetState14;
    case kAfterSetState15:
        goto afterSetState15;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    call.leave(v0, 0x100);
    call.move(s1, a2);
    call.move(s0, a0);
    if (call.reg64(a1) == call.reg64(v0))
        goto car100;
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 257);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x80);
        if (c)
            goto above100;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 129);
        if (c)
            goto car80;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x40);
        if (c)
            goto above80;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 65);
        if (c)
            goto car40;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20);
        if (c)
            goto above40;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(a1) == call.reg64(v0))
        goto car20;
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    goto restore;
above40:
    call.leave(v0, 0x60);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(a1) == call.reg64(v0))
        goto car60;
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    goto restore;
above80:
    call.leave(v0, 0xc0);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 193);
        if (c)
            goto carC0;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xa0);
        if (c)
            goto aboveC0;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(a1) == call.reg64(v0))
        goto carA0;
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    goto restore;
aboveC0:
    call.leave(v0, 0xe0);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(a1) == call.reg64(v0))
        goto carE0;
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    goto restore;
above100:
    call.leave(v0, 0x180);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 385);
        if (c)
            goto car180;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x140);
        if (c)
            goto above180;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 321);
        if (c)
            goto car140;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x120);
        if (c)
            goto above120;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(a1) == call.reg64(v0))
        goto car120;
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    goto restore;
above120:
    call.leave(v0, 0x160);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(a1) == call.reg64(v0))
        goto car160;
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    goto restore;
above180:
    call.leave(v0, 0x1c0);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 449);
        if (c)
            goto car1c0;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a0);
        if (c)
            goto above1c0;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(a1) == call.reg64(v0))
        goto car1a0;
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    goto restore;
above1c0:
    call.leave(v0, 0x1e0);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(a1) == call.reg64(v0))
        goto car1e0;
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    goto restore;
car20:
    call.leave(a0, call.reg(s0) + 0x50);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState1)) return;
afterSetState1:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0x80, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0x88, call.reg64(v1));
    goto restoreAll;
car40:
    call.leave(a0, call.reg(s0) + 0xa0);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState2)) return;
afterSetState2:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0xd0, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0xd8, call.reg64(v1));
    goto restoreAll;
car60:
    call.leave(a0, call.reg(s0) + 0xf0);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState3)) return;
afterSetState3:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0x120, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0x128, call.reg64(v1));
    goto restoreAll;
car80:
    call.leave(a0, call.reg(s0) + 0x140);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState4)) return;
afterSetState4:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0x170, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0x178, call.reg64(v1));
    goto restoreAll;
carA0:
    call.leave(a0, call.reg(s0) + 0x190);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState5)) return;
afterSetState5:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0x1c0, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0x1c8, call.reg64(v1));
    goto restoreAll;
carC0:
    call.leave(a0, call.reg(s0) + 0x1e0);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState6)) return;
afterSetState6:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0x210, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0x218, call.reg64(v1));
    goto restoreAll;
carE0:
    call.leave(a0, call.reg(s0) + 0x230);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState7)) return;
afterSetState7:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0x260, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0x268, call.reg64(v1));
    goto restoreAll;
car100:
    call.leave(a0, call.reg(s0) + 0x280);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState8)) return;
afterSetState8:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0x2b0, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0x2b8, call.reg64(v1));
    goto restoreAll;
car120:
    call.leave(a0, call.reg(s0) + 0x2d0);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState9)) return;
afterSetState9:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0x300, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0x308, call.reg64(v1));
    goto restoreAll;
car140:
    call.leave(a0, call.reg(s0) + 0x320);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState10)) return;
afterSetState10:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0x350, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0x358, call.reg64(v1));
    goto restoreAll;
car160:
    call.leave(a0, call.reg(s0) + 0x370);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState11)) return;
afterSetState11:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0x3a0, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0x3a8, call.reg64(v1));
    goto restoreAll;
car180:
    call.leave(a0, call.reg(s0) + 0x3c0);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState12)) return;
afterSetState12:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0x3f0, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0x3f8, call.reg64(v1));
    goto restoreAll;
car1a0:
    call.leave(a0, call.reg(s0) + 0x410);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState13)) return;
afterSetState13:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0x440, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0x448, call.reg64(v1));
    goto restoreAll;
car1c0:
    call.leave(a0, call.reg(s0) + 0x460);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState14)) return;
afterSetState14:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0x490, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0x498, call.reg64(v1));
    goto restoreAll;
car1e0:
    call.leave(a0, call.reg(s0) + 0x4b0);
    call.leave(a1, 3);
    if (call.callGuest(8, kSetState, kAfterSetState15)) return;
afterSetState15:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1)));
    call.write<uint64_t>(call.reg(s0) + 0x4e0, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 8));
    call.write<uint64_t>(call.reg(s0) + 0x4e8, call.reg64(v1));
restoreAll:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
restore:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x184318, 0x18444cu, 0x18446cu, 0x18448cu, 0x1844acu, 0x1844ccu, 0x1844ecu, 0x18450cu, 0x18452cu, 0x18454cu, 0x18456cu, 0x18458cu, 0x1845acu, 0x1845ccu, 0x1845ecu, 0x18460cu);
TMB_WAITS(0x184318);

// void RigidDebrisSound::playRigidDebrisSoundBounce(_fvector *where, int kind, float speed): a piece of debris
// bouncing (volume sp+0x0 preset 0x400, pan sp+0x4 0). It sounds when the fields since the last bounce (this->+0x0;
// doubles: litodp, dpcmp) and the speed are over the kind's limits: 0x1a93 12 and 80, 0x1a92 and 0x1a91 72 and 400,
// 0x1a90 18 and 120. Then the stamp is renewed and `where` mixed (inner 0x41, outer 600); audible: kinds 0x1a91 and
// 0x1a92 play gLevelBank sound 4 (the volume scaled by speed / 490 under 490), 0x1a90 gGeneralBank[4] sound 0x17
// (under 210, by speed / 210), 0x1a93 gLevelBank sound 3 (under 170, by speed / 170); the scaling in doubles (litodp,
// fptodp, dpdiv, dpmul, dptoli; the doubles at 0x4eabc8..0x4eabd8). s2 this, s3 where, s0 kind, s1 the gap, f20 speed
// (saved at sp+0x60).
TMB_ROUTINE(0x186348, "playRigidDebrisSoundBounce__16RigidDebrisSoundP8_fvectorif", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kTimerGetFieldCount = 0x1f6a48, kDpmul = 0x218018, kDpdiv = 0x2182c0, kDpcmp = 0x218540, kLitodp = 0x218590, kDptoli = 0x218648, kFptodp = 0x219b38, kNow = 0x186384, kAfterLitodp1 = 0x18639c, kAfterDpcmp1 = 0x1863ac, kAfterLitodp2 = 0x1863e4, kAfterDpcmp2 = 0x1863f4, kAfterLitodp3 = 0x186428, kAfterDpcmp3 = 0x186438, kAfterLitodp4 = 0x18646c, kAfterDpcmp4 = 0x18647c, kStamped = 0x1864a8, kMixed = 0x1864c8, kAfterLitodp5 = 0x18652c, kAfterFptodp1 = 0x186538, kAfterDpdiv1 = 0x186548, kAfterDpmul1 = 0x186554, kAfterDptoli1 = 0x18655c, kAfterLitodp6 = 0x18659c, kAfterFptodp2 = 0x1865a8, kAfterDpdiv2 = 0x1865b8, kAfterDpmul2 = 0x1865c4, kAfterDptoli2 = 0x1865cc, kPlayed = 0x1865ec, kAfterLitodp7 = 0x186618, kAfterFptodp3 = 0x186624, kAfterDpdiv3 = 0x186634, kAfterDpmul3 = 0x186640, kAfterDptoli3 = 0x186648, kPlayed3 = 0x186668
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kNow:
        goto now;
    case kAfterLitodp1:
        goto afterLitodp1;
    case kAfterDpcmp1:
        goto afterDpcmp1;
    case kAfterLitodp2:
        goto afterLitodp2;
    case kAfterDpcmp2:
        goto afterDpcmp2;
    case kAfterLitodp3:
        goto afterLitodp3;
    case kAfterDpcmp3:
        goto afterDpcmp3;
    case kAfterLitodp4:
        goto afterLitodp4;
    case kAfterDpcmp4:
        goto afterDpcmp4;
    case kStamped:
        goto stamped;
    case kMixed:
        goto mixed;
    case kAfterLitodp5:
        goto afterLitodp5;
    case kAfterFptodp1:
        goto afterFptodp1;
    case kAfterDpdiv1:
        goto afterDpdiv1;
    case kAfterDpmul1:
        goto afterDpmul1;
    case kAfterDptoli1:
        goto afterDptoli1;
    case kAfterLitodp6:
        goto afterLitodp6;
    case kAfterFptodp2:
        goto afterFptodp2;
    case kAfterDpdiv2:
        goto afterDpdiv2;
    case kAfterDpmul2:
        goto afterDpmul2;
    case kAfterDptoli2:
        goto afterDptoli2;
    case kPlayed:
        goto played;
    case kAfterLitodp7:
        goto afterLitodp7;
    case kAfterFptodp3:
        goto afterFptodp3;
    case kAfterDpdiv3:
        goto afterDpdiv3;
    case kAfterDpmul3:
        goto afterDpmul3;
    case kAfterDptoli3:
        goto afterDptoli3;
    case kPlayed3:
        goto played3;
    default:
        return;
    }
    call.open64(0x70, {{s3, 0x40}, {s2, 0x30}, {s0, 0x10}, {s1, 0x20}, {ra, 0x50}});
    call.leave(v0, 0x400);
    call.move(s3, a1);
    call.move(s2, a0);
    call.write<uint32_t>(call.sp() + 0x60, f[20]);
    call.move(s0, a2);
    f[20] = f[12];
    call.write<uint32_t>(call.sp(), call.reg(v0));
    call.write<uint32_t>(call.sp() + 4, 0);
    if (call.callGuest(8, kTimerGetFieldCount, kNow)) return;
now:
    call.leave(v1, call.read<uint32_t>(call.reg(s2)));
    call.leave(a0, 0x1a93);
    call.leave(s1, call.reg(v0) - call.reg(v1));
    if (call.reg64(s0) != call.reg64(a0))
        goto notKind93;
    call.move(a0, s1);
    if (call.callGuest(8, kLitodp, kAfterLitodp1)) return;
afterLitodp1:
    call.leave64(a1, 0 | 0x8050ull);
    call.leave64(a1, call.reg64(a1) << 47);
    call.move(a0, v0);
    if (call.callGuest(8, kDpcmp, kAfterDpcmp1)) return;
afterDpcmp1:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, 0x1a92);
        if (c)
            goto kind92;
    }
    call.leave(at, 0x42a00000); // 80.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (bozo::fcond(ctx))
        goto bounce;
notKind93:
    call.leave(v0, 0x1a92);
kind92:
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x1a91);
        if (c)
            goto kind91;
    }
    call.move(a0, s1);
    if (call.callGuest(8, kLitodp, kAfterLitodp2)) return;
afterLitodp2:
    call.leave64(a1, 0 | 0x80a4ull);
    call.leave64(a1, call.reg64(a1) << 47);
    call.move(a0, v0);
    if (call.callGuest(8, kDpcmp, kAfterDpcmp2)) return;
afterDpcmp2:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, 0x1a91);
        if (c)
            goto kind91;
    }
    call.leave(at, 0x43c80000); // 400.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (bozo::fcond(ctx))
        goto bounce;
kind91:
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x1a90);
        if (c)
            goto kind90;
    }
    call.move(a0, s1);
    if (call.callGuest(8, kLitodp, kAfterLitodp3)) return;
afterLitodp3:
    call.leave64(a1, 0 | 0x80a4ull);
    call.leave64(a1, call.reg64(a1) << 47);
    call.move(a0, v0);
    if (call.callGuest(8, kDpcmp, kAfterDpcmp3)) return;
afterDpcmp3:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, 0x1a90);
        if (c)
            goto kind90;
    }
    call.leave(at, 0x43c80000); // 400.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (bozo::fcond(ctx))
        goto bounce;
kind90:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    if (call.reg64(s0) != call.reg64(v0))
        goto restore;
    call.move(a0, s1);
    if (call.callGuest(8, kLitodp, kAfterLitodp4)) return;
afterLitodp4:
    call.leave64(a1, 0 | 0x8064ull);
    call.leave64(a1, call.reg64(a1) << 47);
    call.move(a0, v0);
    if (call.callGuest(8, kDpcmp, kAfterDpcmp4)) return;
afterDpcmp4:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto restore;
    call.leave(at, 0x42f00000); // 120.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (!bozo::fcond(ctx))
    {
        call.leave64(s3, call.read<uint64_t>(call.sp() + 0x40));
        goto restoreRest;
    }
bounce:
     if (call.callGuest(8, kTimerGetFieldCount, kStamped)) return;
stamped:
    call.write<uint32_t>(call.reg(s2), call.reg(v0));
    call.move(a0, s3);
    call.leave(a1, 0x41);
    call.leave(a2, 0x258);
    call.move(a3, sp);
    call.leave64(t0, call.reg64(sp) | 0x4ull);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kMixed)) return;
mixed:
    call.leave(a2, call.read<uint32_t>(call.sp()));
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6803);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto played3;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6801);
        if (c)
            goto above6802;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a90);
        if (c)
            goto level4;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    if (call.reg64(s0) == call.reg64(v0))
        goto general;
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x40));
    goto restoreRest;
above6802:
    call.leave(v0, 0x1a93);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    if (call.reg64(s0) == call.reg64(v0))
        goto level3;
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x40));
    goto restoreRest;
general:
    call.leave(at, 0x43520000); // 210.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.leave(v0, 0x480000);
    if (!bozo::fcond(ctx))
        goto generalPlay;
    call.move(a0, a2);
    if (call.callGuest(8, kLitodp, kAfterLitodp5)) return;
afterLitodp5:
    call.move(s0, v0);
    f[12] = f[20];
    if (call.callGuest(8, kFptodp, kAfterFptodp1)) return;
afterFptodp1:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x5438));
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv1)) return;
afterDpdiv1:
    call.move(a0, s0);
    call.move(a1, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul1)) return;
afterDpmul1:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kAfterDptoli1)) return;
afterDptoli1:
    call.write<uint32_t>(call.sp(), call.reg(v0));
    call.move(a2, v0);
    call.leave(v0, 0x480000);
generalPlay:
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x60e0));
    call.leave(a1, 0x17);
    goto play;
level4:
    call.leave(at, 0x43f50000); // 490.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    if (!bozo::fcond(ctx))
        goto level4Play;
    call.move(a0, a2);
    if (call.callGuest(8, kLitodp, kAfterLitodp6)) return;
afterLitodp6:
    call.move(s0, v0);
    f[12] = f[20];
    if (call.callGuest(8, kFptodp, kAfterFptodp2)) return;
afterFptodp2:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x5430));
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv2)) return;
afterDpdiv2:
    call.move(a0, s0);
    call.move(a1, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul2)) return;
afterDpmul2:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kAfterDptoli2)) return;
afterDptoli2:
    call.write<uint32_t>(call.sp(), call.reg(v0));
    call.move(a2, v0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
level4Play:
    call.leave(a1, 4);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
play:
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kPlayed)) return;
played:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    goto restore;
level3:
    call.leave(at, 0x432a0000); // 170.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
    if (!bozo::fcond(ctx))
        goto level3Play;
    call.move(a0, a2);
    if (call.callGuest(8, kLitodp, kAfterLitodp7)) return;
afterLitodp7:
    call.move(s0, v0);
    f[12] = f[20];
    if (call.callGuest(8, kFptodp, kAfterFptodp3)) return;
afterFptodp3:
    call.leave(at, 0x4f0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) - 0x5428));
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv3)) return;
afterDpdiv3:
    call.move(a0, s0);
    call.move(a1, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul3)) return;
afterDpmul3:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kAfterDptoli3)) return;
afterDptoli3:
    call.write<uint32_t>(call.sp(), call.reg(v0));
    call.move(a2, v0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 4));
level3Play:
    call.leave(a1, 3);
    call.leave(a0, call.read<uint32_t>(sym::gLevelBank));
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kPlayed3)) return;
played3:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
restore:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x40));
restoreRest:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    f[20] = call.read<uint32_t>(call.sp() + 0x60);
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x186348, 0x186384u, 0x18639cu, 0x1863acu, 0x1863e4u, 0x1863f4u, 0x186428u, 0x186438u, 0x18646cu, 0x18647cu, 0x1864a8u, 0x1864c8u, 0x18652cu, 0x186538u, 0x186548u, 0x186554u, 0x18655cu, 0x18659cu, 0x1865a8u, 0x1865b8u, 0x1865c4u, 0x1865ccu, 0x1865ecu, 0x186618u, 0x186624u, 0x186634u, 0x186640u, 0x186648u, 0x186668u);
TMB_WAITS(0x186348);

// void PrisonLevelSound::updateSideGates(void): the prison level's side gates and the ship (gPrisonLevel2Bank;
// volume sp+0x10, pan sp+0x14, cleared first; frame (int) animationGetCurrentFrame(PrisonAnimation_4_Handle) in s1). Gate
// 0 at the floats at 0x4f8fc0..0x4f8fc8 (mix inner 0x5f54318, outer 0x5f5444e as the code has them), gate 1 at
// 0x4f8fcc..0x4f8fd4 (inner 0x5f542d6, outer 0x5f54402): audible between frames 201 and 295 its handle (this->+0x24 /
// +0x34) when free (0) is set to -1 and starts sound 0xb / 0xc (callback soundPlayCB(handle)), when playing (neither
// 0 nor -1) is updated (snd_SetSoundParams, param 5), and at frame 295 sound 6 / 7 plays; otherwise a playing handle
// is stopped (soundStopSound). The ship at (-2.5, 1993, -1) (mix inner 90, outer 1200): audible before frame 596 its
// handle +0x28 starts sound 0 the same way or is updated, and at frame 595 gShipHasDocked is set to 1, the handle
// stopped and sound 1 plays; otherwise a playing +0x28 is stopped. s0 this, s2/s3 the volume and pan addresses, s4
// the animation handles' base.
TMB_ROUTINE(0x174d88, "updateSideGates__16PrisonLevelSound", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundStopSound = 0x1869e0, kCalcDualMonoMixVolPan = 0x186b10, kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kSndPlaySoundVolPanPMPBCB = 0x1bb918, kSndSetSoundParamsA = 0x1bbd10, kAnimationGetCurrentFrame = 0x1be048, kGate0Mixed = 0x174df8, kGate0Frame = 0x174e00, kGate0Started = 0x174e5c, kGate0Updated = 0x174e8c, kGate0Closed = 0x174eb0, kGate1 = 0x174edc, kGate1Mixed = 0x174f18, kGate1Frame = 0x174f20, kGate1Started = 0x174f7c, kGate1Updated = 0x174fac, kGate1Closed = 0x174fd0, kShip = 0x174ffc, kShipMixed = 0x175038, kShipStarted = 0x175084, kShipUpdated = 0x1750b4, kShipStopped = 0x1750d0, kShipDocked = 0x1750ec, kShipSilenced = 0x175118
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kGate0Mixed:
        goto gate0Mixed;
    case kGate0Frame:
        goto gate0Frame;
    case kGate0Started:
        goto gate0Started;
    case kGate0Updated:
        goto gate0Updated;
    case kGate0Closed:
        goto gate0Closed;
    case kGate1:
        goto gate1;
    case kGate1Mixed:
        goto gate1Mixed;
    case kGate1Frame:
        goto gate1Frame;
    case kGate1Started:
        goto gate1Started;
    case kGate1Updated:
        goto gate1Updated;
    case kGate1Closed:
        goto gate1Closed;
    case kShip:
        goto ship;
    case kShipMixed:
        goto shipMixed;
    case kShipStarted:
        goto shipStarted;
    case kShipUpdated:
        goto shipUpdated;
    case kShipStopped:
        goto shipStopped;
    case kShipDocked:
        goto shipDocked;
    case kShipSilenced:
        goto shipSilenced;
    default:
        return;
    }
    call.open64(0x80, {{s3, 0x50}, {s2, 0x40}, {s0, 0x20}, {s4, 0x60}, {s1, 0x30}, {ra, 0x70}});
    f[0] = call.read<uint32_t>(0x4f8fc0); // -9.99602e+07f
    call.leave(a1, 0x5f50000);
    call.leave(s3, call.sp() + 0x14);
    call.leave(s2, call.sp() + 0x10);
    f[1] = call.read<uint32_t>(0x4f8fc4); // 314.719f
    call.move(s0, a0);
    f[2] = call.read<uint32_t>(0x4f8fc8); // -28.687f
    call.leave(a2, 0x5f50000);
    call.move(a0, sp);
    call.leave64(a1, call.reg64(a1) | 0x4318ull);
    call.leave64(a2, call.reg64(a2) | 0x444eull);
    call.write<uint32_t>(call.sp(), f[0]);
    call.move(a3, s2);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.move(t0, s3);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    call.leave(t1, 0);
    call.write<uint32_t>(call.sp() + 0x10, 0);
    call.leave(s4, 0x500000);
    call.write<uint32_t>(call.sp() + 0x14, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kGate0Mixed)) return;
gate0Mixed:
    call.leave(a0, call.reg(s4) - 0x1da0);
    if (call.callGuest(8, kAnimationGetCurrentFrame, kGate0Frame)) return;
gate0Frame:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(s1, f[1]);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 201);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto gate0Silent;
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 296);
        if (c)
            goto gate0Silent;
    }
    if (call.reg64(v0) == 0)
        goto gate0Silent;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x24));
    call.leave(t2, 0x180000);
    if (call.reg64(a0) != 0)
        goto gate0Playing;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a0, call.read<uint32_t>(sym::gPrisonLevel2Bank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0) + 0x24, call.reg(v0));
    call.leave(a1, 0xb);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s0) + 0x24);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kGate0Started)) return;
gate0Started:
    call.leave(v0, 0x127);
    goto gate0Shut;
gate0Playing:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
        call.leave(v0, 0x127);
        if (c)
            goto gate0Shut;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    if (call.reg64(a0) == 0)
        goto gate0Shut;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kGate0Updated)) return;
gate0Updated:
    call.leave(v0, 0x127);
gate0Shut:
    call.leave(a1, 6);
    if (call.reg64(s1) != call.reg64(v0))
        goto gate1;
    call.leave(a0, call.read<uint32_t>(sym::gPrisonLevel2Bank));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kGate0Closed)) return;
gate0Closed:
     goto gate1;
gate0Silent:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x24));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto gate1;
    if (call.reg64(v1) == 0)
        goto gate1;
    call.leave(a0, call.reg(s0) + 0x24);
    if (call.callGuest(8, kSoundStopSound, kGate1)) return;
gate1:
    f[0] = call.read<uint32_t>(0x4f8fcc); // 9.99602e+07f
    call.leave(a1, 0x5f50000);
    f[1] = call.read<uint32_t>(0x4f8fd0); // 314.719f
    call.leave(a2, 0x5f50000);
    f[2] = call.read<uint32_t>(0x4f8fd4); // -28.687f
    call.move(a0, sp);
    call.write<uint32_t>(call.sp(), f[0]);
    call.leave64(a1, call.reg64(a1) | 0x42d6ull);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.leave64(a2, call.reg64(a2) | 0x4402ull);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    call.move(a3, s2);
    call.move(t0, s3);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kGate1Mixed)) return;
gate1Mixed:
    call.leave(a0, call.reg(s4) - 0x1da0);
    if (call.callGuest(8, kAnimationGetCurrentFrame, kGate1Frame)) return;
gate1Frame:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(s1, f[1]);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 201);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto gate1Silent;
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 296);
        if (c)
            goto gate1Silent;
    }
    if (call.reg64(v0) == 0)
        goto gate1Silent;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x34));
    call.leave(t2, 0x180000);
    if (call.reg64(a0) != 0)
        goto gate1Playing;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a0, call.read<uint32_t>(sym::gPrisonLevel2Bank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0) + 0x34, call.reg(v0));
    call.leave(a1, 0xc);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s0) + 0x34);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kGate1Started)) return;
gate1Started:
    call.leave(v0, 0x127);
    goto gate1Shut;
gate1Playing:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
        call.leave(v0, 0x127);
        if (c)
            goto gate1Shut;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    if (call.reg64(a0) == 0)
        goto gate1Shut;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kGate1Updated)) return;
gate1Updated:
    call.leave(v0, 0x127);
gate1Shut:
    call.leave(a0, call.read<uint32_t>(sym::gPrisonLevel2Bank));
    if (call.reg64(s1) != call.reg64(v0))
        goto ship;
    call.leave(a1, 7);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kGate1Closed)) return;
gate1Closed:
     goto ship;
gate1Silent:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x34));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    if (call.reg64(v1) == call.reg64(v0))
        goto ship;
    if (call.reg64(v1) == 0)
        goto ship;
    call.leave(a0, call.reg(s0) + 0x34);
    if (call.callGuest(8, kSoundStopSound, kShip)) return;
ship:
    call.leave(at, 0xc0200000); // -2.5f
    f[0] = call.reg(at);
    call.move(a3, s2);
    f[1] = call.read<uint32_t>(0x4f8fd8); // 1993.0f
    call.move(t0, s3);
    call.leave(at, 0xbf800000); // -1.0f
    f[2] = call.reg(at);
    call.move(a0, sp);
    call.write<uint32_t>(call.sp(), f[0]);
    call.leave(a1, 0x5a);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.leave(a2, 0x4b0);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    call.leave(t1, 0);
    if (call.callGuest(8, kCalcDualMonoMixVolPan, kShipMixed)) return;
shipMixed:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 596);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto shipSilent;
    if (call.reg64(v0) == 0)
        goto shipSilent;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x28));
    call.leave(t2, 0x180000);
    if (call.reg64(a0) != 0)
        goto shipPlaying;
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a0, call.read<uint32_t>(sym::gPrisonLevel2Bank));
    call.leave(t2, call.reg(t2) + 0x69d0);
    call.write<uint32_t>(call.reg(s0) + 0x28, call.reg(v0));
    call.leave(a1, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t3, call.reg(s0) + 0x28);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBCB, kShipStarted)) return;
shipStarted:
    call.leave(v0, 0x253);
    goto shipDocking;
shipPlaying:
    call.leave(v0, 0xffff0000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
        call.leave(v0, 0x253);
        if (c)
            goto shipDocking;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    if (call.reg64(a0) == 0)
        goto shipDocking;
    call.leave(a1, 5);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSndSetSoundParamsA, kShipUpdated)) return;
shipUpdated:
    call.leave(v0, 0x253);
shipDocking:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    if (call.reg64(s1) != call.reg64(v0))
        goto restore;
    call.leave(v0, 1);
    call.leave(a0, call.reg(s0) + 0x28);
    call.write<uint32_t>(sym::gShipHasDocked, call.reg(v0));
    if (call.callGuest(8, kSoundStopSound, kShipStopped)) return;
shipStopped:
    call.leave(a0, call.read<uint32_t>(sym::gPrisonLevel2Bank));
    call.leave(a1, 1);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(t0, 0);
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(t1, 0);
    if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kShipDocked)) return;
shipDocked:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    goto restore;
shipSilent:
    call.leave(v0, 0xffff0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x28));
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x60));
    if (call.reg64(v1) == 0)
        goto restoreRest;
    call.leave(a0, call.reg(s0) + 0x28);
    if (call.callGuest(8, kSoundStopSound, kShipSilenced)) return;
shipSilenced:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
restore:
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x60));
restoreRest:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x174d88, 0x174df8u, 0x174e00u, 0x174e5cu, 0x174e8cu, 0x174eb0u, 0x174edcu, 0x174f18u, 0x174f20u, 0x174f7cu, 0x174facu, 0x174fd0u, 0x174ffcu, 0x175038u, 0x175084u, 0x1750b4u, 0x1750d0u, 0x1750ecu, 0x175118u);
TMB_WAITS(0x174d88);
