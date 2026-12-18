// TMB decompilation: player, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// playerTimeButtonPressed__7VehiclePiT1PcT3
TMB_ROUTINE(0x1577c8, "playerTimeButtonPressed__7VehiclePiT1PcT3", leaf, v0)
{
    call.write<int32_t>(call.arg(2), 0);
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x20c8u);
    const int32_t value2 = call.read<int32_t>(call.arg(1));
    call.write<int32_t>(call.arg(1), static_cast<int32_t>((value2 + value)));
    const bool isLess = static_cast<int64_t>(static_cast<int32_t>((value2 + value))) < 20;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        const int8_t value3 = call.read<int8_t>(call.arg(4));
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value3))) != 0)
        {
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value3)));

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
        else
        {
            call.write<int8_t>(call.arg(3), 0);
            call.write<int8_t>(call.arg(4), 0);
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value3)));

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
    }
    else
    {
        const int8_t value3 = call.read<int8_t>(call.arg(3));
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value3))) != 0)
        {
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value3)));

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
        else
        {
            const int8_t value4 = call.read<int8_t>(call.arg(4));
            if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value4))) != 0)
            {
                call.ret(1u);

                // The registers the original leaves.
                call.leave(3, value); // v1
            }
            else
            {
                call.write<int8_t>(call.arg(3), 1);
                call.ret(1u);

                // The registers the original leaves.
                call.leave(3, value); // v1
            }
        }
    }
}

// playerTimeButtonReleased__7VehiclePiT1PcT3
TMB_ROUTINE(0x157820, "playerTimeButtonReleased__7VehiclePiT1PcT3", leaf, v0)
{
    call.write<int32_t>(call.arg(1), 0);
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x20c8u);
    const int32_t value2 = call.read<int32_t>(call.arg(2));
    call.write<int32_t>(call.arg(2), static_cast<int32_t>((value2 + value)));
    const bool isLess = static_cast<int64_t>(static_cast<int32_t>((value2 + value))) < 21;
    const int8_t value3 = call.read<int8_t>(call.arg(3));
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) != 0)
    {
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value3))) == 0)
        {
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
        else
        {
            call.write<int8_t>(call.arg(3), 0);
            call.write<int8_t>(call.arg(4), 1);
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
    }
    else
    {
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value3))) != 0)
        {
            call.write<int8_t>(call.arg(3), 0);
            call.write<int8_t>(call.arg(4), 0);
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value3)));

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
        else
        {
            const int8_t value4 = call.read<int8_t>(call.arg(4));
            if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value4))) == 0)
            {
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));

                // The registers the original leaves.
                call.leave(3, value); // v1
            }
            else
            {
                call.write<int8_t>(call.arg(3), 0);
                call.write<int8_t>(call.arg(4), 0);
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));

                // The registers the original leaves.
                call.leave(3, value); // v1
            }
        }
    }
}
// void Vehicle::playerInit(void): a human car: state +0x580 = 1, the pad (inputGetPlayerPad(player +0x20b4)) to the
// driver's (+0x2000) +4 and +0x7b4, +0x2134 = 0, vehicleInit. In game mode 1 (the game's +0x1ae650) with its +0x1ae654
// under 2, +0x3f0 is scaled: by 1.5 on level 1 (+0x1b3db0), by 1.25 on levels 0 and 2. Then +0x3f4 = +0x3f0,
// Combo::Init(driver, pad), gameGetStartPoint(game, this, -1), +0x260 = +0x1d0 (mathfCopyVector), +0x50 = +0xd0
// (mathfCopyMatrix), +0x479 = 0. s1 this, s0 1.
TMB_ROUTINE(0x1566f8, "playerInit__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kComboInit = 0x11c718, kGameGetStartPoint = 0x133ed8, kVehicleInit = 0x1a3ef8, kInputGetPlayerPad = 0x1d8658, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kPadFound = 0x15671c, kVehicleReady = 0x156734, kComboReady = 0x1567d0, kPlaced = 0x1567e0, kVectorCopied = 0x1567ec, kMatrixCopied = 0x1567f8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPadFound:
        goto padFound;
    case kVehicleReady:
        goto vehicleReady;
    case kComboReady:
        goto comboReady;
    case kPlaced:
        goto placed;
    case kVectorCopied:
        goto vectorCopied;
    case kMatrixCopied:
        goto matrixCopied;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    call.move(s1, a0);
    call.leave(s0, 1);
    call.write<uint32_t>(call.reg(s1) + 0x580, call.reg(s0));
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x20b4));
    if (call.callGuest(8, kInputGetPlayerPad, kPadFound)) return;
padFound:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x2000));
    call.move(a0, s1);
    call.write<uint32_t>(call.reg(s1) + 0x2134, 0);
    call.write<uint32_t>(call.reg(v1) + 4, call.reg(v0));
    call.write<uint32_t>(call.reg(v1) + 0x7b4, call.reg(v0));
    if (call.callGuest(8, kVehicleInit, kVehicleReady)) return;
vehicleReady:
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6650));
    if (call.reg64(a0) != call.reg64(s0))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2000));
        goto combo;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x6654));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1b0000);
        if (c)
            goto noScale;
    }
    call.leave(v0, call.reg(v1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
    if (call.reg64(v1) == call.reg64(a0))
        goto level1;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (c)
            goto level2;
    }
    if (call.reg64(v1) == 0)
    {
        f[0] = call.read<uint32_t>(call.reg(s1) + 0x3f0);
        goto scale125;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2000));
    goto combo;
level2:
    if (call.reg64(v1) == call.reg64(v0))
    {
        f[0] = call.read<uint32_t>(call.reg(s1) + 0x3f0);
        goto scale125;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2000));
    goto combo;
level1:
    call.leave(at, 0x3fc00000); // 1.5f
    f[1] = call.reg(at);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x3f0);
    goto scale;
scale125:
    call.leave(at, 0x3fa00000); // 1.25f
    f[1] = call.reg(at);
scale:
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s1) + 0x3f0, f[0]);
noScale:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2000));
combo:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x3f0);
    call.leave(a1, call.read<uint32_t>(call.reg(a0) + 0x7b4));
    call.write<uint32_t>(call.reg(s1) + 0x3f4, f[0]);
    if (call.callGuest(8, kComboInit, kComboReady)) return;
comboReady:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.move(a1, s1);
    call.leave(a2, 0xffffffff);
    if (call.callGuest(8, kGameGetStartPoint, kPlaced)) return;
placed:
    call.leave(a0, call.reg(s1) + 0x260);
    call.leave(a1, call.reg(s1) + 0x1d0);
    if (call.callGuest(8, kMathfCopyVector, kVectorCopied)) return;
vectorCopied:
    call.leave(a0, call.reg(s1) + 0x50);
    call.leave(a1, call.reg(s1) + 0xd0);
    if (call.callGuest(8, kMathfCopyMatrix, kMatrixCopied)) return;
matrixCopied:
    call.write<uint8_t>(call.reg(s1) + 0x479, 0);
    return finish();
}
TMB_RESUMES(0x1566f8, 0x15671cu, 0x156734u, 0x1567d0u, 0x1567e0u, 0x1567ecu, 0x1567f8u);
TMB_WAITS(0x1566f8);

