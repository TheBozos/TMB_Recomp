// TMB decompilation: prison, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// ElectrocutionPeds::startShocking()
TMB_ROUTINE(0x1592c8, "startShocking__17ElectrocutionPeds", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0xcu);
    if (static_cast<int32_t>(value) == 0)
    {
        call.write<int32_t>(call.arg(0) + 0x14u, 610);
        call.ret(0x262u);

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
    else
    {
        if (static_cast<int32_t>(value) != 3)
        {
            call.ret(3u);

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
        else
        {
            call.write<int32_t>(call.arg(0) + 0x14u, 610);
            call.ret(0x262u);

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
    }
}

// ---- Drafts for decomp/src/prison.cpp (append; needs #include "bozo/recomp.h", see NOTES.txt) ----

namespace
{
    namespace drs_prison
    {
        // The register numbers the routines below name.
        enum Reg
        {
            at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12,
            t5 = 13, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
        };
        // The routines they call.
        enum : uint32_t
        {
            kStartShocking = 0x1592c8,          // ElectrocutionPeds::startShocking()
            kElectrocutionCleanup = 0x1598f0,   // ElectrocutionPeds::cleanup()
            kPlightDestroy = 0x1eb130,          // plightDestroy(_pointlight *)
            kCarUnlockInit = 0x1254e8,          // CarUnlock::init(float, float, float, int, int)
            kCarUnlockStartUnlock = 0x1256d0,   // CarUnlock::startUnlock()
            kCarUnlockCleanup = 0x1256e0,       // CarUnlock::cleanup()
            kUpdateSideGates = 0x174d88,        // PrisonLevelSound::updateSideGates()
            kUpdateFoldingRampSound = 0x175708, // PrisonLevelSound::updateFoldingRampSound()
            kAnimationIsRunning = 0x1be660,     // animationIsRunning(_animHandle &)
            kAnimationPause = 0x1be190,         // animationPause(_animHandle &)
            kAnimationStart = 0x1bde30,         // animationStart(_animHandle &, bool)
            kAnimationStartReverse = 0x1bdee0,  // animationStartReverse(_animHandle &, bool)
            kUpdateTransitionPoints = 0x158a00, // Prison::prisonUpdateTransitionPoints()
            kMemset = 0x21d0b8,                 // memset (the libc's; no symbol of its own)
            kParticleCreateFx = 0x1e67d0,       // particleCreateFx(_fvector *, float (*)[3], int, float, ...)
            kParticleGetParticle = 0x1e7088,    // particleGetParticle(int)
        };
        // The prison's fields these reach: animation handles (12 bytes each) and its state.
        enum : uint32_t
        {
            kSideGates = 0x20,     // _animHandle
            kGuardGate = 0x2c,     // _animHandle (prisonUpdateGatesOpenBridgeUp)
            kGateLeft = 0x50,      // _animHandle
            kGateRight = 0x5c,     // _animHandle
            kBridge = 0x68,        // _animHandle
            kBridge2 = 0x74,       // _animHandle
            kRamp = 0xc8,          // _animHandle
            kState = 0xf8,         // the prison's state (4, 5...)
            kLevelSound = 0x11c,   // PrisonLevelSound
            kElectrocution = 0xd4, // ElectrocutionPeds
        };
    }
}

// void Prison::startShockingPed(void): ElectrocutionPeds::startShocking on its peds (+0xd4), a tail jump.
TMB_ROUTINE(0x125740, "startShockingPed__6Prison", calls, none)
{
    using namespace drs_prison;
    call.leave(a0, call.reg(a0) + kElectrocution);
    call.jumpGuest(kStartShocking);
}
TMB_WAITS(0x125740);

// void Prison::prisonUpdateGatesOpenBridgeDown(void): the folding ramp's sound (PrisonLevelSound at +0x11c), a tail
// jump.
TMB_ROUTINE(0x1589f8, "prisonUpdateGatesOpenBridgeDown__6Prison", calls, none)
{
    using namespace drs_prison;
    call.leave(a0, call.reg(a0) + kLevelSound);
    call.jumpGuest(kUpdateFoldingRampSound);
}
TMB_WAITS(0x1589f8);

// void Prison::unlockCar(void): CarUnlock::startUnlock on s_prisonCarUnlock, a tail jump.
TMB_ROUTINE(0x159910, "unlockCar__6Prison", calls, none)
{
    using namespace drs_prison;
    call.leave(a0, sym::s_prisonCarUnlock);
    call.jumpGuest(kCarUnlockStartUnlock);
}

// void ElectrocutionPeds::cleanup(void): its point light (+0x10), if any, destroyed (plightDestroy, a tail jump).
TMB_ROUTINE(0x1598f0, "cleanup__17ElectrocutionPeds", calls, none)
{
    using namespace drs_prison;
    const uint32_t light = call.read<uint32_t>(call.reg(a0) + 0x10);
    call.leave(a0, light);
    if (light != 0)
        call.jumpGuest(kPlightDestroy);
}

// void Prison::cleanupOnShutdown(void): its peds (+0xd4) cleaned up (ElectrocutionPeds::cleanup), then
// CarUnlock::cleanup on s_prisonCarUnlock (a tail jump).
TMB_ROUTINE(0x159920, "cleanupOnShutdown__6Prison", calls, none)
{
    using namespace drs_prison;
    constexpr uint32_t kCleaned = 0x159930;
    switch (call.from)
    {
    case 0:
        call.open64(0x10, {{ra, 0}});
        call.leave(a0, call.reg(a0) + kElectrocution);
        if (call.callGuest(8, kElectrocutionCleanup, kCleaned))
            return;
        break;
    case kCleaned:
        break;
    default:
        return;
    }
    call.leave(a0, sym::s_prisonCarUnlock);
    call.close64(0x10, {{ra, 0}});
    call.jumpGuest(kCarUnlockCleanup);
}
TMB_RESUMES(0x159920, 0x159930u);

// void Prison::prisonUpdateGatesOpenBridgeUp(void): while the animation at +0x2c runs (animationIsRunning), the side
// gates' sound (PrisonLevelSound::updateSideGates at +0x11c, a tail jump). s0 this.
TMB_ROUTINE(0x1588c8, "prisonUpdateGatesOpenBridgeUp__6Prison", calls, none)
{
    using namespace drs_prison;
    constexpr uint32_t kAsked = 0x1588e0;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(a0, call.reg(s0) + kGuardGate);
        if (call.callGuest(8, kAnimationIsRunning, kAsked))
            return;
        break;
    case kAsked:
        break;
    default:
        return;
    }
    const bool running = call.reg64(v0) != 0;
    if (running)
        call.leave(a0, call.reg(s0) + kLevelSound);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    if (running)
        call.jumpGuest(kUpdateSideGates);
}
TMB_RESUMES(0x1588c8, 0x1588e0u);
TMB_WAITS(0x1588c8);

// void Prison::prisonGuardTowerDestroyed(void): with the bridge animation (+0x68) and the state (+0xf8) under 4: the
// side gates (+0x20) run in reverse, the gates (+0x50, +0x5c) start (each that is set: animationStartReverse /
// animationStart (handle, true)), and the state becomes 4. s0 this.
TMB_ROUTINE(0x158f90, "prisonGuardTowerDestroyed__6Prison", calls, none)
{
    using namespace drs_prison;
    enum : uint32_t
    {
        kReversed = 0x158fd0, kLeftStarted = 0x158fe4, kRightStarted = 0x158ff8
    };
    const auto close = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    // An animation handle that is set, started (forward or in reverse): true when the routine left.
    const auto start = [&](uint32_t handle, uint32_t callee, uint32_t back) {
        const uint32_t set = call.read<uint32_t>(call.reg(s0) + handle);
        call.leave(v0, set);
        call.leave(a0, call.reg(s0) + handle);
        if (set == 0)
            return false;
        call.leave(a1, 1);
        return call.callGuest(8, callee, back);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t bridge = call.read<uint32_t>(call.reg(s0) + kBridge);
        call.leave(v0, bridge);
        if (bridge == 0)
            return close();
        const bool early = static_cast<int32_t>(call.read<uint32_t>(call.reg(s0) + kState)) < 4;
        call.leave(v0, early);
        if (!early)
            return close();
        if (start(kSideGates, kAnimationStartReverse, kReversed))
            return;
        [[fallthrough]];
    }
    case kReversed:
        if (start(kGateLeft, kAnimationStart, kLeftStarted))
            return;
        [[fallthrough]];
    case kLeftStarted:
        if (start(kGateRight, kAnimationStart, kRightStarted))
            return;
        [[fallthrough]];
    case kRightStarted:
        call.leave(v0, 4);
        call.write<uint32_t>(call.reg(s0) + kState, 4);
        break;
    default:
        return;
    }
    close();
}
TMB_RESUMES(0x158f90, 0x158fd0u, 0x158fe4u, 0x158ff8u);
TMB_WAITS(0x158f90);

