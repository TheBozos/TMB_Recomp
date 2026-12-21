// TMB decompilation: fodder. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "records/hierhead.h"
#include "records/HierCsPool.h"
#include "frames/fodder.h"
#include "records/Camera.h"
#include "records/hierswitch.h"
#include "records/TheGame.h"
#include "records/AttractPoint.h"
#include "records/Vehicle.h"
#include "bozo/recomp.h"

#include <bit>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::hierhead;
using tmb::decomp::fieldAt;
using tmb::decomp::records::HierCsPool;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::Camera;
using tmb::decomp::records::hierswitch;
using tmb::decomp::records::TheGame;
using tmb::decomp::records::AttractPoint;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;

namespace
{
    namespace drs_fodder
    {
        // The register numbers the routines below name.
        enum Reg
        {
            at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29,
            ra = 31
        };
        // The routines they call.
        enum : uint32_t
        {
            kVehicleInit = 0x1a3ef8,                // Vehicle::vehicleInit()
            kVehicleSaveAndClearPadFlags = 0x1af010, // Vehicle::vehicleSaveAndClearPadFlags()
            kVehicleTakeHit = 0x1ad208,             // Vehicle::vehicleTakeHit(_fvector *, int, int)
            kVehicleEnable = 0x1a3b98,              // Vehicle::vehicleEnable(VehicleTypes)
            kVehicleResetStrength = 0x1aee40,       // Vehicle::vehicleResetStrength()
            kHierSetSwitch = 0x1d4ff8,              // hierSetSwitch(_hierswitch *, int)
            kMathfRand = 0x1dc248,                  // mathfRand(int, int)
            kMathfSubVector = 0x1daf28,             // mathfSubVector(_fvector *, _fvector *, _fvector *)
            kTodActive = 0x1f7c00,                  // todActive()
            kTodGetCurrentTOD = 0x1f83f8,           // todGetCurrentTOD()
            kStopFodderEngine = 0x16f878,           // VehicleSound::stopFodderEngine()
            kSetupCheapDriving = 0x12bf78,          // FodderDriver::setupCheapDriving()
            kUpdateCheapDriving = 0x12bf80,         // FodderDriver::updateCheapDriving()
            kRestoreNormalDriving = 0x12c168,       // FodderDriver::restoreNormalDriving()
            kUpdateSteering = 0x12c180,             // FodderDriver::updateSteering()
            kInitToPoint = 0x12bde8,                // FodderDriver::initToPoint(Vehicle *, int)
            kHighwaySetupCheapDriving = 0x139930,   // HighwayDriver::setupCheapDriving()
            kHighwayUpdateCheapDriving = 0x139998,  // HighwayDriver::updateCheapDriving()
            kHighwayRestoreNormalDriving = 0x139bb0, // HighwayDriver::restoreNormalDriving()
            kLeftTurnSignal = 0x12b678,             // Vehicle::fodderLeftTurnSignal(bool)
            kRightTurnSignal = 0x12b710,            // Vehicle::fodderRightTurnSignal(bool)
            kUpdateBlinkers = 0x12b7a8,             // Vehicle::fodderUpdateBlinkers()
            kBlinkerOffState = 0x12b8e8,            // Vehicle::fodderGetBlinkerOffState()
            kBlinkerOnState = 0x12b918,             // Vehicle::fodderGetBlinkerOnState()
        };
        // The vehicle's fodder fields this file reaches.
        enum : uint32_t
        {
            kLeftSwitch = 0x2034,   // _hierswitch *: the left blinker
            kRightSwitch = 0x2038,  // _hierswitch *: the right blinker
            kLeftTimer = 0x20ec,    // the left blinker's count down
            kRightTimer = 0x20f0,   // the right blinker's count down
            kBrakeTimer = 0x20f4,   // the brake lights' count down
            kLightState = 0x2090,   // 0, 1 or 2 (fodderTakeHit)
            kBlinking = 0x2128,     // the blinkers blink (on again after each count down)
            kBraking = 0x212c,      // the brake lights are on
            kFrameStep = 0x20c8,    // what each count down loses a frame
            kCheap = 0x210c,        // in cheap driving
        };
    }
}

// int Vehicle::fodderGetBlinkerOnState(void): the blinker switch's child when on, by the light state (+0x2090): 1 for
// 0, 2 for 1, 0 otherwise; in v0 (v1 too).
TMB_ROUTINE(0x12b918, "fodderGetBlinkerOnState__7Vehicle", leaf, none)
{
    const uint32_t vehicle = call.arg(0);
    using namespace drs_fodder;
    const uint32_t state = call.read<uint32_t>(vehicle + kLightState);
    uint32_t child = 1;
    if (state != 0)
    {
        child = state == 1 ? 2 : 0;
    }
    call.leave(v1, child);
    call.leave(v0, child);
}

// int Vehicle::fodderGetBlinkerOffState(void): the blinker switch's child when off: 0 unless braking (+0x212c); then
// by the light state (+0x2090): 3 for 0, 4 for 1, 0 otherwise; in v0 (v1 too).
TMB_ROUTINE(0x12b8e8, "fodderGetBlinkerOffState__7Vehicle", leaf, none)
{
    using namespace drs_fodder;
    const uint32_t vehicle = call.reg(a0);
    uint32_t child = 0;
    if (as<Vehicle>(vehicle)->braking != 0)
    {
        const uint32_t state = as<Vehicle>(vehicle)->lightState;
        child = 3;
        if (state != 0)
        {
            child = state == 1 ? 4 : 0;
        }
    }
    call.leave(v1, child);
    call.leave(v0, child);
}

// void Vehicle::highwayFodderInit(void): +0x580 = 3, vehicleInit, +0x1a44 cleared. s0 this.
TMB_ROUTINE(0x12adf0, "highwayFodderInit__7Vehicle", calls, none)
{
    using namespace drs_fodder;
    constexpr uint32_t kInited = 0x12ae0c;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                const uint64_t vehicle = call.reg64(a0);
                as<Vehicle>(static_cast<uint32_t>(vehicle))->state = 3;
                const uint64_t vehicleArg = vehicle;
                self = static_cast<uint32_t>(vehicleArg);
                call.leave(v0, 3);
                call.leave64(s0, vehicleArg);
            }
        }
        if (call.callGuest(8, kVehicleInit, kInited))
            return;
        break;
    case kInited:
        break;
    default:
        return;
    }
    as<Vehicle>(self)->fullCollisionTest = 0;
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x12adf0, 0x12ae0cu);
TMB_WAITS(0x12adf0);

// void Vehicle::fodderUpdateBrakeLights(void): while the brake count down (+0x20f4) runs and the vehicle is not
// braking (+0x212c), it loses +0x20c8 a frame; when it ends (0), each blinker switch (right +0x2038 then left
// +0x2034) whose child (+8) is 3 or more is set to 0 (hierSetSwitch; the left one by a tail jump). s0 this.
TMB_ROUTINE(0x12b9e0, "fodderUpdateBrakeLights__7Vehicle", calls, none)
{
    using namespace drs_fodder;
    constexpr uint32_t kRightOff = 0x12ba3c;
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto close = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisVehicle.setFull(call.reg64(a0));
        self = thisVehicle;
        const uint32_t vehicle = self;
        const uint32_t timer = as<Vehicle>(vehicle)->brakeLightTimer;
        call.leave(v1, timer);
        if (timer == 0)
            return close();
        const uint32_t braking = as<Vehicle>(vehicle)->braking;
        call.leave(v0, braking);
        if (braking != 0)
            return close();
        const uint32_t left = timer - as<Vehicle>(vehicle)->frameTime;
        call.leave(v0, left);
        as<Vehicle>(vehicle)->brakeLightTimer = left;
        if (static_cast<int32_t>(left) > 0)
            return close();
        const uint32_t right = as<Vehicle>(vehicle)->rightSignalSwitch;
        // type: right hierswitch
        call.leave(a0, right);
        as<Vehicle>(vehicle)->brakeLightTimer = 0;
        if (right != 0)
        {
            const bool low = as<hierswitch>(right)->selected < 3;
            call.leave(v0, low);
            if (!low)
            {
                if (call.callGuest(8, kHierSetSwitch, kRightOff, {argIn64(a1, 0)}))
                    return;
            }
        }
        break;
    }
    case kRightOff:
        break;
    default:
        return;
    }
    const uint32_t left = call.read<uint32_t>(self + kLeftSwitch);
    // type: left hierswitch
    call.leave(a0, left);
    if (left == 0)
        return close();
    const bool low = as<hierswitch>(left)->selected < 3;
    call.leave(v0, low);
    if (low)
        return close();
    call.leave64(a1, 0);
    close();
    call.jumpGuest(kHierSetSwitch);
}
TMB_RESUMES(0x12b9e0, 0x12ba3cu);

namespace
{
    // fodderLeftTurnSignal's and fodderRightTurnSignal's body (one side's switch and count down, the other's): on, the
    // other blinker's switch, when its child (+8) is set, goes to 0 (hierSetSwitch) and its count down is cleared;
    // then if this side has a switch, the blinkers blink (+0x2128 1) and this count down starts at 15 unless running.
    // Off, this count down is cleared and this switch set to the off state (fodderGetBlinkerOffState; a tail jump to
    // hierSetSwitch). A frame of 0x20 (s0 this at 0, ra at 0x10).
    void drs_fodderTurnSignal(const Call &call, uint32_t mySwitch, uint32_t myTimer, uint32_t otherSwitch,
                              uint32_t otherTimer, uint32_t otherCleared, uint32_t offState)
    {
        using namespace drs_fodder;
        const auto close = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
        enum Path
        {
            kOn, kOnCleared, kOff
        };
        Path path = kOn;
        if (call.from == 0)
        {
            call.open64(0x20, {{s0, 0}, {ra, 0x10}});
            call.move(s0, a0);
            const uint32_t vehicle = call.reg(s0);
            if (call.reg64(a1) == 0)
            {
                const uint32_t mine = call.read<uint32_t>(vehicle + mySwitch);
                call.leave(v0, mine);
                call.write<uint32_t>(vehicle + myTimer, 0);
                if (mine == 0)
                    return close();
                if (call.callGuest(8, kBlinkerOffState, offState, {argIn64(a0, call.reg64(s0))}))
                    return;
                path = kOff;
            }
            else
            {
                const uint32_t other = call.read<uint32_t>(vehicle + otherSwitch);
                // type: other hierswitch
                call.leave(a0, other);
                if (other != 0)
                {
                    const uint32_t child = as<hierswitch>(other)->selected;
                    call.leave(v0, child);
                    if (child != 0)
                    {
                        if (call.callGuest(8, kHierSetSwitch, otherCleared, {argIn64(a1, 0)}))
                            return;
                        path = kOnCleared;
                    }
                }
            }
        }
        else if (call.from == otherCleared)
            path = kOnCleared;
        else if (call.from == offState)
            path = kOff;
        else
            return;
        const uint32_t vehicle = call.reg(s0);
        // type: vehicle Vehicle
        if (path == kOff)
        {
            // v0: the off state.
            call.leave(a0, call.read<uint32_t>(vehicle + mySwitch));
            call.move(a1, v0);
            close();
            call.jumpGuest(kHierSetSwitch);
            return;
        }
        if (path == kOnCleared)
            call.write<uint32_t>(vehicle + otherTimer, 0);
        const uint32_t mine = call.read<uint32_t>(vehicle + mySwitch);
        call.leave(v0, 1);
        if (mine != 0)
        {
            const uint32_t timer = call.read<uint32_t>(vehicle + myTimer);
            call.leave(v1, timer);
            as<Vehicle>(vehicle)->blinking = 1;
            if (timer == 0)
            {
                call.leave(v0, 15);
                call.write<uint32_t>(vehicle + myTimer, 15);
            }
        }
        close();
    }
}