// void Vehicle::playerUpdateInputs(void): reads the player's pad into the car's input bytes. The pad
// (inputGetPlayerPad(+0x20b4)) goes to the driver's (+0x2000) +4/+0x7b4; with no controller
// (inputIsCtlAvailable(pad, 0) 0) for 5+ fields the game pauses (rtReturnToShell(6, 0),
// shellSetPlayerThatPaused(player)). vehicleSaveAndClearPadFlags; Combo::Update (or Combo::Init while +0x480 or
// +0x464 is set). Buttons by inputGetInput(mask, pad) into: +0x584 (8), +0x585 (1), +0x591 (0x400), +0x592 (0x800),
// +0x593 (0x100), +0x594 (0x200). With a type-A wheel the Logitech combo (1..5, jump table 0x4e7740) sets the
// driver's +0 (3, 1, 7, 4, or 4 with +0x20 = DROP_MINE_CHARGE_UP + 1) and +0x5a5. All four shoulders clear them and
// stop; 0x400+0x800 with +0x47f lets the car jump (vehicleInitJump(this, 1), +0x2214 -= JUMP_ENERGY) when allowed.
// Unless +0x585: steering +0x58e/+0x58d (0x20/0x80, else the analog stick inputFixAnalogValue(2) split by sign,
// squared /127 except on USB, the analog-button scaling with +0x2118), +0x47a from stick 3, +0x586 (0x4000 or USB
// drift), aim +0x587/+0x58f/+0x590 (0x4000/0x40/0x10 or stick 3) when +0x3e0 is 0. Brake +0x58c (0x2000, scaled with
// +0x211c), playerCheckForBrakeDoubleTap; turbo +0x58b (double taps, 4, 0x8000/0x10 with +0x2124; health +0x410 over
// 0.133) with updateOutOfTurboSound(+0x2b20) and the Logitech small actuator; accelerate +0x588 (0x8000/0x10,
// scaled with +0x2120) and reverse +0x58a (0x40, scaled with +0x2118, or stick 1) with +0x586/+0x589 from the speed
// +0x2c4; rumble +0x46c (inputSetActuator(pad, 1, 0, 10) while under 60); with +0x2134 the steering bytes swap
// unless +0x2138; +0x479 / TogglePOV(game, player) on 0x40 with 1; 0x80 toggles split screen (mode 4+, under 3
// players), 0x20 toggleWeaponDisplay(game + 0x1abe50 + player * 0xa00); with 2+ players all four shoulders or
// +0x480 end it, else +0x595 (0x1000) toggles split screen (1, 0) unless +0x5a7. Divide traps kept.
// s0 this, s2 the pad, s4 1 after a double-tap turbo, s1/s3 scratch flags, f20 0.0 (saved at sp+0x60).
TMB_ROUTINE(0x156810, "playerUpdateInputs__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTogglePOV = 0x1082c8, kComboInit = 0x11c718, kComboUpdate = 0x11c750, kToggleWeaponDisplay = 0x13cc70, kPlayerCheckForBrakeDoubleTap = 0x1575b8, kPlayerCheckForTurboDoubleTap = 0x157878, kRtReturnToShell = 0x15bb58, kShellSetPlayerThatPaused = 0x168148, kUpdateOutOfTurboSound = 0x16aad8, kVehicleInitJump = 0x1abd80, kVehicleSaveAndClearPadFlags = 0x1af010, kInputSetActuator = 0x1d80b8, kInputIsCtlAvailable = 0x1d8418, kInputGetPlayerPad = 0x1d8658, kInputGetInput = 0x1d8770, kInputUsingUSB = 0x1d8d70, kInputFixAnalogValue = 0x1d8da8, kInputScaleAnalogButton = 0x1d9148, kInputStartLgSmallActuatorEffect = 0x1d9870, kInputStopLgSmallActuatorEffect = 0x1d9900, kInputUsingTypeAWheel = 0x1d9bb0, kInputGetLogitechCombo = 0x1d9c00, kInputClearLogitechCombo = 0x1d9c18, kTimerGetFieldCount = 0x1f6a48, kViewToggleSplitScreen = 0x1fe348, kPadFound = 0x156840, kCtlChecked = 0x156858, kFieldsCounted = 0x156868, kPaused = 0x15687c, kPauseSet = 0x156884, kFlagsSaved = 0x15688c, kComboUpdated = 0x1568b0, kComboReset = 0x1568c0, kRead584 = 0x1568cc, kRead585 = 0x1568dc, kRead591 = 0x1568ec, kRead592 = 0x1568fc, kRead593 = 0x15690c, kRead594 = 0x15691c, kWheelChecked = 0x156934, kComboRead = 0x156948, kCombo1Cleared = 0x156984, kCombo2Cleared = 0x1569a4, kCombo34Cleared = 0x1569d4, kCombo5Cleared = 0x156a04, kJumped = 0x156aa4, kRead58e = 0x156acc, kRead58d = 0x156adc, kStick2 = 0x156b04, kUsb58e = 0x156b40, kUsb58d = 0x156ba0, kStick3 = 0x156bf0, kUsbDrift = 0x156c10, kRead586 = 0x156c48, kScaled58e = 0x156c80, kScaled58d = 0x156ce0, kRead586b = 0x156d38, kRead587 = 0x156d64, kRead58f = 0x156d74, kRead590 = 0x156d84, kStick3Aim = 0x156dac, kRead58c = 0x156de0, kBrakeTapped = 0x156dec, kScaled58c = 0x156e20, kTurboTapped = 0x156e7c, kRead58b = 0x156e94, kStick1Turbo = 0x156eac, kRead58bSquare = 0x156f00, kRead58bUp = 0x156f18, kReadTurboSound = 0x156f44, kTurboTappedSound = 0x156f54, kTurboSounded = 0x156f70, kEffectStarted = 0x156fd0, kEffectStopped = 0x156fe8, kRead58a = 0x157028, kRead588 = 0x157064, kRead588Up = 0x1570a4, kScaled588 = 0x1570d0, kScaled58a = 0x157124, kStick1 = 0x157188, kUsbReverse = 0x1571ac, kRead58aDown = 0x157204, kRumbled = 0x1572f4, kReadPov = 0x1573d0, kReadRight = 0x1573e0, kPovToggled = 0x15740c, kReadSplit = 0x157470, kSplitToggled = 0x1574b4, kReadWeaponDisplay = 0x1574c8, kWeaponDisplayToggled = 0x1574f0, kReadL1 = 0x157520, kReadL2 = 0x157530, kReadR1 = 0x157540, kReadR2 = 0x157550, kRead595 = 0x157570, kSplitToggled2 = 0x157594, kCombo1 = 0x156970, kCombo2 = 0x15698c, kCombo3 = 0x1569ac, kCombo4 = 0x1569b8, kCombo5 = 0x1569dc
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kPadFound:
        goto padFound;
    case kCtlChecked:
        goto ctlChecked;
    case kFieldsCounted:
        goto fieldsCounted;
    case kPaused:
        goto paused;
    case kPauseSet:
        goto pauseSet;
    case kFlagsSaved:
        goto flagsSaved;
    case kComboUpdated:
        goto comboUpdated;
    case kComboReset:
        goto comboReset;
    case kRead584:
        goto read584;
    case kRead585:
        goto read585;
    case kRead591:
        goto read591;
    case kRead592:
        goto read592;
    case kRead593:
        goto read593;
    case kRead594:
        goto read594;
    case kWheelChecked:
        goto wheelChecked;
    case kComboRead:
        goto comboRead;
    case kCombo1:
        goto combo1;
    case kCombo1Cleared:
        goto combo1Cleared;
    case kCombo2:
        goto combo2;
    case kCombo2Cleared:
        goto combo2Cleared;
    case kCombo3:
        goto combo3;
    case kCombo4:
        goto combo4;
    case kCombo34Cleared:
        goto combo34Cleared;
    case kCombo5:
        goto combo5;
    case kCombo5Cleared:
        goto combo5Cleared;
    case kJumped:
        goto jumped;
    case kRead58e:
        goto read58e;
    case kRead58d:
        goto read58d;
    case kStick2:
        goto stick2;
    case kUsb58e:
        goto usb58e;
    case kUsb58d:
        goto usb58d;
    case kStick3:
        goto stick3;
    case kUsbDrift:
        goto usbDrift;
    case kRead586:
        goto read586;
    case kScaled58e:
        goto scaled58e;
    case kScaled58d:
        goto scaled58d;
    case kRead586b:
        goto read586b;
    case kRead587:
        goto read587;
    case kRead58f:
        goto read58f;
    case kRead590:
        goto read590;
    case kStick3Aim:
        goto stick3Aim;
    case kRead58c:
        goto read58c;
    case kBrakeTapped:
        goto brakeTapped;
    case kScaled58c:
        goto scaled58c;
    case kTurboTapped:
        goto turboTapped;
    case kRead58b:
        goto read58b;
    case kStick1Turbo:
        goto stick1Turbo;
    case kRead58bSquare:
        goto read58bSquare;
    case kRead58bUp:
        goto read58bUp;
    case kReadTurboSound:
        goto readTurboSound;
    case kTurboTappedSound:
        goto turboTappedSound;
    case kTurboSounded:
        goto turboSounded;
    case kEffectStarted:
        goto effectStarted;
    case kEffectStopped:
        goto effectStopped;
    case kRead58a:
        goto read58a;
    case kRead588:
        goto read588;
    case kRead588Up:
        goto read588Up;
    case kScaled588:
        goto scaled588;
    case kScaled58a:
        goto scaled58a;
    case kStick1:
        goto stick1;
    case kUsbReverse:
        goto usbReverse;
    case kRead58aDown:
        goto read58aDown;
    case kRumbled:
        goto rumbled;
    case kReadPov:
        goto readPov;
    case kReadRight:
        goto readRight;
    case kPovToggled:
        goto povToggled;
    case kReadSplit:
        goto readSplit;
    case kSplitToggled:
        goto splitToggled;
    case kReadWeaponDisplay:
        goto readWeaponDisplay;
    case kWeaponDisplayToggled:
        goto weaponDisplayToggled;
    case kReadL1:
        goto readL1;
    case kReadL2:
        goto readL2;
    case kReadR1:
        goto readR1;
    case kReadR2:
        goto readR2;
    case kRead595:
        goto read595;
    case kSplitToggled2:
        goto splitToggled2;
    default:
        return;
    }
    call.open64(0x70, {{s4, 0x40}, {s0, 0}, {ra, 0x50}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}});
    call.leave(s4, 0);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x60, f[20]);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20b4));
    if (call.callGuest(8, kInputGetPlayerPad, kPadFound)) return;