// void Prison::prisonUpdateGatesOpenBridgeMovingDown(void): once the side gates' animation (+0x20, when set) stops
// (animationIsRunning), the gates (+0x50, +0x5c) still running are paused (animationPause), the bridges and the ramp
// (+0x68, +0x74, +0xc8, each that is set) start (animationStart (handle, true)), the state (+0xf8) becomes 5 and the
// transition points are updated (prisonUpdateTransitionPoints, a tail jump). s0 this, s1 the gate's handle.
TMB_ROUTINE(0x158908, "prisonUpdateGatesOpenBridgeMovingDown__6Prison", calls, none)
{
    using namespace drs_prison;
    enum : uint32_t
    {
        kSideAsked = 0x158930, kLeftAsked = 0x158950, kLeftPaused = 0x158960, kRightAsked = 0x158978,
        kRightPaused = 0x158988, kBridgeStarted = 0x15899c, kBridge2Started = 0x1589b0, kRampStarted = 0x1589c4
    };
    const auto close = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    // A gate's handle, when set and running: true when the routine left (in the question or the pause).
    // `asked`: resumed after the question (v0 its answer).
    const auto pause = [&](uint32_t handle, uint32_t askBack, uint32_t pauseBack, bool asked) {
        if (!asked)
        {
            const uint32_t set = call.read<uint32_t>(call.reg(s0) + handle);
            call.leave(v0, set);
            if (set == 0)
                return false;
            call.leave(s1, call.reg(s0) + handle);
            call.move(a0, s1);
            if (call.callGuest(8, kAnimationIsRunning, askBack))
                return true;
        }
        if (call.reg64(v0) == 0)
            return false;
        call.move(a0, s1);
        return call.callGuest(8, kAnimationPause, pauseBack);
    };
    const auto start = [&](uint32_t handle, uint32_t back) {
        const uint32_t set = call.read<uint32_t>(call.reg(s0) + handle);
        call.leave(v0, set);
        call.leave(a0, call.reg(s0) + handle);
        if (set == 0)
            return false;
        call.leave(a1, 1);
        return call.callGuest(8, kAnimationStart, back);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        call.move(s0, a0);
        const uint32_t side = call.read<uint32_t>(call.reg(s0) + kSideGates);
        call.leave(v0, side);
        if (side == 0)
            return close();
        call.leave(a0, call.reg(s0) + kSideGates);
        if (call.callGuest(8, kAnimationIsRunning, kSideAsked))
            return;
        [[fallthrough]];
    }
    case kSideAsked:
        if (call.reg64(v0) != 0)
            return close();
        if (pause(kGateLeft, kLeftAsked, kLeftPaused, false))
            return;
        if (pause(kGateRight, kRightAsked, kRightPaused, false))
            return;
        break;
    case kLeftAsked:
        if (pause(kGateLeft, kLeftAsked, kLeftPaused, true))
            return;
        [[fallthrough]];
    case kLeftPaused:
        if (pause(kGateRight, kRightAsked, kRightPaused, false))
            return;
        break;
    case kRightAsked:
        if (pause(kGateRight, kRightAsked, kRightPaused, true))
            return;
        break;
    case kRightPaused:
    case kBridgeStarted:
    case kBridge2Started:
    case kRampStarted:
        break;
    default:
        return;
    }
    switch (call.from)
    {
    default:
        if (start(kBridge, kBridgeStarted))
            return;
        [[fallthrough]];
    case kBridgeStarted:
        if (start(kBridge2, kBridge2Started))
            return;
        [[fallthrough]];
    case kBridge2Started:
        if (start(kRamp, kRampStarted))
            return;
        [[fallthrough]];
    case kRampStarted:
        break;
    }
    call.leave(v0, 5);
    call.move(a0, s0);
    call.write<uint32_t>(call.reg(s0) + kState, 5);
    close();
    call.jumpGuest(kUpdateTransitionPoints);
}
TMB_RESUMES(0x158908, 0x158930u, 0x158950u, 0x158960u, 0x158978u, 0x158988u, 0x15899cu, 0x1589b0u, 0x1589c4u);
TMB_WAITS(0x158908);

// void Prison::prisonInitBefore(void): clears its words +0 to +0x14, the animation handles' first words (+0x20 to
// +0x74 every 12, +0xc8) and the six from +0xbc down to +0x80 (every 12; a loop); +0xfc and +0x184 = 4/3 (gp
// 0x4f8d44), the state +0xf8 and +0x100 cleared; then CarUnlock::init(s_prisonCarUnlock, -241.272, 1122.072, -137.945,
// 0x120, 0x12c) (floats at gp 0x4f8d48..0x4f8d50), a tail jump. v0 this, v1 the word, a0 the count, a3 this + 0x11c.
TMB_ROUTINE(0x157a60, "prisonInitBefore__6Prison", calls, none)
{
    using namespace drs_prison;
    constexpr uint32_t kLoop = 0x157ab0;
    constexpr uint32_t kFourThirds = 0x4f8d44, kUnlockX = 0x4f8d48, kUnlockY = 0x4f8d4c, kUnlockZ = 0x4f8d50;
    uint32_t *f = call.ctx->fu;
    if (call.from == 0)
    {
        call.move(v0, a0);
        const uint32_t prison = call.reg(v0);
        call.write<uint32_t>(prison, 0);
        call.leave(a3, prison + kLevelSound);
        call.write<uint32_t>(prison + 4, 0);
        call.leave(a0, 5);
        call.write<uint32_t>(prison + 8, 0);
        call.leave(v1, prison + 0xbc);
        for (const uint32_t field : {0xcu, 0x10u, 0x14u, 0x20u, 0x2cu, 0x38u, 0x44u, 0x50u, 0x5cu, 0x68u, 0x74u, 0xc8u})
            call.write<uint32_t>(prison + field, 0);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        call.write<uint32_t>(call.reg(v1), 0);
        call.leave(a0, call.reg(a0) - 1);
        call.leave(v1, call.reg(v1) - 12);
        if (static_cast<int32_t>(call.reg(a0)) < 0)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    const uint32_t prison = call.reg(v0);
    f[0] = call.read<uint32_t>(kFourThirds);
    f[12] = call.read<uint32_t>(kUnlockX);
    call.leave(a0, sym::s_prisonCarUnlock);
    call.write<uint32_t>(prison + 0xfc, f[0]);
    call.leave(a1, 0x120);
    f[13] = call.read<uint32_t>(kUnlockY);
    call.leave(a2, 0x12c);
    f[14] = call.read<uint32_t>(kUnlockZ);
    call.write<uint32_t>(call.reg(a3) + 0x68, f[0]);
    call.write<uint32_t>(prison + kState, 0);
    call.write<uint32_t>(prison + 0x100, 0);
    call.jumpGuest(kCarUnlockInit);
}
TMB_RESUMES(0x157a60, 0x157ab0u);
TMB_WAITS(0x157a60);

// void Prison::InitForReplay(void): the port and starboard bow waves: a zero vector at sp (memset), the 64 bytes at
// 0x4e7770 copied to sp + 0x10 (a matrix), particleCreateFx(portWave, unitMat, 0x45, 1.0, 0, sp, sp + 0x10, false)
// (portHandle; its particle, particleGetParticle, in portPartic); then the matrix's +0x4, +0x10, +0x20 set from gp
// 0x4f8d54..0x4f8d5c and the same for starbWave (starbHandle, starbPartic). Then +0x184 and +0xfc = 4/3 (gp
// 0x4f8d60), +0xf8 and +0x100 cleared, and the first word's +0x14 = 6000 (gp 0x4f8d64). s0 unitMat, s1 this, s2 sp +
// 0x10; f20 1.0, f21 0.
TMB_ROUTINE(0x157b00, "InitForReplay__6Prison", calls, none)
{
    using namespace drs_prison;
    enum : uint32_t
    {
        kCleared = 0x157b30, kPortCreated = 0x157bb8, kPortGot = 0x157bc4, kStarbCreated = 0x157c08,
        kStarbGot = 0x157c14
    };
    constexpr uint32_t kMatrix = 0x4e7770; // 64 bytes, no symbol
    constexpr uint32_t kOne = 0x3f800000;  // 1.0f (lui at)
    constexpr uint32_t kStarbRow0 = 0x4f8d54, kStarbRow1 = 0x4f8d58, kStarbRow2 = 0x4f8d5c, kFourThirds = 0x4f8d60,
                       kSixThousand = 0x4f8d64;
    constexpr uint32_t kF20 = 0x90, kF21 = 0x98;
    uint32_t *f = call.ctx->fu;
    // particleCreateFx's arguments (a0 the wave; f12, f13, a1..t1 as the original sets them).
    const auto createFx = [&](uint32_t wave, uint32_t back) {
        call.leave(a0, wave);
        call.leave(a2, 0x45);
        call.move(a3, sp);
        call.move(t0, s2);
        call.leave64(t1, 0);
        call.move(a1, s0);
        f[12] = f[20];
        f[13] = f[21];
        return call.callGuest(8, kParticleCreateFx, back);
    };
    switch (call.from)
    {
    case 0:
        call.open64(0xa0, {{s1, 0x60}, {s2, 0x70}, {s0, 0x50}, {ra, 0x80}});
        call.leave64(a1, 0);
        call.leave(a2, 0x10);
        call.move(s1, a0);
        call.write<uint32_t>(call.sp() + kF21, f[21]);
        call.write<uint32_t>(call.sp() + kF20, f[20]);
        call.move(a0, sp);
        if (call.callGuest(8, kMemset, kCleared))
            return;
        [[fallthrough]];
    case kCleared:
    {
        const uint32_t frame = call.sp();
        call.leave(at, kOne);
        f[20] = kOne;
        f[21] = 0;
        call.leave(v0, kMatrix);
        // The matrix, a doubleword at a time, in the original's registers.
        const uint64_t d0 = call.read<uint64_t>(kMatrix), d1 = call.read<uint64_t>(kMatrix + 8),
                       d2 = call.read<uint64_t>(kMatrix + 0x10), d3 = call.read<uint64_t>(kMatrix + 0x18),
                       d4 = call.read<uint64_t>(kMatrix + 0x20), d5 = call.read<uint64_t>(kMatrix + 0x28),
                       d6 = call.read<uint64_t>(kMatrix + 0x30), d7 = call.read<uint64_t>(kMatrix + 0x38);
        call.leave(s0, sym::unitMat_24caf0);
        call.leave(s2, frame + 0x10);
        call.write<uint64_t>(frame + 0x18, d1);
        call.write<uint64_t>(frame + 0x20, d2);
        call.write<uint64_t>(frame + 0x28, d3);
        call.write<uint64_t>(frame + 0x10, d0);
        call.write<uint64_t>(frame + 0x30, d4);
        call.write<uint64_t>(frame + 0x38, d5);
        call.write<uint64_t>(frame + 0x40, d6);
        call.write<uint64_t>(frame + 0x48, d7);
        call.leave64(t4, d0);
        call.leave64(t2, d4);
        call.leave64(t3, d5);
        call.leave64(v1, d6);
        call.leave64(t5, d7);
        if (createFx(sym::portWave_24cb30, kPortCreated))
            return;
        [[fallthrough]];
    }
    case kPortCreated:
        call.move(a0, v0);
        call.write<uint32_t>(sym::portHandle, call.reg(v0));
        if (call.callGuest(8, kParticleGetParticle, kPortGot))
            return;
        [[fallthrough]];
    case kPortGot:
    {
        const uint32_t frame = call.sp();
        f[0] = call.read<uint32_t>(kStarbRow0);
        f[1] = call.read<uint32_t>(kStarbRow1);
        f[2] = call.read<uint32_t>(kStarbRow2);
        call.write<uint32_t>(sym::portPartic_4fbdf4, call.reg(v0));
        call.write<uint32_t>(frame + 0x14, f[0]);
        call.write<uint32_t>(frame + 0x20, f[1]);
        call.write<uint32_t>(frame + 0x30, f[2]);
        if (createFx(sym::starbWave_24cb40, kStarbCreated))
            return;
        [[fallthrough]];
    }
    case kStarbCreated:
        call.move(a0, v0);
        call.write<uint32_t>(sym::starbHandle, call.reg(v0));
        if (call.callGuest(8, kParticleGetParticle, kStarbGot))
            return;
        break;
    case kStarbGot:
        break;
    default:
        return;
    }
    const uint32_t prison = call.reg(s1);
    f[0] = call.read<uint32_t>(kFourThirds);
    const uint32_t first = call.read<uint32_t>(prison);
    call.leave(v1, first);
    call.write<uint32_t>(prison + 0x184, f[0]);
    call.write<uint32_t>(prison + 0xfc, f[0]);
    f[1] = call.read<uint32_t>(kSixThousand);
    call.write<uint32_t>(prison + kState, 0);
    call.write<uint32_t>(prison + 0x100, 0);
    f[21] = call.read<uint32_t>(call.sp() + kF21);
    f[20] = call.read<uint32_t>(call.sp() + kF20);
    call.write<uint32_t>(first + 0x14, f[1]);
    call.write<uint32_t>(sym::starbPartic_4fbdf8, call.reg(v0));
    call.close64(0xa0, {{ra, 0x80}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}});
}
TMB_RESUMES(0x157b00, 0x157b30u, 0x157bb8u, 0x157bc4u, 0x157c08u, 0x157c14u);
TMB_WAITS(0x157b00);