// void Vehicle::fodderLeftTurnSignal(bool turnOn): drs_fodderTurnSignal with the left blinker (+0x2034, +0x20ec), the
// right one the other (+0x2038, +0x20f0).
TMB_ROUTINE(0x12b678, "fodderLeftTurnSignal__7Vehicleb", calls, none)
{
    using namespace drs_fodder;
    drs_fodderTurnSignal(call, kLeftSwitch, kLeftTimer, kRightSwitch, kRightTimer, 0x12b6ac, 0x12b6e8);
}
TMB_RESUMES(0x12b678, 0x12b6acu, 0x12b6e8u);

// void Vehicle::fodderRightTurnSignal(bool turnOn): drs_fodderTurnSignal with the right blinker (+0x2038, +0x20f0),
// the left one the other (+0x2034, +0x20ec).
TMB_ROUTINE(0x12b710, "fodderRightTurnSignal__7Vehicleb", calls, none)
{
    using namespace drs_fodder;
    drs_fodderTurnSignal(call, kRightSwitch, kRightTimer, kLeftSwitch, kLeftTimer, 0x12b744, 0x12b780);
}
TMB_RESUMES(0x12b710, 0x12b744u, 0x12b780u);

namespace
{
    // The off state as fodderBrakeLights computes it (fodderGetBlinkerOffState while braking): 3 for light state
    // (+0x2090) 0, 4 for 1, 0 otherwise; into a1 (v0 the state, then state ^ 1).
    void drs_fodderBrakeChild(const Call &call)
    {
        using namespace drs_fodder;
        const uint32_t state = call.read<uint32_t>(call.reg(s0) + kLightState);
        call.leave(v0, state);
        uint32_t child = 3;
        if (state != 0)
        {
            call.leave(v0, state ^ 1);
            child = state == 1 ? 4 : 0;
        }
        call.leave(a1, child);
    }
}

// void Vehicle::fodderBrakeLights(bool turnOn): +0x212c = on. On: the brake count down (+0x20f4) starts at 30 and
// each blinker switch (right +0x2038, then left +0x2034; the left one by a tail jump) whose child (+8) is 0 is set to
// the braking off state (3 or 4 by the light state +0x2090, else 0; hierSetSwitch). s0 this.
TMB_ROUTINE(0x12b938, "fodderBrakeLights__7Vehicleb", calls, none)
{
    using namespace drs_fodder;
    constexpr uint32_t kRightSet = 0x12b98c;
    const RegVar turnOn{call, a1}; // a1, role 0
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto close = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisVehicle.setFull(call.reg64(a0));
        self = thisVehicle;
        const uint32_t vehicle = self;
        as<Vehicle>(vehicle)->braking = turnOn;
        if (turnOn.full() == 0)
            return close();
        call.leave(v0, 30);
        const uint32_t right = as<Vehicle>(vehicle)->rightSignalSwitch;
        // type: right hierswitch
        call.leave(a0, right);
        as<Vehicle>(vehicle)->brakeLightTimer = 30;
        if (right != 0)
        {
            const uint32_t child = as<hierswitch>(right)->selected;
            call.leave(v0, child);
            if (child == 0)
            {
                drs_fodderBrakeChild(call);
                if (call.callGuest(8, kHierSetSwitch, kRightSet))
                    return;
            }
        }
        break;
    }
    case kRightSet:
        break;
    default:
        return;
    }
    const uint32_t left = call.read<uint32_t>(self + kLeftSwitch);
    // type: left hierswitch
    call.leave(a0, left);
    if (left == 0)
        return close();
    const uint32_t child = as<hierswitch>(left)->selected;
    call.leave(v0, child);
    if (child != 0)
        return close();
    drs_fodderBrakeChild(call);
    close();
    call.jumpGuest(kHierSetSwitch);
}
TMB_RESUMES(0x12b938, 0x12b98cu);

// void Vehicle::fodderUpdateBlinkers(void): the right blinker's count down (+0x20f0) if it runs, else the left one's
// (+0x20ec; when neither runs, +0x2128 is cleared) loses +0x20c8; when it ends: without a switch (right +0x2038, left
// +0x2034) the count down is cleared; if the blinkers do not blink (+0x2128) it is cleared and the switch set to the
// off state (fodderGetBlinkerOffState); else it starts again at 15 and the switch flips: to the off state when its
// child (+8) is 1 or 2, else to the on state (fodderGetBlinkerOnState). The switch is set by a tail jump to
// hierSetSwitch. s0 this.
TMB_ROUTINE(0x12b7a8, "fodderUpdateBlinkers__7Vehicle", calls, none)
{
    using namespace drs_fodder;
    enum : uint32_t
    {
        kRightOff = 0x12b80c, kRightOn = 0x12b81c, kRightCleared = 0x12b830, kLeftOff = 0x12b898, kLeftOn = 0x12b8a8,
        kLeftCleared = 0x12b8bc
    };
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto close = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    // One side's count down (in v1, not 0).
    enum Outcome
    {
        kClosed, // the routine is done
        kLeft,   // the thread left in the call
        kCalled  // the state came back (v0): the switch is set
    };
    const auto side = [&](uint32_t timerAt, uint32_t switchAt, uint32_t off, uint32_t on, uint32_t cleared) {
        const uint32_t vehicle = self;
        // type: vehicle Vehicle
        const uint32_t left = call.reg(v1) - as<Vehicle>(vehicle)->frameTime;
        call.leave(v0, left);
        call.write<uint32_t>(vehicle + timerAt, left);
        if (static_cast<int32_t>(left) > 0)
            return close(), kClosed;
        const uint32_t sw = call.read<uint32_t>(vehicle + switchAt);
        // type: sw hierswitch
        call.leave(a0, sw);
        if (sw == 0)
        {
            call.write<uint32_t>(vehicle + timerAt, 0);
            return close(), kClosed;
        }
        const uint32_t blinking = as<Vehicle>(vehicle)->blinking;
        call.leave(v0, blinking);
        call.leave(v1, 15);
        uint32_t callee = kBlinkerOffState, back = cleared;
        if (blinking == 0)
            call.write<uint32_t>(vehicle + timerAt, 0);
        else
        {
            {
                call.write<uint32_t>(vehicle + timerAt, 15);
                const uint32_t child = as<hierswitch>(sw)->selected;
                const uint32_t childMinus1 = child - 1;
                const bool lit = wide(childMinus1) < 2; // child 1 or 2
                const uint64_t litFlag = lit;
                callee = lit ? kBlinkerOffState : kBlinkerOnState;
                back = lit ? off : on;
                call.leave64(v0, litFlag);
            }
        }
        call.move(a0, s0);
        return call.callGuest(8, callee, back) ? kLeft : kCalled;
    };
    uint32_t switchAt = kRightSwitch;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisVehicle.setFull(call.reg64(a0));
        self = thisVehicle;
        const uint32_t vehicle = self;
        // type: vehicle Vehicle
        const uint32_t right = as<Vehicle>(vehicle)->rightBlinkTimer;
        call.leave(v1, right);
        if (right != 0)
        {
            if (side(kRightTimer, kRightSwitch, kRightOff, kRightOn, kRightCleared) != kCalled)
                return;
        }
        else
        {
            const uint32_t left = as<Vehicle>(vehicle)->leftBlinkTimer;
            call.leave(v1, left);
            if (left == 0)
            {
                as<Vehicle>(vehicle)->blinking = 0;
                return close();
            }
            if (side(kLeftTimer, kLeftSwitch, kLeftOff, kLeftOn, kLeftCleared) != kCalled)
                return;
            switchAt = kLeftSwitch;
        }
        break;
    }
    case kRightOff:
    case kRightOn:
    case kRightCleared:
        break;
    case kLeftOff:
    case kLeftOn:
    case kLeftCleared:
        switchAt = kLeftSwitch;
        break;
    default:
        return;
    }
    call.leave(a0, call.read<uint32_t>(self + switchAt));
    call.move(a1, v0);
    close();
    call.jumpGuest(kHierSetSwitch);
}
TMB_RESUMES(0x12b7a8, 0x12b80cu, 0x12b81cu, 0x12b830u, 0x12b898u, 0x12b8a8u, 0x12b8bcu);