padFound:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.move(a0, v0);
    call.leave(a1, 0);
    call.write<uint32_t>(call.reg(v1) + 4, call.reg(v0));
    call.write<uint32_t>(call.reg(v1) + 0x7b4, call.reg(v0));
    if (call.callGuest(8, kInputIsCtlAvailable, kCtlChecked)) return;
ctlChecked:
    if (call.reg64(v0) != 0)
        goto pauseSet;
     if (call.callGuest(8, kTimerGetFieldCount, kFieldsCounted)) return;
fieldsCounted:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 5);
    call.leave(a0, 6);
    if (call.reg64(v0) != 0)
        goto pauseSet;
    call.leave(a1, 0);
    if (call.callGuest(8, kRtReturnToShell, kPaused)) return;
paused:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20b4));
    if (call.callGuest(8, kShellSetPlayerThatPaused, kPauseSet)) return;
pauseSet:
    call.move(a0, s0);
    if (call.callGuest(8, kVehicleSaveAndClearPadFlags, kFlagsSaved)) return;
flagsSaved:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(v0, call.read<uint16_t>((call.reg(s0) + 0x480)));
    call.leave(s2, call.read<uint32_t>(call.reg(a0) + 0x7b4));
    if (call.reg64(v0) != 0)
        goto comboInit;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x464));
    if (call.reg64(v0) != 0)
        goto comboInit;
    call.move(a1, s0);
    if (call.callGuest(8, kComboUpdate, kComboUpdated)) return;
comboUpdated:
    call.leave(a0, 8);
    goto readButtons;
comboInit:
    call.leave(a1, call.read<uint32_t>(call.reg(a0) + 0x7b4));
    if (call.callGuest(8, kComboInit, kComboReset)) return;
comboReset:
    call.leave(a0, 8);
readButtons:
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead584)) return;
read584:
    call.write<uint8_t>(call.reg(s0) + 0x584, call.reg(v0));
    call.leave(a0, 1);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead585)) return;
read585:
    call.write<uint8_t>(call.reg(s0) + 0x585, call.reg(v0));
    call.leave(a0, 0x400);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead591)) return;
read591:
    call.write<uint8_t>(call.reg(s0) + 0x591, call.reg(v0));
    call.leave(a0, 0x800);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead592)) return;
read592:
    call.write<uint8_t>(call.reg(s0) + 0x592, call.reg(v0));
    call.leave(a0, 0x100);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead593)) return;
read593:
    call.write<uint8_t>(call.reg(s0) + 0x593, call.reg(v0));
    call.leave(a0, 0x200);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead594)) return;
read594:
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x593)));
    call.write<uint8_t>(call.reg(s0) + 0x594, call.reg(v0));
    if (call.reg64(v1) == 0)
        goto combo5Cleared;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x7b4));
    if (call.callGuest(8, kInputUsingTypeAWheel, kWheelChecked)) return;
wheelChecked:
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x591)));
        goto checkShoulders;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x7b4));
    if (call.callGuest(8, kInputGetLogitechCombo, kComboRead)) return;
comboRead:
    call.leave(v1, call.reg(v0) - 0x1);
    call.leave(v0, call.reg64(v1) < 0x5ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto combo5Cleared;
    }
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) + 0x7740);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x156970: goto combo1; case 0x15698c: goto combo2; case 0x1569ac: goto combo3; case 0x1569b8: goto combo4; case 0x1569dc: goto combo5; default: break; }
        call.jumpGuest(target);
        return;
    }
combo1:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(v1, 3);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x7b4));
    call.write<uint32_t>(call.reg(v0), call.reg(v1));
    if (call.callGuest(8, kInputClearLogitechCombo, kCombo1Cleared)) return;
combo1Cleared:
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x591)));
    goto checkShoulders;
combo2:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(v1), call.reg(v0));
    call.write<uint8_t>(call.reg(s0) + 0x5a5, call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x7b4));
    if (call.callGuest(8, kInputClearLogitechCombo, kCombo2Cleared)) return;
combo2Cleared:
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x591)));
    goto checkShoulders;
combo3:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(v1, 7);
    goto comboSetKind;
combo4:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(v1, 4);
comboSetKind:
    call.leave(a0, 1);
    call.write<uint32_t>(call.reg(v0), call.reg(v1));
    call.write<uint8_t>(call.reg(s0) + 0x5a5, call.reg(a0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x7b4));
    if (call.callGuest(8, kInputClearLogitechCombo, kCombo34Cleared)) return;
combo34Cleared:
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x591)));
    goto checkShoulders;
combo5:
    call.leave(v0, call.read<uint32_t>(sym::DROP_MINE_CHARGE_UP));
    call.leave(a1, 4);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(a0, 1);
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(call.reg(v1) + 0x20, call.reg(v0));
    call.write<uint32_t>(call.reg(v1), call.reg(a1));
    call.write<uint8_t>(call.reg(s0) + 0x5a5, call.reg(a0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x7b4));
    if (call.callGuest(8, kInputClearLogitechCombo, kCombo5Cleared)) return;
combo5Cleared:
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x591)));
checkShoulders:
    if (call.reg64(v1) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47f))));
        goto checkJump;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x592)));
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47f))));
        goto checkJump;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x593)));
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47f))));
        goto checkJump;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x594)));
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47f))));
        goto checkJump;
    }
    call.write<uint8_t>(call.reg(s0) + 0x594, 0);
    call.write<uint8_t>(call.reg(s0) + 0x591, 0);
    call.write<uint8_t>(call.reg(s0) + 0x592, 0);
    call.write<uint8_t>(call.reg(s0) + 0x593, 0);
    goto splitToggled2;
checkJump:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, call.reg64(v1) & 0xffull);
        if (c)
            goto noJump;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x585))));
        goto checkSteer;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x592)));
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x585))));
        goto checkSteer;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1ef4));
    if (call.reg64(v0) != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x585))));
        goto checkSteer;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x490))));
    if (call.reg64(v0) != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x585))));
        goto checkSteer;
    }
    call.leave(v0, call.read<uint16_t>((call.reg(s0) + 0x480)));
    if (call.reg64(v0) != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x585))));
        goto checkSteer;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2214));
    call.leave(v0, call.read<uint32_t>(sym::JUMP_ENERGY));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    call.move(a0, s0);
    if (call.reg64(v0) == 0)
        goto noJump;
    call.leave(a1, 1);
    if (call.callGuest(8, kVehicleInitJump, kJumped)) return;
jumped:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2214));
    call.leave(v1, call.read<uint32_t>(sym::JUMP_ENERGY));
    call.leave(v0, call.reg(v0) - call.reg(v1));
    call.write<uint32_t>(call.reg(s0) + 0x2214, call.reg(v0));
noJump:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x585))));
checkSteer:
    call.leave(a0, 0x2000);
    if (call.reg64(v0) != 0)
        goto readBrake;
    call.leave(a0, 0x20);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead58e)) return;
read58e:
    call.write<uint8_t>(call.reg(s0) + 0x58e, call.reg(v0));
    call.leave(a0, 0x80);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead58d)) return;
read58d:
    call.write<uint8_t>(call.reg(s0) + 0x58d, call.reg(v0));
    call.leave64(v1, 0 | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 40);
    call.leave64(v0, call.read<uint64_t>(call.reg(s0) + 0x588));
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, call.read<uint8_t>((call.reg(s0) + 0x58e)));
        goto steerScale;
    }
    call.leave(a0, 2);
    call.move(a1, s2);
    if (call.callGuest(8, kInputFixAnalogValue, kStick2)) return;
stick2:
    call.move(v1, v0);
    call.write<uint8_t>(call.reg(s0) + 0x58d, 0);
    call.leave(v0, call.reg(v1) << 24);
    call.write<uint8_t>(call.reg(s0) + 0x58e, call.reg(v1));
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        goto steer1;
    call.leave64(v0, ~(0 | call.reg64(v1)));
    call.write<uint8_t>(call.reg(s0) + 0x58e, 0);
    call.write<uint8_t>(call.reg(s0) + 0x58d, call.reg(v0));