// ---- Drafts (drafts/ag): prison routines written by hand from the lifted ones ----

// void prisonUpdateBowWaves(void): with portHandle set (not -1), from t = float((~count & 0x1ff) * 4) (count gp
// 0x4fb9c8): both waves' z (+8) = t * 0.15 - 270, their y (+4) = t + 446 - t * t * 6.5e-5; portWave's x = t - 2002.5,
// starbWave's x = 1997.5 - t; the particles' (portPartic, starbPartic) float +0x2d88 = 0 when 702 < starbWave's x,
// else t * 9.765625e-5 + 0.25. Constants at gp 0x4f8d6c..0x4f8d7c.
TMB_ROUTINE(0x157fc0, "prisonUpdateBowWaves__Fv", leaf, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t handle = call.read<uint32_t>(sym::portHandle);
    call.leave(v1, handle);
    const uint32_t count = call.read<uint32_t>(sym::count_4fb9c8);
    if (handle == 0xffffffffu)
    {
        call.leave(v0, count);
        return;
    }
    // (~count & 0x1ff) << 2 is never negative: the original's other branch (t doubled) is never taken.
    const uint32_t step = (~count & 0x1ffu) << 2;
    f[7] = bozo::ps2f::fromInt(step);
    f[3] = bozo::fmul(ctx, f[7], f[7]);
    f[0] = call.read<uint32_t>(0x4f8d6c); // 0.15
    f[1] = call.read<uint32_t>(0x4f8d70); // 6.5e-5
    f[0] = bozo::fmul(ctx, f[7], f[0]);
    f[2] = 0xc3870000u; // -270
    f[3] = bozo::fmul(ctx, f[3], f[1]);
    f[5] = 0x43df0000u; // 446
    f[1] = call.read<uint32_t>(0x4f8d74); // -2002.5
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[4] = call.read<uint32_t>(0x4f8d78); // 1997.5
    f[5] = bozo::fadd(ctx, f[7], f[5]);
    f[1] = bozo::fadd(ctx, f[7], f[1]);
    const uint32_t starb = sym::starbWave_24cb40.address;
    const uint32_t port = sym::portWave_24cb30.address;
    call.write<uint32_t>(starb + 8, f[0]);
    f[4] = bozo::fsub(ctx, f[4], f[7]);
    f[5] = bozo::fsub(ctx, f[5], f[3]);
    f[6] = 0x442f0000u; // 702
    call.write<uint32_t>(port, f[1]);
    call.write<uint32_t>(port + 8, f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[6], f[4]));
    call.write<uint32_t>(starb, f[4]);
    call.write<uint32_t>(starb + 4, f[5]);
    call.write<uint32_t>(port + 4, f[5]);
    const uint32_t starbPartic = call.read<uint32_t>(sym::starbPartic_4fbdf8);
    const uint32_t portPartic = call.read<uint32_t>(sym::portPartic_4fbdf4);
    uint32_t atValue = 0x442f0000u;
    f[0] = 0;
    if (!bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(0x4f8d7c); // 9.765625e-5
        atValue = 0x3e800000u;                // 0.25
        f[1] = atValue;
        f[0] = bozo::fmul(ctx, f[7], f[0]);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
    }
    call.write<uint32_t>(portPartic + 0x2d88, f[0]);
    call.write<uint32_t>(starbPartic + 0x2d88, f[0]);

    call.leave(at, atValue);
    call.leave(v0, portPartic);
    call.leave(v1, starbPartic);
    call.leave(a0, port);
    call.leave(a1, 0x250000u);
}
TMB_WAITS(0x157fc0);

// void Prison::prisonAddNode(int id, _hierhead *node): a node of the level's hierarchy by id: 10014 and 10016 to the
// helicopters (Helicopters::AddHeliEpNode on game + 0x1a9c20), 10201-10202 to the blimp (Blimp::AddEpNode(id, node) on
// game + 0x1aab10), each a tail jump; 10200 kept at +0 (and the node's float +0x14 = 6000, gp 0x4f8d68); switches
// switched off (hierSetSwitch(node, 0), a tail jump) and kept: 10208 at +4, 10213 at +8, 10215 at +0xc, 10216 at
// +0x10, 10214 in the table at +0x110 (indexed by the node's word >> 7, the entry read back). Other ids: nothing.
TMB_ROUTINE(0x157e80, "prisonAddNode__6PrisoniP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kBlimpAddEpNode = 0x10f198,      // AddEpNode__5BlimpiP9_hierhead
        kAddHeliEpNode = 0x138178,       // AddHeliEpNode__11HelicoptersP9_hierhead
        kHierSetSwitch = 0x1d4ff8,       // hierSetSwitch__FP11_hierswitchi
        kHelicopters = 0x1a9c20,         // game's Helicopters
        kBlimp = 0x1aab10,               // game's Blimp
    };
    const uint32_t prison = call.reg(a0);
    const int32_t id = static_cast<int32_t>(call.reg(a1));
    const uint32_t node = call.reg(a2);
    call.leave(v1, node);
    // Keeps the node at prison + offset, then switches it off.
    auto switchOff = [&](uint32_t offset) {
        call.write<uint32_t>(prison + offset, node);
        call.leave(a1, 0);
        call.leave(a0, node);
        call.jumpGuest(kHierSetSwitch);
    };
    if (id < 10203)
    {
        if (id >= 10201)
        {
            const uint32_t game = call.read<uint32_t>(sym::game);
            call.leave(v0, game);
            call.leave(a2, node);
            call.leave(a0, game + kBlimp);
            call.jumpGuest(kBlimpAddEpNode);
            return;
        }
        if (id == 10016 || (id < 10017 && id == 10014))
        {
            const uint32_t game = call.read<uint32_t>(sym::game);
            call.leave(v0, game);
            call.leave(a1, node);
            call.leave(a0, game + kHelicopters);
            call.jumpGuest(kAddHeliEpNode);
            return;
        }
        if (id < 10017)
        {
            call.leave(v0, call.read<uint32_t>(sym::game));
            return;
        }
        call.leave(v0, 10200);
        if (id == 10200)
        {
            call.write<uint32_t>(prison, node);
            const uint32_t far = call.read<uint32_t>(0x4f8d68); // 6000
            call.ctx->fu[0] = far;
            call.write<uint32_t>(node + 0x14, far);
        }
        return;
    }
    if (id == 10214)
    {
        const uint32_t table = prison + 0x110;
        const uint32_t slot = table + ((call.read<uint32_t>(node) >> 5) & 0x1ffcu);
        call.leave(a2, table);
        call.leave(a1, 0);
        call.leave(v0, slot);
        call.write<uint32_t>(slot, node);
        const uint32_t reread = (call.read<uint32_t>(node) >> 5) & 0x1ffcu;
        call.leave(v1, reread);
        call.leave(a2, table + reread);
        call.leave(a0, call.read<uint32_t>(table + reread));
        call.jumpGuest(kHierSetSwitch);
        return;
    }
    if (id < 10215)
    {
        call.leave(v0, 10213);
        if (id == 10208)
            switchOff(4);
        else if (id == 10213)
            switchOff(8);
        return;
    }
    call.leave(v0, 10216);
    if (id == 10215)
    {
        call.leave(v0, 10216);
        switchOff(0xc);
    }
    else if (id == 10216)
        switchOff(0x10);
}
TMB_WAITS(0x157e80);

