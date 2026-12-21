// TMB decompilation: prison, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/hiertranslate.h"
#include "records/hierscale.h"
#include "records/GameConst.h"
#include "records/GameData.h"
#include "records/Pedestrian.h"
#include "records/Fx.h"
#include "records/FVector.h"
#include "records/AnimHandle.h"
#include "records/hierhead.h"
#include "frames/prison.h"
#include "records/AttractGroup.h"
#include "records/Vehicle.h"
#include "records/TheGame.h"
#include "records/PrisonLevelSound.h"
#include "records/AttractSystem.h"
#include "records/Prison.h"
#include "records/ElectrocutionPeds.h"
#include "records/hierswitch.h"
#include "records/HierCsPool.h"
#include "records/Blimp.h"
#include "records/HealthStands.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::hiertranslate;
using tmb::decomp::records::hierscale;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::GameData;
using tmb::decomp::fieldAt;
using tmb::decomp::records::Pedestrian;
using tmb::decomp::records::Fx;
using tmb::decomp::records::FVector;
using tmb::decomp::records::AnimHandle;
using tmb::decomp::records::hierhead;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::AttractGroup;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::TheGame;
using tmb::decomp::records::PrisonLevelSound;
using tmb::decomp::records::AttractSystem;
using tmb::decomp::records::Prison;
using tmb::decomp::records::ElectrocutionPeds;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::hierswitch;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::Blimp;
using tmb::decomp::records::HealthStands;

// void ElectrocutionPeds::startShocking(void)
TMB_ROUTINE(0x1592c8, "startShocking__17ElectrocutionPeds", leaf, v0)
{
    const uint32_t electrocutionPeds = call.arg(0);
    // type: a0 ElectrocutionPeds
    const int32_t shockState = std::bit_cast<int32_t>(as<ElectrocutionPeds>(electrocutionPeds)->state);
    if (static_cast<int32_t>(shockState) == 0)
    {
        as<ElectrocutionPeds>(electrocutionPeds)->timer = std::bit_cast<uint32_t>(static_cast<int32_t>(610));
        call.ret(0x262u);

        // The registers the original leaves.
        call.leave(3, shockState); // v1
    }
    else
    {
        if (static_cast<int32_t>(shockState) != 3)
        {
            call.ret(3u);

            // The registers the original leaves.
            call.leave(3, shockState); // v1
        }
        else
        {
            // type: a0 ElectrocutionPeds
            as<ElectrocutionPeds>(call.arg(0))->timer = std::bit_cast<uint32_t>(static_cast<int32_t>(610));
            call.ret(0x262u);

            // The registers the original leaves.
            call.leave(3, shockState); // v1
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
    const uint32_t prison = call.arg(0);
    using namespace drs_prison;
    call.jumpGuest(kStartShocking, {argIn(a0, prison + kElectrocution)});
}
TMB_WAITS(0x125740);

// void Prison::prisonUpdateGatesOpenBridgeDown(void): the folding ramp's sound (PrisonLevelSound at +0x11c), a tail
// jump.
TMB_ROUTINE(0x1589f8, "prisonUpdateGatesOpenBridgeDown__6Prison", calls, none)
{
    const uint32_t prison = call.arg(0);
    using namespace drs_prison;
    call.jumpGuest(kUpdateFoldingRampSound, {argIn(a0, prison + kLevelSound)});
}
TMB_WAITS(0x1589f8);

// void Prison::unlockCar(void): CarUnlock::startUnlock on s_prisonCarUnlock, a tail jump.
TMB_ROUTINE(0x159910, "unlockCar__6Prison", calls, none)
{
    using namespace drs_prison;
    call.jumpGuest(kCarUnlockStartUnlock, {argIn(a0, sym::s_prisonCarUnlock)});
}

// void ElectrocutionPeds::cleanup(void): its point light (+0x10), if any, destroyed (plightDestroy, a tail jump).
TMB_ROUTINE(0x1598f0, "cleanup__17ElectrocutionPeds", calls, none)
{
    const uint32_t electrocutionPeds = call.arg(0);
    using namespace drs_prison;
    const uint32_t light = as<ElectrocutionPeds>(electrocutionPeds)->light;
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
        if (call.callGuest(8, kElectrocutionCleanup, kCleaned, {argIn(a0, call.reg(a0) + kElectrocution)}))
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
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                const uint64_t prison64 = call.reg64(a0);
                const uint32_t guardGateAnimAt = static_cast<uint32_t>(prison64) + kGuardGate;
                const uint64_t self64 = prison64;
                self = static_cast<uint32_t>(self64);
                call.leave(a0, guardGateAnimAt);
                call.leave64(s0, self64);
            }
        }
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
        call.leave(a0, self + kLevelSound);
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
    const RegVar thisPrison{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto close = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    // An animation handle that is set, started (forward or in reverse): true when the routine left.
    const auto start = [&](uint32_t handle, uint32_t callee, uint32_t back) {
        const uint32_t set = call.read<uint32_t>(self + handle);
        call.leave(v0, set);
        call.leave(a0, self + handle);
        if (set == 0)
            return false;
        return call.callGuest(8, callee, back, {argIn(a1, 1)});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisPrison.setFull(call.reg64(a0));
        self = thisPrison;
        const uint32_t bridge = call.read<uint32_t>(self + kBridge);
        call.leave(v0, bridge);
        if (bridge == 0)
            return close();
        const bool early = static_cast<int32_t>(call.read<uint32_t>(self + kState)) < 4;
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
        call.write<uint32_t>(self + kState, 4);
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
    uint64_t animationIsRunning;
    using namespace drs_prison;
    enum : uint32_t
    {
        kSideAsked = 0x158930, kLeftAsked = 0x158950, kLeftPaused = 0x158960, kRightAsked = 0x158978,
        kRightPaused = 0x158988, kBridgeStarted = 0x15899c, kBridge2Started = 0x1589b0, kRampStarted = 0x1589c4
    };
    const RegVar gateRunning{call, v0}; // v0, role 2
    const RegVar thisPrison{call, s0}; // s0, role 1
    const RegVar gateHandle{call, s1}; // s1, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto close = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    // A gate's handle, when set and running: true when the routine left (in the question or the pause).
    // `asked`: resumed after the question (v0 its answer).
    const auto pause = [&](uint32_t handle, uint32_t askBack, uint32_t pauseBack, bool asked) {
        if (!asked)
        {
            const uint32_t set = call.read<uint32_t>(self + handle);
            call.leave(v0, set);
            if (set == 0)
                return false;
            gateHandle = self + handle;
            if (call.callGuest(8, kAnimationIsRunning, askBack, {argIn64(a0, gateHandle.full())}))
                return true;
        }
        if (gateRunning.full() == 0)
            return false;
        return call.callGuest(8, kAnimationPause, pauseBack, {argIn64(a0, gateHandle.full())});
    };
    const auto start = [&](uint32_t handle, uint32_t back) {
        const uint32_t set = call.read<uint32_t>(self + handle);
        call.leave(v0, set);
        call.leave(a0, self + handle);
        if (set == 0)
            return false;
        return call.callGuest(8, kAnimationStart, back, {argIn(a1, 1)});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        thisPrison.setFull(call.reg64(a0));
        self = thisPrison;
        const uint32_t side = call.read<uint32_t>(self + kSideGates);
        call.leave(v0, side);
        if (side == 0)
            return close();
        if (call.callGuest(8, kAnimationIsRunning, kSideAsked, {argIn(a0, self + kSideGates)}))
            return;
        [[fallthrough]];
    }
    case kSideAsked:
        animationIsRunning = call.reg64(v0);
        if (animationIsRunning != 0)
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
    call.write<uint32_t>(self + kState, 5);
    close();
    call.jumpGuest(kUpdateTransitionPoints);
}
TMB_RESUMES(0x158908, 0x158930u, 0x158950u, 0x158960u, 0x158978u, 0x158988u, 0x15899cu, 0x1589b0u, 0x1589c4u);
TMB_WAITS(0x158908);

// void Prison::prisonInitBefore(void): clears its words +0 to +0x14, the animation handles' first words (+0x20 to
// +0x74 every 12, +0xc8) and the six from +0xbc down to +0x80 (every 12; a loop); +0xfc and +0x184 = 4/3 (gp
// 0x4f8d44), the state +0xf8 and +0x100 cleared; then CarUnlock::init(s_prisonCarUnlock, -241.272, 1122.072,
// -137.945, 0x120, 0x12c) (floats at gp 0x4f8d48..0x4f8d50), a tail jump. v0 this, v1 the word, a0 the count, a3 this
// + 0x11c.
TMB_ROUTINE(0x157a60, "prisonInitBefore__6Prison", calls, none)
{
    uint32_t islandSpeed;
    using namespace drs_prison;
    constexpr uint32_t kLoop = 0x157ab0;
    constexpr uint32_t kFourThirds = 0x3faaaaab /* 1.33333f */, kUnlockX = 0xc37145a2 /* -241.272f */, kUnlockY = 0x448c424e /* 1122.07f */, kUnlockZ = 0xc309f1ec /* -137.945f */;
    const RegVar thisPrison{call, v0}; // v0, role 1
    const RegVar animCursor{call, v1}; // v1, role 1
    const RegVar animsLeft{call, a0}; // a0, role 1,2
    const RegVar levelSoundAt{call, a3}; // a3, role 1
    uint32_t *f = call.ctx->fu;
    if (call.from == 0)
    {
        thisPrison.setFull(call.reg64(a0));
        const uint32_t prison = thisPrison;
        // type: prison Prison
        as<Prison>(prison)->islandNode = 0;
        levelSoundAt = prison + kLevelSound;
        as<Prison>(prison)->dockSwitchNode = 0;
        animsLeft = 5;
        as<Prison>(prison)->aiCarsSwitchNode = 0;
        animCursor = prison + 0xbc;
        for (const uint32_t field : {0xcu, 0x10u, 0x14u, 0x20u, 0x2cu, 0x38u, 0x44u, 0x50u, 0x5cu, 0x68u, 0x74u, 0xc8u})
            call.write<uint32_t>(prison + field, 0);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        call.write<uint32_t>(animCursor, 0);
        animsLeft = animsLeft - 1;
        call.leave(v1, animCursor - 12);
        if (static_cast<int32_t>(animsLeft) < 0)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    const uint32_t prison = thisPrison;
    // type: prison Prison
    // type: a3 PrisonLevelSound
    islandSpeed = kFourThirds;
    f[0] = islandSpeed;
    f[12] = kUnlockX;
    call.leave(a0, sym::s_prisonCarUnlock);
    as<Prison>(prison)->islandSpeed = islandSpeed;
    call.leave(a1, 0x120);
    f[13] = kUnlockY;
    call.leave(a2, 0x12c);
    f[14] = kUnlockZ;
    as<PrisonLevelSound>(levelSoundAt)->islandSpeed = islandSpeed;
    as<Prison>(prison)->state = 0;
    as<Prison>(prison)->innerDoorClock = 0;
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
    uint32_t waveMatrixAt4;
    uint32_t waveMatrixAt10;
    uint32_t waveMatrixAt20;
    uint32_t islandSpeed;
    uint32_t sixThousand;
    using namespace drs_prison;
    enum : uint32_t
    {
        kCleared = 0x157b30, kPortCreated = 0x157bb8, kPortGot = 0x157bc4, kStarbCreated = 0x157c08,
        kStarbGot = 0x157c14
    };
    constexpr uint32_t kMatrix = 0x4e7770; // 64 bytes, no symbol
    constexpr uint32_t kOne = 0x3f800000;  // 1.0f (lui at)
    constexpr uint32_t kStarbRow0 = 0x3f3504f3 /* 0.707107f */, kStarbRow1 = 0xbe77a628 /* -0.241845f */, kStarbRow2 = 0xbf2a1a3f /* -0.664463f */, kFourThirds = 0x3faaaaab /* 1.33333f */,
                       kSixThousand = 0x45bb8000 /* 6000f */;
    constexpr uint32_t kF20 = 0x90, kF21 = 0x98;
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &one = f[20]; // f20
    uint32_t &zero = f[21]; // f21
    // particleCreateFx's arguments (a0 the wave; f12, f13, a1..t1 as the original sets them).
    const auto createFx = [&](uint32_t wave, uint32_t back) {
        call.leave(a0, wave);
        call.leave(a2, 0x45);
        call.move(a3, sp);
        call.move(t0, s2);
        call.leave64(t1, 0);
        call.move(a1, s0);
        f[12] = one;
        f[13] = zero;
        return call.callGuest(8, kParticleCreateFx, back);
    };
    switch (call.from)
    {
    case 0:
        call.open64(0xa0, {{s1, 0x60}, {s2, 0x70}, {s0, 0x50}, {ra, 0x80}});
        {
            const uint64_t prison64 = call.reg64(a0);
            self = static_cast<uint32_t>(prison64);
            call.write<uint32_t>(call.sp() + kF21, zero);
            call.write<uint32_t>(call.sp() + kF20, one);
            const uint64_t destination = call.reg64(sp);
            call.leave64(a0, destination);
            call.leave64(a1, 0ull);
            call.leave(a2, 0x10);
            call.leave64(s1, prison64);
        }
        if (call.callGuest(8, kMemset, kCleared))
            return;
        [[fallthrough]];
    case kCleared:
    {
        const uint32_t frame = call.sp();
        call.leave(at, kOne);
        one = kOne;
        zero = 0;
        call.leave(v0, kMatrix);
        // The matrix, a doubleword at a time, in the original's registers.
        const uint64_t d0 = call.read<uint64_t>(kMatrix), d1 = call.read<uint64_t>(kMatrix + 8),
                       d2 = call.read<uint64_t>(kMatrix + 0x10), d3 = call.read<uint64_t>(kMatrix + 0x18),
                       d4 = call.read<uint64_t>(kMatrix + 0x20), d5 = call.read<uint64_t>(kMatrix + 0x28),
                       d6 = call.read<uint64_t>(kMatrix + 0x30), d7 = call.read<uint64_t>(kMatrix + 0x38);
        call.leave(s0, sym::unitMat_24caf0);
        call.leave(s2, frame + offsetof(PrisonInitForReplayFrame, waveMatrixD0));
        as<PrisonInitForReplayFrame>(frame)->waveMatrixD1 = d1;
        as<PrisonInitForReplayFrame>(frame)->waveMatrixD2 = d2;
        as<PrisonInitForReplayFrame>(frame)->waveMatrixD3 = d3;
        as<PrisonInitForReplayFrame>(frame)->waveMatrixD0 = d0;
        as<PrisonInitForReplayFrame>(frame)->waveMatrixD4 = d4;
        as<PrisonInitForReplayFrame>(frame)->waveMatrixD5 = d5;
        as<PrisonInitForReplayFrame>(frame)->waveMatrixD6 = d6;
        as<PrisonInitForReplayFrame>(frame)->waveMatrixD7 = d7;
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
        sdata->portHandle = call.reg(v0);
        if (call.callGuest(8, kParticleGetParticle, kPortGot))
            return;
        [[fallthrough]];
    case kPortGot:
    {
        const uint32_t frame = call.sp();
        waveMatrixAt4 = kStarbRow0;
        f[0] = waveMatrixAt4;
        waveMatrixAt10 = kStarbRow1;
        f[1] = waveMatrixAt10;
        waveMatrixAt20 = kStarbRow2;
        f[2] = waveMatrixAt20;
        sdata->portPartic_4fbdf4 = call.reg(v0);
        as<PrisonInitForReplayFrame>(frame)->waveMatrixAt4 = waveMatrixAt4;
        as<PrisonInitForReplayFrame>(frame)->waveMatrixAt10 = waveMatrixAt10;
        as<PrisonInitForReplayFrame>(frame)->waveMatrixAt20 = waveMatrixAt20;
        if (createFx(sym::starbWave_24cb40, kStarbCreated))
            return;
        [[fallthrough]];
    }
    case kStarbCreated:
        call.move(a0, v0);
        sdata->starbHandle = call.reg(v0);
        if (call.callGuest(8, kParticleGetParticle, kStarbGot))
            return;
        break;
    case kStarbGot:
        break;
    default:
        return;
    }
    const uint32_t prison = self;
    // type: prison Prison
    islandSpeed = kFourThirds;
    f[0] = islandSpeed;
    const uint32_t first = as<Prison>(prison)->islandNode;
    // type: first hiertranslate
    call.leave(v1, first);
    as<Prison>(prison)->levelSound[0].islandSpeed = islandSpeed;
    as<Prison>(prison)->islandSpeed = islandSpeed;
    sixThousand = kSixThousand;
    f[1] = sixThousand;
    as<Prison>(prison)->state = 0;
    as<Prison>(prison)->innerDoorClock = 0;
    zero = call.read<uint32_t>(call.sp() + kF21);
    one = call.read<uint32_t>(call.sp() + kF20);
    as<hiertranslate>(first)->y = std::bit_cast<float>(static_cast<uint32_t>(sixThousand));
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
    uint32_t waveTime;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &emission = f[0]; // f0
    const uint32_t handle = sdata->portHandle;
    call.leave(v1, handle);
    const uint32_t count = sdata->count_4fb9c8;
    if (handle == 0xffffffffu)
    {
        call.leave(v0, count);
        return;
    }
    // (~count & 0x1ff) << 2 is never negative: the original's other branch (t doubled) is never taken.
    const uint32_t step = (~count & 0x1ffu) << 2;
    {
        waveTime = bozo::ps2f::fromInt(step);
        const uint32_t timeSquared = bozo::fmul(ctx, waveTime, waveTime);
        const uint32_t depthRate = 0x3e19999au; // 0.15
        const uint32_t dropRate = 0x3888509cu; // 6.5e-5
        const uint32_t depthTerm = bozo::fmul(ctx, waveTime, depthRate);
        const uint32_t cminus270 = 0xc3870000u; // -270
        const uint32_t dropTerm = bozo::fmul(ctx, timeSquared, dropRate);
        const uint32_t c446 = 0x43df0000u; // 446
        const uint32_t portOffset = 0xc4fa5000u; // -2002.5
        const uint32_t waveZ = bozo::fadd(ctx, depthTerm, cminus270);
        const uint32_t starboardOffset = 0x44f9b000u; // 1997.5
        const uint32_t riseY = bozo::fadd(ctx, waveTime, c446);
        const uint32_t portX = bozo::fadd(ctx, waveTime, portOffset);
         // type: starb FVector
         // type: port FVector
        as<FVector>(sym::starbWave_24cb40.address)->z = std::bit_cast<float>(static_cast<uint32_t>(waveZ));
        const uint32_t starboardX = bozo::fsub(ctx, starboardOffset, waveTime);
        const uint32_t waveY = bozo::fsub(ctx, riseY, dropTerm);
        const uint32_t c700 = 0x442f0000u; // 702
        as<FVector>(sym::portWave_24cb30.address)->x = std::bit_cast<float>(static_cast<uint32_t>(portX));
        as<FVector>(sym::portWave_24cb30.address)->z = std::bit_cast<float>(static_cast<uint32_t>(waveZ));
        bozo::fcompare(ctx, bozo::ps2f::lt(c700, starboardX));
        as<FVector>(sym::starbWave_24cb40.address)->x = std::bit_cast<float>(static_cast<uint32_t>(starboardX));
        as<FVector>(sym::starbWave_24cb40.address)->y = std::bit_cast<float>(static_cast<uint32_t>(waveY));
        as<FVector>(sym::portWave_24cb30.address)->y = std::bit_cast<float>(static_cast<uint32_t>(waveY));
        f[1] = portX;
        f[2] = cminus270;
        f[3] = dropTerm;
        f[4] = starboardX;
        f[5] = waveY;
        f[6] = c700;
        f[7] = waveTime;
    }
    const uint32_t starbPartic = call.read<uint32_t>(sym::starbPartic_4fbdf8);
    const uint32_t portPartic = sdata->portPartic_4fbdf4;
    // type: starbPartic Fx
    // type: portPartic Fx
    uint32_t emitAddend = 0x442f0000u;
    emission = 0;
    if (!bozo::fcond(ctx))
    {
        {
            const uint32_t sizeRate = 0x38cccccdu; // 9.765625e-5
            emitAddend = 0x3e800000u; // 0.25
            const uint32_t sizeBase = emitAddend;
            const uint32_t sizeSlope = bozo::fmul(ctx, waveTime, sizeRate);
            const uint32_t particleSize = bozo::fadd(ctx, sizeSlope, sizeBase);
            emission = particleSize;
            f[1] = sizeBase;
        }
    }
    as<Fx>(portPartic)->emitRate = emission;
    as<Fx>(starbPartic)->emitRate = emission;

    call.leave(at, emitAddend);
    call.leave(v0, portPartic);
    call.leave(v1, starbPartic);
    call.leave(a0, sym::portWave_24cb30.address);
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
        call.jumpGuest(kHierSetSwitch, {argIn(a1, 0), argIn(a0, node)});
    };
    if (id < 10203)
    {
        if (id >= 10201)
        {
            const uint32_t game = sdata->game;
            call.leave(v0, game);
            call.jumpGuest(kBlimpAddEpNode, {argIn(a2, node), argIn(a0, game + kBlimp)});
            return;
        }
        if (id == 10016 || (id < 10017 && id == 10014))
        {
            const uint32_t game = sdata->game;
            call.leave(v0, game);
            call.jumpGuest(kAddHeliEpNode, {argIn(a1, node), argIn(a0, game + kHelicopters)});
            return;
        }
        if (id < 10017)
        {
            call.leave(v0, sdata->game);
            return;
        }
        call.leave(v0, 10200);
        if (id == 10200)
        {
            as<Prison>(prison)->islandNode = node;
            const uint32_t far = 0x45bb8000u; // 6000
            call.ctx->fu[0] = far;
            call.write<uint32_t>(node + 0x14, far);
        }
        return;
    }
    if (id == 10214)
    {
        {
            const uint32_t table = prison + 0x110;
            const uint32_t slot = table + ((as<hierhead>(node)->word >> 5) & 0x1ffcu);
            call.write<uint32_t>(slot, node);
            const uint32_t reread = (as<hierhead>(node)->word >> 5) & 0x1ffcu;
            const uint32_t tablePlusReread = table + reread;
            const uint32_t switchNode = call.read<uint32_t>(table + reread);
            call.leave(v0, slot);
            call.leave(v1, reread);
            call.jumpGuest(kHierSetSwitch, {argIn(a0, switchNode), argIn(a1, 0), argIn(a2, tablePlusReread)});
        }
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
    uint32_t islandSpeed;
    uint32_t sunkHeight;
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
    const RegVar portWaveHandle{call, a0}; // a0, role 2
    const RegVar noPortHandle{call, s1}; // s1, role 1
    uint32_t noHandle = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &islandHeight = f[0]; // f0, role 3,6,8
    uint32_t &easedSpeed = f[0]; // f0, role 7
    uint32_t &islandLevel = f[1]; // f1, role 1
    uint32_t &speed = f[12]; // f12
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
    {
        {
            const uint64_t prison = call.reg64(a0);
            as<PrisonPrisonUpdateIslandTransFrame>(call.sp())->savedF20 = f[20];
            island = as<Prison>(static_cast<uint32_t>(prison))->islandNode;
            const uint32_t islandArg = island;
            const uint64_t self64 = prison;
            self = static_cast<uint32_t>(self64);
            call.leave(v0, islandArg);
            call.leave64(s0, self64);
        }
    }
    if (island == 0)
        goto done;
    islandLevel = call.read<uint32_t>(island + 0x14);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, islandLevel));
    if (!bozo::fcond(ctx))
        goto done;
    if (call.callGuest(8, kUpdateBowWaves, kWaved))
        return;
waved:
    f[20] = 0x3f2aaaabu; // 2/3
    islandSpeed = as<Prison>(self)->islandSpeed;
    speed = islandSpeed;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f2aaaabu, islandSpeed));
    island = as<Prison>(self)->islandNode;
    call.leave(v0, island);
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x44fa0000u);
        f[1] = 0x44fa0000u; // 2000
        islandHeight = call.read<uint32_t>(island + 0x14);
        bozo::fcompare(ctx, bozo::ps2f::lt(islandHeight, 0x44fa0000u));
        portWaveHandle = sdata->portHandle;
        if (!bozo::fcond(ctx))
            goto sink;
        noPortHandle = 0xffffffffu;
        noHandle = noPortHandle;
        if (portWaveHandle != 0xffffffffu)
        {
            if (call.callGuest(8, kParticleKillFx, kKilledPort))
                return;
        killedPort:
            if (call.callGuest(8, kParticleKillFx, kKilledStarb, {argIn(a0, sdata->starbHandle)}))
                return;
        killedStarb:
            sdata->portHandle = noHandle;
            speed = as<Prison>(self)->islandSpeed;
        }
        f[14] = 0x3b03126fu; // 0.002
        f[13] = f[20];
    }
    else
    {
        call.leave(at, 0x42c80000u);
        f[1] = 0x42c80000u; // 100
        islandHeight = call.read<uint32_t>(island + 0x14);
        bozo::fcompare(ctx, bozo::ps2f::lt(islandHeight, 0x42c80000u));
        if (!bozo::fcond(ctx))
            goto sink;
        f[13] = 0x3d4ccccdu; // 0.05
        f[14] = 0x3ba3d70au; // 0.005
    }
    f[15] = 0x38d1b717u; // 1e-4
    if (call.callGuest(8, kSmoothEasyIn, kEased))
        return;