steer1:
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x58e)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg64(v0) < 0x7full);
        if (c)
            goto steer5;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x7f);
        if (c)
            goto steer4;
    }
    call.move(a0, s2);
    if (call.callGuest(8, kInputUsingUSB, kUsb58e)) return;
usb58e:
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x58e)));
        goto steer3;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x58e)));
    call.leave(v1, 0x7f);
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x156b54;
        bozo_break(rdram, ctx, rt, 0x7);
        goto steer2;
    }
steer2:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v0)));
    bozo::div(ctx->hi1, ctx->lo1, call.reg(v0), call.reg(v1));
    call.leave64(v0, ctx->lo1);
    call.write<uint8_t>(call.reg(s0) + 0x58e, call.reg(v0));
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x58e)));
steer3:
    call.leave(v0, 1);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.write<uint8_t>(call.reg(s0) + 0x58e, 0);
        goto steer5;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x58d)));
    goto steer6;
steer4:
    call.write<uint8_t>(call.reg(s0) + 0x58e, call.reg(v0));
steer5:
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x58d)));
steer6:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg64(v0) < 0x7full);
        if (c)
            goto steer10;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x7f);
        if (c)
            goto steer9;
    }
    call.move(a0, s2);
    if (call.callGuest(8, kInputUsingUSB, kUsb58d)) return;
usb58d:
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x58d)));
        goto steer8;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x58d)));
    call.leave(v1, 0x7f);
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x156bb4;
        bozo_break(rdram, ctx, rt, 0x7);
        goto steer7;
    }
steer7:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v0)));
    bozo::div(ctx->hi1, ctx->lo1, call.reg(v0), call.reg(v1));
    call.leave64(v0, ctx->lo1);
    call.write<uint8_t>(call.reg(s0) + 0x58d, call.reg(v0));
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x58d)));
steer8:
    call.leave(v0, 1);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.write<uint8_t>(call.reg(s0) + 0x58d, 0);
        goto steer10;
    }
    call.leave(a0, 3);
    goto steer11;
steer9:
    call.write<uint8_t>(call.reg(s0) + 0x58d, call.reg(v0));
steer10:
    call.leave(a0, 3);
steer11:
    call.move(a1, s2);
    if (call.callGuest(8, kInputFixAnalogValue, kStick3)) return;
stick3:
    call.leave(v0, call.reg(v0) - 0x33);
    call.leave64(v0, call.reg64(v0) & 0xffull);
    call.leave(v0, call.reg64(v0) < 0x4cull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto steer12;
    }
    call.write<uint8_t>(call.reg(s0) + 0x47a, call.reg(v0));
steer12:
    call.move(a0, s2);
    if (call.callGuest(8, kInputUsingUSB, kUsbDrift)) return;
usbDrift:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto steer13;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x2dc);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x358);
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.write<uint8_t>(call.reg(s0) + 0x586, call.reg(v0));
    if (!bozo::fcond(ctx))
        goto checkAim;
    call.write<uint8_t>(call.reg(s0) + 0x47a, call.reg(v0));
    goto checkAim;
steer13:
    call.leave(a0, 0x4000);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead586)) return;
read586:
    call.leave(v1, call.reg(v0) << 24);
    call.write<uint8_t>(call.reg(s0) + 0x586, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto checkAim;
    call.leave(a0, 2);
    goto steerScale8;
steerScale:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, call.read<uint8_t>((call.reg(s0) + 0x58d)));
        goto steerScale3;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2118));
    call.leave(v0, 1);
    if (call.reg64(a1) == 0)
        goto steerScale2;
    call.leave(a1, 0);
    call.leave(a2, 0x7f);
    if (call.callGuest(8, kInputScaleAnalogButton, kScaled58e)) return;
scaled58e:
    call.leave64(v1, call.reg64(v0) & 0xffull);
    call.leave(v1, call.reg64(v1) < 0x7full);
    call.write<uint8_t>(call.reg(s0) + 0x58e, call.reg(v0));
    if (call.reg64(v1) == 0)
        goto steerScale6;
    call.leave64(v0, call.reg64(v0) & 0xffull);
    call.leave(v1, 0x7f);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v0)));
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x156ca0;
        bozo_break(rdram, ctx, rt, 0x7);
        goto steerScale1;
    }
steerScale1:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2118));
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1));
    call.leave64(v0, ctx->lo);
    call.write<uint8_t>(call.reg(s0) + 0x58e, call.reg(v0));
    goto steerScale7;
steerScale2:
    call.write<uint8_t>(call.reg(s0) + 0x58e, call.reg(v0));
    goto steerScale7;
steerScale3:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2118));
    if (call.reg64(v0) != 0)
        goto steerScale7;
    call.leave(v0, 1);
    if (call.reg64(a1) == 0)
        goto steerScale5;
    call.leave(a1, 0);
    call.leave(a2, 0x7f);
    if (call.callGuest(8, kInputScaleAnalogButton, kScaled58d)) return;
scaled58d:
    call.leave64(v1, call.reg64(v0) & 0xffull);
    call.leave(v1, call.reg64(v1) < 0x7full);
    call.write<uint8_t>(call.reg(s0) + 0x58d, call.reg(v0));
    if (call.reg64(v1) == 0)
        goto steerScale6;
    call.leave64(v0, call.reg64(v0) & 0xffull);
    call.leave(v1, 0x7f);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v0)));
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x156d00;
        bozo_break(rdram, ctx, rt, 0x7);
        goto steerScale4;
    }
steerScale4:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2118));
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1));
    call.leave64(v0, ctx->lo);
    call.write<uint8_t>(call.reg(s0) + 0x58d, call.reg(v0));
    goto steerScale7;
steerScale5:
    call.write<uint8_t>(call.reg(s0) + 0x58d, call.reg(v0));
    goto steerScale7;
steerScale6:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2118));
steerScale7:
    if (call.reg64(a1) != 0)
    {
        f[1] = call.read<uint32_t>(call.reg(s0) + 0x3e0);
        goto aim1;
    }
    call.leave(a0, 0x4000);
steerScale8:
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead586b)) return;
read586b:
    call.write<uint8_t>(call.reg(s0) + 0x586, call.reg(v0));
checkAim:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x3e0);
aim1:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint8_t>(call.reg(s0) + 0x58f, 0);
        goto aim2;
    }
    call.leave(a0, 0x4000);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead587)) return;
read587:
    call.write<uint8_t>(call.reg(s0) + 0x587, call.reg(v0));
    call.leave(a0, 0x40);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead58f)) return;
read58f:
    call.write<uint8_t>(call.reg(s0) + 0x58f, call.reg(v0));
    call.leave(a0, 0x10);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead590)) return;
read590:
    call.move(v1, v0);
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x58f)));
    call.write<uint8_t>(call.reg(s0) + 0x590, call.reg(v1));
    if (call.reg64(v0) != 0)
        goto brakeMask;
    call.leave64(v0, call.reg64(v1) & 0xffull);
    call.leave(a0, 0x2000);
    if (call.reg64(v0) != 0)
        goto readBrake;
    call.leave(a0, 3);
    call.move(a1, s2);
    if (call.callGuest(8, kInputFixAnalogValue, kStick3Aim)) return;
stick3Aim:
    call.move(v1, v0);
    call.write<uint8_t>(call.reg(s0) + 0x590, 0);
    call.leave(v0, call.reg(v1) << 24);
    call.write<uint8_t>(call.reg(s0) + 0x58f, call.reg(v1));
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        goto brakeMask;
    call.leave64(v0, ~(0 | call.reg64(v1)));
    call.write<uint8_t>(call.reg(s0) + 0x58f, 0);
    call.write<uint8_t>(call.reg(s0) + 0x590, call.reg(v0));
    goto brakeMask;
aim2:
    call.write<uint8_t>(call.reg(s0) + 0x590, 0);
brakeMask:
    call.leave(a0, 0x2000);
readBrake:
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead58c)) return;
read58c:
    call.write<uint8_t>(call.reg(s0) + 0x58c, call.reg(v0));
    call.move(a0, s0);
    if (call.callGuest(8, kPlayerCheckForBrakeDoubleTap, kBrakeTapped)) return;