// void Prison::prisonUpdateIslandTrans(void): while the island node (+0) is above 0 (its float +0x14): the bow waves
// updated (prisonUpdateBowWaves). With the speed (+0xfc) over 2/3 (gp 0x4f8d84): under 2000 the bow waves are killed
// once (particleKillFx on portHandle and starbHandle, portHandle = -1) and the speed eased (smoothEasyIn(speed, 2/3,
// 0.002, 1e-4)), else the island just sinks by the speed. At or under 2/3: under 100 eased (smoothEasyIn(speed,
// 0.05, 0.005, 1e-4)), else it sinks. Eased: the speed (+0xfc, +0x184) the result, then the island sinks by it.
// s0 this, s1 -1 for portHandle, f20 2/3.
TMB_ROUTINE(0x158578, "prisonUpdateIslandTrans__6Prison", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kUpdateBowWaves = 0x157fc0, // prisonUpdateBowWaves__Fv
        kParticleKillFx = 0x1e70b0, // particleKillFx__Fi
        kSmoothEasyIn = 0x1ee1c8,   // smoothEasyIn__Fffff
        kWaved = 0x1585c0,
        kKilledPort = 0x158608,
        kKilledStarb = 0x158610,
        kEased = 0x158654,
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t island = 0;
    switch (call.from)
    {
    case 0:
        break;
    case kWaved: goto waved;
    case kKilledPort: goto killedPort;
    case kKilledStarb: goto killedStarb;
    case kEased: goto eased;
    default: return;
    }
    call.open64(0x40, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x30, f[20]);
    island = call.read<uint32_t>(call.reg(s0));
    call.leave(v0, island);
    if (island == 0)
        goto done;
    f[1] = call.read<uint32_t>(island + 0x14);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto done;
    if (call.callGuest(8, kUpdateBowWaves, kWaved))
        return;
waved:
    f[20] = call.read<uint32_t>(0x4f8d84); // 2/3
    f[12] = call.read<uint32_t>(call.reg(s0) + 0xfc);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[12]));
    island = call.read<uint32_t>(call.reg(s0));
    call.leave(v0, island);
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x44fa0000u);
        f[1] = 0x44fa0000u; // 2000
        f[0] = call.read<uint32_t>(island + 0x14);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        call.leave(a0, call.read<uint32_t>(sym::portHandle));
        if (!bozo::fcond(ctx))
            goto sink;
        call.leave(s1, 0xffffffffu);
        if (call.reg(a0) != 0xffffffffu)
        {
            if (call.callGuest(8, kParticleKillFx, kKilledPort))
                return;
        killedPort:
            call.leave(a0, call.read<uint32_t>(sym::starbHandle));
            if (call.callGuest(8, kParticleKillFx, kKilledStarb))
                return;
        killedStarb:
            call.write<uint32_t>(sym::portHandle, call.reg(s1));
            f[12] = call.read<uint32_t>(call.reg(s0) + 0xfc);
        }
        f[14] = call.read<uint32_t>(0x4f8d88); // 0.002
        f[13] = f[20];
    }
    else
    {
        call.leave(at, 0x42c80000u);
        f[1] = 0x42c80000u; // 100
        f[0] = call.read<uint32_t>(island + 0x14);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (!bozo::fcond(ctx))
            goto sink;
        f[13] = call.read<uint32_t>(0x4f8d8c); // 0.05
        f[14] = call.read<uint32_t>(0x4f8d90); // 0.005
    }
    f[15] = call.read<uint32_t>(0x4f8d94); // 1e-4
    if (call.callGuest(8, kSmoothEasyIn, kEased))
        return;
eased:
    call.write<uint32_t>(call.reg(s0) + 0xfc, f[0]);
    island = call.read<uint32_t>(call.reg(s0));
    call.leave(v0, island);
    call.write<uint32_t>(call.reg(s0) + 0x184, f[0]);
    f[12] = f[0];
    f[0] = call.read<uint32_t>(island + 0x14);
sink:
    f[0] = bozo::fsub(ctx, f[0], f[12]);
    call.write<uint32_t>(call.reg(v0) + 0x14, f[0]);
done:
    f[20] = call.read<uint32_t>(call.sp() + 0x30);
    call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x158578, 0x1585c0u, 0x158608u, 0x158610u, 0x158654u);
TMB_WAITS(0x158578);

// bool Prison::prisonTriggerCraneDestruct(bool second): false when the first crane already went (flags +0x104 bit 0)
// and the counter +0x108 is under 320. Else: with any flag set, the crane switch (+0x118) on (hierSetSwitch(sw, 1));
// then flag bit 0 (second false) or bit 1 (second true) set, animation 10209 in a handle at sp (animationGetHandle(sp,
// 10209, 0, 2 or 1)) started (animationStart(sp, true)), and the destruction's sound (playDestructibleSound(at, 0,
// 0x41, 300, 1200)) at sp + 0x20 (224, 2474, -164: second false) or sp + 0x10 (-224, 2477, -164: second true);
// true. Constants at gp 0x4f8d98, 0x4f8d9c. s0 this, s1 second.
TMB_ROUTINE(0x159010, "prisonTriggerCraneDestruct__6Prisonb", calls, v0)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kHierSetSwitch = 0x1d4ff8,      // hierSetSwitch__FP11_hierswitchi
        kAnimationGetHandle = 0x1bdc20, // animationGetHandle__FP11_animHandleUiUiUi
        kAnimationStart = 0x1bde30,     // animationStart__FR11_animHandleb
        kPlaySound = 0x185f90,          // playDestructibleSound__FP8_fvectoriiii
        kSwitched = 0x159094,
        kGotFirst = 0x1590bc,
        kStartedFirst = 0x1590c8,
        kGotSecond = 0x1590e8,
        kStartedSecond = 0x1590f4,
        kSounded = 0x15910c,
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t flags = 0;
    switch (call.from)
    {
    case 0:
        break;
    case kSwitched: goto switched;
    case kGotFirst: goto gotFirst;
    case kStartedFirst: goto startedFirst;
    case kGotSecond: goto gotSecond;
    case kStartedSecond: goto startedSecond;
    case kSounded: goto sounded;
    default: return;
    }
    call.open64(0x60, {{s1, 0x40}, {s0, 0x30}, {ra, 0x50}});
    f[4] = 0xc3240000u; // -164
    call.move(s1, a1);
    call.move(s0, a0);
    f[3] = 0xc3600000u; // -224
    flags = call.read<uint32_t>(call.reg(s0) + 0x104);
    call.leave(a0, flags);
    f[2] = call.read<uint32_t>(0x4f8d98); // 2477
    f[1] = 0x43600000u;                   // 224
    call.leave(at, 0x43600000u);
    f[0] = call.read<uint32_t>(0x4f8d9c); // 2474
    {
        const bool early = static_cast<int32_t>(call.read<uint32_t>(call.reg(s0) + 0x108)) < 320;
        call.leave(v1, (flags & 1u) & (early ? 1u : 0u));
    }
    {
        const uint32_t sp = call.sp();
        call.write<uint32_t>(sp + 0x10, f[3]);
        call.write<uint32_t>(sp + 0x14, f[2]);
        call.write<uint32_t>(sp + 0x20, f[1]);
        call.write<uint32_t>(sp + 0x24, f[0]);
        call.write<uint32_t>(sp + 0x28, f[4]);
        call.write<uint32_t>(sp + 0x18, f[4]);
    }
    if (call.reg(v1) != 0)
    {
        call.leave(v0, 0);
        goto done;
    }
    if (flags != 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x118));
        call.leave(a1, 1);
        if (call.callGuest(8, kHierSetSwitch, kSwitched))
            return;
    switched:
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x104));
    }
    if (call.reg(s1) == 0)
    {
        call.leave(v0, call.reg(a0) | 1u);
        call.leave(a1, 10209);
        call.leave(a0, call.sp());
        call.write<uint32_t>(call.reg(s0) + 0x104, call.reg(v0));
        call.leave(a2, 0);
        call.leave(a3, 2);
        if (call.callGuest(8, kAnimationGetHandle, kGotFirst))
            return;
    gotFirst:
        call.leave(a0, call.sp());
        call.leave(a1, 1);
        if (call.callGuest(8, kAnimationStart, kStartedFirst))
            return;
    startedFirst:
        call.leave(a0, call.sp() + 0x20);
    }
    else
    {
        call.leave(v0, call.reg(a0) | 2u);
        call.leave(a1, 10209);
        call.leave(a0, call.sp());
        call.write<uint32_t>(call.reg(s0) + 0x104, call.reg(v0));
        call.leave(a2, 0);
        call.leave(a3, 1);
        if (call.callGuest(8, kAnimationGetHandle, kGotSecond))
            return;
    gotSecond:
        call.leave(a0, call.sp());
        call.leave(a1, 1);
        if (call.callGuest(8, kAnimationStart, kStartedSecond))
            return;
    startedSecond:
        call.leave(a0, call.sp() + 0x10);
    }
    call.leave(a1, 0);
    call.leave(a2, 0x41);
    call.leave(a3, 300);
    call.leave(t0, 1200);
    if (call.callGuest(8, kPlaySound, kSounded))
        return;