eased:
    // type: s0 Prison
    as<Prison>(self)->islandSpeed = easedSpeed;
    island = as<Prison>(self)->islandNode;
    call.leave(v0, island);
    as<Prison>(self)->levelSound[0].islandSpeed = easedSpeed;
    speed = easedSpeed;
    islandHeight = call.read<uint32_t>(island + 0x14);
sink:
    // type: v0 hiertranslate
    sunkHeight = bozo::fsub(ctx, islandHeight, speed);
    f[0] = sunkHeight;
    as<hiertranslate>(call.reg(v0))->y = std::bit_cast<float>(static_cast<uint32_t>(sunkHeight));
done:
    f[20] = as<PrisonPrisonUpdateIslandTransFrame>(call.sp())->savedF20;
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
    const RegVar secondCrane{call, s1}; // s1, role 1
    uint32_t second64Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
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
    {
        {
            f[4] = 0xc3240000u; // -164
            const uint64_t second = call.reg64(a1);
            const uint64_t prison = call.reg64(a0);
            f[3] = 0xc3600000u; // -224
            flags = as<Prison>(static_cast<uint32_t>(prison))->craneFlags;
            const uint32_t craneFlagsArg = flags;
            f[2] = 0x451ad000u; // 2477
            f[1] = 0x43600000u;                   // 224
            f[0] = 0x451aa000u; // 2474
            const uint64_t self64 = prison;
            self = static_cast<uint32_t>(self64);
            const uint64_t second64 = second;
            call.leave(at, 0x43600000u);
            call.leave(a0, craneFlagsArg);
            call.leave64(s0, self64);
            secondCrane.setFull(second64);
            second64Saved = secondCrane;
        }
    }
    {
        const bool early = static_cast<int32_t>(as<Prison>(self)->craneRightCounter) < 320;
        call.leave(v1, (flags & 1u) & (early ? 1u : 0u));
    }
    {
        const uint32_t sp = call.sp();
        as<PrisonPrisonTriggerCraneDestructFrame>(sp)->secondSoundX = 0xc3600000u;
        as<PrisonPrisonTriggerCraneDestructFrame>(sp)->secondSoundY = 0x451ad000u;
        as<PrisonPrisonTriggerCraneDestructFrame>(sp)->firstSoundX = 0x43600000u;
        as<PrisonPrisonTriggerCraneDestructFrame>(sp)->firstSoundY = 0x451aa000u;
        as<PrisonPrisonTriggerCraneDestructFrame>(sp)->firstSoundZ = 0xc3240000u;
        as<PrisonPrisonTriggerCraneDestructFrame>(sp)->secondSoundZ = 0xc3240000u;
    }
    if (call.reg(v1) != 0)
    {
        call.leave(v0, 0);
    }
    else
    {
        if (flags != 0)
        {
            if (call.callGuest(8, kHierSetSwitch, kSwitched, {argIn(a0, as<Prison>(self)->craneSwitch), argIn(a1, 1)}))
                return;
        switched:
            call.leave(a0, as<Prison>(self)->craneFlags);
        }
        if (second64Saved == 0)
        {
            {
                const uint32_t craneFlags = call.reg(a0) | 1u;
                const uint32_t animHandle = call.sp();
                as<Prison>(self)->craneFlags = craneFlags;
                call.leave(v0, craneFlags);
                call.leave(a0, animHandle);
                call.leave(a1, 10209);
                call.leave(a2, 0);
                call.leave(a3, 2);
            }
            if (call.callGuest(8, kAnimationGetHandle, kGotFirst))
                return;
        gotFirst:
            if (call.callGuest(8, kAnimationStart, kStartedFirst, {argIn(a0, call.sp()), argIn(a1, 1)}))
                return;
        startedFirst:
            call.leave(a0, call.sp() + offsetof(PrisonPrisonTriggerCraneDestructFrame, firstSoundX));
        }
        else
        {
            {
                const uint32_t craneFlags2 = call.reg(a0) | 2u;
                const uint32_t animHandle2 = call.sp();
                // type: s0 Prison
                as<Prison>(self)->craneFlags = craneFlags2;
                call.leave(v0, craneFlags2);
                call.leave(a0, animHandle2);
                call.leave(a1, 10209);
                call.leave(a2, 0);
                call.leave(a3, 1);
            }
            if (call.callGuest(8, kAnimationGetHandle, kGotSecond))
                return;
        gotSecond:
            if (call.callGuest(8, kAnimationStart, kStartedSecond, {argIn(a0, call.sp()), argIn(a1, 1)}))
                return;
        startedSecond:
            call.leave(a0, call.sp() + offsetof(PrisonPrisonTriggerCraneDestructFrame, secondSoundX));
        }
        if (call.callGuest(8, kPlaySound, kSounded, {argIn(a1, 0), argIn(a2, 0x41), argIn(a3, 300), argIn(t0, 1200)}))
            return;
    sounded:
        call.leave(v0, 1);
    }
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
    uint32_t state;
    uint32_t state2;
    uint32_t animationIsRunning;
    uint32_t animationIsRunningResult;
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
    const RegVar thisPrison{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &islandHeight = f[1]; // f1, role 2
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
    thisPrison.setFull(call.reg64(a0));
    self = thisPrison;
    if (call.callGuest(8, kUpdateIslandTrans, kMoved))
        return;
moved:
    island = as<Prison>(self)->islandNode;
    call.leave(v0, island);
    if (island == 0)
        goto done;
    islandHeight = call.read<uint32_t>(island + 0x14);
    f[0] = 0x453b8000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(islandHeight, 0x453b8000u));
    if (bozo::fcond(ctx))
    {
        call.leave(a0, self + 0x20);
        if (as<Prison>(self)->sideGatesAnim[0].charInstance != 0)
        {
            if (call.callGuest(8, kAnimationStart, kStartedSideGates, {argIn(a1, 1)}))
                return;
        }
    startedSideGates:
        call.leave(a0, self + 0x50);
        if (as<Prison>(self)->gateLeftAnim[0].charInstance != 0)
        {
            if (call.callGuest(8, kAnimationStart, kStartedGateLeft, {argIn(a1, 1)}))
                return;
        }
    startedGateLeft:
        call.leave(a0, self + 0x5c);
        if (as<Prison>(self)->gateRightAnim[0].charInstance != 0)
        {
            if (call.callGuest(8, kAnimationStart, kStartedGateRight, {argIn(a1, 1)}))
                return;
        }
    startedGateRight:
        {
            const uint32_t blimpBase = sdata->game + 0x1a8000;
            fieldAt<&Blimp::active>(blimpBase + 0x2b14) = 1;
            as<Prison>(self)->state = 2;
            call.leave(v1, 1);
            call.leave(a0, blimpBase);
            call.leave(a1, 2);
        }
    }
    // The first switch (+0xc).
    sw = as<Prison>(self)->doorSwitchNodeA;
    call.leave(v0, sw);
    if (sw != 0)
    {
        call.leave(v0, call.read<uint8_t>(sw + 8));
        if (call.reg(v0) != 0)
            goto second;
        if (as<Prison>(self)->firstDoorAnim[0].charInstance == 0)
            goto second;
        call.leave(v0, 2);
        state = as<Prison>(self)->state;
        call.leave(v1, state);
        if (state != 2)
        {
            if (call.callGuest(8, kAnimationIsRunning, kCheckedFirst, {argIn(a0, self + 0x14)}))
                return;
        checkedFirst:
            animationIsRunning = call.reg(v0);
            if (animationIsRunning != 0)
                goto second;
        }
        if (call.callGuest(8, kHierSetSwitch, kSwitchedFirst, {argIn(a0, as<Prison>(self)->doorSwitchNodeA), argIn(a1, 1)}))
            return;
    switchedFirst:
    }
second:
    // The second switch (+0x10).
    sw = as<Prison>(self)->doorSwitchNodeB;
    call.leave(v0, sw);
    if (sw != 0)
    {
        call.leave(v0, call.read<uint8_t>(sw + 8));
        if (call.reg(v0) != 0)
            goto done;
        if (as<Prison>(self)->firstDoorAnim[0].charInstance == 0)
        {
            call.leave(v0, 2);
            goto done;
        }
        call.leave(v0, 2);
        state2 = as<Prison>(self)->state;
        call.leave(v1, state2);
        if (state2 != 2)
        {
            if (call.callGuest(8, kAnimationIsRunning, kCheckedSecond, {argIn(a0, self + 0x14)}))
                return;
        checkedSecond:
            animationIsRunningResult = call.reg(v0);
            if (animationIsRunningResult != 0)
                goto done;
        }
        if (call.callGuest(8, kHierSetSwitch, kSwitchedSecond, {argIn(a0, as<Prison>(self)->doorSwitchNodeB), argIn(a1, 1)}))
            return;
    switchedSecond:
    }
done:
    call.leave(a0, self + 0x11c);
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
    uint32_t s_electricCharX;
    uint32_t allocPedDbId;
    uint32_t allocPedDbIdResult;
    uint32_t allocPedDbIdResult2;
    uint32_t mathfRand;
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
    const RegVar thisPeds{call, s0}; // s0, role 1
    const RegVar pedSwitch{call, s0}; // s0, role 2
    const RegVar pedsLeft{call, s4}; // s4, role 1,2
    const RegVar pedSlotAt{call, s1}; // s1
    const RegVar shockTimeAt{call, s2}; // s2
    const RegVar charXAt{call, s3}; // s3
    uint32_t pedCursor = pedSlotAt; // what s1 holds (a resume re-enters here)
    uint32_t shockTimeCursor = shockTimeAt; // what s2 holds (a resume re-enters here)
    uint32_t charXCursor = charXAt; // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &pedScale = f[20]; // f20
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
    {
        const uint64_t electrocutionPeds = call.reg64(a0);
        as<ElectrocutionPedsInitAfterFrame>(call.sp())->savedF22 = f[22];
        // type: electrocutionPeds ElectrocutionPeds
        as<ElectrocutionPedsInitAfterFrame>(call.sp())->savedF21 = f[21];
        const uint32_t electrocutionPedsPlus24 = static_cast<uint32_t>(electrocutionPeds) + 0x18;
        // type: electrocutionPedsPlus24 ElectrocutionPeds 0x18
        as<ElectrocutionPedsInitAfterFrame>(call.sp())->savedF20 = f[20];
        as<ElectrocutionPeds>(static_cast<uint32_t>(electrocutionPeds))->timer = 0;
        as<ElectrocutionPeds>(static_cast<uint32_t>(electrocutionPeds))->state = 0;
        f[22] = 0x44ac8000u; // 1380
        as<ElectrocutionPeds>(static_cast<uint32_t>(electrocutionPeds))->light = 0;
        call.leave(a0, 0xc10);
        thisPeds.setFull(electrocutionPeds);
        pedSlotAt.setFull(electrocutionPeds);
        pedCursor = pedSlotAt;
        shockTimeAt = electrocutionPedsPlus24;
        shockTimeCursor = shockTimeAt;
        pedsLeft = 2;
        call.leave(s5, 1);
    }
    if (call.callGuest(8, kAllocPedDbId, kAllocated0))
        return;