brakeTapped:
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x58c)));
    call.move(a0, v0);
    if (call.reg64(v0) == 0)
        goto checkTurbo;
    call.write<uint8_t>(call.reg(s0) + 0x58b, 0);
    call.write<uint8_t>(call.reg(s0) + 0x588, 0);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    call.write<uint8_t>(call.reg(s0) + 0x58a, 0);
    if (call.reg64(v0) != 0)
        goto checkRumble;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x211c));
    call.leave(a1, 0);
    if (call.reg64(v0) == 0)
        goto brake1;
    call.leave(a2, 0x7f);
    if (call.callGuest(8, kInputScaleAnalogButton, kScaled58c)) return;
scaled58c:
    call.write<uint8_t>(call.reg(s0) + 0x58c, call.reg(v0));
    goto checkRumble;
brake1:
    call.leave(v0, 1);
    call.write<uint8_t>(call.reg(s0) + 0x58c, call.reg(v0));
    goto checkRumble;
checkTurbo:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47b))));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto turbo1;
    }
    call.leave(v1, 2);
    call.write<uint8_t>(call.reg(s0) + 0x58a, call.reg(v0));
    call.leave(s4, 1);
    call.write<uint8_t>(call.reg(s0) + 0x58b, call.reg(v1));
    call.write<uint8_t>(call.reg(s0) + 0x588, 0);
    call.write<uint8_t>(call.reg(s0) + 0x58c, 0);
    goto checkRumble;
turbo1:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x410);
    f[0] = call.read<uint32_t>(0x4f8d3c); // 0.133f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint8_t>(call.reg(s0) + 0x58b, 0);
        goto turbo4;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kPlayerCheckForTurboDoubleTap, kTurboTapped)) return;
turboTapped:
    call.leave64(v1, call.reg64(v0) & 0xffull);
    call.write<uint8_t>(call.reg(s0) + 0x58b, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto turbo7;
    call.leave(a0, 4);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead58b)) return;
read58b:
    call.leave64(v1, call.reg64(v0) & 0xffull);
    call.write<uint8_t>(call.reg(s0) + 0x58b, call.reg(v0));
    if (call.reg64(v1) == 0)
        goto turbo2;
    call.leave(a0, 1);
    call.move(a1, s2);
    if (call.callGuest(8, kInputFixAnalogValue, kStick1Turbo)) return;
stick1Turbo:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v1, 1);
    if (!bozo::fcond(ctx))
        goto turboSounded;
    call.leave(v0, 2);
    call.write<uint8_t>(call.reg(s0) + 0x58b, call.reg(v0));
    call.write<uint8_t>(call.reg(s0) + 0x47b, call.reg(v1));
    call.write<uint8_t>(call.reg(s0) + 0x58a, call.reg(v1));
    call.write<uint8_t>(call.reg(s0) + 0x588, 0);
    call.write<uint8_t>(call.reg(s0) + 0x58c, 0);
    goto turboSounded;
turbo2:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2124));
    call.leave(a0, 0x8000);
    if (call.reg64(v0) == 0)
        goto turboSounded;
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead58bSquare)) return;
read58bSquare:
    call.leave64(v1, call.reg64(v0) & 0xffull);
    call.write<uint8_t>(call.reg(s0) + 0x58b, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto turbo3;
    call.leave(a0, 0x10);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead58bUp)) return;
read58bUp:
    call.write<uint8_t>(call.reg(s0) + 0x58b, call.reg(v0));
turbo3:
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x58b)));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20f8));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    call.write<uint8_t>(call.reg(s0) + 0x58b, call.reg(v0));
    goto turboSounded;
turbo4:
    call.leave(s1, call.reg(s0) + 0x2b20);
    call.leave(s3, 0);
    call.leave(a0, 4);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kReadTurboSound)) return;
readTurboSound:
    if (call.reg64(v0) != 0)
    {
        call.leave(s3, 1);
        goto turbo5;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kPlayerCheckForTurboDoubleTap, kTurboTappedSound)) return;
turboTappedSound:
    call.move(a0, s1);
    if (call.reg64(v0) == 0)
        goto turbo6;
    call.leave(s3, 1);
turbo5:
    call.move(a0, s1);
turbo6:
    call.move(a2, s3);
    call.move(a1, s0);
    if (call.callGuest(8, kUpdateOutOfTurboSound, kTurboSounded)) return;
turboSounded:
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x58b)));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x59d)));
        goto turbo10;
    }
turbo7:
    call.leave(v0, call.read<uint16_t>((call.reg(s0) + 0x480)));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x59d)));
        goto turbo10;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x464));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x59d)));
        goto turbo10;
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x410);
    f[0] = call.read<uint32_t>(0x4f8d40); // 0.133f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47b))));
        goto turbo8;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x48e))));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x59d)));
        goto turbo10;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47b))));
turbo8:
    call.leave(s4, 1);
    if (call.reg64(v0) != 0)
        goto turbo9;
    call.write<uint8_t>(call.reg(s0) + 0x588, call.reg(s4));
turbo9:
    call.move(a0, s2);
    if (call.callGuest(8, kInputStartLgSmallActuatorEffect, kEffectStarted)) return;
effectStarted:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47b))));
    goto checkAccel;
turbo10:
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47b))));
        goto checkAccel;
    }
    call.move(a0, s2);
    if (call.callGuest(8, kInputStopLgSmallActuatorEffect, kEffectStopped)) return;
effectStopped:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47b))));
checkAccel:
    if (call.reg64(v0) != 0)
    {
        call.leave64(a0, call.read<uint64_t>(call.reg(s0) + 0x588));
        goto accel21;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x3e0);
    f[20] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[20]));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x588)));
        goto accel2;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x585))));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x588)));
        goto accel2;
    }
    call.leave(a0, 0x40);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead58a)) return;
read58a:
    call.leave64(v1, call.reg64(v0) & 0xffull);
    call.write<uint8_t>(call.reg(s0) + 0x58a, call.reg(v0));
    if (call.reg64(v1) == 0)
        goto accel1;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x2c4);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto accel1;
    call.write<uint8_t>(call.reg(s0) + 0x586, call.reg(v0));
accel1:
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x588)));
accel2:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x58b)));
        goto accel16;
    }
    call.leave(a0, 0x8000);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead588)) return;
read588:
    call.leave64(v1, call.reg64(v0) & 0xffull);
    call.write<uint8_t>(call.reg(s0) + 0x588, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto accel3;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x585))));
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, call.read<uint8_t>((call.reg(s0) + 0x588)));
        goto accel4;
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x3e0);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint8_t>((call.reg(s0) + 0x588)));
        goto accel4;
    }
    call.leave(a0, 0x10);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead588Up)) return;
read588Up:
    call.write<uint8_t>(call.reg(s0) + 0x588, call.reg(v0));
accel3:
    call.leave(a0, call.read<uint8_t>((call.reg(s0) + 0x588)));
accel4:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, call.read<uint8_t>((call.reg(s0) + 0x58a)));
        goto accel7;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2120));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto accel5;
    }
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x20f8));
    call.leave(a1, 0);
    if (call.callGuest(8, kInputScaleAnalogButton, kScaled588)) return;
scaled588:
    call.write<uint8_t>(call.reg(s0) + 0x588, call.reg(v0));
    goto accel6;
accel5:
    call.write<uint8_t>(call.reg(s0) + 0x588, call.reg(v0));
accel6:
    call.write<uint8_t>(call.reg(s0) + 0x58a, 0);
    call.leave(a0, call.read<uint8_t>((call.reg(s0) + 0x58a)));
accel7:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x588)));
        goto accel12;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2124));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2118));
        goto accel9;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20f8));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a0)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (c)
            goto accel8;
    }
    call.write<uint8_t>(call.reg(s0) + 0x58b, call.reg(v0));
accel8:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2118));
accel9:
    call.leave(a1, 0);
    if (call.reg64(v0) == 0)
        goto accel10;
    call.leave(a2, 0x7f);
    if (call.callGuest(8, kInputScaleAnalogButton, kScaled58a)) return;
scaled58a:
    call.write<uint8_t>(call.reg(s0) + 0x58a, call.reg(v0));
    goto accel11;
accel10:
    call.leave(v0, 1);
    call.write<uint8_t>(call.reg(s0) + 0x58a, call.reg(v0));
accel11:
    call.write<uint8_t>(call.reg(s0) + 0x588, 0);
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x588)));
accel12:
    if (call.reg64(v0) == 0)
    {
        call.leave64(a0, call.read<uint64_t>(call.reg(s0) + 0x588));
        goto accel14;
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x2c4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto accel13;
    call.write<uint8_t>(call.reg(s0) + 0x586, call.reg(v0));
accel13:
    call.leave64(a0, call.read<uint64_t>(call.reg(s0) + 0x588));
accel14:
    call.leave(v0, 0xff0000);
    call.leave64(v0, call.reg64(v0) | 0xffull);
    call.leave64(v0, call.reg64(a0) & call.reg64(v0));
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, call.read<uint8_t>((call.reg(s0) + 0x58a)));
        goto accel20;
    }
    call.leave(a0, 1);
    call.move(a1, s2);
    if (call.callGuest(8, kInputFixAnalogValue, kStick1)) return;