sounded:
    call.leave(v0, 1);
done:
    call.close64(0x60, {{ra, 0x50}, {s1, 0x40}, {s0, 0x30}});
}
TMB_RESUMES(0x159010, 0x159094u, 0x1590bcu, 0x1590c8u, 0x1590e8u, 0x1590f4u, 0x15910cu);
TMB_WAITS(0x159010);

// void Prison::prisonUpdateDrawBridgeClosed(void): the island moved (prisonUpdateIslandTrans). Once the island (+0)
// is down under its mark (float +0x14 < gp 0x4f8d80): the side gates and the gates (+0x20, +0x50, +0x5c, each set)
// start (animationStart(handle, true)), game +0x1aab14 = 1 and the state (+0xf8) 2. Then each of the two switches
// (+0xc, +0x10) that is set and off (its byte +8 zero) is switched on (hierSetSwitch(sw, 1)) when the animation at
// +0x14 is set and the state is 2 or it no longer runs (animationIsRunning). Then the first room's doors' sound
// (PrisonLevelSound::updatePrisonFirstRoomDoorsSound at +0x11c), a tail jump. s0 this.
TMB_ROUTINE(0x158438, "prisonUpdateDrawBridgeClosed__6Prison", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kUpdateIslandTrans = 0x158578,  // prisonUpdateIslandTrans__6Prison
        kAnimationStart = 0x1bde30,     // animationStart__FR11_animHandleb
        kAnimationIsRunning = 0x1be660, // animationIsRunning__FR11_animHandle
        kHierSetSwitch = 0x1d4ff8,      // hierSetSwitch__FP11_hierswitchi
        kDoorsSound = 0x175270,         // updatePrisonFirstRoomDoorsSound__16PrisonLevelSound
        kMoved = 0x15844c,
        kStartedSideGates = 0x158484,
        kStartedGateLeft = 0x158498,
        kStartedGateRight = 0x1584ac,
        kCheckedFirst = 0x158504,
        kSwitchedFirst = 0x158518,
        kCheckedSecond = 0x158550,
        kSwitchedSecond = 0x158564,
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t island = 0, sw = 0;
    switch (call.from)
    {
    case 0:
        break;
    case kMoved: goto moved;
    case kStartedSideGates: goto startedSideGates;
    case kStartedGateLeft: goto startedGateLeft;
    case kStartedGateRight: goto startedGateRight;
    case kCheckedFirst: goto checkedFirst;
    case kSwitchedFirst: goto switchedFirst;
    case kCheckedSecond: goto checkedSecond;
    case kSwitchedSecond: goto switchedSecond;
    default: return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.move(s0, a0);
    if (call.callGuest(8, kUpdateIslandTrans, kMoved))
        return;
moved:
    island = call.read<uint32_t>(call.reg(s0));
    call.leave(v0, island);
    if (island == 0)
        goto done;
    f[1] = call.read<uint32_t>(island + 0x14);
    f[0] = call.read<uint32_t>(0x4f8d80);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(a0, call.reg(s0) + 0x20);
        if (call.read<uint32_t>(call.reg(s0) + 0x20) != 0)
        {
            call.leave(a1, 1);
            if (call.callGuest(8, kAnimationStart, kStartedSideGates))
                return;
        }
    startedSideGates:
        call.leave(a0, call.reg(s0) + 0x50);
        if (call.read<uint32_t>(call.reg(s0) + 0x50) != 0)
        {
            call.leave(a1, 1);
            if (call.callGuest(8, kAnimationStart, kStartedGateLeft))
                return;
        }
    startedGateLeft:
        call.leave(a0, call.reg(s0) + 0x5c);
        if (call.read<uint32_t>(call.reg(s0) + 0x5c) != 0)
        {
            call.leave(a1, 1);
            if (call.callGuest(8, kAnimationStart, kStartedGateRight))
                return;
        }
    startedGateRight:
        call.leave(a0, call.read<uint32_t>(sym::game) + 0x1a8000);
        call.leave(a1, 2);
        call.leave(v1, 1);
        call.write<uint32_t>(call.reg(a0) + 0x2b14, 1);
        call.write<uint32_t>(call.reg(s0) + 0xf8, 2);
    }
    // The first switch (+0xc).
    sw = call.read<uint32_t>(call.reg(s0) + 0xc);
    call.leave(v0, sw);
    if (sw == 0)
        goto second;
    call.leave(v0, call.read<uint8_t>(sw + 8));
    if (call.reg(v0) != 0)
        goto second;
    if (call.read<uint32_t>(call.reg(s0) + 0x14) == 0)
        goto second;
    call.leave(v0, 2);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xf8));
    if (call.reg(v1) != 2)
    {
        call.leave(a0, call.reg(s0) + 0x14);
        if (call.callGuest(8, kAnimationIsRunning, kCheckedFirst))
            return;
    checkedFirst:
        if (call.reg(v0) != 0)
            goto second;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0xc));
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kSwitchedFirst))
        return;
switchedFirst:
second:
    // The second switch (+0x10).
    sw = call.read<uint32_t>(call.reg(s0) + 0x10);
    call.leave(v0, sw);
    if (sw == 0)
        goto done;
    call.leave(v0, call.read<uint8_t>(sw + 8));
    if (call.reg(v0) != 0)
        goto done;
    if (call.read<uint32_t>(call.reg(s0) + 0x14) == 0)
    {
        call.leave(v0, 2);
        goto done;
    }
    call.leave(v0, 2);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xf8));
    if (call.reg(v1) != 2)
    {
        call.leave(a0, call.reg(s0) + 0x14);
        if (call.callGuest(8, kAnimationIsRunning, kCheckedSecond))
            return;
    checkedSecond:
        if (call.reg(v0) != 0)
            goto done;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kSwitchedSecond))
        return;
switchedSecond:
done:
    call.leave(a0, call.reg(s0) + 0x11c);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kDoorsSound);
}
TMB_RESUMES(0x158438, 0x15844cu, 0x158484u, 0x158498u, 0x1584acu, 0x158504u, 0x158518u, 0x158550u, 0x158564u);
TMB_WAITS(0x158438);

// void ElectrocutionPeds::initAfter(void): +0xc, +0x10, +0x14 cleared; three peds from the db (PedPimp::allocPedDbId:
// 0xc10, then 0xc08 twice) kept at +0, +4, +8. Then for each (a loop of three): mathfRand(0, 100) kept at +0x18 + 4i;
// the ped's record (the db entry's +4) gets byte +0xc = 1, +0x10 = s_electricCharX[i], +0x14 = 1380, +0x18 = -31.7
// (gp 0x4f8dbc, 0x4f8dc0); the ped's switch (record's +0 then +0x20) on (hierSetSwitch(sw, 1)), its float +0x20,
// +0x24, +0x28 (via the switch's +0x10) = 1.5, and the animation at the db entry's +0x64 started (animationStart(h,
// true)). s1 this + 4i, s2 this + 0x18 + 4i, s3 the X table, s4 the count down (2..-1), s5 1, f20 1.5, f21 -31.7,
// f22 1380.
TMB_ROUTINE(0x1597b8, "initAfter__17ElectrocutionPeds", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, ra = 31
    };
    enum : uint32_t
    {
        kAllocPedDbId = 0x153548,   // allocPedDbId__7PedPimpi
        kMathfRand = 0x1dc248,      // mathfRand__Fii
        kHierSetSwitch = 0x1d4ff8,  // hierSetSwitch__FP11_hierswitchi
        kAnimationStart = 0x1bde30, // animationStart__FR11_animHandleb
        kAllocated0 = 0x159810,
        kAllocated1 = 0x159820,
        kAllocated2 = 0x159834,
        kLoop = 0x159848,
        kRolled = 0x159850,
        kSwitched = 0x159890,
        kStarted = 0x1598b4,
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAllocated0: goto allocated0;
    case kAllocated1: goto allocated1;
    case kAllocated2: goto allocated2;
    case kLoop: goto loop;
    case kRolled: goto rolled;
    case kSwitched: goto switched;
    case kStarted: goto started;
    default: return;
    }
    call.open64(0x90, {{s0, 0}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x60}});
    call.move(s0, a0);
    call.leave(a0, 0xc10);
    call.leave(s5, 1);
    call.leave(s4, 2);
    call.write<uint32_t>(call.sp() + 0x80, f[22]);
    call.move(s1, s0);
    call.write<uint32_t>(call.sp() + 0x78, f[21]);
    call.leave(s2, call.reg(s1) + 0x18);
    call.write<uint32_t>(call.sp() + 0x70, f[20]);
    call.write<uint32_t>(call.reg(s0) + 0x14, 0);
    call.write<uint32_t>(call.reg(s0) + 0xc, 0);
    f[22] = call.read<uint32_t>(0x4f8dbc); // 1380
    call.write<uint32_t>(call.reg(s0) + 0x10, 0);
    if (call.callGuest(8, kAllocPedDbId, kAllocated0))
        return;
allocated0:
    f[21] = call.read<uint32_t>(0x4f8dc0); // -31.7
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.leave(a0, 0xc08);
    if (call.callGuest(8, kAllocPedDbId, kAllocated1))
        return;