allocated0:
    allocPedDbId = call.reg(v0);
    f[21] = 0xc1fd999au; // -31.7
    as<ElectrocutionPeds>(thisPeds)->peds[0] = allocPedDbId;
    if (call.callGuest(8, kAllocPedDbId, kAllocated1, {argIn(a0, 0xc08)}))
        return;
allocated1:
    allocPedDbIdResult = call.reg(v0);
    call.leave(at, 0x3fc00000u);
    pedScale = 0x3fc00000u; // 1.5
    as<ElectrocutionPeds>(thisPeds)->peds[1] = allocPedDbIdResult;
    if (call.callGuest(8, kAllocPedDbId, kAllocated2, {argIn(a0, 0xc08)}))
        return;
allocated2:
    allocPedDbIdResult2 = call.reg(v0);
    as<ElectrocutionPeds>(thisPeds)->peds[2] = allocPedDbIdResult2;
    call.leave(v0, 0x4e0000);
    charXAt = sym::s_electricCharX;
    charXCursor = charXAt;
    // type: s3 GameConst 0x3060
    call.leave(a0, 0);
loop:
    if (call.callGuest(8, kMathfRand, kRolled, {argIn(a1, 100)}))
        return;
rolled:
    mathfRand = call.reg(v0);
    {
        pedsLeft = pedsLeft - 1;
        const uint32_t entry = element<&ElectrocutionPeds::peds>(pedCursor);
        // type: entry Pedestrian
        call.leave(a1, 1);
        element<&ElectrocutionPeds::chairShockTimes>(shockTimeCursor) = mathfRand;
        const uint32_t record = as<Pedestrian>(entry)->cs;
        // type: record HierCsPool
        call.leave(v0, record);
        shockTimeAt = shockTimeCursor + 4;
        shockTimeCursor = shockTimeAt;
        s_electricCharX = element<&GameConst::s_electricCharX>(charXCursor);
        f[0] = s_electricCharX;
        const uint32_t model = as<HierCsPool>(record)->epNode;
        call.leave(v1, model);
        charXAt = charXCursor + 4;
        charXCursor = charXAt;
        as<HierCsPool>(record)->drawMe = static_cast<uint8_t>(call.reg(s5));
        as<HierCsPool>(record)->positionX = s_electricCharX;
        pedSwitch = call.read<uint32_t>(model + 0x20);
        as<HierCsPool>(record)->positionY = f[22];
        as<HierCsPool>(record)->positionZ = f[21];
        call.move(a0, s0);
    }
    if (call.callGuest(8, kHierSetSwitch, kSwitched))
        return;
switched:
    {
        const uint32_t node = as<hierswitch>(pedSwitch)->children[1];
        // type: node hierscale
        call.leave(v0, node);
        call.leave(a1, 1);
        const uint32_t entry = element<&ElectrocutionPeds::peds>(pedCursor);
        as<hierscale>(node)->scaleZ = std::bit_cast<float>(static_cast<uint32_t>(pedScale));
        pedSlotAt = pedCursor + 4;
        pedCursor = pedSlotAt;
        call.leave(a0, entry + 0x64);
        as<hierscale>(node)->scaleX = std::bit_cast<float>(static_cast<uint32_t>(pedScale));
        as<hierscale>(node)->scaleY = std::bit_cast<float>(static_cast<uint32_t>(pedScale));
    }
    if (call.callGuest(8, kAnimationStart, kStarted))
        return;
started:
    call.leave(a0, 0);
    if (static_cast<int64_t>(pedsLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kLoop))
            return;
        goto loop;
    }
    f[22] = as<ElectrocutionPedsInitAfterFrame>(call.sp())->savedF22;
    f[21] = as<ElectrocutionPedsInitAfterFrame>(call.sp())->savedF21;
    f[20] = as<ElectrocutionPedsInitAfterFrame>(call.sp())->savedF20;
    call.close64(0x90, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1597b8, 0x159810u, 0x159820u, 0x159834u, 0x159848u, 0x159850u, 0x159890u, 0x1598b4u);
TMB_WAITS(0x1597b8);

// void Prison::prisonUpdate(void): the level's sound (PrisonLevelSound::updatePrisonLevelSound(+0x11c, state +0xf8,
// portPartic's float +0x2d88, portHandle != -1, int(island +0's float +0x14), animationIsRunning(+0x20))), the peds'
// electrocution sound (updatePrisonPedElectrocutionSound(+0x11c, peds +0xd4's +0x14)); then by the state (0-5, a jump
// table at 0x4e77b0): 0 inner doors closed (prisonUpdateInnerDoorsClosed, then prisonUpdateBowWaves), 1
// prisonUpdateDrawBridgeClosed, 2 prisonUpdateDrawBridgeOpen, 3 prisonUpdateGatesOpenBridgeUp (then, with game
// +0x19e0c0 set: cleared, Pickups::hidePickupsOutsideOfBoat(game + 0x19be40, true)), 4
// prisonUpdateGatesOpenBridgeMovingDown, 5 prisonUpdateGatesOpenBridgeDown. Then prisonUpdateCraneDestruct, the peds
// (ElectrocutionPeds::update) and s_prisonCarUnlock (CarUnlock::update, a tail jump). s0 portHandle != -1, s1 the
// island's height as an int, s2 portPartic, s3 this + 0x11c, s4 this, s5 this + 0xd4.
TMB_ROUTINE(0x1580b8, "prisonUpdate__6Prison", calls, none)
{
    uint32_t heightInt;
    uint32_t healthStandCount;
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
    const RegVar levelSound{call, s3}; // s3, role 1
    const RegVar thisPrison{call, s4}; // s4, role 1
    const RegVar electrocution{call, s5}; // s5, role 1
    uint32_t electrocutionPedsAtSaved = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t fx = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &islandHeight = f[0]; // f0, role 1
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
    {
        {
            const uint64_t prison64 = call.reg64(a0);
            const uint32_t animHandle = static_cast<uint32_t>(prison64) + 0x20;
            const uint32_t levelSoundAt = static_cast<uint32_t>(prison64) + 0x11c;
            const uint32_t electrocutionPedsAt = static_cast<uint32_t>(prison64) + 0xd4;
            const uint64_t self64 = prison64;
            self = static_cast<uint32_t>(self64);
            call.leave(a0, animHandle);
            levelSound = levelSoundAt;
            thisPrison.setFull(self64);
            electrocution = electrocutionPedsAt;
            electrocutionPedsAtSaved = electrocution;
        }
    }
    {
        {
            const uint32_t handle = sdata->portHandle;
            const uint32_t island = as<Prison>(self)->islandNode;
            // type: island hiertranslate
            const uint32_t portPartic_4fbdf4 = sdata->portPartic_4fbdf4;
            fx = portPartic_4fbdf4;
            islandHeight = std::bit_cast<uint32_t>(as<hiertranslate>(island)->y);
            heightInt = bozo::ps2f::toInt(islandHeight);
            f[1] = heightInt;
            const uint32_t islandHeightInt = heightInt;
            const uint32_t portHandleValid = handle != 0xffffffffu ? 1 : 0;
            call.leave(v0, island);
            call.leave(s0, portHandleValid);
            call.leave(s1, islandHeightInt);
            call.leave(s2, portPartic_4fbdf4);
        }
    }
    if (call.callGuest(8, kAnimationIsRunning, kChecked))
        return;
checked:
    // type: s2 Fx
    f[12] = as<Fx>(fx)->emitRate;
    if (call.callGuest(8, kLevelSound, kSounded, {argIn64(a2, call.reg64(s0)), argIn(a1, as<Prison>(self)->state), argIn64(a3, call.reg64(s1)), argIn64(t0, call.reg64(v0)), argIn64(a0, levelSound.full())}))
        return;
sounded:
    if (call.callGuest(8, kElectrocutionSound, kElectrocutionSounded, {argIn(a1, element<&Prison::electrocutionPeds>(electrocutionPedsAtSaved).timer), argIn64(a0, levelSound.full())}))
        return;
electrocutionSounded:
    {
        const uint32_t state = as<Prison>(self)->state;
        call.leave(v1, state);
        call.leave(v0, 0x4e0000);
        if (state >= 6)
            goto stateDone;
        call.leave(v0, kStateTable);
        call.leave(v1, kStateTable + (state << 2));
        const uint32_t target = element<&GameConst::prisonUpdateJumps>(call.reg(v1));
        {
            const uint64_t selfSaved = thisPrison.full();
            call.leave64(a0, selfSaved);
        }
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
            call.jumpGuest(target, {argIn(a0, target)});
            return;
        }
    }
innerDoorsDone:
    if (call.callGuest(8, kUpdateBowWaves, kWaved))
        return;
    goto stateDone;
gatesUpDone:
    {
        const uint32_t game = sdata->game;
        call.leave(a2, game);
        const uint32_t base = game + 0x198000;
        call.leave(v0, base);
        healthStandCount = fieldAt<&HealthStands::healthStandCount>(base + 0x60c0);
        call.leave(v1, healthStandCount);
        call.leave(a0, 0x190000);
        if (healthStandCount == 0)
            goto stateDone;
        fieldAt<&HealthStands::healthStandCount>(base + 0x60c0) = 0;
        if (call.callGuest(8, kHidePickups, kHidden, {argIn(a1, 1), argIn(a0, game + 0x19be40)}))
            return;
    }
stateDone:
    if (call.callGuest(8, kCraneDestruct, kCraneDone, {argIn64(a0, thisPrison.full())}))
        return;
craneDone:
    if (call.callGuest(8, kElectrocutionUpdate, kPedsDone, {argIn64(a0, electrocution.full())}))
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
// larger of the two counters as they were on entry. s1 this (then the center times), s2 the times, s3 the points (s2
// for the center), s0 the count down, s4 the larger counter.
TMB_ROUTINE(0x159128, "prisonUpdateCraneDestruct__6Prison", calls, none)
{
    uint32_t s_craneDustTimesRight;
    uint32_t s_craneDustTimesLeft;
    uint32_t s_craneDustTimesCenter;
    uint32_t countLeft;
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
    const RegVar leftCraneOn{call, v0}; // v0, role 6
    const RegVar counterRunning{call, v1}; // v1, role 4,8
    const RegVar leftCounter{call, a1}; // a1, role 5,7
    const RegVar rightCounter{call, a2}; // a2, role 2,4
    const RegVar timeCursor{call, s2}; // s2, role 1,2,3,4
    const RegVar centerPoints{call, s2}; // s2, role 5,6
    const RegVar puffPoints{call, s3}; // s3, role 1,2,3,4
    const RegVar maxCounter{call, s4}; // s4, role 1
    const RegVar puffsLeft{call, s0}; // s0
    uint32_t countDown = puffsLeft; // what s0 holds (a resume re-enters here)
    uint32_t times = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t largerCounter = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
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
    {
        {
            const uint64_t prison = call.reg64(a0);
            // type: prison Prison
            flags = as<Prison>(static_cast<uint32_t>(prison))->craneFlags;
            const uint32_t craneFlagsArg = flags;
            const uint32_t rightCraneFell = flags & 1u;
            const uint64_t self64 = prison;
            self = static_cast<uint32_t>(self64);
            call.leave(v1, rightCraneFell);
            call.leave(a0, craneFlagsArg);
            call.leave64(s1, self64);
        }
    }
    if (flags == 0)
        goto done;
    {
        // type: s1 Prison
        const int32_t right = std::bit_cast<int32_t>(as<Prison>(self)->craneRightCounter);
        // type: s1 Prison
        const int32_t left = std::bit_cast<int32_t>(as<Prison>(self)->craneLeftCounter);
        call.leave(a1, left);
        rightCounter = right;
        call.leave(v0, right < left ? 1 : 0);
        maxCounter = right < left ? left : right;
        largerCounter = maxCounter;
    }
    if ((flags & 1u) == 0)
        goto left;
    // The right crane.
    call.leave(v1, 0x250000);
    puffPoints = sym::s_craneDustPointsRight;
    timeCursor = sym::s_craneDustTimesRight;
    times = timeCursor;
    // type: s2 GameData 0x17e50
    puffsLeft = 5;
    countDown = puffsLeft;
rightLoop:
    s_craneDustTimesRight = element<&GameData::s_craneDustTimesRight>(times);
    call.leave(v0, s_craneDustTimesRight);
    if (rightCounter == s_craneDustTimesRight)
    {
        puff(s3);
        if (call.callGuest(8, kParticleCreateFx, kRightPuffed))
            return;
    rightPuffed:
        rightCounter = as<Prison>(self)->craneRightCounter;
    }
    puffPoints = puffPoints + 0x10;
    puffsLeft = countDown - 1;
    countDown = puffsLeft;
    timeCursor = times + 4;
    times = timeCursor;
    if (static_cast<int64_t>(puffsLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kRightLoop))
            return;
        goto rightLoop;
    }
    counter = rightCounter + 1;
    call.leave(v0, counter);
    counterRunning = static_cast<int32_t>(counter) < 321 ? 1 : 0;
    as<Prison>(self)->craneRightCounter = counter;
    if (counterRunning == 0)
    {
        if (call.callGuest(8, kHierSetSwitch, kRightSwitched, {argIn(a0, as<Prison>(self)->craneRightSwitchNode), argIn(a1, 1)}))
            return;
    }
rightSwitched:
    call.leave(a0, as<Prison>(self)->craneFlags);
left:
    leftCraneOn = call.reg(a0) & 2u;
    call.leave(v1, 0x250000);
    if (leftCraneOn == 0)
        goto center;
    // The left crane.
    leftCounter = as<Prison>(self)->craneLeftCounter;
    puffPoints = sym::s_craneDustPointsLeft;
    timeCursor = sym::s_craneDustTimesLeft;
    times = timeCursor;
    // type: s2 GameData 0x17ed0
    puffsLeft = 5;
    countDown = puffsLeft;
leftLoop:
    s_craneDustTimesLeft = element<&GameData::s_craneDustTimesLeft>(times);
    call.leave(v0, s_craneDustTimesLeft);
    if (leftCounter == s_craneDustTimesLeft)
    {
        puff(s3);
        if (call.callGuest(8, kParticleCreateFx, kLeftPuffed))
            return;
    leftPuffed:
        leftCounter = as<Prison>(self)->craneLeftCounter;
    }
    puffPoints = puffPoints + 0x10;
    puffsLeft = countDown - 1;
    countDown = puffsLeft;
    timeCursor = times + 4;
    times = timeCursor;
    if (static_cast<int64_t>(puffsLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kLeftLoop))
            return;
        goto leftLoop;
    }
    counter = leftCounter + 1;
    call.leave(v0, counter);
    counterRunning = static_cast<int32_t>(counter) < 321 ? 1 : 0;
    as<Prison>(self)->craneLeftCounter = counter;
    if (counterRunning == 0)
    {
        if (call.callGuest(8, kHierSetSwitch, kLeftSwitched, {argIn(a0, as<Prison>(self)->craneLeftSwitchNode), argIn(a1, 1)}))
            return;
    }
leftSwitched:
center:
    {
        const uint32_t dustPoints = sym::s_craneDustPointsCenter;
        const uint32_t dustTimes = sym::s_craneDustTimesCenter;
        self = dustTimes;
        call.leave(v1, 0x250000);
        puffsLeft = 7;
        countDown = puffsLeft;
        call.leave(s1, dustTimes);
        centerPoints = dustPoints;
        times = centerPoints;
    }
centerLoop:
    s_craneDustTimesCenter = element<&GameData::s_craneDustTimesCenter>(self);
    call.leave(v0, s_craneDustTimesCenter);
    if (largerCounter == s_craneDustTimesCenter)
    {
        puff(s2);
        if (call.callGuest(8, kParticleCreateFx, kCenterPuffed))
            return;
    }
centerPuffed:
    {
        const uint32_t timesPlus16 = times + 0x10;
        countLeft = countDown - 1;
        const uint32_t nextDustTime = self + 4;
        self = nextDustTime;
        puffsLeft = countLeft;
        countDown = puffsLeft;
        call.leave(s1, nextDustTime);
        centerPoints = timesPlus16;
        times = centerPoints;
    }
    if (static_cast<int64_t>(wide(countLeft)) >= 0)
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
    uint32_t charInstance;
    uint32_t charInstance2;
    uint32_t charInstance3;
    uint32_t dockSwitchNode;
    uint32_t aiCarCount2;
    uint32_t aiVehicles;
    uint32_t charInstance4;
    uint32_t charInstance5;
    uint32_t charInstance6;
    uint32_t animationIsRunning;
    uint32_t animationIsRunningResult;
    uint32_t animationIsRunningResult2;
    uint32_t aiVehicle;
    uint32_t moreAiCars;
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
    const RegVar theGame{call, a1}; // a1, role 12
    const RegVar moreSlots{call, v0}; // v0, role 18
    const RegVar belowAiCount{call, v0}; // v0, role 20
    const RegVar slotVehicle{call, a0}; // a0, role 17
    const RegVar switchNode{call, a0}; // a0, role 19
    const RegVar gamePage{call, s0}; // s0, role 1,3,4
    const RegVar gateHandle{call, s0}; // s0, role 5,6
    const RegVar thisPrison{call, s2}; // s2, role 1
    const RegVar carSlot{call, s1}; // s1
    uint32_t slotIndex = carSlot; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &islandHeight = f[0]; // f0, role 2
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
    thisPrison.setFull(call.reg64(a0));
    self = thisPrison;
    if (call.callGuest(8, kUpdateIslandTrans, kMoved))
        return;