stick1:
    call.leave(v1, 0 - call.reg(v0));
    call.write<uint8_t>(call.reg(s0) + 0x58a, 0);
    call.leave(v0, call.reg(v1) << 24);
    call.write<uint8_t>(call.reg(s0) + 0x588, call.reg(v1));
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        goto accel18;
    call.leave64(v0, ~(0 | call.reg64(v1)));
    call.move(a0, s2);
    call.write<uint8_t>(call.reg(s0) + 0x58a, call.reg(v0));
    if (call.callGuest(8, kInputUsingUSB, kUsbReverse)) return;
usbReverse:
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, call.read<uint8_t>((call.reg(s0) + 0x58a)));
        goto accel15;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x58a)));
    call.write<uint8_t>(call.reg(s0) + 0x58a, 0);
    call.write<uint8_t>(call.reg(s0) + 0x58c, call.reg(v0));
    call.leave(a1, call.read<uint8_t>((call.reg(s0) + 0x58a)));
accel15:
    call.write<uint8_t>(call.reg(s0) + 0x588, 0);
    if (call.reg64(a1) == 0)
        goto accel17;
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x2c4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto accel17;
    call.leave64(a0, call.read<uint64_t>(call.reg(s0) + 0x588));
    call.write<uint8_t>(call.reg(s0) + 0x586, call.reg(v0));
    goto accel20;
accel16:
    call.leave(a0, 0x40);
    if (call.reg64(v0) == 0)
        goto accel19;
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kRead58aDown)) return;
read58aDown:
    call.write<uint8_t>(call.reg(s0) + 0x58a, call.reg(v0));
    call.move(a1, v0);
accel17:
    call.leave64(a0, call.read<uint64_t>(call.reg(s0) + 0x588));
    goto accel20;
accel18:
    call.leave64(a0, call.read<uint64_t>(call.reg(s0) + 0x588));
    call.leave(a1, 0);
    goto accel20;
accel19:
    call.leave64(a0, call.read<uint64_t>(call.reg(s0) + 0x588));
    call.leave(a1, call.read<uint8_t>((call.reg(s0) + 0x58a)));
accel20:
    call.leave64(v0, 0 | 0xff00ull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, call.reg64(v0) | 0xff00ull);
    call.leave64(v0, call.reg64(a0) & call.reg64(v0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto accel22;
    }
    call.write<uint8_t>(call.reg(s0) + 0x588, call.reg(v0));
    call.leave64(a0, call.read<uint64_t>(call.reg(s0) + 0x588));
    goto accel22;
accel21:
    call.leave(a1, call.read<uint8_t>((call.reg(s0) + 0x58a)));
accel22:
    call.leave64(v0, 0 | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave(v1, 0x1000000);
    call.leave64(v0, call.reg64(a0) & call.reg64(v0));
    if (call.reg64(v0) != call.reg64(v1))
        goto accel23;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1ef8));
    if (call.reg64(v0) != 0)
        goto accel23;
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x2c4);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x318);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto accel23;
    call.write<uint8_t>(call.reg(s0) + 0x589, call.reg(v0));
accel23:
    if (call.reg64(a1) == 0)
        goto checkRumble;
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x588)));
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x58b)));
    if (call.reg64(v0) == 0)
        goto accel24;
    call.leave(v0, 2);
    if (call.reg64(v1) != 0)
        goto accel25;
    call.leave(v0, 1);
    call.write<uint8_t>(call.reg(s0) + 0x588, 0);
    call.write<uint8_t>(call.reg(s0) + 0x58c, call.reg(v0));
accel24:
    call.leave(v0, 2);
    if (call.reg64(v1) == 0)
        goto checkRumble;
accel25:
    call.write<uint8_t>(call.reg(s0) + 0x58b, call.reg(v0));
checkRumble:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x46c));
    if (call.reg64(s4) == 0)
        goto rumble1;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20c8));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, static_cast<int64_t>(call.reg64(v0)) < 60);
    call.write<uint32_t>(call.reg(s0) + 0x46c, call.reg(v0));
    if (call.reg64(a0) == 0)
        goto rumble2;
    call.move(a0, s2);
    call.leave(a1, 1);
    call.leave(a2, 0);
    call.leave(a3, 0xa);
    if (call.callGuest(8, kInputSetActuator, kRumbled)) return;
rumbled:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2134));
    goto checkSwap;
rumble1:
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(call.reg(s0) + 0x46c, 0);
        goto rumble2;
    }
rumble2:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2134));
checkSwap:
    call.leave(a0, 0x40);
    if (call.reg64(v0) == 0)
        goto readView;
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x58a)));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x588)));
        goto swap1;
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x2c4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0) + 0x2138, 0);
        goto swap4;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x588)));
swap1:
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, call.read<uint64_t>(call.reg(s0) + 0x588));
        goto swap2;
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x2c4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
        goto swap3;
    call.leave64(v0, call.read<uint64_t>(call.reg(s0) + 0x588));
swap2:
    call.leave64(v1, 0 | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 40);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2138));
        goto swap5;
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x2c4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto swap3;
    call.write<uint32_t>(call.reg(s0) + 0x2138, 0);
    goto swap4;
swap3:
    call.write<uint32_t>(call.reg(s0) + 0x2138, call.reg(v0));
swap4:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2138));
swap5:
    call.leave(a0, 0x40);
    if (call.reg64(v0) != 0)
        goto readView;
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x58d)));
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x58e)));
    call.leave64(v0, call.reg64(v0) ^ call.reg64(v1));
    call.leave64(v1, call.reg64(v1) ^ call.reg64(v0));
    call.leave64(v0, call.reg64(v0) ^ call.reg64(v1));
    call.write<uint8_t>(call.reg(s0) + 0x58d, call.reg(v1));
    call.write<uint8_t>(call.reg(s0) + 0x58e, call.reg(v0));
readView:
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kReadPov)) return;
readPov:
    call.leave(s1, 0 < call.reg64(v0));
    call.leave(a0, 0x20);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kReadRight)) return;
readRight:
    call.leave(v1, 0 < call.reg64(v0));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x479))));
    if (call.reg64(v0) == 0)
        goto view1;
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x585)));
    if (call.reg64(s1) == 0)
        goto view3;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x585))));
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.reg64(v0) == 0)
        goto view3;
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x20c0));
    if (call.callGuest(8, kTogglePOV, kPovToggled)) return;
povToggled:
    call.write<uint8_t>(call.reg(s0) + 0x479, 0);
    goto view2;
view1:
    if (call.reg64(s1) != 0)
    {
        call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x585)));
        goto view3;
    }
    if (call.reg64(v1) != 0)
    {
        call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x585)));
        goto view3;
    }
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 3);
    call.leave(v0, 1);
    if (call.reg64(v1) == 0)
        goto view2;
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x585)));
    call.write<uint8_t>(call.reg(s0) + 0x479, call.reg(v0));
    goto view3;
view2:
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x585)));
view3:
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.reg64(v1) == 0)
        goto view6;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x597))));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x1b0000);
        if (c)
            goto checkPause;
    }
    call.leave(a0, 0x80);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kReadSplit)) return;
readSplit:
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.reg64(v0) == 0)
        goto view4;
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x6650));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 4);
    call.leave(v0, 0x1b0000);
    if (call.reg64(v1) != 0)
        goto checkPause;
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 3);
    call.leave(v0, 0x1b0000);
    if (call.reg64(v1) == 0)
        goto checkPause;
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kViewToggleSplitScreen, kSplitToggled)) return;
splitToggled:
    call.leave(a0, call.read<uint32_t>(sym::game));
    goto view6;
view4:
    call.leave(a0, 0x20);
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kReadWeaponDisplay)) return;
readWeaponDisplay:
    call.leave(v1, 0xa00);
    if (call.reg64(v0) == 0)
        goto view5;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20c0));
    call.leave(v0, 0x1a0000);
    call.leave(a1, call.read<uint32_t>(sym::game));
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v1)));
    call.leave64(v0, call.reg64(v0) | 0xbe50ull);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a0, call.reg(a1) + call.reg(a0));
    if (call.callGuest(8, kToggleWeaponDisplay, kWeaponDisplayToggled)) return;
