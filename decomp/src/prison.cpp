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