// void Vehicle::fodderUpdateInputs(void): the pad flags saved and cleared (vehicleSaveAndClearPadFlags); the blinkers
// updated (fodderUpdateBlinkers) while one counts down (+0x20ec, +0x20f0). Then, unless +0x1a3c is set (it is cleared
// once the frame count +0x17c8 reaches 121), the driver (+0x2010) steers (FodderDriver::updateSteering) and, with
// +0x1790 at 3 or more and no +0x1ef8, the pad bytes +0x58e, +0x58d, +0x588, +0x58b are cleared and +0x58c set. For
// the first frames (+0x17c8 under 420, 120 with +0x1a5c set, 60 without a +0x770 record; 420 when that record's first
// word's top 14 bits are under 0x400) +0x58e, +0x58d, +0x588 are cleared and +0x58c is 1 unless +0x474. s0 this.
TMB_ROUTINE(0x12b560, "fodderUpdateInputs__7Vehicle", calls, none)
{
    using namespace drs_fodder;
    enum : uint32_t
    {
        kSaved = 0x12b574, kBlinked = 0x12b594, kSteered = 0x12b5c0
    };
    const RegVar frameLimit{call, a1}; // a1, role 6
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    bool steered = false;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisVehicle.setFull(call.reg64(a0));
        self = thisVehicle;
        if (call.callGuest(8, kVehicleSaveAndClearPadFlags, kSaved))
            return;
        [[fallthrough]];
    case kSaved:
    {
        const uint32_t vehicle = self;
        uint32_t timer = as<Vehicle>(vehicle)->leftBlinkTimer;
        call.leave(v0, timer);
        if (timer == 0)
        {
            timer = as<Vehicle>(vehicle)->rightBlinkTimer;
            call.leave(v0, timer);
        }
        if (timer != 0)
        {
            if (call.callGuest(8, kUpdateBlinkers, kBlinked, {argIn64(a0, thisVehicle.full())}))
                return;
        }
        break;
    }
    case kBlinked:
        break;
    case kSteered:
        steered = true;
        break;
    default:
        return;
    }
    const uint32_t vehicle = self;
    if (!steered)
    {
        const uint32_t ahead = as<Vehicle>(vehicle)->wallSpin;
        call.leave(v0, ahead);
        if (ahead != 0)
        {
            const uint32_t frames = as<Vehicle>(vehicle)->framesSinceCarHit;
            call.leave(a0, frames);
            const bool early = static_cast<int32_t>(frames) < 121;
            call.leave(v0, early);
            if (!early)
                as<Vehicle>(vehicle)->wallSpin = 0;
        }
        else
        {
            if (call.callGuest(8, kUpdateSteering, kSteered, {argIn(a0, as<Vehicle>(vehicle)->fodderDriver)}))
                return;
            steered = true;
        }
    }
    if (steered)
    {
        const bool few = static_cast<int32_t>(as<Vehicle>(vehicle)->contactMode) < 3;
        call.leave(v0, few);
        if (!few)
        {
            const uint32_t flag = as<Vehicle>(vehicle)->airborne;
            call.leave(v0, flag);
            if (flag == 0)
            {
                as<Vehicle>(vehicle)->padDriveByte6 = 0;
                as<Vehicle>(vehicle)->padDriveByte4 = 1;
                as<Vehicle>(vehicle)->padDriveByte5 = 0;
                as<Vehicle>(vehicle)->padDriveByte = 0;
                as<Vehicle>(vehicle)->padDriveByte3 = 0;
            }
        }
        call.leave(a0, as<Vehicle>(vehicle)->framesSinceCarHit);
    }
    const int32_t frames = static_cast<int32_t>(call.reg(a0));
    call.leave(v0, frames < 420);
    if (frames >= 420)
        return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    const uint32_t record = as<Vehicle>(vehicle)->hitCarModel;
    // type: record HierCsPool
    call.leave(v1, record);
    call.leave(a1, 60);
    if (record != 0)
    {
        const uint32_t first = as<HierCsPool>(record)->epNode;
        // type: first hierhead
        call.leave(v1, first);
        const uint32_t top = as<hierhead>(first)->word >> 18;
        {
            const uint32_t topBelow400 = top < 0x400;
            call.leave(v0, topBelow400);
        }
        if (top < 0x400)
            call.leave(a1, 420);
        else
        {
            const uint32_t flag = as<Vehicle>(vehicle)->carHitStruck;
            call.leave(v1, flag);
            call.leave(v0, 120);
            if (flag != 0)
                frameLimit = 120;
        }
    }
    const bool under = frames < static_cast<int32_t>(frameLimit);
    call.leave(v0, under);
    if (under)
    {
        const int8_t hold = std::bit_cast<int8_t>(as<Vehicle>(vehicle)->drifting);
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(hold)));
        as<Vehicle>(vehicle)->padDriveByte6 = 0;
        as<Vehicle>(vehicle)->padDriveByte5 = 0;
        as<Vehicle>(vehicle)->padDriveByte = 0;
        if (hold != 0)
            as<Vehicle>(vehicle)->padDriveByte4 = 0;
        else
        {
            call.leave(v0, 1);
            as<Vehicle>(vehicle)->padDriveByte4 = 1;
        }
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x12b560, 0x12b574u, 0x12b594u, 0x12b5c0u);

namespace
{
    // fodderUpdateCheapMode's body for one driver (+0x2010 the fodder driver, +0x200c the highway one): in cheap mode
    // (`cheap`), cheap driving is set up once (+0x210c becomes 1), the pad flags saved and cleared and the driver
    // updated cheaply; v0 +0x210c. Out of it, a driver in cheap driving (+0x210c) is restored to normal driving and
    // +0x210c cleared; v0 0. The labels: after the set up, the pad flags, the update and the restore. A frame of 0x20
    // (s0 the vehicle at 0, ra at 0x10).
    void drs_fodderCheapMode(const Call &call, bool cheap, uint32_t driverAt, uint32_t setup, uint32_t update,
                             uint32_t restore, const uint32_t (&labels)[4])
    {
        using namespace drs_fodder;
        const auto close = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
        const auto driver = [&] { call.leave(a0, call.read<uint32_t>(call.reg(s0) + driverAt)); };
        int stage = 0; // 0 the start, 1 set up, 2 saved, 3 updated, 4 restored
        for (int i = 0; i < 4; ++i)
            if (call.from == labels[i])
                stage = i + 1;
        if (stage == 0)
        {
            const uint32_t inCheap = call.read<uint32_t>(call.reg(s0) + kCheap);
            call.leave(v0, inCheap);
            if (!cheap)
            {
                if (inCheap == 0)
                    return close();
                driver();
                if (call.callGuest(8, restore, labels[3]))
                    return;
                stage = 4;
            }
            else if (inCheap == 0)
            {
                driver();
                if (call.callGuest(8, setup, labels[0]))
                    return;
                stage = 1;
            }
            else
                stage = 1;
            if (stage == 1 && inCheap != 0)
                stage = 5; // already cheap: straight to the pad flags
        }
        if (stage == 4)
        {
            call.write<uint32_t>(call.reg(s0) + kCheap, 0);
            call.leave64(v0, 0);
            return close();
        }
        if (stage == 1)
        {
            call.leave(v0, 1);
            call.write<uint32_t>(call.reg(s0) + kCheap, 1);
        }
        if (stage == 1 || stage == 5)
        {
            call.move(a0, s0);
            if (call.callGuest(8, kVehicleSaveAndClearPadFlags, labels[1]))
                return;
            stage = 2;
        }
        if (stage == 2)
        {
            driver();
            if (call.callGuest(8, update, labels[2]))
                return;
        }
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + kCheap));
        close();
    }
}

// int Vehicle::fodderUpdateCheapMode(void): with a fodder driver (+0x2010): cheap when +0x1a54 is clear and the cs
// (+0x2018) byte +0xe is 0; with the highway driver (+0x200c): cheap when +0x1a54 is clear and either that byte is 0,
// +0x208c is over 400, or +0x2c4, +0x1f8 and +0x544 are all 0. Then drs_fodderCheapMode. s0 this.
TMB_ROUTINE(0x12ae20, "fodderUpdateCheapMode__7Vehicle", calls, none)
{
    uint32_t nearestPlayerDist;
    uint32_t speed;
    uint32_t angularStepWord8;
    uint32_t bodyPitch;
    using namespace drs_fodder;
    static constexpr uint32_t kFodderLabels[4] = {0x12ae6c, 0x12ae7c, 0x12ae84, 0x12ae9c};
    static constexpr uint32_t kHighwayLabels[4] = {0x12af3c, 0x12af4c, 0x12af54, 0x12af6c};
    constexpr uint32_t kFourHundred = 0x43c80000; // 400.0f (lui at)
    const RegVar isCheap{call, a1}; // a1, role 4,6
    for (int i = 0; i < 4; ++i)
    {
        if (call.from == kFodderLabels[i])
            return drs_fodderCheapMode(call, false, 0x2010, kSetupCheapDriving, kUpdateCheapDriving,
                                       kRestoreNormalDriving, kFodderLabels);
        if (call.from == kHighwayLabels[i])
            return drs_fodderCheapMode(call, false, 0x200c, kHighwaySetupCheapDriving, kHighwayUpdateCheapDriving,
                                       kHighwayRestoreNormalDriving, kHighwayLabels);
    }
    if (call.from != 0)
        return;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.move(s0, a0);
    const uint32_t vehicle = call.reg(s0);
    const uint32_t fodder = as<Vehicle>(vehicle)->fodderDriver;
    call.leave(a0, fodder);
    call.leave64(a1, 0);
    const uint32_t busy = as<Vehicle>(vehicle)->recentHit;
    call.leave(v0, busy);
    if (fodder != 0)
    {
        if (busy == 0)
        {
            const uint32_t cs = as<Vehicle>(vehicle)->cs;
            // type: cs HierCsPool
            call.leave(v0, cs);
            const uint32_t flag = as<HierCsPool>(cs)->viewBits;
            call.leave(v1, flag);
            isCheap = flag < 1;
        }
        return drs_fodderCheapMode(call, isCheap.full() != 0, 0x2010, kSetupCheapDriving, kUpdateCheapDriving,
                                   kRestoreNormalDriving, kFodderLabels);
    }
    if (busy == 0)
    {
        const uint32_t cs = as<Vehicle>(vehicle)->cs;
        // type: cs HierCsPool
        call.leave(v0, cs);
        const uint32_t flag = as<HierCsPool>(cs)->viewBits;
        call.leave(v1, flag);
        bool cheap = flag == 0;
        if (!cheap)
        {
            nearestPlayerDist = as<Vehicle>(vehicle)->nearestPlayerDist;
            f[1] = nearestPlayerDist;
            call.leave(at, kFourHundred);
            f[0] = kFourHundred;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], nearestPlayerDist));
            cheap = bozo::fcond(ctx);
        }
        if (!cheap)
        {
            speed = as<Vehicle>(vehicle)->speed;
            f[0] = speed;
            f[1] = 0;
            bozo::fcompare(ctx, bozo::ps2f::eq(speed, 0u));
            if (bozo::fcond(ctx))
            {
                angularStepWord8 = as<Vehicle>(vehicle)->angularStepWord8;
                f[0] = angularStepWord8;
                bozo::fcompare(ctx, bozo::ps2f::eq(angularStepWord8, 0u));
                if (bozo::fcond(ctx))
                {
                    bodyPitch = as<Vehicle>(vehicle)->bodyPitch;
                    f[0] = bodyPitch;
                    bozo::fcompare(ctx, bozo::ps2f::eq(bodyPitch, 0u));
                    cheap = bozo::fcond(ctx);
                }
            }
        }
        if (cheap)
            isCheap = 1;
    }
    drs_fodderCheapMode(call, isCheap.full() != 0, 0x200c, kHighwaySetupCheapDriving, kHighwayUpdateCheapDriving,
                        kHighwayRestoreNormalDriving, kHighwayLabels);
}
TMB_RESUMES(0x12ae20, 0x12ae6cu, 0x12ae7cu, 0x12ae84u, 0x12ae9cu, 0x12af3cu, 0x12af4cu, 0x12af54u, 0x12af6cu);
TMB_WAITS(0x12ae20);