moved:
    island = as<Prison>(self)->islandNode;
    call.leave(a1, island);
    f[1] = 0;
    islandHeight = call.read<uint32_t>(island + 0x14);
    bozo::fcompare(ctx, bozo::ps2f::le(islandHeight, 0u));
    call.leave(v1, sdata->game);
    if (!bozo::fcond(ctx))
        goto switched8;
    call.leave(v0, 3);
    call.write<uint32_t>(island + 0x14, f[1]);
    call.leave(a0, call.reg(v1) + 0x19e0c0);
    as<Prison>(self)->state = 3;
    if (call.callGuest(8, kShipHasDocked, kDocked))
        return;
docked:
    charInstance = as<Prison>(self)->guardGateAnim[0].charInstance;
    call.leave(v0, charInstance);
    call.leave(a0, self + 0x2c);
    if (charInstance != 0)
    {
        if (call.callGuest(8, kAnimationStart, kStarted2c, {argIn(a1, 1)}))
            return;
    }
started2c:
    charInstance2 = as<Prison>(self)->dockedAnims[0].charInstance;
    call.leave(v0, charInstance2);
    call.leave(a0, self + 0x38);
    if (charInstance2 != 0)
    {
        if (call.callGuest(8, kAnimationStart, kStarted38, {argIn(a1, 1)}))
            return;
    }
started38:
    charInstance3 = as<Prison>(self)->dockedAnims[1].charInstance;
    call.leave(v0, charInstance3);
    call.leave(a0, self + 0x44);
    if (charInstance3 != 0)
    {
        if (call.callGuest(8, kAnimationStart, kStarted44, {argIn(a1, 1)}))
            return;
    }
started44:
    dockSwitchNode = as<Prison>(self)->dockSwitchNode;
    call.leave(a0, dockSwitchNode);
    if (dockSwitchNode != 0)
    {
        if (call.callGuest(8, kHierSetSwitch, kSwitched4, {argIn(a1, 1)}))
            return;
    }
switched4:
    if (call.callGuest(8, kUpdateTransitionPoints, kTransitioned, {argIn64(a0, thisPrison.full())}))
        return;
transitioned:
    {
        const uint32_t game = sdata->game;
        call.leave(a1, game);
        call.leave(v0, game + 0x1a8000);
        call.leave(v1, call.read<uint32_t>(game + 0x1a8000 + 0x6650));
        call.leave(a2, game);
        if (call.reg(v1) == 0)
            goto switch8;
        const uint32_t cars = game + 0x1b0000;
        call.leave(v1, 4);
        call.leave(v0, cars);
        aiCarCount2 = fieldAt<&TheGame::aiCarCount>(cars + 0x3dc0);
        call.leave(a0, aiCarCount2);
        carSlot = 4;
        slotIndex = carSlot;
        if (aiCarCount2 != 4)
            goto enable;
        aiVehicles = element<&TheGame::aiVehicles>(cars + 0x28d0);
        call.leave(v0, aiVehicles);
        call.leave(v1, 0x10);
        if (aiVehicles == 0)
            goto aiCounted;
        gamePage = 0x1b0000;
    }
aiLoop:
    {
        call.move(a0, a2);
        const uint32_t slot = call.reg(a2) + gamePage + call.reg(v1);
        call.leave(v0, slot);
        call.move(a1, s1);
        carSlot = slotIndex + 1;
        slotIndex = carSlot;
        const uint32_t car = call.read<uint32_t>(slot + 0x28c0);
        // type: car Vehicle
        call.leave(v1, car);
        call.leave(a3, as<Vehicle>(car)->carId);
        call.leave(a2, as<Vehicle>(car)->vehicleKind);
    }
    if (call.callGuest(8, kSetAICar, kAISet))
        return;
aiSet:
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t slotOffset = slotIndex << 2;
            const uint32_t aiSlotBase = game + gamePage + slotOffset;
            aiVehicle = call.read<uint32_t>(aiSlotBase + 0x28c0);
            call.leave(v0, aiVehicle);
            call.leave(v1, slotOffset);
            theGame = game;
            call.leave(a2, game);
            call.leave(s0, aiSlotBase);
        }
        if (aiVehicle == 0)
            goto aiCounted;
        moreSlots = static_cast<int64_t>(carSlot.full()) < 10 ? 1 : 0;
        gamePage = 0x1b0000;
        if (moreSlots != 0)
        {
            if (call.checkpoint(32, kAILoop))
                return;
            goto aiLoop;
        }
    }
aiCounted:
    call.leave(v0, theGame + 0x1b0000);
    // type: v0 TheGame 0x1b0000
    fieldAt<&TheGame::aiCarCount>(call.reg(v0) + 0x3dc0) = slotIndex;
    goto switch8;
enable:
    belowAiCount = static_cast<int64_t>(carSlot.full()) < static_cast<int64_t>(call.reg64(a0)) ? 1 : 0;
    if (belowAiCount == 0)
    {
        call.leave(a0, as<Prison>(self)->aiCarsSwitchNode);
        goto switch8Loaded;
    }
    gamePage = 0x1b0000;
    call.leave(v1, slotIndex << 2);
enableLoop:
    {
        const uint32_t slot = theGame + gamePage + call.reg(v1);
        call.leave(v0, slot);
        slotVehicle = call.read<uint32_t>(slot + 0x28c0);
        call.leave(v1, theGame + gamePage);
        if (slotVehicle == 0)
            goto enableNext;
        call.leave(a1, 2);
    }
    if (call.callGuest(8, kVehicleEnable, kEnabled))
        return;
enabled:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t aiCarCountBase = game2 + gamePage;
        call.leave(v1, aiCarCountBase);
        call.leave(a1, game2);
    }
enableNext:
    // type: v1 TheGame 0x1b0000
    {
        const uint32_t aiIndexNext = slotIndex + 1;
        const uint32_t aiCarCount = fieldAt<&TheGame::aiCarCount>(call.reg(v1) + 0x3dc0);
        moreAiCars = static_cast<int64_t>(wide(aiIndexNext)) < static_cast<int64_t>(wide(aiCarCount)) ? 1 : 0;
        const uint32_t nextSlotOffset = aiIndexNext << 2;
        call.leave(v0, moreAiCars);
        call.leave(v1, nextSlotOffset);
        carSlot = aiIndexNext;
        slotIndex = carSlot;
    }
    if (moreAiCars != 0)
    {
        if (call.checkpoint(32, kEnableLoop))
            return;
        goto enableLoop;
    }
switch8:
    switchNode = as<Prison>(self)->aiCarsSwitchNode;
switch8Loaded:
    if (switchNode != 0)
    {
        if (call.callGuest(8, kHierSetSwitch, kSwitched8, {argIn(a1, 1)}))
            return;
    }
switched8:
    charInstance4 = as<Prison>(self)->sideGatesAnim[0].charInstance;
    call.leave(v0, charInstance4);
    if (charInstance4 != 0)
    {
        if (call.callGuest(8, kAnimationIsRunning, kSideGatesChecked, {argIn(a0, self + 0x20)}))
            return;
    sideGatesChecked:
        animationIsRunning = call.reg(v0);
        if (animationIsRunning != 0)
            goto done;
        charInstance5 = as<Prison>(self)->gateLeftAnim[0].charInstance;
        call.leave(v0, charInstance5);
        gateHandle = self + 0x50;
        if (charInstance5 != 0)
        {
            if (call.callGuest(8, kAnimationIsRunning, kGate50Checked, {argIn64(a0, gateHandle.full())}))
                return;
        gate50Checked:
            animationIsRunningResult = call.reg(v0);
            if (animationIsRunningResult != 0)
            {
                if (call.callGuest(8, kAnimationPause, kGate50Paused, {argIn64(a0, gateHandle.full())}))
                    return;
            }
        }
    gate50Paused:
        charInstance6 = as<Prison>(self)->gateRightAnim[0].charInstance;
        call.leave(v0, charInstance6);
        gateHandle = self + 0x5c;
        if (charInstance6 == 0)
            goto done;
        if (call.callGuest(8, kAnimationIsRunning, kGate5cChecked, {argIn64(a0, gateHandle.full())}))
            return;
    gate5cChecked:
        animationIsRunningResult2 = call.reg(v0);
        if (animationIsRunningResult2 != 0)
        {
            call.move(a0, s0);
            call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
            call.jumpGuest(kAnimationPause);
            return;
        }
    }
done:
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x158688, 0x1586a4u, 0x1586dcu, 0x1586f0u, 0x158704u, 0x158718u, 0x15872cu, 0x158734u, 0x158778u, 0x15879cu,
            0x1587f0u, 0x15880cu, 0x15883cu, 0x158850u, 0x15886cu, 0x15887cu, 0x158890u);
TMB_WAITS(0x158688);
// void Prison::prisonInitAfter(void): clears +0x104, +0x108, +0x10c, then takes animation handles of model 0x1450:
// +0x14 anim 1, +0x20 .. +0x5c anims 3..8 (0xc apart), +0x68 anim 9, +0x74 anim 10, +0x80 .. +0xbc anims 11..16 (six,
// 0xc apart) and +0xc8 anim 20 (animationGetHandle(handle, 0x1450, 0, anim)). Each of +0x68, +0x74 and the six that
// got a handle (first word set) is put on frame 1 (animationSetToFrame); +0xc8 likewise when +0x74 is set. Then
// Prison::InitForReplay(this), ElectrocutionPeds::initAfter(this + 0xd4), Pickups::hidePickupsOutsideOfBoat(game +
// 0x19be40, 0), PrisonLevelSound::initPrisonLevelSound(this + 0x11c), and the game's +0x1a60c0 = 1.
// s1 this, s0 the handle, s2 the handle checked, s3 the loop index, s4 this + 0xc8, s5 this + 0xd4, s6 this + 0x11c.
TMB_ROUTINE(0x157c58, "prisonInitAfter__6Prison", calls, none)
{
    uint32_t charInstance;
    uint32_t charInstance2;
    uint32_t charInstance3;
    uint32_t charInstance4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHidePickupsOutsideOfBoat = 0x1564d0, kPrisonInitForReplay = 0x157b00, kElectrocutionPedsInitAfter = 0x1597b8, kInitPrisonLevelSound = 0x174d20, kAnimationGetHandle = 0x1bdc20, kAnimationSetToFrame = 0x1bdf90, kHandle1 = 0x157ca4, kHandle3 = 0x157cb8, kHandle4 = 0x157ccc, kHandle5 = 0x157ce0, kHandle6 = 0x157cf4, kHandle7 = 0x157d08, kHandle8 = 0x157d1c, kHandle9 = 0x157d30, kFrame9 = 0x157d4c, kHandle10 = 0x157d64, kFrame10 = 0x157d80, kHandleOfSix = 0x157dac, kFrameOfSix = 0x157dc8, kHandle20 = 0x157df0, kFrame20 = 0x157e0c, kReplayInit = 0x157e14, kPedsInit = 0x157e1c, kPickupsHidden = 0x157e34, kSoundInit = 0x157e3c, kSixHandles = 0x157d98
    };
    const RegVar firstBridge{call, s0}; // s0, role 1
    const RegVar secondBridge{call, s0}; // s0, role 3
    const RegVar doorHandle{call, s0}; // s0, role 5,6
    const RegVar thisPrison{call, s1}; // s1, role 1
    const RegVar rampHandle{call, s4}; // s4, role 1
    const RegVar handleCursor{call, s2}; // s2
    const RegVar animIndex{call, s3}; // s3
    uint32_t handleChecked = handleCursor; // what s2 holds (a resume re-enters here)
    uint32_t loopIndex = animIndex; // what s3 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &firstFrame = f[12]; // f12
    const auto finish = [&] { call.close64(0x80, {{s1, 0x10}, {s0, 0}, {ra, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kHandle1:
        goto handle1;
    case kHandle3:
        goto handle3;
    case kHandle4:
        goto handle4;
    case kHandle5:
        goto handle5;
    case kHandle6:
        goto handle6;
    case kHandle7:
        goto handle7;
    case kHandle8:
        goto handle8;
    case kHandle9:
        goto handle9;
    case kFrame9:
        goto frame9;
    case kHandle10:
        goto handle10;
    case kFrame10:
        goto frame10;
    case kSixHandles:
        goto sixHandles;
    case kHandleOfSix:
        goto handleOfSix;
    case kFrameOfSix:
        goto frameOfSix;
    case kHandle20:
        goto handle20;
    case kFrame20:
        goto frame20;
    case kReplayInit:
        goto replayInit;
    case kPedsInit:
        goto pedsInit;
    case kPickupsHidden:
        goto pickupsHidden;
    case kSoundInit:
        goto soundInit;
    default:
        return;
    }
    call.open64(0x80, {{s1, 0x10}, {s0, 0}, {ra, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}});
    {
        {
            const uint64_t prison = call.reg64(a0);
            const uint32_t prisonPlus20 = static_cast<uint32_t>(prison) + 0x14;
            const uint32_t bridgeAnimAt = static_cast<uint32_t>(prison) + 0x68;
            as<Prison>(static_cast<uint32_t>(prison))->craneFlags = 0;
            as<Prison>(static_cast<uint32_t>(prison))->craneRightCounter = 0;
            as<Prison>(static_cast<uint32_t>(prison))->craneLeftCounter = 0;
            const uint64_t self64 = prison;
            self = static_cast<uint32_t>(self64);
            call.leave(a0, prisonPlus20);
            call.leave(a1, 0x1450);
            call.leave(a2, 0);
            call.leave(a3, 1);
            firstBridge = bridgeAnimAt;
            thisPrison.setFull(self64);
        }
    }
    if (call.callGuest(8, kAnimationGetHandle, kHandle1)) return;
handle1:
    if (call.callGuest(8, kAnimationGetHandle, kHandle3, {argIn(a0, self + 0x20), argIn(a1, 0x1450), argIn(a2, 0), argIn(a3, 3)})) return;
handle3:
    if (call.callGuest(8, kAnimationGetHandle, kHandle4, {argIn(a0, self + 0x2c), argIn(a1, 0x1450), argIn(a2, 0), argIn(a3, 4)})) return;
handle4:
    if (call.callGuest(8, kAnimationGetHandle, kHandle5, {argIn(a0, self + 0x38), argIn(a1, 0x1450), argIn(a2, 0), argIn(a3, 5)})) return;
handle5:
    if (call.callGuest(8, kAnimationGetHandle, kHandle6, {argIn(a0, self + 0x44), argIn(a1, 0x1450), argIn(a2, 0), argIn(a3, 6)})) return;
handle6:
    if (call.callGuest(8, kAnimationGetHandle, kHandle7, {argIn(a0, self + 0x50), argIn(a1, 0x1450), argIn(a2, 0), argIn(a3, 7)})) return;
handle7:
    if (call.callGuest(8, kAnimationGetHandle, kHandle8, {argIn(a0, self + 0x5c), argIn(a1, 0x1450), argIn(a2, 0), argIn(a3, 8)})) return;
handle8:
    if (call.callGuest(8, kAnimationGetHandle, kHandle9, {argIn64(a0, firstBridge.full()), argIn(a1, 0x1450), argIn(a2, 0), argIn(a3, 9)})) return;
handle9:
    charInstance = as<Prison>(self)->bridgeAnim[0].charInstance;
    call.leave(v0, charInstance);
    if (wide(charInstance) == 0)
    {
        call.leave(s0, self + 0x74);
    }
    else
    {
        {
            firstFrame = 0x3f800000u;
            const uint64_t handle = call.reg64(s0);
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kAnimationSetToFrame, kFrame9, {argIn64(a0, handle)})) return;
        }
    frame9:
        secondBridge = self + 0x74;
    }
    if (call.callGuest(8, kAnimationGetHandle, kHandle10, {argIn(a1, 0x1450), argIn64(a0, secondBridge.full()), argIn(a2, 0), argIn(a3, 0xa)})) return;
handle10:
    charInstance2 = as<Prison>(self)->bridge2Anim[0].charInstance;
    call.leave(v0, charInstance2);
    if (wide(charInstance2) == 0)
    {
        call.leave(s0, self + 0x80);
        // type: s0 Prison 0x80
    }
    else
    {
        {
            firstFrame = 0x3f800000u;
            const uint64_t handle2 = call.reg64(s0);
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kAnimationSetToFrame, kFrame10, {argIn64(a0, handle2)})) return;
        }
    frame10:
        doorHandle = self + 0x80;
        // type: s0 Prison 0x80
    }
    animIndex = 0;
    loopIndex = animIndex;
    rampHandle = self + 0xc8;
    call.leave(s5, self + 0xd4);
    call.leave(s6, self + 0x11c);
    call.move(s2, s0);
    handleChecked = handleCursor;
    // type: s2 Prison 0x80
    while (true)
    {
sixHandles:
        if (call.callGuest(8, kAnimationGetHandle, kHandleOfSix, {argIn64(a0, doorHandle.full()), argIn(a1, 0x1450), argIn(a2, 0), argIn(a3, loopIndex + 0xb)})) return;
    handleOfSix:
        charInstance3 = as<AnimHandle>(handleChecked)->charInstance;
        call.leave(v0, charInstance3);
        if (wide(charInstance3) == 0)
        {
            animIndex = loopIndex + 1;
            loopIndex = animIndex;
        }
        else
        {
            {
                firstFrame = 0x3f800000u;
                const uint64_t handle11 = doorHandle.full();
                call.leave(at, 0x3f800000);
                if (call.callGuest(8, kAnimationSetToFrame, kFrameOfSix, {argIn64(a0, handle11)})) return;
            }
        frameOfSix:
            animIndex = loopIndex + 1;
            loopIndex = animIndex;
        }
        handleCursor = handleChecked + 0xc;
        handleChecked = handleCursor;
        call.leave(v0, static_cast<int64_t>(animIndex.full()) < 6);
        doorHandle = doorHandle + 0xc;
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kSixHandles)) return;
    }
    if (call.callGuest(8, kAnimationGetHandle, kHandle20, {argIn64(a0, rampHandle.full()), argIn(a1, 0x1450), argIn(a2, 0), argIn(a3, 0x14)})) return;