allocated1:
    call.leave(at, 0x3fc00000u);
    f[20] = 0x3fc00000u; // 1.5
    call.write<uint32_t>(call.reg(s0) + 4, call.reg(v0));
    call.leave(a0, 0xc08);
    if (call.callGuest(8, kAllocPedDbId, kAllocated2))
        return;
allocated2:
    call.write<uint32_t>(call.reg(s0) + 8, call.reg(v0));
    call.leave(v0, 0x4e0000);
    call.leave(s3, sym::s_electricCharX);
    call.leave(a0, 0);
loop:
    call.leave(a1, 100);
    if (call.callGuest(8, kMathfRand, kRolled))
        return;
rolled:
    {
        call.leave(s4, call.reg(s4) - 1);
        const uint32_t entry = call.read<uint32_t>(call.reg(s1));
        call.leave(a1, 1);
        call.write<uint32_t>(call.reg(s2), call.reg(v0));
        const uint32_t record = call.read<uint32_t>(entry + 4);
        call.leave(v0, record);
        call.leave(s2, call.reg(s2) + 4);
        f[0] = call.read<uint32_t>(call.reg(s3));
        const uint32_t model = call.read<uint32_t>(record);
        call.leave(v1, model);
        call.leave(s3, call.reg(s3) + 4);
        call.write<uint8_t>(record + 0xc, static_cast<uint8_t>(call.reg(s5)));
        call.write<uint32_t>(record + 0x10, f[0]);
        call.leave(s0, call.read<uint32_t>(model + 0x20));
        call.write<uint32_t>(record + 0x14, f[22]);
        call.write<uint32_t>(record + 0x18, f[21]);
        call.move(a0, s0);
    }
    if (call.callGuest(8, kHierSetSwitch, kSwitched))
        return;
switched:
    {
        const uint32_t node = call.read<uint32_t>(call.reg(s0) + 0x10);
        call.leave(v0, node);
        call.leave(a1, 1);
        const uint32_t entry = call.read<uint32_t>(call.reg(s1));
        call.write<uint32_t>(node + 0x28, f[20]);
        call.leave(s1, call.reg(s1) + 4);
        call.leave(a0, entry + 0x64);
        call.write<uint32_t>(node + 0x20, f[20]);
        call.write<uint32_t>(node + 0x24, f[20]);
    }
    if (call.callGuest(8, kAnimationStart, kStarted))
        return;
started:
    call.leave(a0, 0);
    if (static_cast<int64_t>(call.reg64(s4)) >= 0)
    {
        if (call.checkpoint(32, kLoop))
            return;
        goto loop;
    }
    f[22] = call.read<uint32_t>(call.sp() + 0x80);
    f[21] = call.read<uint32_t>(call.sp() + 0x78);
    f[20] = call.read<uint32_t>(call.sp() + 0x70);
    call.close64(0x90, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1597b8, 0x159810u, 0x159820u, 0x159834u, 0x159848u, 0x159850u, 0x159890u, 0x1598b4u);
TMB_WAITS(0x1597b8);

// void Prison::prisonUpdate(void): the level's sound (PrisonLevelSound::updatePrisonLevelSound(+0x11c, state +0xf8,
// portPartic's float +0x2d88, portHandle != -1, int(island +0's float +0x14), animationIsRunning(+0x20))), the peds'
// electrocution sound (updatePrisonPedElectrocutionSound(+0x11c, peds +0xd4's +0x14)); then by the state (0-5, a
// jump table at 0x4e77b0): 0 inner doors closed (prisonUpdateInnerDoorsClosed, then prisonUpdateBowWaves), 1
// prisonUpdateDrawBridgeClosed, 2 prisonUpdateDrawBridgeOpen, 3 prisonUpdateGatesOpenBridgeUp (then, with game
// +0x19e0c0 set: cleared, Pickups::hidePickupsOutsideOfBoat(game + 0x19be40, true)), 4
// prisonUpdateGatesOpenBridgeMovingDown, 5 prisonUpdateGatesOpenBridgeDown. Then prisonUpdateCraneDestruct, the
// peds (ElectrocutionPeds::update) and s_prisonCarUnlock (CarUnlock::update, a tail jump). s0 portHandle != -1,
// s1 the island's height as an int, s2 portPartic, s3 this + 0x11c, s4 this, s5 this + 0xd4.
TMB_ROUTINE(0x1580b8, "prisonUpdate__6Prison", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        ra = 31
    };
    enum : uint32_t
    {
        kAnimationIsRunning = 0x1be660,   // animationIsRunning__FR11_animHandle
        kLevelSound = 0x1759b0,           // updatePrisonLevelSound__16PrisonLevelSoundifiii
        kElectrocutionSound = 0x175138,   // updatePrisonPedElectrocutionSound__16PrisonLevelSoundi
        kInnerDoorsClosed = 0x158228,     // prisonUpdateInnerDoorsClosed__6Prison
        kUpdateBowWaves = 0x157fc0,       // prisonUpdateBowWaves__Fv
        kDrawBridgeClosed = 0x158438,     // prisonUpdateDrawBridgeClosed__6Prison
        kDrawBridgeOpen = 0x158688,       // prisonUpdateDrawBridgeOpen__6Prison
        kGatesOpenBridgeUp = 0x1588c8,    // prisonUpdateGatesOpenBridgeUp__6Prison
        kHidePickups = 0x1564d0,          // hidePickupsOutsideOfBoat__7Pickupsb
        kBridgeMovingDown = 0x158908,     // prisonUpdateGatesOpenBridgeMovingDown__6Prison
        kGatesOpenBridgeDown = 0x1589f8,  // prisonUpdateGatesOpenBridgeDown__6Prison
        kCraneDestruct = 0x159128,        // prisonUpdateCraneDestruct__6Prison
        kElectrocutionUpdate = 0x1592f0,  // update__17ElectrocutionPeds
        kCarUnlockUpdate = 0x125530,      // update__9CarUnlock
        kStateTable = 0x4e77b0,           // the jump table, by state
        // The table's targets.
        kCaseInnerDoorsClosed = 0x15815c,
        kCaseDrawBridgeClosed = 0x158174,
        kCaseDrawBridgeOpen = 0x158184,
        kCaseGatesOpenBridgeUp = 0x158194,
        kCaseBridgeMovingDown = 0x1581d4,
        kCaseGatesOpenBridgeDown = 0x1581e4,
        // Return addresses.
        kChecked = 0x15810c,
        kSounded = 0x158128,
        kElectrocutionSounded = 0x158134,
        kInnerDoorsDone = 0x158164,
        kWaved = 0x15816c,
        kDrawBridgeClosedDone = 0x15817c,
        kDrawBridgeOpenDone = 0x15818c,
        kGatesUpDone = 0x15819c,
        kHidden = 0x1581cc,
        kMovingDownDone = 0x1581dc,
        kStateDone = 0x1581ec,
        kCraneDone = 0x1581f4,
        kPedsDone = 0x1581fc,
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kChecked: goto checked;
    case kSounded: goto sounded;
    case kElectrocutionSounded: goto electrocutionSounded;
    case kInnerDoorsDone: goto innerDoorsDone;
    case kWaved:
    case kDrawBridgeClosedDone:
    case kDrawBridgeOpenDone:
    case kHidden:
    case kMovingDownDone:
    case kStateDone: goto stateDone;
    case kGatesUpDone: goto gatesUpDone;
    case kCraneDone: goto craneDone;
    case kPedsDone: goto pedsDone;
    default: return;
    }
    call.open64(0x70, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x60}});
    call.move(s4, a0);
    call.leave(a0, call.reg(s4) + 0x20);
    call.leave(s3, call.reg(s4) + 0x11c);
    call.leave(s5, call.reg(s4) + 0xd4);
    {
        const uint32_t handle = call.read<uint32_t>(sym::portHandle);
        const uint32_t island = call.read<uint32_t>(call.reg(s4));
        call.leave(v0, island);
        call.leave(s2, call.read<uint32_t>(sym::portPartic_4fbdf4));
        f[0] = call.read<uint32_t>(island + 0x14);
        f[1] = bozo::ps2f::toInt(f[0]);
        call.leave(s1, f[1]);
        call.leave(s0, handle != 0xffffffffu ? 1 : 0);
    }
    if (call.callGuest(8, kAnimationIsRunning, kChecked))
        return;
checked:
    f[12] = call.read<uint32_t>(call.reg(s2) + 0x2d88);
    call.move(a2, s0);
    call.leave(a1, call.read<uint32_t>(call.reg(s4) + 0xf8));
    call.move(a3, s1);
    call.move(t0, v0);
    call.move(a0, s3);
    if (call.callGuest(8, kLevelSound, kSounded))
        return;
sounded:
    call.leave(a1, call.read<uint32_t>(call.reg(s5) + 0x14));
    call.move(a0, s3);
    if (call.callGuest(8, kElectrocutionSound, kElectrocutionSounded))
        return;