// void Vehicle::fodderTakeHit(_fvector *at, int damage, int from): for a fodder vehicle (+0x580), vehicleTakeHit;
// then, with a damage switch (+0x2028), by the strength (+0x3f4): over 20, light state (+0x2090) 0 and the damage
// switch 0; over 0, light state 1, the light switch (+0x202c) at child 1 goes to 2, each blinker switch (left +0x2034,
// right +0x2038) with a child goes to the on state (fodderGetBlinkerOnState) and the damage switch to the last of
// those (1 if none); 0 or less, light state 2, the light switch 0, each blinker off (fodderLeftTurnSignal,
// fodderRightTurnSignal (false)) and its switch 0, the engine sound stopped (VehicleSound::stopFodderEngine at
// +0x2b20) and the damage switch 2. s0 this, s1 the damage switch's child.
TMB_ROUTINE(0x12ba78, "fodderTakeHit__7VehicleP8_fvectorii", calls, none)
{
    uint32_t health;
    using namespace drs_fodder;
    enum : uint32_t
    {
        kHit = 0x12baa0, kLightSet = 0x12bb10, kLeftOnState = 0x12bb30, kLeftSet = 0x12bb40,
        kRightOnState = 0x12bb60, kRightSet = 0x12bb70, kLightOff = 0x12bb94, kLeftSignalled = 0x12bba8,
        kLeftOff = 0x12bbb4, kRightSignalled = 0x12bbc8, kRightOff = 0x12bbd4, kEngineStopped = 0x12bbdc,
        kDamageSet = 0x12bbe8
    };
    constexpr uint32_t kTwenty = 0x41a00000; // 20.0f (lui at)
    constexpr uint32_t kDamageSwitch = 0x2028, kLightSwitch = 0x202c;
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar switchState{call, s1}; // s1, role 1,2,3
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto close = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    // The stages, where the routine runs on.
    enum Stage
    {
        kStart, kAfterHit, kAfterLight, kAfterLeftOn, kAfterLeftSet, kAfterRightOn, kAfterRightSet, kAfterLightOff,
        kAfterLeftSignal, kAfterLeftOff, kAfterRightSignal, kAfterRightOff, kSetDamage, kEnd
    };
    Stage stage;
    switch (call.from)
    {
    case 0: stage = kStart; break;
    case kHit: stage = kAfterHit; break;
    case kLightSet: stage = kAfterLight; break;
    case kLeftOnState: stage = kAfterLeftOn; break;
    case kLeftSet: stage = kAfterLeftSet; break;
    case kRightOnState: stage = kAfterRightOn; break;
    case kRightSet: stage = kAfterRightSet; break;
    case kLightOff: stage = kAfterLightOff; break;
    case kLeftSignalled: stage = kAfterLeftSignal; break;
    case kLeftOff: stage = kAfterLeftOff; break;
    case kRightSignalled: stage = kAfterRightSignal; break;
    case kRightOff: stage = kAfterRightOff; break;
    case kEngineStopped: stage = kSetDamage; break;
    case kDamageSet: stage = kEnd; break;
    default: return;
    }
    enum Outcome
    {
        kSkipped, kLeft, kCalled
    };
    // A blinker switch with a child (+8) asks for the on state (fodderGetBlinkerOnState).
    const auto blinkerOn = [&](uint32_t switchAt, uint32_t back) {
        const uint32_t sw = call.read<uint32_t>(self + switchAt);
        // type: sw hierswitch
        call.leave(v0, sw);
        if (sw == 0)
            return kSkipped;
        const uint32_t child = as<hierswitch>(sw)->selected;
        call.leave(v0, child);
        if (child == 0)
            return kSkipped;
        call.move(a0, s0);
        return call.callGuest(8, kBlinkerOnState, back) ? kLeft : kCalled;
    };
    // A blinker switch set to the on state (v0; also the damage switch's child, s1).
    const auto setOn = [&](uint32_t switchAt, uint32_t back) {
        switchState.setFull(call.reg64(v0));
        return call.callGuest(8, kHierSetSwitch, back, {argIn(a0, call.read<uint32_t>(self + switchAt)), argIn64(a1, switchState.full())});
    };
    // A blinker turned off (its turn signal (false)): kSkipped without a switch.
    const auto signalOff = [&](uint32_t switchAt, uint32_t signal, uint32_t back) {
        const uint32_t sw = call.read<uint32_t>(self + switchAt);
        // type: sw hierswitch
        call.leave(v0, sw);
        call.move(a0, s0);
        if (sw == 0)
            return kSkipped;
        call.leave64(a1, 0);
        return call.callGuest(8, signal, back) ? kLeft : kCalled;
    };
    const auto switchOff = [&](uint32_t switchAt, uint32_t back) {
        return call.callGuest(8, kHierSetSwitch, back, {argIn(a0, call.read<uint32_t>(self + switchAt)), argIn64(a1, 0)});
    };
    for (;;)
    {
        switch (stage)
        {
        case kStart:
        {
            call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
            thisVehicle.setFull(call.reg64(a0));
            self = thisVehicle;
            const uint32_t fodder = as<Vehicle>(self)->state;
            call.leave(v0, fodder);
            if (fodder == 0)
                return close();
            if (call.callGuest(8, kVehicleTakeHit, kHit))
                return;
            [[fallthrough]];
        }
        case kAfterHit:
        {
            const uint32_t vehicle = self;
            const uint32_t damage = as<Vehicle>(vehicle)->damageSwitch;
            call.leave(v0, damage);
            if (damage == 0)
                return close();
            health = as<Vehicle>(vehicle)->health;
            f[1] = health;
            call.leave(at, kTwenty);
            f[0] = kTwenty;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], health));
            switchState.setFull(0);
            if (bozo::fcond(ctx))
            {
                // Over 20.
                as<Vehicle>(vehicle)->lightState = 0;
                stage = kSetDamage;
                continue;
            }
            f[0] = 0;
            bozo::fcompare(ctx, bozo::ps2f::lt(0u, health));
            const bool alive = bozo::fcond(ctx);
            const uint32_t state = alive ? 1 : 2;
            call.leave(v0, state);
            const uint32_t light = as<Vehicle>(vehicle)->headlightSwitch;
            // type: light hierswitch
            call.leave(a0, light);
            as<Vehicle>(vehicle)->lightState = state;
            switchState = state;
            if (!alive)
            {
                // 0 or less.
                if (light != 0)
                {
                    if (call.callGuest(8, kHierSetSwitch, kLightOff, {argIn64(a1, 0)}))
                        return;
                }
                stage = kAfterLightOff;
                continue;
            }
            // Over 0.
            if (light != 0)
            {
                const uint32_t child = as<hierswitch>(light)->selected;
                call.leave(v0, child);
                if (child == 1)
                {
                    if (call.callGuest(8, kHierSetSwitch, kLightSet, {argIn(a1, 2)}))
                        return;
                }
            }
            [[fallthrough]];
        }
        case kAfterLight:
        {
            const Outcome r = blinkerOn(kLeftSwitch, kLeftOnState);
            if (r == kLeft)
                return;
            stage = r == kCalled ? kAfterLeftOn : kAfterLeftSet;
            continue;
        }
        case kAfterLeftOn:
            if (setOn(kLeftSwitch, kLeftSet))
                return;
            [[fallthrough]];
        case kAfterLeftSet:
        {
            const Outcome r = blinkerOn(kRightSwitch, kRightOnState);
            if (r == kLeft)
                return;
            stage = r == kCalled ? kAfterRightOn : kSetDamage;
            continue;
        }
        case kAfterRightOn:
            if (setOn(kRightSwitch, kRightSet))
                return;
            [[fallthrough]];
        case kAfterRightSet:
            stage = kSetDamage;
            continue;
        case kAfterLightOff:
        {
            const Outcome r = signalOff(kLeftSwitch, kLeftTurnSignal, kLeftSignalled);
            if (r == kLeft)
                return;
            stage = r == kCalled ? kAfterLeftSignal : kAfterLeftOff;
            continue;
        }
        case kAfterLeftSignal:
            if (switchOff(kLeftSwitch, kLeftOff))
                return;
            [[fallthrough]];
        case kAfterLeftOff:
        {
            const Outcome r = signalOff(kRightSwitch, kRightTurnSignal, kRightSignalled);
            if (r == kLeft)
                return;
            stage = r == kCalled ? kAfterRightSignal : kAfterRightOff;
            continue;
        }
        case kAfterRightSignal:
            if (switchOff(kRightSwitch, kRightOff))
                return;
            [[fallthrough]];
        case kAfterRightOff:
            if (call.callGuest(8, kStopFodderEngine, kEngineStopped, {argIn(a0, self + 0x2b20)}))
                return;
            [[fallthrough]];
        case kSetDamage:
            if (call.callGuest(8, kHierSetSwitch, kDamageSet, {argIn(a0, call.read<uint32_t>(self + kDamageSwitch)), argIn64(a1, switchState.full())}))
                return;
            [[fallthrough]];
        case kEnd:
            return close();
        }
    }
}
TMB_RESUMES(0x12ba78, 0x12baa0u, 0x12bb10u, 0x12bb30u, 0x12bb40u, 0x12bb60u, 0x12bb70u, 0x12bb94u, 0x12bba8u, 0x12bbb4u, 0x12bbc8u, 0x12bbd4u, 0x12bbdcu, 0x12bbe8u);
TMB_WAITS(0x12ba78);