weaponDisplayToggled:
    call.leave(a0, call.read<uint32_t>(sym::game));
    goto view6;
view5:
    call.write<uint8_t>(call.reg(s0) + 0x585, 0);
    call.leave(a0, call.read<uint32_t>(sym::game));
view6:
    call.leave(v0, 0x1b0000);
checkPause:
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 2);
    call.leave(a0, 0x400);
    if (call.reg64(v1) == 0)
        goto splitToggled2;
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kReadL1)) return;
readL1:
    call.leave(a0, 0x100);
    if (call.reg64(v0) == 0)
        goto checkMenu;
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kReadL2)) return;
readL2:
    call.leave(a0, 0x800);
    if (call.reg64(v0) == 0)
        goto checkMenu;
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kReadR1)) return;
readR1:
    call.leave(a0, 0x200);
    if (call.reg64(v0) == 0)
        goto checkMenu;
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetInput, kReadR2)) return;
readR2:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    if (call.reg64(v0) != 0)
        goto done;
checkMenu:
    call.leave(v0, call.read<uint16_t>((call.reg(s0) + 0x480)));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    if (call.reg64(v0) != 0)
        goto done;
    call.move(a1, s2);
    call.leave(a0, 0x1000);
    if (call.callGuest(8, kInputGetInput, kRead595)) return;
read595:
    call.leave64(v1, call.reg64(v0) & 0xffull);
    call.write<uint8_t>(call.reg(s0) + 0x595, call.reg(v0));
    if (call.reg64(v1) == 0)
        goto splitToggled2;
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x5a7)));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    if (call.reg64(v0) != 0)
        goto done;
    call.leave(a0, 1);
    call.leave(a1, 0);
    if (call.callGuest(8, kViewToggleSplitScreen, kSplitToggled2)) return;
splitToggled2:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
done:
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[20] = call.read<uint32_t>(call.sp() + 0x60);
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x156810, 0x156840u, 0x156858u, 0x156868u, 0x15687cu, 0x156884u, 0x15688cu, 0x1568b0u, 0x1568c0u, 0x1568ccu, 0x1568dcu, 0x1568ecu, 0x1568fcu, 0x15690cu, 0x15691cu, 0x156934u, 0x156948u, 0x156970u, 0x156984u, 0x15698cu, 0x1569a4u, 0x1569acu, 0x1569b8u, 0x1569d4u, 0x1569dcu, 0x156a04u, 0x156aa4u, 0x156accu, 0x156adcu, 0x156b04u, 0x156b40u, 0x156ba0u, 0x156bf0u, 0x156c10u, 0x156c48u, 0x156c80u, 0x156ce0u, 0x156d38u, 0x156d64u, 0x156d74u, 0x156d84u, 0x156dacu, 0x156de0u, 0x156decu, 0x156e20u, 0x156e7cu, 0x156e94u, 0x156eacu, 0x156f00u, 0x156f18u, 0x156f44u, 0x156f54u, 0x156f70u, 0x156fd0u, 0x156fe8u, 0x157028u, 0x157064u, 0x1570a4u, 0x1570d0u, 0x157124u, 0x157188u, 0x1571acu, 0x157204u, 0x1572f4u, 0x1573d0u, 0x1573e0u, 0x15740cu, 0x157470u, 0x1574b4u, 0x1574c8u, 0x1574f0u, 0x157520u, 0x157530u, 0x157540u, 0x157550u, 0x157570u, 0x157594u);
TMB_WAITS(0x156810);

// void Vehicle::playerCheckForBrakeDoubleTap(void): the brake button (inputGetAnalogButton(0x2000, pad), counted
// only from +0x20f8 up, else inputGetInput(0x2000, pad); else stick 1 at 106+ counts and marks s2) drives
// playerTimeButtonPressed / playerTimeButtonReleased on the driver's (+0x2000) +0x7c0/+0x7c4/+0x7db/+0x7dc (a pending
// +0x7dd clears both and +0x47b). +0x47b = 0, set again on a stick double tap. With the double-tap flag +0x7dc:
// +0x47c (reverse) is set on a press, then +0x7dd = 1 and on a pad of type 7 +0x47c cleared while the speed +0x2c4 is
// negative. Without it +0x47c follows the speed sign (+0x59c when moving forward, +0x59a when backward). +0x47c is
// cleared when +0x2d4 < +0x308. s0 this, s1 pressed, s2 pressed by the stick.
TMB_ROUTINE(0x1575b8, "playerCheckForBrakeDoubleTap__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayerTimeButtonPressed = 0x1577c8, kPlayerTimeButtonReleased = 0x157820, kInputGetPadType = 0x1d8470, kInputGetInput = 0x1d8770, kInputGetAnalogButton = 0x1d8a00, kInputFixAnalogValue = 0x1d8da8, kAnalogRead = 0x1575e4, kDigitalRead = 0x15760c, kStickRead = 0x157628, kPressTimed = 0x157660, kReleaseTimed = 0x1576a0, kPadTyped = 0x157704
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAnalogRead:
        goto analogRead;
    case kDigitalRead:
        goto digitalRead;
    case kStickRead:
        goto stickRead;
    case kPressTimed:
        goto pressTimed;
    case kReleaseTimed:
        goto releaseTimed;
    case kPadTyped:
        goto padTyped;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    call.leave(s2, 0);
    call.move(s0, a0);
    call.leave(a0, 0x2000);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x7b4));
    if (call.callGuest(8, kInputGetAnalogButton, kAnalogRead)) return;
analogRead:
    call.move(s1, v0);
    if (call.reg64(s1) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2000));
        goto digital;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20f8));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v0) != 0)
        call.leave64(s1, 0);
    goto checkPressed;
digital:
    call.leave(a0, 0x2000);
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x7b4));
    if (call.callGuest(8, kInputGetInput, kDigitalRead)) return;
digitalRead:
    call.move(s1, v0);
checkPressed:
    call.write<uint8_t>(call.reg(s0) + 0x47b, 0);
    if (call.reg64(s1) != 0)
        goto pressed;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(a0, 1);
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x7b4));
    if (call.callGuest(8, kInputFixAnalogValue, kStickRead)) return;
stickRead:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 106);
    if (call.reg64(v0) != 0)
    {
        call.write<uint8_t>(call.reg(s0) + 0x47b, 0);
        goto pressedOrNot;
    }
    call.leave(s2, 1);
    call.leave(s1, 1);
pressedOrNot:
    if (call.reg64(s1) == 0)
    {
        call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x2000));
        goto released;
    }
pressed:
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.move(a0, s0);
    call.leave(t0, call.reg(a3) + 0x7dc);
    call.leave(a1, call.reg(a3) + 0x7c0);
    call.leave(a2, call.reg(a3) + 0x7c4);
    call.leave(a3, call.reg(a3) + 0x7db);
    if (call.callGuest(8, kPlayerTimeButtonPressed, kPressTimed)) return;
pressTimed:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2000));
    goto checkDoubleTap;
released:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a3) + 0x7dd))));
    call.leave(t0, call.reg(a3) + 0x7dc);
    if (call.reg64(v0) == 0)
        goto timeRelease;
    call.write<uint8_t>(call.reg(a3) + 0x7dc, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.write<uint8_t>(call.reg(v0) + 0x7dd, 0);
    call.write<uint8_t>(call.reg(s0) + 0x47b, 0);
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(t0, call.reg(a3) + 0x7dc);
timeRelease:
    call.leave(a1, call.reg(a3) + 0x7c0);
    call.leave(a2, call.reg(a3) + 0x7c4);
    call.move(a0, s0);
    call.leave(a3, call.reg(a3) + 0x7db);
    if (call.callGuest(8, kPlayerTimeButtonReleased, kReleaseTimed)) return;
releaseTimed:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2000));
checkDoubleTap:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a0) + 0x7dc))));
    if (call.reg64(v0) == 0)
    {
        f[1] = call.read<uint32_t>(call.reg(s0) + 0x2c4);
        goto bySpeed;
    }
    if (call.reg64(s1) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47c))));
        goto checkReverse;
    }
    call.leave(v0, 1);
    if (call.reg64(s2) == 0)
        goto tappedByButton;
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x47c)));
    call.write<uint8_t>(call.reg(s0) + 0x47b, call.reg(v0));
    goto checkSet;
tappedByButton:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47c))));
checkReverse:
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x47c)));
    if (call.reg64(v0) != 0)
        goto doubleTap;
    call.leave(v0, 1);
    if (call.reg64(s1) == 0)
        goto checkSet;
    call.leave(v1, 1);
    call.write<uint8_t>(call.reg(s0) + 0x47c, call.reg(v0));