handle20:
    charInstance4 = as<Prison>(self)->bridge2Anim[0].charInstance;
    call.leave(v0, charInstance4);
    if (wide(charInstance4) != 0)
    {
        {
            firstFrame = 0x3f800000u;
            const uint64_t handle12 = rampHandle.full();
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kAnimationSetToFrame, kFrame20, {argIn64(a0, handle12)})) return;
        }
    }
frame20:
    if (call.callGuest(8, kPrisonInitForReplay, kReplayInit, {argIn64(a0, thisPrison.full())})) return;
replayInit:
    if (call.callGuest(8, kElectrocutionPedsInitAfter, kPedsInit, {argIn64(a0, call.reg64(s5))})) return;
pedsInit:
    {
        const uint32_t game = sdata->game;
        const uint32_t pickups = game + 0x19be40u;
        call.leave(v0, game);
        if (call.callGuest(8, kHidePickupsOutsideOfBoat, kPickupsHidden, {argIn(a0, pickups), argIn(a1, 0)})) return;
    }
pickupsHidden:
    if (call.callGuest(8, kInitPrisonLevelSound, kSoundInit, {argIn64(a0, call.reg64(s6))})) return;
soundInit:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t healthStandsBase = game2 + 0x198000u;
        fieldAt<&HealthStands::healthStandCount>(healthStandsBase + 0x60c0) = 1u;
        call.leave64(v0, 0x198000ull);
        call.leave(v1, healthStandsBase);
        call.leave(a0, 1);
    }
    return finish();
}
TMB_RESUMES(0x157c58, 0x157ca4u, 0x157cb8u, 0x157cccu, 0x157ce0u, 0x157cf4u, 0x157d08u, 0x157d1cu, 0x157d30u, 0x157d4cu, 0x157d64u, 0x157d80u, 0x157d98u, 0x157dacu, 0x157dc8u, 0x157df0u, 0x157e0cu, 0x157e14u, 0x157e1cu, 0x157e34u, 0x157e3cu);
TMB_WAITS(0x157c58);

// void Prison::prisonUpdateInnerDoorsClosed(void): the inner doors' clock +0x100 counts by timerGetFieldsLastFrame;
// holding the pad buttons 0x4000, 0x1000, 0x2000, 0x8000, 0x100 and 0x400 together (inputGetInput(button, 1)) but
// none of 0x800, 0x200 sets it to 3600. With the game's +0x1a6650 (inner doors mode) 0: the doors open. Otherwise
// while the clock is under 3601 the doors stay as they are unless: no AI cars wanted (+0x1b3dc4 0) and the mode is
// not 2, or the AI count +0x1b3dd0 is 0 or at least +0x1b3dc4 - 1; and the mode is 1..4 (otherwise return). Opening:
// animationStart(+0x14, 1) when it has a handle, animationStart(1) of the six handles +0x80..+0xbc, +0xf8 = 1; with
// the mode set and the car +0x1b28c8 present, SetAICar(game, 2, its +0x20a8, its +0x20a4), the same with +0x1b28cc as
// 3 and then +0x1b3dc0 = 4 (without that car +0x1b3dc0 = 3); then the tail jump prisonUpdateTransitionPoints. s2
// this, s0 the handle (later 0x1b0000), s1 the count down; s0 saved at sp+0 after the first moves.
TMB_ROUTINE(0x158228, "prisonUpdateInnerDoorsClosed__6Prison", calls, none)
{
    uint32_t game;
    uint32_t aiListCount;
    uint32_t aiVehicles;
    uint32_t aiVehicles2;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t doorsClockRunning;
    uint32_t isMode1To4;
    uint32_t aiListCountBase;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetAICar = 0x131360, kPrisonUpdateTransitionPoints = 0x158a00, kAnimationStart = 0x1bde30, kInputGetInput = 0x1d8770, kTimerGetFieldsLastFrame = 0x1f6a50, kClocked = 0x158244, kButton1000 = 0x15825c, kButton2000 = 0x15826c, kButton8000 = 0x15827c, kButton100 = 0x15828c, kButton400 = 0x15829c, kButton800 = 0x1582ac, kButton200 = 0x1582c0, kCheatChecked = 0x1582d4, kMainDoorStarted = 0x158368, kDoorStarted = 0x15837c, kCar2Set = 0x1583cc, kCar3Set = 0x1583ec, kDoor = 0x158370
    };
    const RegVar aiListLast{call, v0}; // v0, role 15
    const RegVar aliveBelowLast{call, v0}; // v0, role 16
    const RegVar aliveAis{call, v1}; // v1, role 17
    const RegVar doorHandle{call, s0}; // s0, role 1,2
    const RegVar gamePage{call, s0}; // s0, role 3
    const RegVar doorsLeft{call, s1}; // s1, role 1,2
    const RegVar thisPrison{call, s2}; // s2, role 1
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kClocked:
        goto clocked;
    case kButton1000:
        goto button1000;
    case kButton2000:
        goto button2000;
    case kButton8000:
        goto button8000;
    case kButton100:
        goto button100;
    case kButton400:
        goto button400;
    case kButton800:
        goto button800;
    case kButton200:
        goto button200;
    case kCheatChecked:
        goto cheatChecked;
    case kMainDoorStarted:
        goto mainDoorStarted;
    case kDoor:
        goto door;
    case kDoorStarted:
        goto doorStarted;
    case kCar2Set:
        goto car2Set;
    case kCar3Set:
        goto car3Set;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}});
    thisPrison.setFull(call.reg64(a0));
    self = thisPrison;
    as<PrisonPrisonUpdateInnerDoorsClosedFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kClocked)) return;
clocked:
    {
        const uint32_t innerDoorClock = as<Prison>(self)->innerDoorClock;
        const uint32_t innerDoorClock3 = innerDoorClock + call.reg(v0);
        as<Prison>(self)->innerDoorClock = innerDoorClock3;
        call.leave(v1, innerDoorClock3);
        if (call.callGuest(8, kInputGetInput, kButton1000, {argIn(a0, 0x4000), argIn(a1, 1)})) return;
    }
button1000:
    call.leave(a0, 0x1000);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kInputGetInput, kButton2000, {argIn(a1, 1)})) return;
    button2000:
        call.leave(a0, 0x2000);
        if (call.reg64(v0) == 0)
            goto readGame;
        if (call.callGuest(8, kInputGetInput, kButton8000, {argIn(a1, 1)})) return;
    button8000:
        call.leave64(a0, 0 | 0x8000ull);
        if (call.reg64(v0) == 0)
            goto readGame;
        if (call.callGuest(8, kInputGetInput, kButton100, {argIn(a1, 1)})) return;
    button100:
        call.leave(a0, 0x100);
        if (call.reg64(v0) == 0)
            goto readGame;
        if (call.callGuest(8, kInputGetInput, kButton400, {argIn(a1, 1)})) return;
    button400:
        call.leave(a0, 0x400);
        if (call.reg64(v0) == 0)
            goto readGame;
        if (call.callGuest(8, kInputGetInput, kButton800, {argIn(a1, 1)})) return;
    button800:
        call.leave(v1, sdata->game);
        if (call.reg64(v0) != 0)
            goto mode;
        if (call.callGuest(8, kInputGetInput, kButton200, {argIn(a0, 0x800), argIn(a1, 1)})) return;
    button200:
        call.leave(v1, sdata->game);
        if (call.reg64(v0) != 0)
            goto mode;
        if (call.callGuest(8, kInputGetInput, kCheatChecked, {argIn(a0, 0x200), argIn(a1, 1)})) return;
    cheatChecked:
        call.leave(v1, sdata->game);
        if (call.reg64(v0) != 0)
            goto mode;
        as<Prison>(self)->innerDoorClock = 0xe10u;
    }
readGame:
    call.leave(v1, sdata->game);
mode:
    {
        const uint32_t gameModeBase = call.reg(v1) + 0x1a8000u;
        gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
        call.leave(v0, gameModeBase);
        call.leave(a0, gameMode);
    }
    if (wide(gameMode) == 0)
    {
        call.leave(v0, as<Prison>(self)->firstDoorAnim[0].charInstance);
    }
    else
    {
        {
            const uint32_t innerDoorClock2 = as<Prison>(self)->innerDoorClock;
            doorsClockRunning = static_cast<int64_t>(wide(innerDoorClock2)) < 3601;
        }
        {
            const bool c = wide(doorsClockRunning) == 0;
            call.leave(v0, 0x1b0000);
            if (!c)
            {
                {
                    aiListCountBase = call.reg(v1) + 0x1b0000u;
                    aiListCount = fieldAt<&TheGame::aiListCount>(aiListCountBase + 0x3dc4);
                    call.leave(v1, aiListCountBase);
                    call.leave(a1, aiListCount);
                }
                if (wide(aiListCount) != 0)
                {
                    // type: v1 TheGame 0x1b0000
                    call.leave(v1, fieldAt<&TheGame::aliveAiCount>(aiListCountBase + 0x3dd0));
                }
                else
                {
                    call.leave(v0, 2);
                    if (wide(gameMode) == 2ull)
                    {
                        call.leave(v0, as<Prison>(self)->firstDoorAnim[0].charInstance);
                        goto openMain;
                    }
                    // type: v1 TheGame 0x1b0000
                    aliveAis = fieldAt<&TheGame::aliveAiCount>(call.reg(v1) + 0x3dd0);
                }
                aiListLast = call.reg(a1) - 0x1;
                if (aliveAis.full() != 0)
                {
                    aliveBelowLast = static_cast<int64_t>(aliveAis.full()) < static_cast<int64_t>(aiListLast.full());
                    call.leave64(ra, as<PrisonPrisonUpdateInnerDoorsClosedFrame>(call.sp())->savedRa);
                    if (aliveBelowLast.full() == 0)
                        goto stayClosed;
                }
                {
                    const uint32_t gameModeLess1 = call.reg(a0) - 0x1;
                    isMode1To4 = wide(gameModeLess1) < 0x4ull;
                    const uint64_t savedRa = as<PrisonPrisonUpdateInnerDoorsClosedFrame>(call.sp())->savedRa;
                    call.leave(v0, isMode1To4);
                    call.leave64(ra, savedRa);
                }
                if (wide(isMode1To4) == 0)
                    goto stayClosed;
            }
        }
        call.leave(v0, as<Prison>(self)->firstDoorAnim[0].charInstance);
    }
openMain:
    call.leave(a0, self + 0x14);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kAnimationStart, kMainDoorStarted, {argIn(a1, 1)})) return;
    }
mainDoorStarted:
    doorHandle = self + 0x80;
    doorsLeft = 5;
    while (true)
    {
door:
        if (call.callGuest(8, kAnimationStart, kDoorStarted, {argIn64(a0, doorHandle.full()), argIn(a1, 1)})) return;
    doorStarted:
        doorsLeft = doorsLeft - 0x1;
        doorHandle = doorHandle + 0xc;
        if (static_cast<int64_t>(doorsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kDoor)) return;
    }
    {
        game = sdata->game;
        const uint32_t gameModeBase2 = game + 0x1a8000u;
        as<Prison>(self)->state = 1u;
        gameMode2 = fieldAt<&TheGame::gameMode>(gameModeBase2 + 0x6650);
        call.leave(v0, gameModeBase2);
        call.leave(v1, gameMode2);
        call.leave(a0, 1);
        call.leave(a1, game);
        gamePage = 0x1b0000;
    }
    if (wide(gameMode2) != 0)
    {
        {
            const uint32_t aiVehiclesBase = game + 0x1b0000u;
            // type: aiVehiclesBase TheGame 0x1b0000
            aiVehicles = element<&TheGame::aiVehicles>(aiVehiclesBase + 0x28c8);
            const uint64_t game64 = wide(game);
            call.leave(v0, aiVehicles);
            call.leave64(a0, game64);
        }
        if (wide(aiVehicles) == 0)
            goto transitions;
        // type: v0 Vehicle
        call.leave(a3, as<Vehicle>(call.reg(v0))->carId);
        // type: v0 Vehicle
        if (call.callGuest(8, kSetAICar, kCar2Set, {argIn(a2, as<Vehicle>(call.reg(v0))->vehicleKind), argIn(a1, 2)})) return;
    car2Set:
        {
            const uint32_t game2 = sdata->game;
            const uint32_t aiVehiclesBase2 = game2 + gamePage;
            // type: aiVehiclesBase2 TheGame 0x1b0000
            aiVehicles2 = element<&TheGame::aiVehicles>(aiVehiclesBase2 + 0x28cc);
            call.leave(v0, aiVehicles2);
            call.leave(v1, aiVehiclesBase2);
            call.leave(a0, game2);
            call.leave(a1, 3);
        }
        if (wide(aiVehicles2) != 0)
        {
            // type: v0 Vehicle
            call.leave(a3, as<Vehicle>(aiVehicles2)->carId);
            // type: v0 Vehicle
            if (call.callGuest(8, kSetAICar, kCar3Set, {argIn(a2, as<Vehicle>(aiVehicles2)->vehicleKind)})) return;
        car3Set:
            {
                const uint32_t game3 = sdata->game;
                const uint32_t aiCarCountBase = game3 + gamePage;
                fieldAt<&TheGame::aiCarCount>(aiCarCountBase + 0x3dc0) = 4u;
                call.leave(v0, aiCarCountBase);
                call.leave(v1, 4);
            }
            goto transitions;
        }
        // type: v1 TheGame 0x1b0000
        call.leave(v0, 3);
        fieldAt<&TheGame::aiCarCount>(call.reg(v1) + 0x3dc0) = 3u;
    }
transitions:
    call.move(a0, s2);
    call.leave64(ra, as<PrisonPrisonUpdateInnerDoorsClosedFrame>(call.sp())->savedRa);
    call.leave64(s2, as<PrisonPrisonUpdateInnerDoorsClosedFrame>(call.sp())->savedS2);
    call.leave64(s1, as<PrisonPrisonUpdateInnerDoorsClosedFrame>(call.sp())->savedS1);
    call.leave64(s0, as<PrisonPrisonUpdateInnerDoorsClosedFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kPrisonUpdateTransitionPoints);
    return;
stayClosed:
    call.leave64(s2, as<PrisonPrisonUpdateInnerDoorsClosedFrame>(call.sp())->savedS2);
    call.leave64(s1, as<PrisonPrisonUpdateInnerDoorsClosedFrame>(call.sp())->savedS1);
    call.leave64(s0, as<PrisonPrisonUpdateInnerDoorsClosedFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x158228, 0x158244u, 0x15825cu, 0x15826cu, 0x15827cu, 0x15828cu, 0x15829cu, 0x1582acu, 0x1582c0u, 0x1582d4u, 0x158368u, 0x158370u, 0x15837cu, 0x1583ccu, 0x1583ecu);
TMB_WAITS(0x158228);