// void Vehicle::highwayFodderSetHeadlights(void): with the time of day running (todActive), the light switch
// (+0x202c) by the hour (todGetCurrentTOD): from 8 to 18 off (0); past 21 or before 8 at night, an off switch (child
// 0) goes on (1 with light state +0x2090 0, 2 with 1); between 18 and 21 a 5 in 1000 chance (mathfRand) a frame to
// turn on the same way, between 5 and 8 the same chance to turn off. Every set is a tail jump to hierSetSwitch. s0
// this.
TMB_ROUTINE(0x12bc00, "highwayFodderSetHeadlights__7Vehicle", calls, none)
{
    uint64_t todActive;
    using namespace drs_fodder;
    enum : uint32_t
    {
        kActive = 0x12bc14, kTimed = 0x12bc24, kEveningRoll = 0x12bd10, kMorningRoll = 0x12bd9c
    };
    // The hours (lui at).
    constexpr uint32_t kFive = 0x40a00000, kEight = 0x41000000, kEighteen = 0x41900000, kTwentyOne = 0x41a80000;
    constexpr uint32_t kLightSwitch = 0x202c;
    const RegVar thisVehicle{call, s0}; // s0, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &timeOfDay = f[0]; // f0, role 6
    uint32_t &currentHour = f[1]; // f1
    const auto close = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    // hierSetSwitch(switch in a0, child), by a tail jump.
    const auto set = [&](uint32_t child) {
        call.leave(a1, child);
        close();
        call.jumpGuest(kHierSetSwitch);
    };
    // f1 the hour: f1 < hour (before) or hour < f1 (after), through f0 and at.
    const auto before = [&](uint32_t hour) {
        call.leave(at, hour);
        f[0] = hour;
        bozo::fcompare(ctx, bozo::ps2f::lt(currentHour, f[0]));
        return bozo::fcond(ctx);
    };
    const auto after = [&](uint32_t hour) {
        call.leave(at, hour);
        f[0] = hour;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], currentHour));
        return bozo::fcond(ctx);
    };
    // A roll of mathfRand(0, 1000).
    const auto roll = [&](uint32_t back) {
        return call.callGuest(8, kMathfRand, back, {argIn(a1, 1000)});
    };
    uint32_t rolled = 0; // which chance was rolled
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisVehicle.setFull(call.reg64(a0));
        if (call.callGuest(8, kTodActive, kActive))
            return;
        [[fallthrough]];
    case kActive:
        todActive = call.reg64(v0);
        if (todActive == 0)
            return close();
        if (call.callGuest(8, kTodGetCurrentTOD, kTimed))
            return;
        [[fallthrough]];
    case kTimed:
    {
        const uint32_t vehicle = thisVehicle;
        // type: vehicle Vehicle
        const uint32_t light = as<Vehicle>(vehicle)->headlightSwitch;
        // type: light hierswitch
        call.leave(v1, light);
        currentHour = timeOfDay;
        if (light == 0)
            return close();
        if (!before(kEight) && !after(kEighteen))
        {
            // Day.
            call.leave(a0, light);
            return set(0);
        }
        if (after(kTwentyOne))
        {
            const uint32_t child = as<hierswitch>(light)->selected;
            call.leave(v0, child);
            if (child == 0)
            {
                const uint32_t state = as<Vehicle>(vehicle)->lightState;
                call.leave(a0, state);
                call.leave(v0, 1);
                if (state == 0)
                {
                    call.leave(a0, light);
                    return set(1);
                }
                if (state != 1)
                    return close();
                call.leave(a0, light);
                return set(2);
            }
        }
        if (after(kEighteen))
        {
            const bool evening = before(kTwentyOne);
            call.leave64(a0, 0);
            if (evening)
            {
                if (roll(kEveningRoll))
                    return;
                rolled = kEveningRoll;
                break;
            }
        }
        if (!after(kFive))
            return close();
        const bool morning = before(kEight);
        call.leave64(a0, 0);
        if (!morning)
            return close();
        if (roll(kMorningRoll))
            return;
        rolled = kMorningRoll;
        break;
    }
    case kEveningRoll:
    case kMorningRoll:
        rolled = call.from;
        break;
    default:
        return;
    }
    // v0: the roll.
    const bool chance = static_cast<int64_t>(call.reg64(v0)) < 5;
    call.leave(v0, chance);
    if (!chance)
        return close();
    const uint32_t vehicle = thisVehicle;
    // type: vehicle Vehicle
    if (rolled == kMorningRoll)
    {
        call.leave(a0, as<Vehicle>(vehicle)->headlightSwitch);
        return set(0);
    }
    const uint32_t state = as<Vehicle>(vehicle)->lightState;
    call.leave(v1, state);
    call.leave(v0, 1);
    if (state != 0 && state != 1)
        return close();
    call.leave(a0, as<Vehicle>(vehicle)->headlightSwitch);
    set(state == 0 ? 1 : 2);
}
TMB_RESUMES(0x12bc00, 0x12bc14u, 0x12bc24u, 0x12bd10u, 0x12bd9cu);
TMB_WAITS(0x12bc00);

// void Vehicle::fodderRespawn(void): a random spawn point (mathfRand(0, count - 1); the count at game + 0x1591b0 +
// 0x248, the records (32 bytes each) at game + 0x1591b0). Nothing when the point has an occupant (+0xc), or when one
// of the vehicles in the list at game + 0x14c0d0 + 0x42a0 (count at + 0x43e0) has its cs (+0x10) closer than 1000
// (squared distance under 1000000, at gp 0x4f7e5c; the difference on the stack). Otherwise the vehicle is enabled as
// type 3 (vehicleEnable), its strength reset (vehicleResetStrength) and its driver (+0x2010) started on the point
// (FodderDriver::initToPoint). s0 the vehicle index, s1 0x14c0d0, s2 the record, s3 this, s4 the point; f20 the
// limit.
TMB_ROUTINE(0x12b418, "fodderRespawn__7Vehicle", calls, none)
{
    using namespace drs_fodder;
    enum : uint32_t
    {
        kRolled = 0x12b45c, kLoop = 0x12b4b0, kSubtracted = 0x12b4c8, kEnabled = 0x12b520, kReset = 0x12b528,
        kStarted = 0x12b538
    };
    constexpr uint32_t kPoints = 0x1591b0, kVehicles = 0x14c0d0;
    constexpr uint32_t kTooClose = 0x49742400 /* 1e+06f */; // 1000000.0f
    constexpr uint32_t kF20 = 0x70;
    const RegVar fodderIndex{call, s0}; // s0, role 3,4
    const RegVar thisVehicle{call, s3}; // s3, role 1
    uint32_t vehicleIndex = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t kVehiclesSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t attractPointSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &limitSq = f[20]; // f20
    const auto close = [&] {
        limitSq = call.read<uint32_t>(call.sp() + kF20);
        call.close64(0x80, {{ra, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    // The test of vehicle s0 (index): the difference of its cs and the record (at sp).
    const auto test = [&] {
        // type: v1 TheGame 0x14c0d0
        {
            const uint32_t cameraAt = call.reg(v1) + call.reg(v0);
            const uint64_t differenceAt = call.reg64(sp);
            const uint32_t csPosition = element<&Camera::cs>(cameraAt + 0x42a0) + 0x10;
            const uint64_t positionArg = call.reg64(s2);
            call.leave(v1, cameraAt);
            return call.callGuest(8, kMathfSubVector, kSubtracted, {argIn64(a0, differenceAt), argIn64(a1, positionArg), argIn(a2, csPosition)});
        }
    };
    bool clear = false;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x80, {{s0, 0x10}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {ra, 0x60}, {s1, 0x20}});
        const uint32_t game = sdata->game;
        {
            const uint32_t pointsOffset = kPoints;
            const uint32_t gamePlusKPoints = game + kPoints;
            const uint64_t vehicleArg = call.reg64(a0);
            self = static_cast<uint32_t>(vehicleArg);
            call.write<uint32_t>(call.sp() + kF20, limitSq);
            const uint32_t lastPoint = call.read<uint32_t>(game + kPoints + 0x248) - 1;
            call.leave(v0, gamePlusKPoints);
            call.leave64(a0, 0ull);
            call.leave(a1, lastPoint);
            call.leave(s0, pointsOffset);
            vehicleIndex = call.reg(s0);
            thisVehicle.setFull(vehicleArg);
        }
        if (call.callGuest(8, kMathfRand, kRolled))
            return;
        [[fallthrough]];
    }
    case kRolled:
    {
        const uint32_t game = sdata->game;
        {
            {
                const uint64_t pointIndex = call.reg64(v0);
                const uint32_t pointOffset = static_cast<uint32_t>(pointIndex) << 5;
                const uint32_t gamePlusVehicleIndex = game + vehicleIndex;
                // type: gamePlusVehicleIndex TheGame 0x1591b0
                const uint32_t pointsBase = call.read<uint32_t>(gamePlusVehicleIndex);
                const uint32_t attractPoint = pointsBase + pointOffset;
                // type: attractPoint AttractPoint
                attractPointSaved = attractPoint;
                const uint64_t pointIndexSaved = pointIndex;
                call.leave(v0, pointsBase);
                call.leave(a0, pointOffset);
                call.leave(a2, game);
                call.leave(s0, gamePlusVehicleIndex);
                vehicleIndex = call.reg(s0);
                call.leave(s2, attractPoint);
                call.leave64(s4, pointIndexSaved);
            }
        }
        const uint32_t occupant = as<AttractPoint>(attractPointSaved)->occupants;
        call.leave(v1, occupant);
        if (occupant != 0)
            return close();
        call.leave(v0, game + kVehicles);
        // type: v0 TheGame 0x14c0d0
        const uint32_t count = element<&TheGame::camera>(call.reg(v0)).viewCount;
        call.leave(v1, count);
        fodderIndex.setFull(0);
        vehicleIndex = fodderIndex;
        if (static_cast<int32_t>(count) <= 0)
        {
            clear = true;
            break;
        }
        {
            const uint32_t vehiclesOffset = kVehicles;
            kVehiclesSaved = vehiclesOffset;
            limitSq = kTooClose;
            const uint32_t gamePlusKVehicles = game + kVehicles;
            call.leave(v0, 0);
            call.leave(v1, gamePlusKVehicles);
            call.leave(s1, vehiclesOffset);
        }
        if (test())
            return;
        break;
    }
    case kLoop:
        if (test())
            return;
        break;
    case kSubtracted:
        break;
    case kEnabled:
    case kReset:
    case kStarted:
        clear = true;
        break;
    default:
        return;
    }
    while (!clear)
    {
        // After the difference: its squared length against the limit.
        const uint32_t d = call.sp();
        {
            const uint32_t deltaX = as<VehicleFodderRespawnFrame>(d)->deltaX;
            const uint32_t deltaY = as<VehicleFodderRespawnFrame>(d)->deltaY;
            const uint32_t deltaXSq = bozo::fmul(ctx, deltaX, deltaX);
            const uint32_t deltaZ = as<VehicleFodderRespawnFrame>(d)->deltaZ;
            const uint32_t deltaYSq = bozo::fmul(ctx, deltaY, deltaY);
            const uint32_t deltaZSq = bozo::fmul(ctx, deltaZ, deltaZ);
            const uint32_t flatDistSq = bozo::fadd(ctx, deltaXSq, deltaYSq);
            const uint32_t distSq = bozo::fadd(ctx, flatDistSq, deltaZSq);
            bozo::fcompare(ctx, bozo::ps2f::lt(distSq, limitSq));
            f[0] = distSq;
            f[1] = deltaZSq;
            f[2] = deltaYSq;
        }
        const uint32_t game = sdata->game;
        call.leave(v0, game);
        if (bozo::fcond(ctx))
            return close(); // too close
        fodderIndex = vehicleIndex + 1;
        vehicleIndex = fodderIndex;
        call.leave(a2, game);
        call.leave(v1, game + kVehiclesSaved);
        // type: v1 TheGame 0x14c0d0
        const bool more = static_cast<int32_t>(vehicleIndex) < static_cast<int32_t>(element<&TheGame::camera>(call.reg(v1)).viewCount);
        call.leave(v0, vehicleIndex << 2);
        if (!more)
        {
            clear = true;
            break;
        }
        if (call.checkpoint(32, kLoop))
            return;
        if (test())
            return;
    }
    switch (call.from)
    {
    default:
        if (call.callGuest(8, kVehicleEnable, kEnabled, {argIn64(a0, thisVehicle.full()), argIn(a1, 3)}))
            return;
        [[fallthrough]];
    case kEnabled:
        if (call.callGuest(8, kVehicleResetStrength, kReset, {argIn64(a0, thisVehicle.full())}))
            return;
        [[fallthrough]];
    case kReset:
        if (call.callGuest(8, kInitToPoint, kStarted, {argIn(a0, as<Vehicle>(self)->fodderDriver), argIn64(a1, thisVehicle.full()), argIn64(a2, call.reg64(s4))}))
            return;
        [[fallthrough]];
    case kStarted:
        break;
    }
    close();
}
TMB_RESUMES(0x12b418, 0x12b45cu, 0x12b4b0u, 0x12b4c8u, 0x12b520u, 0x12b528u, 0x12b538u);
TMB_WAITS(0x12b418);
// void Vehicle::fodderInit(void): a traffic car: +0x580 = 3, vehicleInit(this), +0x1a44 = +0x2090 = 0, then places it on
// its path: with more path points (game +0x1591b0 + 0x248) than traffic cars (game +0x1b3dc8) the start point is
// +0x20b4 * (points / cars), else +0x20b4 % points (divide traps kept), and the routine tail-calls InitToPoint(+0x2010,
// this, point).
// s0 this.
TMB_ROUTINE(0x12b380, "fodderInit__7Vehicle", calls, none)
{
    uint32_t pointCount;
    uint32_t fodderCount;
    uint32_t playerIndex;
    uint64_t lo;
    uint32_t morePoints;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitToPoint = 0x12bde8, kVehicleInit = 0x1a3ef8, kAfterVehicleInit = 0x12b39c
    };
    const RegVar pointTotal{call, a1}; // a1, role 2
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterVehicleInit:
        goto afterVehicleInit;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        {
            const uint64_t vehicle = call.reg64(a0);
            as<Vehicle>(static_cast<uint32_t>(vehicle))->state = 3u;
            const uint64_t vehicleArg = vehicle;
            self = static_cast<uint32_t>(vehicleArg);
            call.leave(v0, 3);
            call.leave64(s0, vehicleArg);
        }
    }
    if (call.callGuest(8, kVehicleInit, kAfterVehicleInit)) return;