checkSet:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) == 0)
        goto done;
doubleTap:
    call.leave(v0, 1);
    call.write<uint8_t>(call.reg(a0) + 0x7dd, call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x7b4));
    if (call.callGuest(8, kInputGetPadType, kPadTyped)) return;
padTyped:
    call.leave(v1, 7);
    if (call.reg64(v0) != call.reg64(v1))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47c))));
        goto checkSlowingRead;
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x2c4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47c))));
        goto checkSlowingRead;
    }
    call.write<uint8_t>(call.reg(s0) + 0x47c, 0);
    goto checkSlowing;
bySpeed:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto checkBackward;
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x59c)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto setReverse;
    }
    f[0] = 0;
checkBackward:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint8_t>(call.reg(s0) + 0x47c, 0);
        goto checkSlowing;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x59a)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto clearReverse;
    }
setReverse:
    call.write<uint8_t>(call.reg(s0) + 0x47c, call.reg(v0));
    goto checkSlowing;
clearReverse:
    call.write<uint8_t>(call.reg(s0) + 0x47c, 0);
checkSlowing:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x47c))));
checkSlowingRead:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) == 0)
        goto done;
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x2d4);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x308);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint8_t>(call.reg(s0) + 0x47c, 0);
        goto done;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
done:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1575b8, 0x1575e4u, 0x15760cu, 0x157628u, 0x157660u, 0x1576a0u, 0x157704u);

// bool Vehicle::playerCheckForTurboDoubleTap(void): the turbo button (inputGetAnalogButton(0x8000, pad), counted from
// +0x20f8 up, else inputGetInput(0x8000, pad); else stick 1 pushed to -106 or less) drives playerTimeButtonPressed /
// playerTimeButtonReleased on the driver's (+0x2000) +0x7b8/+0x7bc/+0x7d8/+0x7d9 (a pending +0x7da clears +0x7d9 and
// +0x7da first). Returns pressed and double-tapped (+0x7d9), setting +0x7da then. s1 this, s0 pressed.
TMB_ROUTINE(0x157878, "playerCheckForTurboDoubleTap__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayerTimeButtonPressed = 0x1577c8, kPlayerTimeButtonReleased = 0x157820, kInputGetInput = 0x1d8770, kInputGetAnalogButton = 0x1d8a00, kInputFixAnalogValue = 0x1d8da8, kAnalogRead = 0x15789c, kDigitalRead = 0x1578c4, kStickRead = 0x1578e0, kPressTimed = 0x15790c, kReleaseTimed = 0x157948
    };
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAnalogRead:
        goto analogRead;
    case kDigitalRead:
        goto digitalRead;
    case kStickRead:
        goto stickRead;
    case kPressTimed:
        goto pressTimed;
    case kReleaseTimed:
        goto releaseTimed;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    call.move(s1, a0);
    call.leave(a0, 0x8000);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2000));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x7b4));
    if (call.callGuest(8, kInputGetAnalogButton, kAnalogRead)) return;
analogRead:
    call.move(s0, v0);
    if (call.reg64(s0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2000));
        goto digital;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20f8));
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v0) != 0)
        call.leave64(s0, 0);
    goto checkPressed;
digital:
    call.leave(a0, 0x8000);
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x7b4));
    if (call.callGuest(8, kInputGetInput, kDigitalRead)) return;
digitalRead:
    call.move(s0, v0);
checkPressed:
    if (call.reg64(s0) != 0)
    {
        call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x2000));
        goto pressed;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2000));
    call.leave(a0, 1);
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x7b4));
    if (call.callGuest(8, kInputFixAnalogValue, kStickRead)) return;
stickRead:
    call.leave(v0, 0 - call.reg(v0));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 106);
    call.leave64(s0, call.reg64(v0) ^ 0x1ull);
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x2000));
    if (call.reg64(s0) == 0)
        goto released;
pressed:
    call.move(a0, s1);
    call.leave(t0, call.reg(a3) + 0x7d9);
    call.leave(a1, call.reg(a3) + 0x7b8);
    call.leave(a2, call.reg(a3) + 0x7bc);
    call.leave(a3, call.reg(a3) + 0x7d8);
    if (call.callGuest(8, kPlayerTimeButtonPressed, kPressTimed)) return;
pressTimed:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2000));
    goto result;
released:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a3) + 0x7da))));
    call.leave(t0, call.reg(a3) + 0x7d9);
    if (call.reg64(v0) == 0)
        goto timeRelease;
    call.write<uint8_t>(call.reg(a3) + 0x7d9, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2000));
    call.write<uint8_t>(call.reg(v0) + 0x7da, 0);
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x2000));
    call.leave(t0, call.reg(a3) + 0x7d9);
timeRelease:
    call.leave(a1, call.reg(a3) + 0x7b8);
    call.leave(a2, call.reg(a3) + 0x7bc);
    call.move(a0, s1);
    call.leave(a3, call.reg(a3) + 0x7d8);
    if (call.callGuest(8, kPlayerTimeButtonReleased, kReleaseTimed)) return;
releaseTimed:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2000));
result:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a0) + 0x7d9))));
    call.leave(v1, 0 < call.reg64(s0));
    if (call.reg64(v0) == 0)
        goto notTapped;
    call.leave(v0, 1);
    if (call.reg64(v1) == 0)
        goto done;
    call.write<uint8_t>(call.reg(a0) + 0x7da, call.reg(v0));
    goto done;
notTapped:
    call.leave(v1, 0);
done:
    call.move(v0, v1);
    return finish();
}
TMB_RESUMES(0x157878, 0x15789cu, 0x1578c4u, 0x1578e0u, 0x15790cu, 0x157948u);

// bool Vehicle::playerCheckForXDoubleTap(void): button 0x4000 (inputGetInput) drives playerTimeButtonPressed /
// playerTimeButtonReleased on the driver's (+0x2000) +0x7c8/+0x7cc/+0x7de/+0x7df (a pending +0x7e0 clears +0x7df and
// +0x7e0 first). Returns pressed and double-tapped (+0x7df), setting +0x7e0 then. s0 this, s1 pressed.
TMB_ROUTINE(0x157988, "playerCheckForXDoubleTap__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayerTimeButtonPressed = 0x1577c8, kPlayerTimeButtonReleased = 0x157820, kInputGetInput = 0x1d8770, kRead = 0x1579ac, kPressTimed = 0x1579d0, kReleaseTimed = 0x157a10
    };
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kRead:
        goto read;
    case kPressTimed:
        goto pressTimed;
    case kReleaseTimed:
        goto releaseTimed;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    call.move(s0, a0);
    call.leave(a0, 0x4000);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x7b4));
    if (call.callGuest(8, kInputGetInput, kRead)) return;
read:
    call.move(s1, v0);
    call.move(a0, s0);
    if (call.reg64(s1) == 0)
        goto released;
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(t0, call.reg(a3) + 0x7df);
    call.leave(a1, call.reg(a3) + 0x7c8);
    call.leave(a2, call.reg(a3) + 0x7cc);
    call.leave(a3, call.reg(a3) + 0x7de);
    if (call.callGuest(8, kPlayerTimeButtonPressed, kPressTimed)) return;
pressTimed:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2000));
    goto result;
released:
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a3) + 0x7e0))));
    call.leave(t0, call.reg(a3) + 0x7df);
    if (call.reg64(v0) == 0)
        goto timeRelease;
    call.write<uint8_t>(call.reg(a3) + 0x7df, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.write<uint8_t>(call.reg(v0) + 0x7e0, 0);
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x2000));
    call.leave(t0, call.reg(a3) + 0x7df);
timeRelease:
    call.leave(a1, call.reg(a3) + 0x7c8);
    call.leave(a2, call.reg(a3) + 0x7cc);
    call.move(a0, s0);
    call.leave(a3, call.reg(a3) + 0x7de);
    if (call.callGuest(8, kPlayerTimeButtonReleased, kReleaseTimed)) return;
releaseTimed:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2000));
result:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a0) + 0x7df))));
    call.leave(v1, 0 < call.reg64(s1));
    if (call.reg64(v0) == 0)
        goto notTapped;
    call.leave(v0, 1);
    if (call.reg64(v1) == 0)
        goto done;
    call.write<uint8_t>(call.reg(a0) + 0x7e0, call.reg(v0));
    goto done;
notTapped:
    call.leave(v1, 0);
done:
    call.move(v0, v1);
    return finish();
}
TMB_RESUMES(0x157988, 0x1579acu, 0x1579d0u, 0x157a10u);