electrocutionSounded:
    {
        const uint32_t state = call.read<uint32_t>(call.reg(s4) + 0xf8);
        call.leave(v1, state);
        call.leave(v0, 0x4e0000);
        if (state >= 6)
            goto stateDone;
        call.leave(v0, kStateTable);
        call.leave(v1, kStateTable + (state << 2));
        const uint32_t target = call.read<uint32_t>(call.reg(v1));
        call.leave(a0, target);
        call.move(a0, s4);
        switch (target)
        {
        case kCaseInnerDoorsClosed:
            if (call.callGuest(8, kInnerDoorsClosed, kInnerDoorsDone))
                return;
            goto innerDoorsDone;
        case kCaseDrawBridgeClosed:
            if (call.callGuest(8, kDrawBridgeClosed, kDrawBridgeClosedDone))
                return;
            goto stateDone;
        case kCaseDrawBridgeOpen:
            if (call.callGuest(8, kDrawBridgeOpen, kDrawBridgeOpenDone))
                return;
            goto stateDone;
        case kCaseGatesOpenBridgeUp:
            if (call.callGuest(8, kGatesOpenBridgeUp, kGatesUpDone))
                return;
            goto gatesUpDone;
        case kCaseBridgeMovingDown:
            if (call.callGuest(8, kBridgeMovingDown, kMovingDownDone))
                return;
            goto stateDone;
        case kCaseGatesOpenBridgeDown:
            if (call.callGuest(8, kGatesOpenBridgeDown, kStateDone))
                return;
            goto stateDone;
        default:
            call.leave(a0, target);
            call.jumpGuest(target);
            return;
        }
    }
innerDoorsDone:
    if (call.callGuest(8, kUpdateBowWaves, kWaved))
        return;
    goto stateDone;
gatesUpDone:
    {
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(a2, game);
        const uint32_t base = game + 0x198000;
        call.leave(v0, base);
        call.leave(v1, call.read<uint32_t>(base + 0x60c0));
        call.leave(a0, 0x190000);
        if (call.reg(v1) == 0)
            goto stateDone;
        call.write<uint32_t>(base + 0x60c0, 0);
        call.leave(a1, 1);
        call.leave(a0, game + 0x19be40);
        if (call.callGuest(8, kHidePickups, kHidden))
            return;
    }
stateDone:
    call.move(a0, s4);
    if (call.callGuest(8, kCraneDestruct, kCraneDone))
        return;
craneDone:
    call.move(a0, s5);
    if (call.callGuest(8, kElectrocutionUpdate, kPedsDone))
        return;
pedsDone:
    call.leave(a0, sym::s_prisonCarUnlock);
    call.close64(0x70, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kCarUnlockUpdate);
}
TMB_RESUMES(0x1580b8, 0x15810cu, 0x158128u, 0x158134u, 0x158164u, 0x15816cu, 0x15817cu, 0x15818cu, 0x15819cu, 0x1581ccu,
            0x1581dcu, 0x1581ecu, 0x1581f4u, 0x1581fcu);
TMB_WAITS(0x1580b8);

// void Prison::prisonUpdateCraneDestruct(void): with a crane falling (flags +0x104): for the right one (bit 0) a dust
// puff (particleCreateFx(point, 0x3f, 12.0, 0, 0)) at each of the 6 s_craneDustPointsRight whose time
// (s_craneDustTimesRight) is its counter +0x108, then the counter +1; past 320 its switch (+0x110) on
// (hierSetSwitch(sw, 1)). The same for the left one (bit 1: s_craneDustPointsLeft, s_craneDustTimesLeft, counter
// +0x10c, switch +0x114). Then puffs at the 8 s_craneDustPointsCenter whose time (s_craneDustTimesCenter) is the
// larger of the two counters as they were on entry. s1 this (then the center times), s2 the times, s3 the points
// (s2 for the center), s0 the count down, s4 the larger counter.
TMB_ROUTINE(0x159128, "prisonUpdateCraneDestruct__6Prison", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kParticleCreateFx = 0x1e6610, // particleCreateFx__FP8_fvectorifPA3_ff
        kHierSetSwitch = 0x1d4ff8,    // hierSetSwitch__FP11_hierswitchi
        kRightLoop = 0x159180,
        kRightPuffed = 0x1591a8,
        kRightSwitched = 0x1591d8,
        kLeftLoop = 0x159200,
        kLeftPuffed = 0x159228,
        kLeftSwitched = 0x159258,
        kCenterLoop = 0x159270,
        kCenterPuffed = 0x159298,
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t flags = 0, counter = 0;
    // A puff at the point in a0 (the original sets these before each particleCreateFx).
    auto puff = [&](int point) {
        call.leave(at, 0x41400000u);
        f[12] = 0x41400000u; // 12.0
        call.move(a0, point);
        f[13] = 0;
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
    };
    switch (call.from)
    {
    case 0:
        break;
    case kRightLoop: goto rightLoop;
    case kRightPuffed: goto rightPuffed;
    case kRightSwitched: goto rightSwitched;
    case kLeftLoop: goto leftLoop;
    case kLeftPuffed: goto leftPuffed;
    case kLeftSwitched: goto leftSwitched;
    case kCenterLoop: goto centerLoop;
    case kCenterPuffed: goto centerPuffed;
    default: return;
    }
    call.open64(0x60, {{s1, 0x10}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
    call.move(s1, a0);
    flags = call.read<uint32_t>(call.reg(s1) + 0x104);
    call.leave(a0, flags);
    call.leave(v1, flags & 1u);
    if (flags == 0)
        goto done;
    {
        const int32_t right = call.read<int32_t>(call.reg(s1) + 0x108);
        const int32_t left = call.read<int32_t>(call.reg(s1) + 0x10c);
        call.leave(a1, left);
        call.leave(a2, right);
        call.leave(v0, right < left ? 1 : 0);
        call.leave(s4, right < left ? left : right);
    }
    if ((flags & 1u) == 0)
        goto left;
    // The right crane.
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(s3, sym::s_craneDustPointsRight);
    call.leave(s2, sym::s_craneDustTimesRight);
    call.leave(s0, 5);
rightLoop:
    call.leave(v0, call.read<uint32_t>(call.reg(s2)));
    if (call.reg(a2) == call.reg(v0))
    {
        puff(s3);
        if (call.callGuest(8, kParticleCreateFx, kRightPuffed))
            return;
    rightPuffed:
        call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x108));
    }
    call.leave(s3, call.reg(s3) + 0x10);
    call.leave(s0, call.reg(s0) - 1);
    call.leave(s2, call.reg(s2) + 4);
    if (static_cast<int64_t>(call.reg64(s0)) >= 0)
    {
        if (call.checkpoint(32, kRightLoop))
            return;
        goto rightLoop;
    }
    counter = call.reg(a2) + 1;
    call.leave(v0, counter);
    call.leave(v1, static_cast<int32_t>(counter) < 321 ? 1 : 0);
    call.write<uint32_t>(call.reg(s1) + 0x108, counter);
    if (call.reg(v1) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x110));
        call.leave(a1, 1);
        if (call.callGuest(8, kHierSetSwitch, kRightSwitched))
            return;
    }
rightSwitched:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x104));
left:
    call.leave(v0, call.reg(a0) & 2u);
    call.leave(v1, 0x250000);
    if (call.reg(v0) == 0)
        goto center;
    // The left crane.
    call.leave(v0, 0x250000);
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x10c));
    call.leave(s3, sym::s_craneDustPointsLeft);
    call.leave(s2, sym::s_craneDustTimesLeft);
    call.leave(s0, 5);
leftLoop:
    call.leave(v0, call.read<uint32_t>(call.reg(s2)));
    if (call.reg(a1) == call.reg(v0))
    {
        puff(s3);
        if (call.callGuest(8, kParticleCreateFx, kLeftPuffed))
            return;
    leftPuffed:
        call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x10c));
    }
    call.leave(s3, call.reg(s3) + 0x10);
    call.leave(s0, call.reg(s0) - 1);
    call.leave(s2, call.reg(s2) + 4);
    if (static_cast<int64_t>(call.reg64(s0)) >= 0)
    {
        if (call.checkpoint(32, kLeftLoop))
            return;
        goto leftLoop;
    }
    counter = call.reg(a1) + 1;
    call.leave(v0, counter);
    call.leave(v1, static_cast<int32_t>(counter) < 321 ? 1 : 0);
    call.write<uint32_t>(call.reg(s1) + 0x10c, counter);
    if (call.reg(v1) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x114));
        call.leave(a1, 1);
        if (call.callGuest(8, kHierSetSwitch, kLeftSwitched))
            return;
    }
leftSwitched:
center:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(s2, sym::s_craneDustPointsCenter);
    call.leave(s1, sym::s_craneDustTimesCenter);
    call.leave(s0, 7);
centerLoop:
    call.leave(v0, call.read<uint32_t>(call.reg(s1)));
    if (call.reg(s4) == call.reg(v0))
    {
        puff(s2);
        if (call.callGuest(8, kParticleCreateFx, kCenterPuffed))
            return;
    }
centerPuffed:
    call.leave(s2, call.reg(s2) + 0x10);
    call.leave(s0, call.reg(s0) - 1);
    call.leave(s1, call.reg(s1) + 4);
    if (static_cast<int64_t>(call.reg64(s0)) >= 0)
    {
        if (call.checkpoint(32, kCenterLoop))
            return;
        goto centerLoop;
    }
done:
    call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x159128, 0x159180u, 0x1591a8u, 0x1591d8u, 0x159200u, 0x159228u, 0x159258u, 0x159270u, 0x159298u);
TMB_WAITS(0x159128);