afterVehicleInit:
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHi = game + 0x1b0000u;
        as<Vehicle>(self)->fullCollisionTest = 0;
        const uint32_t attractGroups = game + 0x1591b0u;
        as<Vehicle>(self)->lightState = 0;
        pointCount = call.read<uint32_t>(attractGroups + 0x248);
        fodderCount = fieldAt<&TheGame::fodderCount>(gameHi + 0x3dc8);
        morePoints = static_cast<int64_t>(wide(fodderCount)) < static_cast<int64_t>(wide(pointCount));
        call.leave(v0, morePoints);
        call.leave(v1, gameHi);
        call.leave(a0, fodderCount);
        pointTotal = pointCount;
    }
    if (wide(morePoints) == 0)
    {
        call.leave(v0, as<Vehicle>(self)->playerIndex);
    }
    else
    {
        bozo::div(ctx->hi, ctx->lo, pointCount, fodderCount);
        if (wide(fodderCount) == 0)
        {
            ctx->pc = 0x12b3d8;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        playerIndex = as<Vehicle>(self)->playerIndex;
        call.leave(v0, playerIndex);
        lo = ctx->lo;
        call.leave64(v1, lo);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, playerIndex, static_cast<uint32_t>(lo)));
        goto place;
    }
    if (pointTotal.full() == 0)
    {
        ctx->pc = 0x12b3f0;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), pointTotal);
    call.leave64(v1, ctx->hi);
place:
    call.leave(a0, as<Vehicle>(self)->fodderDriver);
    call.move(a1, s0);
    call.move(a2, v1);
    finish();
    call.jumpGuest(kInitToPoint);
    return;
}
TMB_RESUMES(0x12b380, 0x12b39cu);
TMB_WAITS(0x12b380);

// void Vehicle::highwayFodderUpdateInputs(void): a highway traffic car driven from the pad (a test mode). Headlights
// (highwayFodderSetHeadlights), pad flags saved and cleared; inputGetInput(button, 1) for 0x80 / 0x20 turns the right
// / left blinker on (the other one off), neither clears +0x2128; 0x2000 sets the brake lights (else +0x212c = 0);
// 0x4000 / 0x8000 switch the headlight node (+0x202c) on / off. With button 0x8000 held and byte +0x479 set, once per
// field (lastChangeField_795) the switch child whichChild_796 steps through the headlights (+0x202c), then the right
// (+0x2038) and left (+0x2034) blinker nodes (whichSwitch_797 0, 1, 2, each up to its child count byte +0xb), the
// previous node switched off at child 0, each step printed (the printf-like 0x21d1c8: "Setting headlights / right
// blinker / left blinker to child %d of %d", and a newline after the left blinker's last); byte +0x479 is cleared
// then, and set again once 0x8000 is released. Blinkers (+0x20ec/+0x20f0) and brakes (+0x20f4) are updated; then with
// +0x1a3c set it is cleared once +0x17c8 reaches 121; else updateSteering(+0x200c) and, past step 3 (+0x1790) on the
// ground (+0x1ef8 0), the drive bytes +0x588..+0x58e = (0, ., ., 0, 1, 0, 0) (only +0x58c set). s0 this, s1 "changed
// this field", a1 whichSwitch_797.
TMB_ROUTINE(0x12af88, "highwayFodderUpdateInputs__7Vehicle", calls, none)
{
    uint32_t rightBlinkTimer;
    uint32_t leftBlinkTimer;
    uint32_t leftBlinkTimer2;
    uint32_t rightBlinkTimer2;
    uint32_t headlightSwitch2;
    uint32_t headlightSwitch3;
    uint64_t flags478Byte1;
    uint32_t lastChangeField_795;
    uint32_t whichSwitch_797;
    uint32_t whichChild_7968;
    uint32_t leftSignalSwitch;
    uint32_t whichChild_7969;
    uint32_t headlightSwitch4;
    uint32_t whichChild_79610;
    uint32_t rightSignalSwitch2;
    uint32_t whichChild_79611;
    uint32_t rightBlinkTimer3;
    uint32_t airborne2;
    uint32_t childBelowCount;
    uint32_t childBelowCount2;
    uint32_t childBelowCount3;
    uint32_t below121;
    uint32_t modeBelow3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFodderLeftTurnSignal = 0x12b678, kFodderRightTurnSignal = 0x12b710, kFodderUpdateBlinkers = 0x12b7a8, kFodderBrakeLights = 0x12b938, kFodderUpdateBrakeLights = 0x12b9e0, kHighwayFodderSetHeadlights = 0x12bc00, kUpdateSteering = 0x139bc8, kVehicleSaveAndClearPadFlags = 0x1af010, kHierSetSwitch = 0x1d4ff8, kInputGetInput = 0x1d8770, kTimerGetFieldCount = 0x1f6a48, kPrintf21d1c8 = 0x21d1c8, kAfterHighwayFodderSetHeadlights = 0x12afa0, kAfterVehicleSaveAndClearPadFlags = 0x12afa8, kAfterInputGetInput1 = 0x12afb4, kAfterFodderRightTurnSignal1 = 0x12afd0, kAfterFodderLeftTurnSignal1 = 0x12afe8, kAfterInputGetInput2 = 0x12aff8, kAfterFodderLeftTurnSignal2 = 0x12b014, kAfterFodderRightTurnSignal2 = 0x12b02c, kAfterInputGetInput3 = 0x12b040, kAfterFodderBrakeLights = 0x12b050, kAfterInputGetInput4 = 0x12b068, kAfterHierSetSwitch1 = 0x12b084, kAfterInputGetInput5 = 0x12b094, kAfterHierSetSwitch2 = 0x12b0b0, kAfterInputGetInput6 = 0x12b0bc, kAfterTimerGetFieldCount1 = 0x12b0d8, kAfterTimerGetFieldCount2 = 0x12b0ec, kAfterHierSetSwitch3 = 0x12b1ac, kAfterHierSetSwitch4 = 0x12b1c0, kAfterHierSetSwitch5 = 0x12b204, kAfterHierSetSwitch6 = 0x12b218, kAfterPrintBlinker = 0x12b238, kAfterHierSetSwitch7 = 0x12b268, kAfterHierSetSwitch8 = 0x12b27c, kAfterPrintLeft = 0x12b29c, kAfterPrintNewline = 0x12b2b4, kAfterInputGetInput7 = 0x12b2c4, kAfterFodderUpdateBlinkers = 0x12b2f4, kAfterFodderUpdateBrakeLights = 0x12b308, kAfterUpdateSteering = 0x12b334
    };
    const RegVar buttonDown{call, v0}; // v0, role 3,8,13,15,17,19,51
    const RegVar fieldCount{call, v0}; // v0, role 21,22
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar changedField{call, s1}; // s1
    uint32_t changedThisField = changedField; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterHighwayFodderSetHeadlights:
        goto afterHighwayFodderSetHeadlights;
    case kAfterVehicleSaveAndClearPadFlags:
        goto afterVehicleSaveAndClearPadFlags;
    case kAfterInputGetInput1:
        goto afterInputGetInput1;
    case kAfterFodderRightTurnSignal1:
        goto afterFodderRightTurnSignal1;
    case kAfterFodderLeftTurnSignal1:
        goto afterFodderLeftTurnSignal1;
    case kAfterInputGetInput2:
        goto afterInputGetInput2;
    case kAfterFodderLeftTurnSignal2:
        goto afterFodderLeftTurnSignal2;
    case kAfterFodderRightTurnSignal2:
        goto afterFodderRightTurnSignal2;
    case kAfterInputGetInput3:
        goto afterInputGetInput3;
    case kAfterFodderBrakeLights:
        goto afterFodderBrakeLights;
    case kAfterInputGetInput4:
        goto afterInputGetInput4;
    case kAfterHierSetSwitch1:
        goto afterHierSetSwitch1;
    case kAfterInputGetInput5:
        goto afterInputGetInput5;
    case kAfterHierSetSwitch2:
        goto afterHierSetSwitch2;
    case kAfterInputGetInput6:
        goto afterInputGetInput6;
    case kAfterTimerGetFieldCount1:
        goto afterTimerGetFieldCount1;
    case kAfterTimerGetFieldCount2:
        goto afterTimerGetFieldCount2;
    case kAfterHierSetSwitch3:
        goto afterHierSetSwitch3;
    case kAfterHierSetSwitch4:
        goto afterHierSetSwitch4;
    case kAfterHierSetSwitch5:
        goto afterHierSetSwitch5;
    case kAfterHierSetSwitch6:
        goto afterHierSetSwitch6;
    case kAfterPrintBlinker:
        goto afterPrintBlinker;
    case kAfterHierSetSwitch7:
        goto afterHierSetSwitch7;
    case kAfterHierSetSwitch8:
        goto afterHierSetSwitch8;
    case kAfterPrintLeft:
        goto afterPrintLeft;
    case kAfterPrintNewline:
        goto afterPrintNewline;
    case kAfterInputGetInput7:
        goto afterInputGetInput7;
    case kAfterFodderUpdateBlinkers:
        goto afterFodderUpdateBlinkers;
    case kAfterFodderUpdateBrakeLights:
        goto afterFodderUpdateBrakeLights;
    case kAfterUpdateSteering:
        goto afterUpdateSteering;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x20}});
    thisVehicle.setFull(call.reg64(a0));
    self = thisVehicle;
    as<VehicleHighwayFodderUpdateInputsFrame>(call.sp())->savedS1 = changedField.full();
    if (call.callGuest(8, kHighwayFodderSetHeadlights, kAfterHighwayFodderSetHeadlights)) return;