// void Prison::prisonUpdateTransitionPoints(void): with AI cars in play (the game's +0x1b3dc0 not 0) re-links the
// level's paths for the doors' state (+0xf8): the transition records at game + 0x155290 (0x20 apart: +0x1e a mode
// byte, halfwords +0x12..+0x1a targets) and the path nodes at game + 0x15ba50 (0x190 apart: halfword links +0x20 + 2
// * i, kind bytes +0xb0 + i, bytes +0x189..+0x18b). State 1: six records and nodes 45/46 rewritten; states 2..4:
// eight records and the +0x189..+0x18b bytes of 16 nodes; other states (0, 5 and up): two records, and the entries
// 0x1c..0x23 (node 30), 0x20..0x23 (node 31), single entries of nodes 32 and 33, entries 0x24..0x31 of nodes 34, 35
// and 0x20..0x23 of nodes 43 and 44 get new links and kinds, the records +0x5a0 and +0x5c0 mode 4. Leaf. a3 the game,
// v0 the records (later the nodes), t8 the record, t0 the node, t1 the entry, v1/a0 the entry pointers.
TMB_ROUTINE(0x158a00, "prisonUpdateTransitionPoints__6Prison", calls, none)
{
    uint32_t state;
    uint32_t game;
    uint32_t aiCarCount;
    uint32_t morePath2;
    uint32_t morePath3;
    uint32_t morePath4;
    uint32_t morePath5;
    uint32_t morePath6;
    uint32_t morePath;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, t8 = 24, sp = 29
    };
    enum : uint32_t
    {
        kNode30 = 0x158ce8, kNode31 = 0x158d20, kNode34 = 0x158e38, kNode35 = 0x158ec0, kNode43 = 0x158f20, kNode44 = 0x158f58
    };
    const RegVar pathPointCursor{call, v1}; // v1, role 4,6,10,12
    const RegVar pointCursor{call, a0}; // a0, role 6,8
    const RegVar pathSlot{call, t1}; // t1, role 3,5,7,9,11,13
    const auto finish = [&] { call.close64(0x30, {{s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNode30:
        goto node30;
    case kNode31:
        goto node31;
    case kNode34:
        goto node34;
    case kNode35:
        goto node35;
    case kNode43:
        goto node43;
    case kNode44:
        goto node44;
    default:
        return;
    }
    call.open64(0x30, {{s2, 0x20}, {s1, 0x10}, {s0, 0}});
    {
        game = sdata->game;
        const uint32_t aiCarCountBase = game + 0x1b0000u;
        aiCarCount = fieldAt<&TheGame::aiCarCount>(aiCarCountBase + 0x3dc0);
        call.leave(v0, 1);
        call.leave(v1, aiCarCount);
        call.leave(a3, game);
    }
    if (wide(aiCarCount) != 0)
    {
        state = as<Prison>(call.reg(a0))->state;
        call.leave(a0, state);
        {
            const bool c = wide(state) != 1ull;
            call.leave(v0, static_cast<int64_t>(wide(state)) < 5);
            if (!c)
            {
                {
                    const uint32_t attractSystem = game + 0x155290u;
                    // type: attractSystem AttractSystem
                    const uint32_t attractPoint = attractSystem + 0x260;
                    // type: attractPoint AttractPoint
                    element<&AttractSystem::points>(attractPoint).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(3u));
                    element<&AttractSystem::points>(attractPoint).links[2] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x5cu));
                    const uint32_t attractPoint2 = attractSystem + 0x280;
                    // type: attractPoint2 AttractPoint
                    element<&AttractSystem::points>(attractPoint2).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(4u));
                    element<&AttractSystem::points>(attractPoint2).links[3] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x5du));
                    const uint32_t attractPoint3 = attractSystem + 0x600;
                    // type: attractPoint3 AttractPoint
                    element<&AttractSystem::points>(attractPoint3).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(4u));
                    element<&AttractSystem::points>(attractPoint3).links[3] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x1cu));
                    const uint32_t attractPoint4 = attractSystem + 0x620;
                    // type: attractPoint4 AttractPoint
                    element<&AttractSystem::points>(attractPoint4).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(5u));
                    element<&AttractSystem::points>(attractPoint4).links[4] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x1fu));
                    const uint32_t attractPoint5 = attractSystem + 0xdc0;
                    // type: attractPoint5 AttractPoint
                    element<&AttractSystem::points>(attractPoint5).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(3u));
                    element<&AttractSystem::points>(attractPoint5).links[2] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x5au));
                    const uint32_t attractPoint6 = attractSystem + 0xe20;
                    // type: attractPoint6 AttractPoint
                    element<&AttractSystem::points>(attractPoint6).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(3u));
                    element<&AttractSystem::points>(attractPoint6).links[2] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x5fu));
                    const uint32_t game2 = sdata->game;
                    const uint32_t groupsBase = game2 + 0x15ba50u;
                    const uint32_t attractGroup = groupsBase + 0x4650;
                    // type: attractGroup AttractGroup
                    element<&AttractSystem::groups>(attractGroup).tailFlags[2] = 0x31u;
                    element<&AttractSystem::groups>(attractGroup).tailFlags[1] = 0x17u;
                    const uint32_t attractGroup2 = groupsBase + 0x47e0;
                    // type: attractGroup2 AttractGroup
                    element<&AttractSystem::groups>(attractGroup2).tailFlags[2] = 0x30u;
                    element<&AttractSystem::groups>(attractGroup2).tailFlags[1] = 0x17u;
                    call.leave(v0, groupsBase);
                    call.leave64(v1, 0x15ba50ull);
                    call.leave(a0, 3);
                    call.leave(a1, 0x17);
                    call.leave(a2, 0x31);
                    call.leave(a3, 0x30);
                    call.leave(t0, attractGroup2);
                    call.leave(t1, 0x5f);
                    call.leave(t2, 0x5a);
                    call.leave(t3, 0x1f);
                    call.leave(t8, attractPoint6);
                }
                goto done;
            }
        }
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, 0x150000);
            if (!c)
            {
                {
                    const uint32_t attractSystem2 = call.reg(a3) + 0x155290u;
                    // type: attractSystem2 AttractSystem
                    const uint32_t attractPoint7 = attractSystem2 + 0x2a0;
                    // type: attractPoint7 AttractPoint
                    element<&AttractSystem::points>(attractPoint7).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(5u));
                    element<&AttractSystem::points>(attractPoint7).links[4] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x3au));
                    const uint32_t attractPoint8 = attractSystem2 + 0x2c0;
                    // type: attractPoint8 AttractPoint
                    element<&AttractSystem::points>(attractPoint8).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(4u));
                    element<&AttractSystem::points>(attractPoint8).links[3] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x4eu));
                    const uint32_t attractPoint9 = attractSystem2 + 0x660;
                    // type: attractPoint9 AttractPoint
                    element<&AttractSystem::points>(attractPoint9).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(6u));
                    element<&AttractSystem::points>(attractPoint9).links[5] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x4fu));
                    const uint32_t attractPoint10 = attractSystem2 + 0x680;
                    // type: attractPoint10 AttractPoint
                    element<&AttractSystem::points>(attractPoint10).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(5u));
                    element<&AttractSystem::points>(attractPoint10).links[4] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x50u));
                    const uint32_t attractPoint11 = attractSystem2 + 0x6a0;
                    // type: attractPoint11 AttractPoint
                    element<&AttractSystem::points>(attractPoint11).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(4u));
                    element<&AttractSystem::points>(attractPoint11).links[3] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x4du));
                    const uint32_t attractPoint12 = attractSystem2 + 0xf00;
                    // type: attractPoint12 AttractPoint
                    element<&AttractSystem::points>(attractPoint12).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(5u));
                    element<&AttractSystem::points>(attractPoint12).links[3] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x4du));
                    element<&AttractSystem::points>(attractPoint12).links[4] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x50u));
                    const uint32_t attractPoint13 = attractSystem2 + 0xf80;
                    // type: attractPoint13 AttractPoint
                    element<&AttractSystem::points>(attractPoint13).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(5u));
                    element<&AttractSystem::points>(attractPoint13).links[3] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x4eu));
                    element<&AttractSystem::points>(attractPoint13).links[4] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x4fu));
                    const uint32_t attractPoint14 = attractSystem2 + 0x1040;
                    // type: attractPoint14 AttractPoint
                    element<&AttractSystem::points>(attractPoint14).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(4u));
                    element<&AttractSystem::points>(attractPoint14).links[3] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x50u));
                    const uint32_t attractPoint15 = attractSystem2 + 0x2400;
                    // type: attractPoint15 AttractPoint
                    element<&AttractSystem::points>(attractPoint15).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(4u));
                    element<&AttractSystem::points>(attractPoint15).links[3] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x4fu));
                    const uint32_t game3 = sdata->game;
                    const uint32_t groupsBase2 = game3 + 0x15ba50u;
                    const uint32_t attractGroup3 = groupsBase2 + 0x23f0;
                    // type: attractGroup3 AttractGroup
                    element<&AttractSystem::groups>(attractGroup3).tailFlags[2] = 0x1du;
                    element<&AttractSystem::groups>(attractGroup3).tailFlags[1] = 0x1bu;
                    const uint32_t attractGroup4 = groupsBase2 + 0x3840;
                    // type: attractGroup4 AttractGroup
                    element<&AttractSystem::groups>(attractGroup4).tailFlags[3] = 0x35u;
                    element<&AttractSystem::groups>(attractGroup4).tailFlags[2] = 0x11u;
                    const uint32_t attractGroup5 = groupsBase2 + 0x39d0;
                    // type: attractGroup5 AttractGroup
                    element<&AttractSystem::groups>(attractGroup5).tailFlags[3] = 0x11u;
                    element<&AttractSystem::groups>(attractGroup5).tailFlags[2] = 0x1au;
                    const uint32_t attractGroup6 = groupsBase2 + 0x3b60;
                    // type: attractGroup6 AttractGroup
                    element<&AttractSystem::groups>(attractGroup6).tailFlags[3] = 0x11u;
                    element<&AttractSystem::groups>(attractGroup6).tailFlags[2] = 0x1au;
                    const uint32_t attractGroup7 = groupsBase2 + 0x3cf0;
                    // type: attractGroup7 AttractGroup
                    element<&AttractSystem::groups>(attractGroup7).tailFlags[3] = 0x1cu;
                    element<&AttractSystem::groups>(attractGroup7).tailFlags[2] = 0x1eu;
                    const uint32_t attractGroup8 = groupsBase2 + 0x3e80;
                    // type: attractGroup8 AttractGroup
                    element<&AttractSystem::groups>(attractGroup8).tailFlags[3] = 0x1au;
                    element<&AttractSystem::groups>(attractGroup8).tailFlags[2] = 0x1cu;
                    const uint32_t attractGroup9 = groupsBase2 + 0x4010;
                    // type: attractGroup9 AttractGroup
                    element<&AttractSystem::groups>(attractGroup9).tailFlags[2] = 0x1cu;
                    element<&AttractSystem::groups>(attractGroup9).tailFlags[3] = 0x1au;
                    const uint32_t attractGroup10 = groupsBase2 + 0x41a0;
                    // type: attractGroup10 AttractGroup
                    element<&AttractSystem::groups>(attractGroup10).tailFlags[3] = 0x1au;
                    element<&AttractSystem::groups>(attractGroup10).tailFlags[2] = 0x1cu;
                    const uint32_t attractGroup11 = groupsBase2 + 0x4330;
                    // type: attractGroup11 AttractGroup
                    element<&AttractSystem::groups>(attractGroup11).tailFlags[3] = 0x1fu;
                    element<&AttractSystem::groups>(attractGroup11).tailFlags[2] = 0x1eu;
                    const uint32_t attractGroup12 = groupsBase2 + 0x44c0;
                    // type: attractGroup12 AttractGroup
                    element<&AttractSystem::groups>(attractGroup12).tailFlags[3] = 0x1fu;
                    element<&AttractSystem::groups>(attractGroup12).tailFlags[2] = 0x1eu;
                    const uint32_t attractGroup13 = groupsBase2 + 0x4650;
                    // type: attractGroup13 AttractGroup
                    element<&AttractSystem::groups>(attractGroup13).tailFlags[3] = 0x1eu;
                    element<&AttractSystem::groups>(attractGroup13).tailFlags[2] = 0x12u;
                    const uint32_t attractGroup14 = groupsBase2 + 0x47e0;
                    // type: attractGroup14 AttractGroup
                    element<&AttractSystem::groups>(attractGroup14).tailFlags[2] = 0x12u;
                    element<&AttractSystem::groups>(attractGroup14).tailFlags[3] = 0x1eu;
                    const uint32_t attractGroup15 = groupsBase2 + 0x4970;
                    // type: attractGroup15 AttractGroup
                    element<&AttractSystem::groups>(attractGroup15).tailFlags[3] = 0x1fu;
                    element<&AttractSystem::groups>(attractGroup15).tailFlags[2] = 0x1eu;
                    const uint32_t attractGroup16 = groupsBase2 + 0x4b00;
                    // type: attractGroup16 AttractGroup
                    element<&AttractSystem::groups>(attractGroup16).tailFlags[3] = 0x1fu;
                    element<&AttractSystem::groups>(attractGroup16).tailFlags[2] = 0x1eu;
                    const uint32_t attractGroup17 = groupsBase2 + 0x4c90;
                    // type: attractGroup17 AttractGroup
                    element<&AttractSystem::groups>(attractGroup17).tailFlags[3] = 0x1fu;
                    element<&AttractSystem::groups>(attractGroup17).tailFlags[2] = 0x1eu;
                    call.leave(v0, groupsBase2);
                    call.leave(v1, 0x1e);
                    call.leave(a0, 0x1a);
                    call.leave(a1, 5);
                    call.leave(a2, 0x50);
                    call.leave(a3, 0x1c);
                    call.leave(t0, attractGroup17);
                    call.leave(t1, 4);
                    call.leave(t2, 0x11);
                    call.leave(t3, 0x1f);
                    call.leave(t4, 0x4f);
                    call.leave(t5, 0x4d);
                    call.leave(t6, 0x4e);
                    call.leave(t7, 0x35);
                    call.leave(s0, 0x1d);
                    call.leave(s1, 0x12);
                    call.leave(s2, 0x1b);
                    call.leave(t8, attractPoint15);
                }
                goto done;
            }
        }
        {
            const uint64_t attractSystemOffset = call.reg64(v0) | 0x5290ull;
            const uint32_t attractSystem3 = call.reg(a3) + static_cast<uint32_t>(attractSystemOffset);
            // type: attractSystem3 AttractSystem
            const uint32_t attractPoint16 = attractSystem3 + 0x2e0;
            // type: attractPoint16 AttractPoint
            const uint32_t pointsAt = attractSystem3 + offsetof(AttractSystem, points[27]);
            element<&AttractSystem::points>(attractPoint16).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(2u));
            const uint32_t pointsAt2 = attractSystem3 + offsetof(AttractSystem, points[26]);
            element<&AttractSystem::points>(attractPoint16).links[1] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x7du));
            const uint32_t attractPoint17 = attractSystem3 + 0x300;
            // type: attractPoint17 AttractPoint
            element<&AttractSystem::points>(attractPoint17).linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(2u));
            element<&AttractSystem::points>(attractPoint17).links[1] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x7eu));
            const uint32_t game4 = sdata->game;
            const uint32_t groupsBase3 = game4 + 0x15ba50u;
            const uint32_t group31 = groupsBase3 + 0x3070;
            const uint32_t group32 = groupsBase3 + 0x3200;
            const uint32_t group33 = groupsBase3 + 0x3390;
            const uint32_t group34 = groupsBase3 + 0x3520;
            const uint32_t group35 = groupsBase3 + 0x36b0;
            const uint32_t group43 = groupsBase3 + 0x4330;
            const uint32_t group44 = groupsBase3 + 0x44c0;
            const uint32_t group30NextGroups = groupsBase3 + 0x2f90;
            const uint32_t group30PathPoints = groupsBase3 + 0x2f38;
            pathPointCursor = group30PathPoints;
            call.leave(a0, group30NextGroups);
            call.leave(a1, group31);
            call.leave(a2, 0x20);
            call.leave(a3, group32);
            call.leave(t0, 0x23);
            pathSlot = 0x1c;
            call.leave(t2, group33);
            call.leave(t3, group34);
            call.leave(t6, group35);
            call.leave(t7, group43);
            call.leave(s0, pointsAt2);
            call.leave(s1, group44);
            call.leave(s2, pointsAt);
            call.leave(t8, attractPoint17);
        }
        while (true)
        {
    node30:
            {
                const uint32_t nextGroupAt = call.reg(a0) + pathSlot;
                as<AttractGroup>(pathPointCursor - 0x58)->pathPoint[28] = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(t0)));
                const uint32_t pathIndex = pathSlot + 1;
                element<&AttractGroup::pathNextGroup>(nextGroupAt) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a2)));
                const uint32_t pathPointAt = pathPointCursor + 2;
                morePath = static_cast<int64_t>(wide(pathIndex)) < 36;
                call.leave(v0, morePath);
                call.leave(v1, pathPointAt);
                call.leave(t1, pathIndex);
            }
            if (wide(morePath) == 0)
                break;
            if (call.checkpoint(32, kNode30)) return;
        }
        {
            const uint64_t attractGroup18 = call.reg64(a1);
            // type: attractGroup18 AttractGroup
            const uint32_t group18NextGroups = static_cast<uint32_t>(attractGroup18) + 0xb0;
            const uint32_t group18PathPoints = static_cast<uint32_t>(attractGroup18) + 0x60;
            pathPointCursor = group18PathPoints;
            call.leave(a0, group18NextGroups);
            call.leave(a1, 0x21);
            call.leave(a2, 0x28);
            call.leave64(t0, attractGroup18);
            pathSlot = 0x20;
        }
        while (true)
        {
    node31:
            {
                const uint32_t nextGroupAt2 = call.reg(a0) + pathSlot;
                as<AttractGroup>(pathPointCursor - 0x60)->pathPoint[32] = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(a2)));
                const uint32_t pathIndex2 = pathSlot + 1;
                element<&AttractGroup::pathNextGroup>(nextGroupAt2) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a1)));
                const uint32_t pathPointAt2 = pathPointCursor + 2;
                morePath2 = static_cast<int64_t>(wide(pathIndex2)) < 36;
                call.leave(v0, morePath2);
                call.leave(v1, pathPointAt2);
                call.leave(t1, pathIndex2);
            }
            if (wide(morePath2) == 0)
                break;
            if (call.checkpoint(32, kNode31)) return;
        }
        {
            const uint64_t attractGroup19 = call.reg64(a3);
            // type: attractGroup19 AttractGroup
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathNextGroup[52] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathPoint[17] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x24u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathNextGroup[28] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathNextGroup[29] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathNextGroup[31] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathNextGroup[33] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathNextGroup[35] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathNextGroup[51] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathPoint[52] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x24u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathNextGroup[17] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathPoint[28] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x24u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathPoint[29] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x24u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathPoint[31] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x24u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathPoint[33] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x24u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathPoint[35] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x24u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup19) - 0x99c0)->groups[32].pathPoint[51] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x24u));
            const uint64_t attractGroup21 = call.reg64(t2);
            // type: attractGroup21 AttractGroup
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathPoint[53] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x27u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathPoint[16] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x27u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathPoint[26] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x27u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathPoint[27] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x27u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathPoint[30] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x27u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathPoint[32] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x27u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathPoint[34] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x27u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathPoint[50] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x27u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathNextGroup[53] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathNextGroup[16] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathNextGroup[26] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathNextGroup[27] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathNextGroup[30] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathNextGroup[32] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathNextGroup[34] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup21) - 0x9b50)->groups[33].pathNextGroup[50] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            const uint64_t attractGroup22 = call.reg64(t3);
            // type: attractGroup22 AttractGroup
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathPoint[17] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x25u));
            const uint32_t group22NextGroups = static_cast<uint32_t>(attractGroup22) + 0xb0;
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathNextGroup[17] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            const uint32_t group22PathPoints = static_cast<uint32_t>(attractGroup22) + 0x68;
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathNextGroup[23] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x2bu));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathPoint[52] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x25u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathNextGroup[52] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathPoint[23] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x25u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathPoint[28] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x25u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathNextGroup[28] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathPoint[29] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x25u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathNextGroup[29] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathPoint[31] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x25u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathNextGroup[31] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathPoint[33] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x25u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathNextGroup[33] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathPoint[51] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x25u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup22) - 0x9ce0)->groups[34].pathNextGroup[51] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            call.leave(v1, 0x23);
            pointCursor = group22PathPoints;
            call.leave(a1, group22NextGroups);
            call.leave(a2, 0x25);
            call.leave(a3, 0x2b);
            call.leave64(t0, attractGroup22);
            pathSlot = 0x24;
            call.leave(t4, 0x2b);
            call.leave(t5, 0x25);
        }
        while (true)
        {
    node34:
            {
                const uint32_t nextGroupAt3 = call.reg(a1) + pathSlot;
                as<AttractGroup>(pointCursor - 0x68)->pathPoint[36] = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(t5)));
                const uint32_t pathIndex3 = pathSlot + 1;
                element<&AttractGroup::pathNextGroup>(nextGroupAt3) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(t4)));
                const uint32_t pathPointAt3 = pointCursor + 2;
                morePath3 = static_cast<int64_t>(wide(pathIndex3)) < 50;
                call.leave(v0, morePath3);
                call.leave(a0, pathPointAt3);
                call.leave(t1, pathIndex3);
            }
            if (wide(morePath3) == 0)
                break;
            if (call.checkpoint(32, kNode34)) return;
        }
        {
            const uint64_t attractGroup23 = call.reg64(t6);
            // type: attractGroup23 AttractGroup
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathNextGroup[23] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x2cu));
            const uint32_t group23NextGroups = static_cast<uint32_t>(attractGroup23) + 0xb0;
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathPoint[53] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x26u));
            const uint32_t group23PathPoints = static_cast<uint32_t>(attractGroup23) + 0x68;
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathNextGroup[53] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathPoint[16] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x26u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathNextGroup[16] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathPoint[23] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x26u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathPoint[26] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x26u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathNextGroup[26] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathPoint[27] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x26u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathNextGroup[27] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathPoint[30] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x26u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathNextGroup[30] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathPoint[32] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x26u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathNextGroup[32] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathPoint[50] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x26u));
            as<AttractSystem>(static_cast<uint32_t>(attractGroup23) - 0x9e70)->groups[35].pathNextGroup[50] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
            call.leave(v1, 0x22);
            pointCursor = group23PathPoints;
            call.leave(a1, group23NextGroups);
            call.leave(a2, 0x2c);
            call.leave(a3, 0x26);
            call.leave64(t0, attractGroup23);
            pathSlot = 0x24;
        }
        while (true)
        {
    node35:
            {
                const uint32_t nextGroupAt4 = call.reg(a1) + pathSlot;
                as<AttractGroup>(pointCursor - 0x68)->pathPoint[36] = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(a3)));
                const uint32_t pathIndex4 = pathSlot + 1;
                element<&AttractGroup::pathNextGroup>(nextGroupAt4) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a2)));
                const uint32_t pathPointAt4 = pointCursor + 2;
                morePath4 = static_cast<int64_t>(wide(pathIndex4)) < 50;
                call.leave(v0, morePath4);
                call.leave(a0, pathPointAt4);
                call.leave(t1, pathIndex4);
            }
            if (wide(morePath4) == 0)
                break;
            if (call.checkpoint(32, kNode35)) return;
        }
        {
            const uint64_t attractPoint18 = call.reg64(s0);
            // type: attractPoint18 AttractPoint
            as<AttractSystem>(static_cast<uint32_t>(attractPoint18) - 0x5a0)->points[26].linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(4u));
            as<AttractSystem>(static_cast<uint32_t>(attractPoint18) - 0x5a0)->points[26].links[3] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x26u));
            const uint64_t attractPoint19 = call.reg64(s2);
            // type: attractPoint19 AttractPoint
            const uint64_t attractGroup24 = call.reg64(t7);
            // type: attractGroup24 AttractGroup
            as<AttractSystem>(static_cast<uint32_t>(attractPoint19) - 0x5c0)->points[27].links[3] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x25u));
            const uint32_t group24NextGroups = static_cast<uint32_t>(attractGroup24) + 0xb0;
            as<AttractSystem>(static_cast<uint32_t>(attractPoint19) - 0x5c0)->points[27].linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(4u));
            const uint32_t group24PathPoints = static_cast<uint32_t>(attractGroup24) + 0x60;
            pathPointCursor = group24PathPoints;
            call.leave(a0, 0x22);
            call.leave(a1, group24NextGroups);
            call.leave(a2, 0x1b);
            call.leave64(t0, attractGroup24);
            pathSlot = 0x20;
            call.leave64(t8, attractPoint19);
        }
        while (true)
        {
    node43:
            {
                const uint32_t nextGroupAt5 = call.reg(a1) + pathSlot;
                as<AttractGroup>(pathPointCursor - 0x60)->pathPoint[32] = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(a2)));
                const uint32_t pathIndex5 = pathSlot + 1;
                element<&AttractGroup::pathNextGroup>(nextGroupAt5) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a0)));
                const uint32_t pathPointAt5 = pathPointCursor + 2;
                morePath5 = static_cast<int64_t>(wide(pathIndex5)) < 36;
                call.leave(v0, morePath5);
                call.leave(v1, pathPointAt5);
                call.leave(t1, pathIndex5);
            }
            if (wide(morePath5) == 0)
                break;
            if (call.checkpoint(32, kNode43)) return;
        }
        {
            const uint64_t attractGroup20 = call.reg64(s1);
            // type: attractGroup20 AttractGroup
            const uint32_t group20NextGroups = static_cast<uint32_t>(attractGroup20) + 0xb0;
            const uint32_t group20PathPoints = static_cast<uint32_t>(attractGroup20) + 0x60;
            pathPointCursor = group20PathPoints;
            call.leave(a0, group20NextGroups);
            call.leave(a1, 0x23);
            call.leave(a2, 0x1a);
            call.leave64(t0, attractGroup20);
            pathSlot = 0x20;
        }
        while (true)
        {
    node44:
            {
                const uint32_t nextGroupAt6 = call.reg(a0) + pathSlot;
                as<AttractGroup>(pathPointCursor - 0x60)->pathPoint[32] = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(a2)));
                const uint32_t pathIndex6 = pathSlot + 1;
                element<&AttractGroup::pathNextGroup>(nextGroupAt6) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a1)));
                const uint32_t pathPointAt6 = pathPointCursor + 2;
                morePath6 = static_cast<int64_t>(wide(pathIndex6)) < 36;
                call.leave(v0, morePath6);
                call.leave(v1, pathPointAt6);
                call.leave(t1, pathIndex6);
            }
            if (wide(morePath6) == 0)
                break;
            if (call.checkpoint(32, kNode44)) return;
        }
    }