// void Prison::prisonUpdateDrawBridgeOpen(void): the island moved (prisonUpdateIslandTrans). Once it is down (island
// +0's float +0x14 <= 0: set to 0): the state (+0xf8) 3, HealthStands::prisonShipHasDocked(game + 0x19e0c0), the
// animations at +0x2c, +0x38, +0x44 that are set started (animationStart(h, true)), the switch +4 (if set) on
// (hierSetSwitch(sw, 1)), the transition points updated (prisonUpdateTransitionPoints). Then with game +0x1ae650 set:
// with exactly 4 cars (game +0x1b3dc0), the cars from slot 4 on (game +0x1b28c0 + 4 i, while set and under 10) made
// AI cars (TheGame::SetAICar(game, i, car's +0x20a8, car's +0x20a4)) and the count set to the last slot + 1;
// otherwise the cars from slot 4 to the count that are set enabled (vehicleEnable(car, 2)). Then the switch +8 (if
// set) on. Either way, while the side gates (+0x20, if set) no longer run (animationIsRunning): the gates at +0x50
// and +0x5c that still run are paused (animationPause; the last a tail jump). s0 the slot's or gate's address, s1 the
// slot, s2 this.
TMB_ROUTINE(0x158688, "prisonUpdateDrawBridgeOpen__6Prison", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kUpdateIslandTrans = 0x158578,      // prisonUpdateIslandTrans__6Prison
        kShipHasDocked = 0x1375e8,          // prisonShipHasDocked__12HealthStands
        kAnimationStart = 0x1bde30,         // animationStart__FR11_animHandleb
        kHierSetSwitch = 0x1d4ff8,          // hierSetSwitch__FP11_hierswitchi
        kUpdateTransitionPoints = 0x158a00, // prisonUpdateTransitionPoints__6Prison
        kSetAICar = 0x131360,               // SetAICar__7TheGameiii
        kVehicleEnable = 0x1a3b98,          // vehicleEnable__7Vehicle12VehicleTypes
        kAnimationIsRunning = 0x1be660,     // animationIsRunning__FR11_animHandle
        kAnimationPause = 0x1be190,         // animationPause__FR11_animHandle
        kMoved = 0x1586a4,
        kDocked = 0x1586dc,
        kStarted2c = 0x1586f0,
        kStarted38 = 0x158704,
        kStarted44 = 0x158718,
        kSwitched4 = 0x15872c,
        kTransitioned = 0x158734,
        kAILoop = 0x158778,
        kAISet = 0x15879c,
        kEnableLoop = 0x1587f0,
        kEnabled = 0x15880c,
        kSwitched8 = 0x15883c,
        kSideGatesChecked = 0x158850,
        kGate50Checked = 0x15886c,
        kGate50Paused = 0x15887c,
        kGate5cChecked = 0x158890,
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t island = 0;
    switch (call.from)
    {
    case 0:
        break;
    case kMoved: goto moved;
    case kDocked: goto docked;
    case kStarted2c: goto started2c;
    case kStarted38: goto started38;
    case kStarted44: goto started44;
    case kSwitched4: goto switched4;
    case kTransitioned: goto transitioned;
    case kAILoop: goto aiLoop;
    case kAISet: goto aiSet;
    case kEnableLoop: goto enableLoop;
    case kEnabled: goto enabled;
    case kSwitched8: goto switched8;
    case kSideGatesChecked: goto sideGatesChecked;
    case kGate50Checked: goto gate50Checked;
    case kGate50Paused: goto gate50Paused;
    case kGate5cChecked: goto gate5cChecked;
    default: return;
    }
    call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
    call.move(s2, a0);
    if (call.callGuest(8, kUpdateIslandTrans, kMoved))
        return;
moved:
    island = call.read<uint32_t>(call.reg(s2));
    call.leave(a1, island);
    f[1] = 0;
    f[0] = call.read<uint32_t>(island + 0x14);
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
    call.leave(v1, call.read<uint32_t>(sym::game));
    if (!bozo::fcond(ctx))
        goto switched8;
    call.leave(v0, 3);
    call.write<uint32_t>(island + 0x14, f[1]);
    call.leave(a0, call.reg(v1) + 0x19e0c0);
    call.write<uint32_t>(call.reg(s2) + 0xf8, 3);
    if (call.callGuest(8, kShipHasDocked, kDocked))
        return;
docked:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2c));
    call.leave(a0, call.reg(s2) + 0x2c);
    if (call.reg(v0) != 0)
    {
        call.leave(a1, 1);
        if (call.callGuest(8, kAnimationStart, kStarted2c))
            return;
    }
started2c:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x38));
    call.leave(a0, call.reg(s2) + 0x38);
    if (call.reg(v0) != 0)
    {
        call.leave(a1, 1);
        if (call.callGuest(8, kAnimationStart, kStarted38))
            return;
    }
started38:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x44));
    call.leave(a0, call.reg(s2) + 0x44);
    if (call.reg(v0) != 0)
    {
        call.leave(a1, 1);
        if (call.callGuest(8, kAnimationStart, kStarted44))
            return;
    }
started44:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 4));
    if (call.reg(a0) != 0)
    {
        call.leave(a1, 1);
        if (call.callGuest(8, kHierSetSwitch, kSwitched4))
            return;
    }
switched4:
    call.move(a0, s2);
    if (call.callGuest(8, kUpdateTransitionPoints, kTransitioned))
        return;
transitioned:
    {
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(a1, game);
        call.leave(v0, game + 0x1a8000);
        call.leave(v1, call.read<uint32_t>(game + 0x1a8000 + 0x6650));
        call.leave(a2, game);
        if (call.reg(v1) == 0)
            goto switch8;
        const uint32_t cars = game + 0x1b0000;
        call.leave(v1, 4);
        call.leave(v0, cars);
        call.leave(a0, call.read<uint32_t>(cars + 0x3dc0));
        call.leave(s1, 4);
        if (call.reg(a0) != 4)
            goto enable;
        call.leave(v0, call.read<uint32_t>(cars + 0x28d0));
        call.leave(v1, 0x10);
        if (call.reg(v0) == 0)
            goto aiCounted;
        call.leave(s0, 0x1b0000);
    }
aiLoop:
    {
        call.move(a0, a2);
        const uint32_t slot = call.reg(a2) + call.reg(s0) + call.reg(v1);
        call.leave(v0, slot);
        call.move(a1, s1);
        call.leave(s1, call.reg(s1) + 1);
        const uint32_t car = call.read<uint32_t>(slot + 0x28c0);
        call.leave(v1, car);
        call.leave(a3, call.read<uint32_t>(car + 0x20a4));
        call.leave(a2, call.read<uint32_t>(car + 0x20a8));
    }
    if (call.callGuest(8, kSetAICar, kAISet))
        return;
aiSet:
    {
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(a1, game);
        call.leave(v0, call.reg(s1) << 2);
        call.move(v1, v0);
        call.leave(s0, game + call.reg(s0) + call.reg(v1));
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x28c0));
        call.leave(a2, game);
        if (call.reg(v0) == 0)
            goto aiCounted;
        call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 10 ? 1 : 0);
        call.leave(s0, 0x1b0000);
        if (call.reg(v0) != 0)
        {
            if (call.checkpoint(32, kAILoop))
                return;
            goto aiLoop;
        }
    }
aiCounted:
    call.leave(v0, call.reg(a1) + 0x1b0000);
    call.write<uint32_t>(call.reg(v0) + 0x3dc0, call.reg(s1));
    goto switch8;
enable:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(a0)) ? 1 : 0);
    if (call.reg(v0) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s2) + 8));
        goto switch8Loaded;
    }
    call.leave(s0, 0x1b0000);
    call.leave(v1, call.reg(s1) << 2);
enableLoop:
    {
        const uint32_t slot = call.reg(a1) + call.reg(s0) + call.reg(v1);
        call.leave(v0, slot);
        call.leave(a0, call.read<uint32_t>(slot + 0x28c0));
        call.leave(v1, call.reg(a1) + call.reg(s0));
        if (call.reg(a0) == 0)
            goto enableNext;
        call.leave(a1, 2);
    }
    if (call.callGuest(8, kVehicleEnable, kEnabled))
        return;
enabled:
    call.leave(a1, call.read<uint32_t>(sym::game));
    call.leave(v1, call.reg(a1) + call.reg(s0));
enableNext:
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3dc0));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)) ? 1 : 0);
    call.leave(v1, call.reg(s1) << 2);
    if (call.reg(v0) != 0)
    {
        if (call.checkpoint(32, kEnableLoop))
            return;
        goto enableLoop;
    }
switch8:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 8));
switch8Loaded:
    if (call.reg(a0) != 0)
    {
        call.leave(a1, 1);
        if (call.callGuest(8, kHierSetSwitch, kSwitched8))
            return;
    }
switched8:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x20));
    if (call.reg(v0) == 0)
        goto done;
    call.leave(a0, call.reg(s2) + 0x20);
    if (call.callGuest(8, kAnimationIsRunning, kSideGatesChecked))
        return;
sideGatesChecked:
    if (call.reg(v0) != 0)
        goto done;
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x50));
    call.leave(s0, call.reg(s2) + 0x50);
    if (call.reg(v0) != 0)
    {
        call.move(a0, s0);
        if (call.callGuest(8, kAnimationIsRunning, kGate50Checked))
            return;
    gate50Checked:
        if (call.reg(v0) != 0)
        {
            call.move(a0, s0);
            if (call.callGuest(8, kAnimationPause, kGate50Paused))
                return;
        }
    }
gate50Paused:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x5c));
    call.leave(s0, call.reg(s2) + 0x5c);
    if (call.reg(v0) == 0)
        goto done;
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationIsRunning, kGate5cChecked))
        return;
gate5cChecked:
    if (call.reg(v0) == 0)
        goto done;
    call.move(a0, s0);
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kAnimationPause);
    return;
done:
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x158688, 0x1586a4u, 0x1586dcu, 0x1586f0u, 0x158704u, 0x158718u, 0x15872cu, 0x158734u, 0x158778u, 0x15879cu,
            0x1587f0u, 0x15880cu, 0x15883cu, 0x158850u, 0x15886cu, 0x15887cu, 0x158890u);
TMB_WAITS(0x158688);