afterHighwayFodderSetHeadlights:
    if (call.callGuest(8, kVehicleSaveAndClearPadFlags, kAfterVehicleSaveAndClearPadFlags, {argIn64(a0, thisVehicle.full())})) return;
afterVehicleSaveAndClearPadFlags:
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput1, {argIn(a0, 0x80), argIn(a1, 1)})) return;
afterInputGetInput1:
    call.leave(a0, 0x20);
    if (buttonDown.full() != 0)
    {
        rightBlinkTimer = as<Vehicle>(self)->rightBlinkTimer;
        call.leave(v0, rightBlinkTimer);
        call.move(a0, s0);
        if (wide(rightBlinkTimer) != 0)
        {
            if (call.callGuest(8, kFodderRightTurnSignal, kAfterFodderRightTurnSignal1, {argIn(a1, 0)})) return;
        }
    afterFodderRightTurnSignal1:
        leftBlinkTimer = as<Vehicle>(self)->leftBlinkTimer;
        call.leave(v0, leftBlinkTimer);
        call.leave(a0, 0x2000);
        if (wide(leftBlinkTimer) != 0)
            goto checkBrake;
        if (call.callGuest(8, kFodderLeftTurnSignal, kAfterFodderLeftTurnSignal1, {argIn64(a0, thisVehicle.full()), argIn(a1, 1)})) return;
    afterFodderLeftTurnSignal1:
        call.leave(a0, 0x2000);
    }
    else
    {
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput2, {argIn(a1, 1)})) return;
    afterInputGetInput2:
        if (buttonDown.full() == 0)
        {
            as<Vehicle>(self)->blinking = 0;
        }
        else
        {
            leftBlinkTimer2 = as<Vehicle>(self)->leftBlinkTimer;
            call.leave(v0, leftBlinkTimer2);
            call.move(a0, s0);
            if (wide(leftBlinkTimer2) != 0)
            {
                if (call.callGuest(8, kFodderLeftTurnSignal, kAfterFodderLeftTurnSignal2, {argIn(a1, 0)})) return;
            }
        afterFodderLeftTurnSignal2:
            rightBlinkTimer2 = as<Vehicle>(self)->rightBlinkTimer;
            call.leave(v0, rightBlinkTimer2);
            call.leave(a0, 0x2000);
            if (wide(rightBlinkTimer2) != 0)
                goto checkBrake;
            if (call.callGuest(8, kFodderRightTurnSignal, kAfterFodderRightTurnSignal2, {argIn64(a0, thisVehicle.full()), argIn(a1, 1)})) return;
        afterFodderRightTurnSignal2:
            call.leave(a0, 0x2000);
            goto checkBrake;
        }
        call.leave(a0, 0x2000);
    }
checkBrake:
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput3, {argIn(a1, 1)})) return;
afterInputGetInput3:
    call.move(a0, s0);
    if (buttonDown.full() != 0)
    {
        if (call.callGuest(8, kFodderBrakeLights, kAfterFodderBrakeLights, {argIn(a1, 1)})) return;
    afterFodderBrakeLights:
        call.leave(a0, 0x1000);
    }
    else
    {
        as<Vehicle>(self)->braking = 0;
        call.leave(a0, 0x1000);
    }
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput4, {argIn(a1, 1)})) return;
afterInputGetInput4:
    call.leave(a0, 0x4000);
    if (buttonDown.full() != 0)
    {
        headlightSwitch2 = as<Vehicle>(self)->headlightSwitch;
        call.leave(a0, headlightSwitch2);
        if (wide(headlightSwitch2) == 0)
        {
            call.leave64(a0, 0 | 0x8000ull);
            goto checkCycle;
        }
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch1, {argIn(a1, 1)})) return;
    afterHierSetSwitch1:
        call.leave64(a0, 0 | 0x8000ull);
    }
    else
    {
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput5, {argIn(a1, 1)})) return;
    afterInputGetInput5:
        call.leave64(a0, 0 | 0x8000ull);
        if (buttonDown.full() != 0)
        {
            headlightSwitch3 = as<Vehicle>(self)->headlightSwitch;
            call.leave(a0, headlightSwitch3);
            if (wide(headlightSwitch3) == 0)
            {
                call.leave64(a0, 0 | 0x8000ull);
                goto checkCycle;
            }
            if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch2, {argIn(a1, 0)})) return;
        afterHierSetSwitch2:
            call.leave64(a0, 0 | 0x8000ull);
        }
    }
checkCycle:
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput6, {argIn(a1, 1)})) return;
afterInputGetInput6:
    call.leave64(a0, 0 | 0x8000ull);
    if (buttonDown.full() == 0)
        goto rearm;
    flags478Byte1 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->flags478Byte1));
    call.leave64(v0, flags478Byte1);
    if (flags478Byte1 == 0)
        goto rearm;
    changedField = 0;
    changedThisField = changedField;
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount1)) return;
afterTimerGetFieldCount1:
    lastChangeField_795 = sdata->lastChangeField_795;
    call.leave(v1, lastChangeField_795);
    call.leave(a1, sdata->whichSwitch_797);
    if (wide(lastChangeField_795) == fieldCount.full())
        goto showSwitch;
    changedField = 1;
    changedThisField = changedField;
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount2)) return;
afterTimerGetFieldCount2:
    whichSwitch_797 = sdata->whichSwitch_797;
    call.leave(a1, whichSwitch_797);
    sdata->lastChangeField_795 = fieldCount;
    if (wide(whichSwitch_797) != 0)
    {
        call.leave(v0, sdata->whichChild_796);
        if (wide(whichSwitch_797) == changedField.full())
            goto stepLeft;
        {
            const uint32_t hierswitch2 = as<Vehicle>(self)->rightSignalSwitch;
            // type: hierswitch2 hierswitch
            const uint32_t whichChild_7965 = call.reg(v0) + 1;
            sdata->whichChild_796 = whichChild_7965;
            const uint32_t childCount = as<hierswitch>(hierswitch2)->childCount;
            childBelowCount = static_cast<int64_t>(wide(whichChild_7965)) < static_cast<int64_t>(wide(childCount));
            call.leave(v0, childBelowCount);
            call.leave(v1, childCount);
            call.leave(a0, hierswitch2);
        }
        if (wide(childBelowCount) != 0)
            goto showSwitch;
        sdata->whichChild_796 = 0;
        call.leave(a1, 0);
        sdata->whichSwitch_797 = 0;
        goto showSwitch;
    }
    {
        const uint32_t whichChild_796 = sdata->whichChild_796;
        const uint32_t hierswitch3 = as<Vehicle>(self)->headlightSwitch;
        // type: hierswitch3 hierswitch
        const uint32_t whichChild_7966 = whichChild_796 + 1;
        sdata->whichChild_796 = whichChild_7966;
        const uint32_t childCount2 = as<hierswitch>(hierswitch3)->childCount;
        childBelowCount2 = static_cast<int64_t>(wide(whichChild_7966)) < static_cast<int64_t>(wide(childCount2));
        call.leave(v0, childBelowCount2);
        call.leave(v1, childCount2);
        call.leave(a0, hierswitch3);
    }
    if (wide(childBelowCount2) != 0)
        goto showSwitch;
    sdata->whichChild_796 = 0;
    call.leave(a1, 1);
    sdata->whichSwitch_797 = changedThisField;
    goto showSwitch;
