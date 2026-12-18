// TMB decompilation: sound, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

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