done:
    return finish();
}
TMB_RESUMES(0x158a00, 0x158ce8u, 0x158d20u, 0x158e38u, 0x158ec0u, 0x158f20u, 0x158f58u);

// void ElectrocutionPeds::update(void): the electric chairs. s_restartShock set: +0xc = 0, the flag cleared,
// startShocking(this) and sparkLight_844 = 0. The timer +0x14: state +0xc 0 with the timer at 0 does nothing; above
// 600 (any state) the state goes to 1, the timer counts down and a spark (particleCreateFx(point, 0x3e, 0.4, 0) at
// (2.37, 1427.6 + mathfRandf(-2, 2), -46.51)) is made. Otherwise while the timer runs: entering state 2 creates the
// light +0x10 (plightCreateWeapLight(200, 200, 200, the first ped's model (this +0, +4)) at the model's position
// +0x10) and starts the three peds' animations +0x70 looping at speed mathfRandf(2, 2.3); each frame the timer counts
// down, s_plightIntensity_843 = 0 and for each of the three chairs (s_chairShockPoints 0x24ccf0, 0x10 apart, raised
// by s_chairShockOffsets 0x24cd40): with mathfRandf(0, 100) under s_boltPercent / 3 an electric arc between two
// random points (mathfRand(0, 4) and mod 5, particleElectricArc(colours 0x40ff8080), width mathfRandf(1, 3),
// 0x21d228's value) adds mathfRand(1, 3) * s_boltLight to sparkLight_844; under s_sparkPercent / 3 a spark there adds
// s_sparkLight; a chair whose word +0x18 is the timer starts its ped's +0x7c animation once at speed mathfRandf(1,
// 1.5). sparkLight_844 fades by s_fadeSpeed and s_plightIntensity_843 (+= it, clamped to 0..1000) is the light's
// range (plightSetRange). At the end (timer 0): state 2 goes to 3; in state 3 the intensity drops by 9 a frame, the
// light destroyed at 0 (plightDestroy). s2 this, s5 the chair's word, s7 the offset, fp the points, s3 the chair, s6
// the chair * 4, s1 the ped slot, s0 the point index / handle, s4 5, f21 3, f20 the arc's width.
TMB_ROUTINE(0x1592f0, "update__17ElectrocutionPeds", calls, none)
{
    uint32_t pointX2;
    uint32_t pointY;
    uint32_t cminus46_51;
    uint32_t pointZ;
    uint32_t address2;
    uint32_t s_chairShockOffsets;
    uint32_t s_plightIntensity_8432;
    uint32_t s_chairShockPoints4;
    uint32_t s_chairShockPoints5;
    uint32_t s_chairShockPoints6;
    uint32_t s_chairShockPoints7;
    uint32_t s_restartShock;
    uint32_t state;
    uint32_t timer;
    uint32_t address;
    uint32_t s_boltLight;
    uint32_t sparkLight_8443;
    uint32_t chairShockTimes;
    uint32_t timer4;
    uint32_t sparkLight_8444;
    uint32_t s_fadeSpeed;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kStartShocking = 0x1592c8, kAnimationStart = 0x1bde30, kAnimationLoop = 0x1be2c0, kAnimationSetSpeed = 0x1be2e0, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleElectricArc = 0x1e74c0, kPlightDestroy = 0x1eb130, kPlightSetPosition = 0x1eb180, kPlightSetRange = 0x1eb2d8, kPlightCreateWeapLight = 0x1eb990, kNoSymbol21d228 = 0x21d228, kRestarted = 0x15933c, kSparkHeight = 0x159398, kWarmupSpark = 0x1593bc, kLightMade = 0x1593fc, kLightPlaced = 0x159414, kPedStarted = 0x159438, kPedLooped = 0x159444, kPedSpeed = 0x159458, kPedSpeedSet = 0x159464, kBoltRoll = 0x1594bc, kFromPoint = 0x1594dc, kArcColourCount = 0x15956c, kArcWidth = 0x159584, kArcValue = 0x15958c, kArcMade = 0x1595c8, kSparkRoll = 0x1595f8, kSparkMade = 0x159624, kJoltStarted = 0x15965c, kJoltOnce = 0x159668, kJoltSpeed = 0x159680, kNextChair = 0x15968c, kRangeSet = 0x15971c, kLightDestroyed = 0x15976c, kDone = 0x15977c, kPed = 0x159420, kChair = 0x1594a8
    };
    const RegVar pedTimer{call, v1}; // v1, role 2
    const RegVar sparkLight{call, v1}; // v1, role 32
    const RegVar pointIndex{call, v0}; // v0, role 20
    const RegVar moreChairs{call, v0}; // v0, role 35
    const RegVar pedRecord{call, s0}; // s0, role 2,4
    const RegVar pedAnim{call, s0}; // s0, role 3
    const RegVar joltAnim{call, s0}; // s0, role 8
    const RegVar pedSlotAt{call, s1}; // s1, role 1,2
    const RegVar pedOffset{call, s1}; // s1, role 3,4
    const RegVar thisPeds{call, s2}; // s2, role 1
    const RegVar pedsLeft{call, s3}; // s3, role 1,2
    const RegVar chairIndex{call, s3}; // s3, role 3,4,5
    const RegVar pointCount{call, s4}; // s4, role 2
    const RegVar chairWordOffset{call, s6}; // s6, role 1,2
    const RegVar shockPoints{call, fp}; // fp, role 1
    const RegVar chairShockTimeAt{call, s5}; // s5
    const RegVar shockOffsetAt{call, s7}; // s7
    uint32_t shockTimeCursor = chairShockTimeAt; // what s5 holds (a resume re-enters here)
    uint32_t hierCsPool = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t pedSlot = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t offset = shockOffsetAt; // what s7 holds (a resume re-enters here)
    uint32_t points = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &randomOffset = f[0]; // f0, role 3
    uint32_t &pedAnimSpeed = f[0]; // f0, role 10
    uint32_t &boltChance = f[0]; // f0, role 12
    uint32_t &randomArcWidth = f[0]; // f0, role 16
    uint32_t &sparkChance = f[0]; // f0, role 19
    uint32_t &joltAnimSpeed = f[0]; // f0, role 23
    uint32_t &newIntensity = f[0]; // f0, role 25
    uint32_t &chairCount = f[21]; // f21
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kRestarted:
        goto restarted;
    case kSparkHeight:
        goto sparkHeight;
    case kWarmupSpark:
        goto warmupSpark;
    case kLightMade:
        goto lightMade;
    case kLightPlaced:
        goto lightPlaced;
    case kPed:
        goto ped;
    case kPedStarted:
        goto pedStarted;
    case kPedLooped:
        goto pedLooped;
    case kPedSpeed:
        goto pedSpeed;
    case kPedSpeedSet:
        goto pedSpeedSet;
    case kChair:
        goto chair;
    case kBoltRoll:
        goto boltRoll;
    case kFromPoint:
        goto fromPoint;
    case kArcColourCount:
        goto arcColourCount;
    case kArcWidth:
        goto arcWidth;
    case kArcValue:
        goto arcValue;
    case kArcMade:
        goto arcMade;
    case kSparkRoll:
        goto sparkRoll;
    case kSparkMade:
        goto sparkMade;
    case kJoltStarted:
        goto joltStarted;
    case kJoltOnce:
        goto joltOnce;
    case kJoltSpeed:
        goto joltSpeed;
    case kNextChair:
        goto nextChair;
    case kRangeSet:
        goto rangeSet;
    case kLightDestroyed:
        goto lightDestroyed;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xe0, {{s2, 0x50}, {ra, 0xc0}, {fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s1, 0x40}, {s0, 0x30}});
    s_restartShock = sdata->s_restartShock;
    call.leave(v0, s_restartShock);
    thisPeds.setFull(call.reg64(a0));
    self = thisPeds;
    as<ElectrocutionPedsUpdateFrame>(call.sp())->savedF21 = f[21];
    as<ElectrocutionPedsUpdateFrame>(call.sp())->savedF20 = f[20];
    if (wide(s_restartShock) != 0)
    {
        as<ElectrocutionPeds>(self)->state = 0;
        sdata->s_restartShock = 0;
        if (call.callGuest(8, kStartShocking, kRestarted)) return;
    restarted:
        sdata->sparkLight_844 = 0;
    }
    state = as<ElectrocutionPeds>(self)->state;
    call.leave(a0, state);
    timer = as<ElectrocutionPeds>(self)->timer;
    pedTimer = timer;
    if (wide(state) == 0)
    {
        call.leave(v0, static_cast<int64_t>(wide(timer)) < 601);
        if (static_cast<int64_t>(wide(timer)) <= 0)
            goto done;
         goto warmupCheck;
    }
    call.leave(v0, static_cast<int64_t>(pedTimer.full()) < 601);
warmupCheck:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto shocking;
    }
    {
        pointX2 = 0x4017ae14u; // 2.37f
        f[1] = pointX2;
        const uint32_t timer3 = pedTimer - 0x1;
        pointY = 0x44b27333u; // 1427.6f
        f[0] = pointY;
        as<ElectrocutionPeds>(self)->state = call.reg(v0);
        as<ElectrocutionPeds>(self)->timer = timer3;
        f[12] = 0xc0000000u;
        f[13] = 0x40000000u;
        as<ElectrocutionPedsUpdateFrame>(call.sp())->pointX = pointX2;
        as<ElectrocutionPedsUpdateFrame>(call.sp())->pointY = pointY;
        call.leave(at, 0x40000000);
        call.leave(v1, timer3);
    }
    if (call.callGuest(8, kMathfRandf, kSparkHeight)) return;
sparkHeight:
    cminus46_51 = 0xc23a0a3du; // -46.51f
    f[1] = cminus46_51;
    call.leave(a0, call.sp() + offsetof(ElectrocutionPedsUpdateFrame, pointX));
    f[12] = 0x3ecccccdu; // 0.4f
    call.leave(a1, 0x3e);
    pointZ = bozo::fadd(ctx, randomOffset, cminus46_51);
    f[0] = pointZ;
    call.leave(a2, 0);
    f[13] = 0;
    as<ElectrocutionPedsUpdateFrame>(call.sp())->pointZ = pointZ;
    if (call.callGuest(8, kParticleCreateFx, kWarmupSpark)) return;
warmupSpark:
    call.leave64(ra, as<ElectrocutionPedsUpdateFrame>(call.sp())->savedRa);
    goto restore;