stepLeft:
    {
        const uint32_t hierswitch4 = as<Vehicle>(self)->leftSignalSwitch;
        // type: hierswitch4 hierswitch
        const uint32_t whichChild_7967 = call.reg(v0) + 1;
        sdata->whichChild_796 = whichChild_7967;
        const uint32_t childCount3 = as<hierswitch>(hierswitch4)->childCount;
        childBelowCount3 = static_cast<int64_t>(wide(whichChild_7967)) < static_cast<int64_t>(wide(childCount3));
        call.leave(v0, childBelowCount3);
        call.leave(v1, childCount3);
        call.leave(a0, hierswitch4);
    }
    if (wide(childBelowCount3) == 0)
    {
        call.leave(a1, 2);
        sdata->whichChild_796 = 0;
        sdata->whichSwitch_797 = 2u;
    }
showSwitch:
    call.leave(v0, 1);
    if (call.reg64(a1) != 0)
        goto checkRightSwitch;
    whichChild_7968 = sdata->whichChild_796;
    call.leave(v0, whichChild_7968);
    if (wide(whichChild_7968) != 0)
    {
        call.leave(a0, as<Vehicle>(self)->headlightSwitch);
    }
    else
    {
        leftSignalSwitch = as<Vehicle>(self)->leftSignalSwitch;
        call.leave(a0, leftSignalSwitch);
        if (wide(leftSignalSwitch) == 0)
        {
            call.leave(a0, as<Vehicle>(self)->headlightSwitch);
            goto showHeadlights;
        }
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch3, {argIn(a1, 0)})) return;
    afterHierSetSwitch3:
        call.leave(a0, as<Vehicle>(self)->headlightSwitch);
    }
showHeadlights:
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, as<Vehicle>(self)->leftBlinkTimer);
        goto blinkers;
    }
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch4, {argIn(a1, sdata->whichChild_796)})) return;
afterHierSetSwitch4:
    as<Vehicle>(self)->flags478Byte1 = 0;
    if (changedField.full() == 0)
        goto readBlinkers;
    {
        const uint32_t headlightSwitch = as<Vehicle>(self)->headlightSwitch;
        const uint32_t whichChild_7962 = sdata->whichChild_796;
        call.leave(v0, headlightSwitch);
        call.leave(a0, 0x4e5150u);
        call.leave(a1, whichChild_7962);
    }
    goto printChild;
checkRightSwitch:
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 2);
        if (c)
            goto checkLeftSwitch;
    }
    whichChild_7969 = sdata->whichChild_796;
    call.leave(v0, whichChild_7969);
    if (wide(whichChild_7969) != 0)
    {
        call.leave(a0, as<Vehicle>(self)->rightSignalSwitch);
    }
    else
    {
        headlightSwitch4 = as<Vehicle>(self)->headlightSwitch;
        call.leave(a0, headlightSwitch4);
        if (wide(headlightSwitch4) == 0)
        {
            call.leave(a0, as<Vehicle>(self)->rightSignalSwitch);
            goto showRight;
        }
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch5, {argIn(a1, 0)})) return;
    afterHierSetSwitch5:
        call.leave(a0, as<Vehicle>(self)->rightSignalSwitch);
    }
showRight:
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, as<Vehicle>(self)->leftBlinkTimer);
        goto blinkers;
    }
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch6, {argIn(a1, sdata->whichChild_796)})) return;
afterHierSetSwitch6:
    as<Vehicle>(self)->flags478Byte1 = 0;
    if (changedField.full() == 0)
        goto readBlinkers;
    {
        const uint32_t rightSignalSwitch = as<Vehicle>(self)->rightSignalSwitch;
        const uint32_t whichChild_7963 = sdata->whichChild_796;
        call.leave(v0, rightSignalSwitch);
        call.leave(a0, 0x4e5178u);
        call.leave(a1, whichChild_7963);
    }
printChild:
    // type: v0 hierswitch
    if (call.callGuest(8, kPrintf21d1c8, kAfterPrintBlinker, {argIn(a2, as<hierswitch>(call.reg(v0))->childCount)})) return;
afterPrintBlinker:
    call.leave(v0, as<Vehicle>(self)->leftBlinkTimer);
    goto blinkers;
checkLeftSwitch:
    if (call.reg64(a1) != call.reg64(v0))
    {
        call.leave(v0, as<Vehicle>(self)->leftBlinkTimer);
        goto blinkers;
    }
    whichChild_79610 = sdata->whichChild_796;
    call.leave(v0, whichChild_79610);
    if (wide(whichChild_79610) != 0)
    {
        call.leave(a0, as<Vehicle>(self)->leftSignalSwitch);
    }
    else
    {
        rightSignalSwitch2 = as<Vehicle>(self)->rightSignalSwitch;
        call.leave(a0, rightSignalSwitch2);
        if (wide(rightSignalSwitch2) == 0)
        {
            call.leave(a0, as<Vehicle>(self)->leftSignalSwitch);
            goto showLeft;
        }
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch7, {argIn(a1, 0)})) return;
    afterHierSetSwitch7:
        call.leave(a0, as<Vehicle>(self)->leftSignalSwitch);
    }
showLeft:
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, as<Vehicle>(self)->leftBlinkTimer);
        goto blinkers;
    }
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch8, {argIn(a1, sdata->whichChild_796)})) return;
afterHierSetSwitch8:
    as<Vehicle>(self)->flags478Byte1 = 0;
    if (changedField.full() == 0)
        goto readBlinkers;
    {
        const uint32_t hierswitch5 = as<Vehicle>(self)->leftSignalSwitch;
        // type: hierswitch5 hierswitch
        const uint32_t whichChild_7964 = sdata->whichChild_796;
        const uint32_t childCount4 = as<hierswitch>(hierswitch5)->childCount;
        call.leave(v0, hierswitch5);
        if (call.callGuest(8, kPrintf21d1c8, kAfterPrintLeft, {argIn(a0, 0x4e51a8u), argIn(a1, whichChild_7964), argIn(a2, childCount4)})) return;
    }
afterPrintLeft:
    whichChild_79611 = sdata->whichChild_796;
    call.leave(v1, whichChild_79611);
    if (wide(whichChild_79611) != 0)
    {
        call.leave(v0, as<Vehicle>(self)->leftBlinkTimer);
        goto blinkers;
    }
    {
        if (call.callGuest(8, kPrintf21d1c8, kAfterPrintNewline, {argIn(a0, 0x4fa9a0u)})) return;
    }
afterPrintNewline:
    call.leave(v0, as<Vehicle>(self)->leftBlinkTimer);
    goto blinkers;
rearm:
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput7, {argIn(a1, 1)})) return;
afterInputGetInput7:
    if (buttonDown.full() != 0)
    {
        call.leave(v0, as<Vehicle>(self)->leftBlinkTimer);
        goto blinkers;
    }
    as<Vehicle>(self)->flags478Byte1 = 1u;
readBlinkers:
    call.leave(v0, as<Vehicle>(self)->leftBlinkTimer);
blinkers:
    if (call.reg64(v0) == 0)
    {
        rightBlinkTimer3 = as<Vehicle>(self)->rightBlinkTimer;
        call.leave(v0, rightBlinkTimer3);
        if (wide(rightBlinkTimer3) == 0)
        {
            call.leave(v0, as<Vehicle>(self)->brakeLightTimer);
            goto brakes;
        }
    }
    if (call.callGuest(8, kFodderUpdateBlinkers, kAfterFodderUpdateBlinkers, {argIn64(a0, thisVehicle.full())})) return;
afterFodderUpdateBlinkers:
    call.leave(v0, as<Vehicle>(self)->brakeLightTimer);
brakes:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(self)->wallSpin);
    }
    else
    {
        if (call.callGuest(8, kFodderUpdateBrakeLights, kAfterFodderUpdateBrakeLights, {argIn64(a0, thisVehicle.full())})) return;
    afterFodderUpdateBrakeLights:
        call.leave(v0, as<Vehicle>(self)->wallSpin);
    }
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t framesSinceCarHit = as<Vehicle>(self)->framesSinceCarHit;
            below121 = static_cast<int64_t>(wide(framesSinceCarHit)) < 121;
            call.leave(v0, below121);
        }
        if (wide(below121) == 0)
        {
            as<Vehicle>(self)->wallSpin = 0;
            goto done;
        }
        call.leave64(ra, as<VehicleHighwayFodderUpdateInputsFrame>(call.sp())->savedRa);
        goto exit;
    }
    if (call.callGuest(8, kUpdateSteering, kAfterUpdateSteering, {argIn(a0, as<Vehicle>(self)->highwayDriver)})) return;
afterUpdateSteering:
    {
        const uint32_t contactMode = as<Vehicle>(self)->contactMode;
        modeBelow3 = static_cast<int64_t>(wide(contactMode)) < 3;
        const uint64_t savedRa = as<VehicleHighwayFodderUpdateInputsFrame>(call.sp())->savedRa;
        call.leave(v0, modeBelow3);
        call.leave64(ra, savedRa);
    }
    if (wide(modeBelow3) != 0)
        goto exit;
    airborne2 = as<Vehicle>(self)->airborne;
    call.leave(v0, airborne2);
    changedField.setFull(as<VehicleHighwayFodderUpdateInputsFrame>(call.sp())->savedS1);
    if (wide(airborne2) != 0)
    {
        call.leave64(s0, as<VehicleHighwayFodderUpdateInputsFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x30);
        return;
    }
    call.leave(v0, 1);
    as<Vehicle>(self)->padDriveByte3 = 0;
    as<Vehicle>(self)->padDriveByte4 = 1u;
    as<Vehicle>(self)->padDriveByte6 = 0;
    as<Vehicle>(self)->padDriveByte5 = 0;
    as<Vehicle>(self)->padDriveByte = 0;
done:
    call.leave64(ra, as<VehicleHighwayFodderUpdateInputsFrame>(call.sp())->savedRa);
exit:
    changedField.setFull(as<VehicleHighwayFodderUpdateInputsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleHighwayFodderUpdateInputsFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x12af88, 0x12afa0u, 0x12afa8u, 0x12afb4u, 0x12afd0u, 0x12afe8u, 0x12aff8u, 0x12b014u, 0x12b02cu, 0x12b040u, 0x12b050u, 0x12b068u, 0x12b084u, 0x12b094u, 0x12b0b0u, 0x12b0bcu, 0x12b0d8u, 0x12b0ecu, 0x12b1acu, 0x12b1c0u, 0x12b204u, 0x12b218u, 0x12b238u, 0x12b268u, 0x12b27cu, 0x12b29cu, 0x12b2b4u, 0x12b2c4u, 0x12b2f4u, 0x12b308u, 0x12b334u);
TMB_WAITS(0x12af88);