shocking:
    call.leave(s4, 2);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto ended;
    chairShockTimeAt = self + 0x18;
    shockTimeCursor = chairShockTimeAt;
    // type: s5 ElectrocutionPeds 0x18
    if (call.reg64(a0) == call.reg64(s4))
        goto frame;
    {
        const uint32_t pedestrian = as<ElectrocutionPeds>(self)->peds[0];
        // type: pedestrian Pedestrian
        f[12] = 0x43480000u;
        const uint64_t electrocutionPeds = thisPeds.full();
        // type: electrocutionPeds ElectrocutionPeds
        const uint32_t cs = as<Pedestrian>(pedestrian)->cs;
        f[13] = 0x43480000u;
        f[14] = 0x43480000u;
        call.leave(at, 0x43480000);
        call.leave(v0, pedestrian);
        call.leave(a0, cs);
        call.leave(s0, cs);
        hierCsPool = call.reg(s0);
        pedSlotAt.setFull(electrocutionPeds);
        pedSlot = pedSlotAt;
        pedsLeft = 2;
    }
    if (call.callGuest(8, kPlightCreateWeapLight, kLightMade)) return;
lightMade:
    f[14] = as<HierCsPool>(hierCsPool)->positionZ;
    call.move(a0, v0);
    f[12] = as<HierCsPool>(hierCsPool)->positionX;
    f[13] = as<HierCsPool>(hierCsPool)->positionY;
    as<ElectrocutionPeds>(self)->light = call.reg(v0);
    if (call.callGuest(8, kPlightSetPosition, kLightPlaced)) return;
lightPlaced:
    as<ElectrocutionPeds>(self)->state = call.reg(s4);
    pedRecord = as<ElectrocutionPeds>(pedSlot)->peds[0];
    hierCsPool = pedRecord;
ped:
    call.leave(a1, 1);
    pedSlotAt = pedSlot + 4;
    pedSlot = pedSlotAt;
    pedsLeft = pedsLeft - 0x1;
    pedAnim = hierCsPool + 0x70;
    hierCsPool = pedAnim;
    if (call.callGuest(8, kAnimationStart, kPedStarted, {argIn64(a0, pedAnim.full())})) return;
pedStarted:
    if (call.callGuest(8, kAnimationLoop, kPedLooped, {argIn64(a0, pedAnim.full()), argIn(a1, 1)})) return;
pedLooped:
    call.leave(at, 0x40000000); // 2.0f
    f[12] = 0x40000000u;
    f[13] = 0x40133333u; // 2.3f
     if (call.callGuest(8, kMathfRandf, kPedSpeed)) return;
pedSpeed:
    call.move(a0, s0);
    f[12] = pedAnimSpeed;
    if (call.callGuest(8, kAnimationSetSpeed, kPedSpeedSet)) return;
pedSpeedSet:
    if (static_cast<int64_t>(pedsLeft.full()) >= 0)
    {
        pedRecord = element<&ElectrocutionPeds::peds>(pedSlot);
        hierCsPool = pedRecord;
        if (call.checkpoint(32, kPed)) return;
        goto ped;
    }
    call.leave(v1, as<ElectrocutionPeds>(self)->timer);
frame:
    {
        const uint32_t timer2 = call.reg(v1) - 0x1;
        sdata->s_plightIntensity_843 = 0;
        as<ElectrocutionPeds>(self)->timer = timer2;
        chairCount = 0x40400000u;
        // s7: s_chairShockOffsets (0x24cd40)
        // fp: s_chairShockPoints (0x24ccf0)
        const uint32_t arcEndPtr2 = call.sp() + offsetof(ElectrocutionPedsUpdateFrame, pointX);
        as<ElectrocutionPedsUpdateFrame>(call.sp())->arcEndPtr = arcEndPtr2;
        call.leave(v0, arcEndPtr2);
        call.leave(v1, 0x250000);
        chairIndex = 0;
        pointCount = 5;
        chairWordOffset = 0;
        address2 = sym::s_chairShockOffsets.address;
        shockOffsetAt = address2;
        offset = shockOffsetAt;
        address = sym::s_chairShockPoints.address;
        shockPoints = address;
        points = shockPoints;
    }
    while (true)
    {
chair:
        f[12] = 0;
        call.leave(at, 0x42c80000); // 100.0f
        f[13] = 0x42c80000u;
         if (call.callGuest(8, kMathfRandf, kBoltRoll)) return;
    boltRoll:
        {
            const uint32_t s_boltPercent = sdata->s_boltPercent;
            const uint32_t boltThreshold = bozo::fdiv(ctx, s_boltPercent, chairCount);
            bozo::fcompare(ctx, bozo::ps2f::lt(boltChance, boltThreshold));
            f[1] = boltThreshold;
        }
        call.leave(a0, 0);
        if (bozo::fcond(ctx))
        {
            if (call.callGuest(8, kMathfRand, kFromPoint, {argIn(a1, 4)})) return;
        fromPoint:
            call.leave(s0, 0);
            hierCsPool = call.reg(s0);
            if (call.reg64(v0) == 0)
            {
                call.leave(v0, 1);
                if (pointCount.full() == 0)
                {
                    ctx->pc = 0x1594ec;
                    bozo_break(rdram, ctx, rt, 0x7);
                }
                bozo::div(ctx->hi, ctx->lo, 1u, pointCount);
                call.leave64(v1, ctx->hi);
                call.move(v0, v1);
            }
            else
            {
                bozo::div(ctx->hi, ctx->lo, call.reg(v0), pointCount);
                if (pointCount.full() == 0)
                {
                    ctx->pc = 0x159508;
                    bozo_break(rdram, ctx, rt, 0x7);
                }
                pointIndex.setFull(ctx->hi);
            }
            {
                const uint32_t pointOffset = pointIndex << 4;
                s_chairShockOffsets = element<&GameData::s_chairShockOffsets>(offset);
                const uint32_t firstPointOffset = 0u << 4;
                const uint32_t pointAt = pointOffset + points;
                const uint32_t firstPointAt = firstPointOffset + points;
                {
                    const uint32_t s_chairShockPoints2 = element<&GameData::s_chairShockPoints>(pointAt);
                    const uint32_t s_chairShockPoints3 = element<&GameData::s_chairShockPoints>(firstPointAt);
                    const uint32_t raisedPointX = bozo::fadd(ctx, s_chairShockPoints2, s_chairShockOffsets);
                    s_chairShockPoints4 = element<&GameData::s_chairShockPoints>(firstPointAt + 0x8);
                    const uint32_t raisedFirstX = bozo::fadd(ctx, s_chairShockPoints3, s_chairShockOffsets);
                    s_chairShockPoints5 = element<&GameData::s_chairShockPoints>(pointAt + 0x8);
                    s_chairShockPoints6 = element<&GameData::s_chairShockPoints>(firstPointAt + 0x4);
                    s_chairShockPoints7 = element<&GameData::s_chairShockPoints>(pointAt + 0x4);
                    f[0] = s_chairShockPoints6;
                    f[1] = raisedFirstX;
                    f[2] = raisedPointX;
                    f[3] = s_chairShockPoints7;
                    f[4] = s_chairShockPoints4;
                    f[5] = s_chairShockPoints5;
                }
                const uint64_t pedSlotSaved = chairWordOffset.full();
                as<ElectrocutionPedsUpdateFrame>(call.sp())->pointX = f[1];
                as<ElectrocutionPedsUpdateFrame>(call.sp())->pointY = s_chairShockPoints6;
                as<ElectrocutionPedsUpdateFrame>(call.sp())->pointZ = s_chairShockPoints4;
                as<ElectrocutionPedsUpdateFrame>(call.sp())->arcStartX = f[2];
                as<ElectrocutionPedsUpdateFrame>(call.sp())->arcStartY = s_chairShockPoints7;
                as<ElectrocutionPedsUpdateFrame>(call.sp())->arcStartZ = s_chairShockPoints5;
                call.leave(v0, firstPointAt);
                call.leave(v1, pointAt);
                call.leave(a0, 1);
                call.leave(a1, 3);
                pedOffset.setFull(pedSlotSaved);
                pedSlot = pedOffset;
            }
            if (call.callGuest(8, kMathfRand, kArcColourCount)) return;
        arcColourCount:
            {
                f[12] = 0x3f800000u;
                f[13] = 0x40400000u;
                const uint64_t arcCount = call.reg64(v0);
                call.leave(at, 0x40400000);
                call.leave64(s0, arcCount);
                hierCsPool = call.reg(s0);
            }
            if (call.callGuest(8, kMathfRandf, kArcWidth)) return;
        arcWidth:
            f[20] = randomArcWidth;
            if (call.callGuest(8, kNoSymbol21d228, kArcValue)) return;
        arcValue:
            {
                f[12] = 0;
                const uint64_t count = call.reg64(s0);
                f[14] = 0x3e4ccccdu; // 0.2f
                f[13] = f[20];
                f[15] = 0x3f000000u;
                const uint64_t seed = call.reg64(v0);
                const uint32_t arcEndPtr = as<ElectrocutionPedsUpdateFrame>(call.sp())->arcEndPtr;
                const uint64_t framePtr = call.reg64(sp);
                call.leave(at, 0x3f000000);
                if (call.callGuest(8, kParticleElectricArc, kArcMade, {argIn(a0, arcEndPtr), argIn64(a1, framePtr), argIn64(a2, 0x40ff8080ull), argIn64(a3, 0x40ff8080ull), argIn64(t0, count), argIn64(t1, seed), argIn(t2, 1)})) return;
            }
        arcMade:
            s_boltLight = sdata->s_boltLight;
            call.leave(v1, s_boltLight);
            sparkLight_8443 = sdata->sparkLight_844;
            call.leave(v0, sparkLight_8443);
            call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, hierCsPool, s_boltLight));
            hierCsPool = call.reg(s0);
            call.leave(v1, sparkLight_8443 + hierCsPool);
            sdata->sparkLight_844 = call.reg(v1);
        }
        else
        {
            pedOffset = chairIndex << 2;
            pedSlot = pedOffset;
        }
        f[12] = 0;
        call.leave(at, 0x42c80000); // 100.0f
        f[13] = 0x42c80000u;
         if (call.callGuest(8, kMathfRandf, kSparkRoll)) return;
    sparkRoll:
        {
            const uint32_t s_sparkPercent = sdata->s_sparkPercent;
            const uint32_t sparkThreshold = bozo::fdiv(ctx, s_sparkPercent, chairCount);
            bozo::fcompare(ctx, bozo::ps2f::lt(sparkChance, sparkThreshold));
            f[1] = sparkThreshold;
        }
        call.leave(a0, call.sp() + offsetof(ElectrocutionPedsUpdateFrame, pointX));
        if (bozo::fcond(ctx))
        {
            f[12] = 0x3e99999au; // 0.3f
            f[13] = 0;
            if (call.callGuest(8, kParticleCreateFx, kSparkMade, {argIn(a1, 0x3e), argIn(a2, 0)})) return;
        sparkMade:
            {
                const uint32_t sparkLight_844 = sdata->sparkLight_844;
                const uint32_t s_sparkLight = sdata->s_sparkLight;
                const uint32_t sparkLight_8442 = sparkLight_844 + s_sparkLight;
                sdata->sparkLight_844 = sparkLight_8442;
            }
        }
        chairShockTimes = element<&ElectrocutionPeds::chairShockTimes>(shockTimeCursor);
        call.leave(v1, chairShockTimes);
        timer4 = as<ElectrocutionPeds>(self)->timer;
        call.leave(v0, timer4);
        if (wide(chairShockTimes) != wide(timer4))
        {
            chairIndex = chairIndex + 1;
        }
        else
        {
            {
                const uint32_t pedAt = self + pedSlot;
                const uint32_t peds = element<&ElectrocutionPeds::peds>(pedAt);
                const uint32_t handle = peds + 0x7c;
                call.leave(v0, pedAt);
                call.leave(a0, handle);
                call.leave(a1, 1);
                joltAnim = handle;
                hierCsPool = joltAnim;
            }
            if (call.callGuest(8, kAnimationStart, kJoltStarted)) return;
        joltStarted:
            if (call.callGuest(8, kAnimationLoop, kJoltOnce, {argIn64(a0, joltAnim.full()), argIn(a1, 0)})) return;
        joltOnce:
            {
                f[12] = 0x3f800000u;
                f[13] = 0x3fc00000u;
                const uint32_t chairIndexNext = chairIndex + 1;
                call.leave(at, 0x3fc00000);
                chairIndex = chairIndexNext;
            }
            if (call.callGuest(8, kMathfRandf, kJoltSpeed)) return;
        joltSpeed:
            call.move(a0, s0);
            f[12] = joltAnimSpeed;
            if (call.callGuest(8, kAnimationSetSpeed, kNextChair)) return;
        }
    nextChair:
        chairShockTimeAt = shockTimeCursor + 4;
        shockTimeCursor = chairShockTimeAt;
        shockOffsetAt = offset + 4;
        offset = shockOffsetAt;
        moreChairs = static_cast<int64_t>(chairIndex.full()) < 3;
        chairWordOffset = chairWordOffset + 4;
        if (moreChairs.full() == 0)
            break;
        if (call.checkpoint(32, kChair)) return;
    }
    sparkLight_8444 = sdata->sparkLight_844;
    call.leave(v1, sparkLight_8444);
    s_fadeSpeed = sdata->s_fadeSpeed;
    call.leave(v0, s_fadeSpeed);
    if (static_cast<int64_t>(wide(sparkLight_8444)) > 0)
    {
        sparkLight = sparkLight_8444 - s_fadeSpeed;
        sdata->sparkLight_844 = sparkLight;
    }
    {
        const uint32_t sparkLevelInt = sparkLight;
        const uint32_t sparkLevelFloat = bozo::ps2f::fromInt(sparkLevelInt);
        const uint32_t s_plightIntensity_843 = sdata->s_plightIntensity_843;
        const uint32_t raisedIntensity = bozo::fadd(ctx, s_plightIntensity_843, sparkLevelFloat);
        bozo::fcompare(ctx, bozo::ps2f::lt(raisedIntensity, 0u));
        sdata->s_plightIntensity_843 = raisedIntensity;
        newIntensity = raisedIntensity;
        f[1] = sparkLevelFloat;
        f[12] = 0u;
    }
    if (!bozo::fcond(ctx))
    {
        call.leave(at, 0x447a0000); // 1000.0f
        f[1] = 0x447a0000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(newIntensity, 0x447a0000u));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, as<ElectrocutionPeds>(self)->light);
            goto setRange;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(newIntensity, f[12]));
    }
    f[1] = f[12];
    if (!bozo::fcond(ctx))
    {
        f[1] = newIntensity;
    }
    call.leave(a0, as<ElectrocutionPeds>(self)->light);
setRange:
    f[12] = f[1];
    sdata->s_plightIntensity_843 = f[1];
    if (call.callGuest(8, kPlightSetRange, kRangeSet)) return;
rangeSet:
    call.leave64(ra, as<ElectrocutionPedsUpdateFrame>(call.sp())->savedRa);
    goto restore;
ended:
    {
        const bool c = call.reg64(a0) != 2ull;
        call.leave(v0, 3);
        if (!c)
        {
            as<ElectrocutionPeds>(self)->state = 3u;
            goto done;
        }
    }
    call.leave64(ra, as<ElectrocutionPedsUpdateFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != call.reg64(v0))
        goto restore;
    s_plightIntensity_8432 = sdata->s_plightIntensity_843;
    f[0] = s_plightIntensity_8432;
    call.leave(at, 0x41100000); // 9.0f
    {
        const uint32_t fadedIntensity = bozo::fsub(ctx, s_plightIntensity_8432, 0x41100000u);
        bozo::fcompare(ctx, bozo::ps2f::le(fadedIntensity, 0u));
        sdata->s_plightIntensity_843 = fadedIntensity;
        f[1] = 0x41100000u;
        f[2] = 0u;
        f[12] = fadedIntensity;
    }
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kPlightDestroy, kLightDestroyed, {argIn(a0, as<ElectrocutionPeds>(self)->light)})) return;
    lightDestroyed:
        call.leave64(ra, as<ElectrocutionPedsUpdateFrame>(call.sp())->savedRa);
        goto restore;
    }
    if (call.callGuest(8, kPlightSetRange, kDone, {argIn(a0, as<ElectrocutionPeds>(self)->light)})) return;
done:
    call.leave64(ra, as<ElectrocutionPedsUpdateFrame>(call.sp())->savedRa);
restore:
    call.leave64(fp, as<ElectrocutionPedsUpdateFrame>(call.sp())->savedFp);
    shockOffsetAt.setFull(as<ElectrocutionPedsUpdateFrame>(call.sp())->savedS7);
    call.leave64(s6, as<ElectrocutionPedsUpdateFrame>(call.sp())->savedS6);
    chairShockTimeAt.setFull(as<ElectrocutionPedsUpdateFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ElectrocutionPedsUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ElectrocutionPedsUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ElectrocutionPedsUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ElectrocutionPedsUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ElectrocutionPedsUpdateFrame>(call.sp())->savedS0);
    f[21] = as<ElectrocutionPedsUpdateFrame>(call.sp())->savedF21;
    f[20] = as<ElectrocutionPedsUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x1592f0, 0x15933cu, 0x159398u, 0x1593bcu, 0x1593fcu, 0x159414u, 0x159420u, 0x159438u, 0x159444u, 0x159458u, 0x159464u, 0x1594a8u, 0x1594bcu, 0x1594dcu, 0x15956cu, 0x159584u, 0x15958cu, 0x1595c8u, 0x1595f8u, 0x159624u, 0x15965cu, 0x159668u, 0x159680u, 0x15968cu, 0x15971cu, 0x15976cu, 0x15977cu);
TMB_WAITS(0x1592f0);
