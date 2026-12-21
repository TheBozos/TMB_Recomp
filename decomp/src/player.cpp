// TMB decompilation: player, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/Combo.h"
using tmb::decomp::records::Combo;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/UByteCell.h"
#include "records/IntCell.h"
#include "records/GameConst.h"
#include "frames/player.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::UByteCell;
using tmb::decomp::records::IntCell;
using tmb::decomp::element;
using tmb::decomp::records::GameConst;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;

// int Vehicle::playerTimeButtonPressed(int *pressTime, int *releaseTime, char *tapFlag, char *holdFlag)
// playerTimeButtonPressed__7VehiclePiT1PcT3
TMB_ROUTINE(0x1577c8, "playerTimeButtonPressed__7VehiclePiT1PcT3", leaf, v0)
{
    const uint32_t vehicle = call.arg(0);
    // type: t0 UByteCell
    // type: a3 UByteCell
    as<IntCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    const int32_t frameTicks = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->frameTime);
    const int32_t pressTime = std::bit_cast<int32_t>(as<IntCell>(call.arg(1))->value);
    as<IntCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((pressTime + frameTicks))));
    const bool isLess = static_cast<int64_t>(static_cast<int32_t>((pressTime + frameTicks))) < 20;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        const int8_t value3 = std::bit_cast<int8_t>(as<UByteCell>(call.arg(4))->value);
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value3))) != 0)
        {
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value3)));

            // The registers the original leaves.
            call.leave(3, frameTicks); // v1
        }
        else
        {
            as<UByteCell>(call.arg(3))->value = std::bit_cast<uint8_t>(static_cast<int8_t>(0));
            as<UByteCell>(call.arg(4))->value = std::bit_cast<uint8_t>(static_cast<int8_t>(0));
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value3)));

            // The registers the original leaves.
            call.leave(3, frameTicks); // v1
        }
    }
    else
    {
        const int8_t value3 = std::bit_cast<int8_t>(as<UByteCell>(call.arg(3))->value);
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value3))) != 0)
        {
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value3)));

            // The registers the original leaves.
            call.leave(3, frameTicks); // v1
        }
        else
        {
            const int8_t value4 = std::bit_cast<int8_t>(as<UByteCell>(call.arg(4))->value);
            if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value4))) != 0)
            {
                call.ret(1u);

                // The registers the original leaves.
                call.leave(3, frameTicks); // v1
            }
            else
            {
                as<UByteCell>(call.arg(3))->value = std::bit_cast<uint8_t>(static_cast<int8_t>(1));
                call.ret(1u);

                // The registers the original leaves.
                call.leave(3, frameTicks); // v1
            }
        }
    }
}

// int Vehicle::playerTimeButtonReleased(int *pressTime, int *releaseTime, char *tapFlag, char *holdFlag)
// playerTimeButtonReleased__7VehiclePiT1PcT3
TMB_ROUTINE(0x157820, "playerTimeButtonReleased__7VehiclePiT1PcT3", leaf, v0)
{
    const uint32_t vehicle = call.arg(0);
    // type: t0 UByteCell
    // type: a3 UByteCell
    as<IntCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    const int32_t frameTicks = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->frameTime);
    const int32_t releaseTime = std::bit_cast<int32_t>(as<IntCell>(call.arg(2))->value);
    as<IntCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((releaseTime + frameTicks))));
    const bool isLess = static_cast<int64_t>(static_cast<int32_t>((releaseTime + frameTicks))) < 21;
    const int8_t value3 = std::bit_cast<int8_t>(as<UByteCell>(call.arg(3))->value);
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) != 0)
    {
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value3))) == 0)
        {
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, frameTicks); // v1
        }
        else
        {
            as<UByteCell>(call.arg(3))->value = std::bit_cast<uint8_t>(static_cast<int8_t>(0));
            as<UByteCell>(call.arg(4))->value = std::bit_cast<uint8_t>(static_cast<int8_t>(1));
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, frameTicks); // v1
        }
    }
    else
    {
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value3))) != 0)
        {
            as<UByteCell>(call.arg(3))->value = std::bit_cast<uint8_t>(static_cast<int8_t>(0));
            as<UByteCell>(call.arg(4))->value = std::bit_cast<uint8_t>(static_cast<int8_t>(0));
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value3)));

            // The registers the original leaves.
            call.leave(3, frameTicks); // v1
        }
        else
        {
            const int8_t value4 = std::bit_cast<int8_t>(as<UByteCell>(call.arg(4))->value);
            if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value4))) == 0)
            {
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));

                // The registers the original leaves.
                call.leave(3, frameTicks); // v1
            }
            else
            {
                as<UByteCell>(call.arg(3))->value = std::bit_cast<uint8_t>(static_cast<int8_t>(0));
                as<UByteCell>(call.arg(4))->value = std::bit_cast<uint8_t>(static_cast<int8_t>(0));
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));

                // The registers the original leaves.
                call.leave(3, frameTicks); // v1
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
    uint32_t maxHealth;
    uint32_t maxHealth2;
    uint32_t levelBelow2;
    uint32_t gameMode;
    uint32_t level;
    uint32_t easyDifficulty;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kComboInit = 0x11c718, kGameGetStartPoint = 0x133ed8, kVehicleInit = 0x1a3ef8, kInputGetPlayerPad = 0x1d8658, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kPadFound = 0x15671c, kVehicleReady = 0x156734, kComboReady = 0x1567d0, kPlaced = 0x1567e0, kVectorCopied = 0x1567ec, kMatrixCopied = 0x1567f8
    };
    const RegVar playerPad{call, v0}; // v0, role 1
    const RegVar thisCar{call, s1}; // s1, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &baseMaxHealth = f[0]; // f0, role 5
    uint32_t &healthScale = f[1]; // f1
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
    {
        {
            const uint64_t vehicle = call.reg64(a0);
            as<Vehicle>(static_cast<uint32_t>(vehicle))->state = 1u;
            const uint32_t playerIndex = as<Vehicle>(static_cast<uint32_t>(vehicle))->playerIndex;
            const uint64_t vehicleArg = vehicle;
            self = static_cast<uint32_t>(vehicleArg);
            call.leave(a0, playerIndex);
            call.leave(s0, 1);
            thisCar.setFull(vehicleArg);
        }
    }
    if (call.callGuest(8, kInputGetPlayerPad, kPadFound)) return;
padFound:
    {
        const uint32_t controller = as<Vehicle>(self)->controller;
        const uint64_t carSaved = thisCar.full();
        as<Vehicle>(self)->swapSteering = 0;
        as<Combo>(controller)->inputPad = playerPad;
        as<Combo>(controller)->padPort = playerPad;
        call.leave(v1, controller);
        if (call.callGuest(8, kVehicleInit, kVehicleReady, {argIn64(a0, carSaved)})) return;
    }
vehicleReady:
    {
        const uint32_t game = sdata->game;
        const uint32_t gameModePage = game + 0x1a8000u;
        gameMode = fieldAt<&TheGame::gameMode>(gameModePage + 0x6650);
        call.leave(v0, gameModePage);
        call.leave(v1, game);
        call.leave(a0, gameMode);
    }
    // type: v0 TheGame 0x1a8000
    if (wide(gameMode) != call.reg64(s0))
    {
        call.leave(a0, as<Vehicle>(self)->controller);
        goto combo;
    }
    {
        const uint32_t difficulty = fieldAt<&TheGame::difficulty>(call.reg(v0) + 0x6654);
        easyDifficulty = static_cast<int64_t>(wide(difficulty)) < 2;
    }
    {
        const bool c = wide(easyDifficulty) == 0;
        call.leave(v0, 0x1b0000);
        if (c)
            goto noScale;
    }
    {
        const uint32_t levelPage = call.reg(v1) + call.reg(v0);
        level = fieldAt<&TheGame::level>(levelPage + 0x3db0);
        levelBelow2 = static_cast<int64_t>(wide(level)) < 2;
        call.leave(v0, levelBelow2);
        call.leave(v1, level);
    }
    if (wide(level) != call.reg64(a0))
    {
        {
            const bool c = wide(levelBelow2) == 0;
            call.leave(v0, 2);
            if (!c)
            {
                if (wide(level) == 0)
                {
                    f[0] = as<Vehicle>(self)->maxHealth;
                    goto scale125;
                }
                call.leave(a0, as<Vehicle>(self)->controller);
                goto combo;
            }
        }
        if (call.reg64(v1) == call.reg64(v0))
        {
            f[0] = as<Vehicle>(self)->maxHealth;
            goto scale125;
        }
        call.leave(a0, as<Vehicle>(self)->controller);
        goto combo;
    }
    call.leave(at, 0x3fc00000); // 1.5f
    healthScale = 0x3fc00000u;
    baseMaxHealth = as<Vehicle>(self)->maxHealth;
    goto scale;
scale125:
    call.leave(at, 0x3fa00000); // 1.25f
    healthScale = 0x3fa00000u;
scale:
    maxHealth = bozo::fmul(ctx, baseMaxHealth, healthScale);
    f[0] = maxHealth;
    as<Vehicle>(self)->maxHealth = maxHealth;
noScale:
    call.leave(a0, as<Vehicle>(self)->controller);
combo:
    maxHealth2 = as<Vehicle>(self)->maxHealth;
    f[0] = maxHealth2;
    call.leave(a1, as<Combo>(call.reg(a0))->padPort);
    as<Vehicle>(self)->health = maxHealth2;
    if (call.callGuest(8, kComboInit, kComboReady)) return;
comboReady:
    if (call.callGuest(8, kGameGetStartPoint, kPlaced, {argIn(a0, sdata->game), argIn64(a1, thisCar.full()), argIn(a2, 0xffffffff)})) return;
placed:
    if (call.callGuest(8, kMathfCopyVector, kVectorCopied, {argIn(a0, self + 0x260), argIn(a1, self + 0x1d0)})) return;
vectorCopied:
    if (call.callGuest(8, kMathfCopyMatrix, kMatrixCopied, {argIn(a0, self + 0x50), argIn(a1, self + 0xd0)})) return;
matrixCopied:
    as<Vehicle>(self)->flags478Byte1 = 0;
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
    uint32_t steerRatio;
    uint32_t speedCapBase;
    uint32_t turbo;
    uint32_t c0_133;
    uint32_t turbo2;
    uint32_t c0_1332;
    uint32_t grip;
    uint32_t speed;
    uint32_t grip2;
    uint32_t speed2;
    uint32_t speed3;
    uint32_t speed4;
    uint32_t peelOutSpeed;
    uint32_t speed5;
    uint32_t speed6;
    uint32_t speed7;
    uint32_t stunTime;
    uint32_t padButtonsByte3;
    uint32_t padButtonsByte2;
    uint32_t padButtonsByte32;
    uint32_t padButtonsByte4;
    uint32_t padButtonsByte22;
    uint32_t falling;
    uint64_t rolledOver;
    uint32_t caughtInTrap2;
    uint32_t padDriveByte64;
    uint64_t lo1;
    uint64_t lo12;
    uint32_t reverseAnalogScale;
    uint64_t lo;
    uint64_t lo2;
    uint32_t padDriveByte4;
    uint32_t brakeAnalogScale;
    uint64_t flags478Byte3;
    uint32_t turboAnalogScale;
    uint32_t padDriveByte33;
    uint32_t caughtInTrap3;
    uint32_t stunTime2;
    uint64_t flags488Byte6;
    uint64_t padMask1;
    uint64_t padMask12;
    uint32_t throttleAnalogScale;
    uint32_t turboAnalogScale2;
    uint32_t airborne;
    uint32_t padDriveByte8;
    uint32_t padDriveByte34;
    uint32_t rumbleTimer2;
    uint32_t padDriveByte24;
    uint64_t flags478Byte1;
    uint64_t padMask13;
    uint64_t padButtonsByte7;
    uint32_t game2;
    uint32_t viewIndex;
    uint32_t game3;
    uint32_t caughtInTrap4;
    uint32_t prevMask1000;
    uint64_t padDriveByte63;
    uint32_t rumbleTimerBelow60;
    uint32_t caughtInTrap;
    uint32_t padDriveByte7;
    uint32_t playerUpdateInputsJumps;
    uint32_t stickCentred;
    uint32_t aimStickShifted;
    uint32_t overTapThreshold;
    uint64_t bytes02Set;
    uint32_t comboInRange;
    uint32_t accelStickShifted;
    uint64_t bytes13Set;
    uint64_t bytes23;
    uint64_t steerButtonsSet2;
    uint32_t canJump;
    uint64_t steerButtonsSet;
    uint32_t steerStickShifted;
    uint32_t fewerThan3Players;
    uint32_t gameModeBelow4;
    uint32_t fewerThan3Players2;
    uint32_t singlePlayer;
    uint32_t notFullRight;
    uint32_t notFullLeft;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTogglePOV = 0x1082c8, kComboInit = 0x11c718, kComboUpdate = 0x11c750, kToggleWeaponDisplay = 0x13cc70, kPlayerCheckForBrakeDoubleTap = 0x1575b8, kPlayerCheckForTurboDoubleTap = 0x157878, kRtReturnToShell = 0x15bb58, kShellSetPlayerThatPaused = 0x168148, kUpdateOutOfTurboSound = 0x16aad8, kVehicleInitJump = 0x1abd80, kVehicleSaveAndClearPadFlags = 0x1af010, kInputSetActuator = 0x1d80b8, kInputIsCtlAvailable = 0x1d8418, kInputGetPlayerPad = 0x1d8658, kInputGetInput = 0x1d8770, kInputUsingUSB = 0x1d8d70, kInputFixAnalogValue = 0x1d8da8, kInputScaleAnalogButton = 0x1d9148, kInputStartLgSmallActuatorEffect = 0x1d9870, kInputStopLgSmallActuatorEffect = 0x1d9900, kInputUsingTypeAWheel = 0x1d9bb0, kInputGetLogitechCombo = 0x1d9c00, kInputClearLogitechCombo = 0x1d9c18, kTimerGetFieldCount = 0x1f6a48, kViewToggleSplitScreen = 0x1fe348, kPadFound = 0x156840, kCtlChecked = 0x156858, kFieldsCounted = 0x156868, kPaused = 0x15687c, kPauseSet = 0x156884, kFlagsSaved = 0x15688c, kComboUpdated = 0x1568b0, kComboReset = 0x1568c0, kRead584 = 0x1568cc, kRead585 = 0x1568dc, kRead591 = 0x1568ec, kRead592 = 0x1568fc, kRead593 = 0x15690c, kRead594 = 0x15691c, kWheelChecked = 0x156934, kComboRead = 0x156948, kCombo1Cleared = 0x156984, kCombo2Cleared = 0x1569a4, kCombo34Cleared = 0x1569d4, kCombo5Cleared = 0x156a04, kJumped = 0x156aa4, kRead58e = 0x156acc, kRead58d = 0x156adc, kStick2 = 0x156b04, kUsb58e = 0x156b40, kUsb58d = 0x156ba0, kStick3 = 0x156bf0, kUsbDrift = 0x156c10, kRead586 = 0x156c48, kScaled58e = 0x156c80, kScaled58d = 0x156ce0, kRead586b = 0x156d38, kRead587 = 0x156d64, kRead58f = 0x156d74, kRead590 = 0x156d84, kStick3Aim = 0x156dac, kRead58c = 0x156de0, kBrakeTapped = 0x156dec, kScaled58c = 0x156e20, kTurboTapped = 0x156e7c, kRead58b = 0x156e94, kStick1Turbo = 0x156eac, kRead58bSquare = 0x156f00, kRead58bUp = 0x156f18, kReadTurboSound = 0x156f44, kTurboTappedSound = 0x156f54, kTurboSounded = 0x156f70, kEffectStarted = 0x156fd0, kEffectStopped = 0x156fe8, kRead58a = 0x157028, kRead588 = 0x157064, kRead588Up = 0x1570a4, kScaled588 = 0x1570d0, kScaled58a = 0x157124, kStick1 = 0x157188, kUsbReverse = 0x1571ac, kRead58aDown = 0x157204, kRumbled = 0x1572f4, kReadPov = 0x1573d0, kReadRight = 0x1573e0, kPovToggled = 0x15740c, kReadSplit = 0x157470, kSplitToggled = 0x1574b4, kReadWeaponDisplay = 0x1574c8, kWeaponDisplayToggled = 0x1574f0, kReadL1 = 0x157520, kReadL2 = 0x157530, kReadR1 = 0x157540, kReadR2 = 0x157550, kRead595 = 0x157570, kSplitToggled2 = 0x157594, kCombo1 = 0x156970, kCombo2 = 0x15698c, kCombo3 = 0x1569ac, kCombo4 = 0x1569b8, kCombo5 = 0x1569dc
    };
    const RegVar buttonsByte1{call, v1}; // v1, role 35
    const RegVar playerPad{call, v0}; // v0, role 1
    const RegVar ctlAvailable{call, v0}; // v0, role 2
    const RegVar fieldCount{call, v0}; // v0, role 3
    const RegVar fieldsBelow5{call, v0}; // v0, role 4
    const RegVar typeAWheel{call, v0}; // v0, role 19
    const RegVar logitechCombo{call, v0}; // v0, role 21
    const RegVar usingUsb{call, v0}; // v0, role 62,70,76,160
    const RegVar turboDoubleTapped{call, v0}; // v0, role 108,117
    const RegVar turboButton{call, v0}; // v0, role 116
    const RegVar reverseScale{call, v0}; // v0, role 152
    const RegVar stickAxis1{call, v0}; // v0, role 157
    const RegVar swapSteer{call, v0}; // v0, role 174
    const RegVar rightButton{call, v0}; // v0, role 188
    const RegVar splitButton{call, v0}; // v0, role 194
    const RegVar weaponDisplayButton{call, v0}; // v0, role 198
    const RegVar l1Button{call, v0}; // v0, role 204
    const RegVar l2Button{call, v0}; // v0, role 205
    const RegVar r1Button{call, v0}; // v0, role 206
    const RegVar r2Button{call, v0}; // v0, role 207
    const RegVar viewOffset{call, a0}; // a0, role 109
    const RegVar thisCar{call, s0}; // s0, role 1
    const RegVar povPressed{call, s1}; // s1, role 2
    const RegVar padNumber{call, s2}; // s2, role 1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absSteerRatio = f[0]; // f0, role 30
    uint32_t &carGrip = f[1]; // f1, role 36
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
    {
        const uint64_t vehicle = call.reg64(a0);
        as<VehiclePlayerUpdateInputsFrame>(call.sp())->savedF20 = f[20];
        const uint32_t playerIndex = as<Vehicle>(static_cast<uint32_t>(vehicle))->playerIndex;
        call.leave(a0, playerIndex);
        thisCar.setFull(vehicle);
        vehicleSaved = thisCar;
        call.leave(s4, 0);
    }
    if (call.callGuest(8, kInputGetPlayerPad, kPadFound)) return;
padFound:
    {
        const uint32_t controller = as<Vehicle>(vehicleSaved)->controller;
        const uint64_t pad2 = playerPad.full();
        as<Combo>(controller)->inputPad = playerPad;
        as<Combo>(controller)->padPort = playerPad;
        call.leave(v1, controller);
        if (call.callGuest(8, kInputIsCtlAvailable, kCtlChecked, {argIn64(a0, pad2), argIn(a1, 0)})) return;
    }
ctlChecked:
    if (ctlAvailable.full() == 0)
    {
         if (call.callGuest(8, kTimerGetFieldCount, kFieldsCounted)) return;
    fieldsCounted:
        fieldsBelow5 = static_cast<int64_t>(fieldCount.full()) < 5;
        call.leave(a0, 6);
        if (fieldsBelow5.full() != 0)
            goto pauseSet;
        if (call.callGuest(8, kRtReturnToShell, kPaused, {argIn(a1, 0)})) return;
    paused:
        if (call.callGuest(8, kShellSetPlayerThatPaused, kPauseSet, {argIn(a0, as<Vehicle>(vehicleSaved)->playerIndex)})) return;
    }
pauseSet:
    if (call.callGuest(8, kVehicleSaveAndClearPadFlags, kFlagsSaved, {argIn64(a0, thisCar.full())})) return;
flagsSaved:
    {
        const uint32_t controller2 = as<Vehicle>(vehicleSaved)->controller;
        caughtInTrap = as<Vehicle>(vehicleSaved)->caughtInTrap;
        const uint32_t padPort = as<Combo>(controller2)->padPort;
        call.leave(v0, caughtInTrap);
        call.leave(a0, controller2);
        padNumber = padPort;
    }
    if (wide(caughtInTrap) == 0)
    {
        stunTime = as<Vehicle>(vehicleSaved)->stunTime;
        call.leave(v0, stunTime);
        if (wide(stunTime) != 0)
            goto comboInit;
        if (call.callGuest(8, kComboUpdate, kComboUpdated, {argIn64(a1, thisCar.full())})) return;
    comboUpdated:
        call.leave(a0, 8);
        goto readButtons;
    }
comboInit:
    if (call.callGuest(8, kComboInit, kComboReset, {argIn(a1, as<Combo>(call.reg(a0))->padPort)})) return;
comboReset:
    call.leave(a0, 8);
readButtons:
    if (call.callGuest(8, kInputGetInput, kRead584, {argIn64(a1, padNumber.full())})) return;
read584:
    as<Vehicle>(vehicleSaved)->padMask8 = call.reg(v0);
    if (call.callGuest(8, kInputGetInput, kRead585, {argIn(a0, 1), argIn64(a1, padNumber.full())})) return;
read585:
    as<Vehicle>(vehicleSaved)->padMask1 = call.reg(v0);
    if (call.callGuest(8, kInputGetInput, kRead591, {argIn(a0, 0x400), argIn64(a1, padNumber.full())})) return;
read591:
    as<Vehicle>(vehicleSaved)->padButtonsByte1 = call.reg(v0);
    if (call.callGuest(8, kInputGetInput, kRead592, {argIn(a0, 0x800), argIn64(a1, padNumber.full())})) return;
read592:
    as<Vehicle>(vehicleSaved)->padButtonsByte2 = call.reg(v0);
    if (call.callGuest(8, kInputGetInput, kRead593, {argIn(a0, 0x100), argIn64(a1, padNumber.full())})) return;
read593:
    as<Vehicle>(vehicleSaved)->padButtonsByte3 = call.reg(v0);
    if (call.callGuest(8, kInputGetInput, kRead594, {argIn(a0, 0x200), argIn64(a1, padNumber.full())})) return;
read594:
    padButtonsByte3 = as<Vehicle>(vehicleSaved)->padButtonsByte3;
    call.leave(v1, padButtonsByte3);
    as<Vehicle>(vehicleSaved)->padButtonsByte4 = call.reg(v0);
    if (wide(padButtonsByte3) == 0)
        goto combo5Cleared;
    {
        const uint32_t combo = as<Vehicle>(vehicleSaved)->controller;
        // type: combo Combo
        const uint32_t padPort2 = as<Combo>(combo)->padPort;
        call.leave(v0, combo);
        if (call.callGuest(8, kInputUsingTypeAWheel, kWheelChecked, {argIn(a0, padPort2)})) return;
    }
wheelChecked:
    if (typeAWheel.full() == 0)
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
        goto checkShoulders;
    }
    {
        const uint32_t combo6 = as<Vehicle>(vehicleSaved)->controller;
        // type: combo6 Combo
        const uint32_t padPort3 = as<Combo>(combo6)->padPort;
        call.leave(v0, combo6);
        if (call.callGuest(8, kInputGetLogitechCombo, kComboRead, {argIn(a0, padPort3)})) return;
    }
comboRead:
    {
        const uint32_t comboIndex = logitechCombo - 0x1;
        comboInRange = wide(comboIndex) < 0x5ull;
        call.leave(v1, comboIndex);
    }
    {
        const bool c = wide(comboInRange) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto combo5Cleared;
    }
    {
        const uint32_t jumpOffset = call.reg(v1) << 2;
        const uint32_t jumpTableBase = call.reg(v0) + 0x7740;
        const uint32_t jumpEntryAt = jumpOffset + jumpTableBase;
        playerUpdateInputsJumps = element<&GameConst::playerUpdateInputsJumps>(jumpEntryAt);
        call.leave(v0, jumpTableBase);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, playerUpdateInputsJumps);
    }
    {
        const uint32_t target = playerUpdateInputsJumps;
        switch (target) { case 0x156970: goto combo1; case 0x15698c: goto combo2; case 0x1569ac: goto combo3; case 0x1569b8: goto combo4; case 0x1569dc: goto combo5; default: break; }
        call.jumpGuest(target);
        return;
    }
combo1:
    {
        const uint32_t combo7 = as<Vehicle>(vehicleSaved)->controller;
        // type: combo7 Combo
        const uint32_t padPort4 = as<Combo>(combo7)->padPort;
        as<Combo>(combo7)->comboCode = 3u;
        call.leave(v0, combo7);
        call.leave(v1, 3);
        if (call.callGuest(8, kInputClearLogitechCombo, kCombo1Cleared, {argIn(a0, padPort4)})) return;
    }
combo1Cleared:
    call.leave(v1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
    goto checkShoulders;
combo2:
    {
        const uint32_t combo8 = as<Vehicle>(vehicleSaved)->controller;
        // type: combo8 Combo
        as<Combo>(combo8)->comboCode = 1u;
        as<Vehicle>(vehicleSaved)->prevMask100 = 1u;
        const uint32_t padPort5 = as<Combo>(combo8)->padPort;
        call.leave(v0, 1);
        call.leave(v1, combo8);
        if (call.callGuest(8, kInputClearLogitechCombo, kCombo2Cleared, {argIn(a0, padPort5)})) return;
    }
combo2Cleared:
    call.leave(v1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
    goto checkShoulders;
combo3:
    call.leave(v0, as<Vehicle>(vehicleSaved)->controller);
    call.leave(v1, 7);
    goto comboSetKind;
combo4:
    call.leave(v0, as<Vehicle>(vehicleSaved)->controller);
    call.leave(v1, 4);
comboSetKind:
    // type: v0 Combo
    {
        as<Combo>(call.reg(v0))->comboCode = call.reg(v1);
        as<Vehicle>(vehicleSaved)->prevMask100 = 1u;
        const uint32_t padPort6 = as<Combo>(call.reg(v0))->padPort;
        if (call.callGuest(8, kInputClearLogitechCombo, kCombo34Cleared, {argIn(a0, padPort6)})) return;
    }
combo34Cleared:
    call.leave(v1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
    goto checkShoulders;
combo5:
    {
        const uint32_t dROP_MINE_CHARGE_UP = sdata->DROP_MINE_CHARGE_UP;
        const uint32_t combo9 = as<Vehicle>(vehicleSaved)->controller;
        // type: combo9 Combo
        const uint32_t dropMineCharge = dROP_MINE_CHARGE_UP + 1;
        as<Combo>(combo9)->dropMineCharge = dropMineCharge;
        as<Combo>(combo9)->comboCode = 4u;
        as<Vehicle>(vehicleSaved)->prevMask100 = 1u;
        const uint32_t padPort7 = as<Combo>(combo9)->padPort;
        call.leave(v0, dropMineCharge);
        call.leave(v1, combo9);
        if (call.callGuest(8, kInputClearLogitechCombo, kCombo5Cleared, {argIn(a0, padPort7), argIn(a1, 4)})) return;
    }
combo5Cleared:
    buttonsByte1 = as<Vehicle>(vehicleSaved)->padButtonsByte1;
checkShoulders:
    if (buttonsByte1.full() == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte7)));
    }
    else
    {
        padButtonsByte2 = as<Vehicle>(vehicleSaved)->padButtonsByte2;
        call.leave(v0, padButtonsByte2);
        if (wide(padButtonsByte2) == 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte7)));
            goto checkJump;
        }
        padButtonsByte32 = as<Vehicle>(vehicleSaved)->padButtonsByte3;
        call.leave(v0, padButtonsByte32);
        if (wide(padButtonsByte32) == 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte7)));
            goto checkJump;
        }
        padButtonsByte4 = as<Vehicle>(vehicleSaved)->padButtonsByte4;
        call.leave(v0, padButtonsByte4);
        if (wide(padButtonsByte4) == 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte7)));
            goto checkJump;
        }
        as<Vehicle>(vehicleSaved)->padButtonsByte4 = 0;
        as<Vehicle>(vehicleSaved)->padButtonsByte1 = 0;
        as<Vehicle>(vehicleSaved)->padButtonsByte2 = 0;
        as<Vehicle>(vehicleSaved)->padButtonsByte3 = 0;
        goto splitToggled2;
    }
checkJump:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, buttonsByte1.full() & 0xffull);
        if (c)
            goto noJump;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->padMask1)));
        goto checkSteer;
    }
    padButtonsByte22 = as<Vehicle>(vehicleSaved)->padButtonsByte2;
    call.leave(v0, padButtonsByte22);
    if (wide(padButtonsByte22) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->padMask1)));
        goto checkSteer;
    }
    falling = as<Vehicle>(vehicleSaved)->falling;
    call.leave(v0, falling);
    if (wide(falling) != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->padMask1)));
        goto checkSteer;
    }
    rolledOver = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver));
    call.leave64(v0, rolledOver);
    if (rolledOver != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->padMask1)));
        goto checkSteer;
    }
    caughtInTrap2 = as<Vehicle>(vehicleSaved)->caughtInTrap;
    call.leave(v0, caughtInTrap2);
    if (wide(caughtInTrap2) != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->padMask1)));
        goto checkSteer;
    }
    {
        const uint32_t energy = as<Vehicle>(vehicleSaved)->energy;
        const uint32_t jUMP_ENERGY = sdata->JUMP_ENERGY;
        canJump = static_cast<int64_t>(wide(jUMP_ENERGY)) < static_cast<int64_t>(wide(energy));
        const uint64_t carArg = thisCar.full();
        call.leave(v0, canJump);
        call.leave(v1, energy);
        call.leave64(a0, carArg);
    }
    if (wide(canJump) != 0)
    {
        if (call.callGuest(8, kVehicleInitJump, kJumped, {argIn(a1, 1)})) return;
    jumped:
        {
            const uint32_t energy2 = as<Vehicle>(vehicleSaved)->energy;
            const uint32_t jUMP_ENERGY2 = sdata->JUMP_ENERGY;
            const uint32_t energy3 = energy2 - jUMP_ENERGY2;
            as<Vehicle>(vehicleSaved)->energy = energy3;
            call.leave(v1, jUMP_ENERGY2);
        }
    }
noJump:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->padMask1)));
checkSteer:
    call.leave(a0, 0x2000);
    if (call.reg64(v0) != 0)
        goto readBrake;
    if (call.callGuest(8, kInputGetInput, kRead58e, {argIn(a0, 0x20), argIn64(a1, padNumber.full())})) return;
read58e:
    as<Vehicle>(vehicleSaved)->padDriveByte6 = call.reg(v0);
    if (call.callGuest(8, kInputGetInput, kRead58d, {argIn(a0, 0x80), argIn64(a1, padNumber.full())})) return;
read58d:
    {
        as<Vehicle>(vehicleSaved)->padDriveByte5 = call.reg(v0);
        const uint64_t steerBytesMask = 0xffffull << 40;
        const uint64_t padDrive = as<Vehicle>(vehicleSaved)->padDrive;
        steerButtonsSet = padDrive & steerBytesMask;
        call.leave64(v0, steerButtonsSet);
        call.leave64(v1, steerBytesMask);
    }
    if (steerButtonsSet != 0)
    {
        call.leave(a0, as<Vehicle>(vehicleSaved)->padDriveByte6);
        goto steerScale;
    }
    if (call.callGuest(8, kInputFixAnalogValue, kStick2, {argIn(a0, 2), argIn64(a1, padNumber.full())})) return;
stick2:
    {
        padDriveByte63 = call.reg64(v0);
        as<Vehicle>(vehicleSaved)->padDriveByte5 = 0;
        steerStickShifted = static_cast<uint32_t>(padDriveByte63) << 24;
        as<Vehicle>(vehicleSaved)->padDriveByte6 = static_cast<uint32_t>(padDriveByte63);
        call.leave(v0, steerStickShifted);
        call.leave64(v1, padDriveByte63);
    }
    if (static_cast<int64_t>(wide(steerStickShifted)) < 0)
    {
        call.leave64(v0, ~(0 | padDriveByte63));
        as<Vehicle>(vehicleSaved)->padDriveByte6 = 0;
        as<Vehicle>(vehicleSaved)->padDriveByte5 = call.reg(v0);
    }
    padDriveByte64 = as<Vehicle>(vehicleSaved)->padDriveByte6;
    {
        const bool c = wide(padDriveByte64) == 0;
        call.leave(v0, wide(padDriveByte64) < 0x7full);
        if (c)
            goto steer5;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x7f);
        if (c)
            goto steer4;
    }
    if (call.callGuest(8, kInputUsingUSB, kUsb58e, {argIn64(a0, padNumber.full())})) return;
usb58e:
    if (usingUsb.full() != 0)
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->padDriveByte6);
    }
    else
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte6);
        call.leave(v1, 0x7f);
        if (0x7full == 0)
        {
            ctx->pc = 0x156b54;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v0)));
        bozo::div(ctx->hi1, ctx->lo1, call.reg(v0), 0x7fu);
        lo1 = ctx->lo1;
        as<Vehicle>(vehicleSaved)->padDriveByte6 = static_cast<uint32_t>(lo1);
        call.leave(v1, as<Vehicle>(vehicleSaved)->padDriveByte6);
    }
    call.leave(v0, 1);
    if (call.reg64(v1) == 1ull)
    {
        as<Vehicle>(vehicleSaved)->padDriveByte6 = 0;
        goto steer5;
    }
    call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte5);
    goto steer6;
steer4:
    as<Vehicle>(vehicleSaved)->padDriveByte6 = call.reg(v0);
steer5:
    call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte5);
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
    if (call.callGuest(8, kInputUsingUSB, kUsb58d, {argIn64(a0, padNumber.full())})) return;
usb58d:
    if (usingUsb.full() != 0)
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->padDriveByte5);
    }
    else
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte5);
        call.leave(v1, 0x7f);
        if (0x7full == 0)
        {
            ctx->pc = 0x156bb4;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v0)));
        bozo::div(ctx->hi1, ctx->lo1, call.reg(v0), 0x7fu);
        lo12 = ctx->lo1;
        as<Vehicle>(vehicleSaved)->padDriveByte5 = static_cast<uint32_t>(lo12);
        call.leave(v1, as<Vehicle>(vehicleSaved)->padDriveByte5);
    }
    call.leave(v0, 1);
    if (call.reg64(v1) == 1ull)
    {
        as<Vehicle>(vehicleSaved)->padDriveByte5 = 0;
        goto steer10;
    }
    call.leave(a0, 3);
    goto steer11;
steer9:
    as<Vehicle>(vehicleSaved)->padDriveByte5 = call.reg(v0);
steer10:
    call.leave(a0, 3);
steer11:
    if (call.callGuest(8, kInputFixAnalogValue, kStick3, {argIn64(a1, padNumber.full())})) return;
stick3:
    {
        const uint32_t stickBiased = call.reg(v0) - 0x33;
        const uint64_t stickBiasedByte = wide(stickBiased) & 0xffull;
        stickCentred = stickBiasedByte < 0x4cull;
    }
    {
        const bool c = wide(stickCentred) == 0;
        call.leave(v0, 1);
        if (!c)
        {
            as<Vehicle>(vehicleSaved)->flags478Byte2 = 1u;
        }
    }
    if (call.callGuest(8, kInputUsingUSB, kUsbDrift, {argIn64(a0, padNumber.full())})) return;
usbDrift:
    {
        const bool c = usingUsb.full() == 0;
        call.leave(v0, 1);
        if (!c)
        {
            steerRatio = as<Vehicle>(vehicleSaved)->steerRatio;
            speedCapBase = as<Vehicle>(vehicleSaved)->speedCapBase;
            f[1] = speedCapBase;
            absSteerRatio = steerRatio & 0x7FFFFFFFu;
            bozo::fcompare(ctx, bozo::ps2f::lt(speedCapBase, absSteerRatio));
            as<Vehicle>(vehicleSaved)->driftButton = 1u;
            if (!bozo::fcond(ctx))
                goto checkAim;
            as<Vehicle>(vehicleSaved)->flags478Byte2 = call.reg(v0);
            goto checkAim;
        }
    }
    if (call.callGuest(8, kInputGetInput, kRead586, {argIn(a0, 0x4000), argIn64(a1, padNumber.full())})) return;
read586:
    call.leave(v1, call.reg(v0) << 24);
    as<Vehicle>(vehicleSaved)->driftButton = call.reg(v0);
    if (call.reg64(v1) != 0)
        goto checkAim;
    call.leave(a0, 2);
    goto steerScale8;
steerScale:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, as<Vehicle>(vehicleSaved)->padDriveByte5);
    }
    else
    {
        reverseAnalogScale = as<Vehicle>(vehicleSaved)->reverseAnalogScale;
        call.leave(a1, reverseAnalogScale);
        call.leave(v0, 1);
        if (wide(reverseAnalogScale) != 0)
        {
            if (call.callGuest(8, kInputScaleAnalogButton, kScaled58e, {argIn(a1, 0), argIn(a2, 0x7f)})) return;
        scaled58e:
            {
                const uint64_t scaledRight = call.reg64(v0) & 0xffull;
                notFullRight = scaledRight < 0x7full;
                as<Vehicle>(vehicleSaved)->padDriveByte6 = call.reg(v0);
                call.leave(v1, notFullRight);
            }
            if (wide(notFullRight) == 0)
                goto steerScale6;
            call.leave64(v0, call.reg64(v0) & 0xffull);
            call.leave(v1, 0x7f);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v0)));
            if (0x7full == 0)
            {
                ctx->pc = 0x156ca0;
                bozo_break(rdram, ctx, rt, 0x7);
            }
            call.leave(a1, as<Vehicle>(vehicleSaved)->reverseAnalogScale);
            bozo::div(ctx->hi, ctx->lo, call.reg(v0), 0x7fu);
            lo = ctx->lo;
            call.leave64(v0, lo);
            as<Vehicle>(vehicleSaved)->padDriveByte6 = static_cast<uint32_t>(lo);
            goto steerScale7;
        }
        as<Vehicle>(vehicleSaved)->padDriveByte6 = call.reg(v0);
        goto steerScale7;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    call.leave(a1, as<Vehicle>(vehicleSaved)->reverseAnalogScale);
    if (call.reg64(v0) != 0)
        goto steerScale7;
    call.leave(v0, 1);
    if (call.reg64(a1) != 0)
    {
        if (call.callGuest(8, kInputScaleAnalogButton, kScaled58d, {argIn(a1, 0), argIn(a2, 0x7f)})) return;
    scaled58d:
        {
            const uint64_t scaledLeft = call.reg64(v0) & 0xffull;
            notFullLeft = scaledLeft < 0x7full;
            as<Vehicle>(vehicleSaved)->padDriveByte5 = call.reg(v0);
            call.leave(v1, notFullLeft);
        }
        if (wide(notFullLeft) == 0)
            goto steerScale6;
        call.leave64(v0, call.reg64(v0) & 0xffull);
        call.leave(v1, 0x7f);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v0)));
        if (0x7full == 0)
        {
            ctx->pc = 0x156d00;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        call.leave(a1, as<Vehicle>(vehicleSaved)->reverseAnalogScale);
        bozo::div(ctx->hi, ctx->lo, call.reg(v0), 0x7fu);
        lo2 = ctx->lo;
        call.leave64(v0, lo2);
        as<Vehicle>(vehicleSaved)->padDriveByte5 = static_cast<uint32_t>(lo2);
        goto steerScale7;
    }
    as<Vehicle>(vehicleSaved)->padDriveByte5 = call.reg(v0);
    goto steerScale7;
steerScale6:
    call.leave(a1, as<Vehicle>(vehicleSaved)->reverseAnalogScale);
steerScale7:
    if (call.reg64(a1) != 0)
    {
        f[1] = as<Vehicle>(vehicleSaved)->grip;
        goto aim1;
    }
    call.leave(a0, 0x4000);
steerScale8:
    if (call.callGuest(8, kInputGetInput, kRead586b, {argIn64(a1, padNumber.full())})) return;
read586b:
    as<Vehicle>(vehicleSaved)->driftButton = call.reg(v0);
checkAim:
    carGrip = as<Vehicle>(vehicleSaved)->grip;
aim1:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(carGrip, 0u));
    if (!bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->padDriveByte7 = 0;
    }
    else
    {
        if (call.callGuest(8, kInputGetInput, kRead587, {argIn(a0, 0x4000), argIn64(a1, padNumber.full())})) return;
    read587:
        as<Vehicle>(vehicleSaved)->pitchBoost = call.reg(v0);
        if (call.callGuest(8, kInputGetInput, kRead58f, {argIn(a0, 0x40), argIn64(a1, padNumber.full())})) return;
    read58f:
        as<Vehicle>(vehicleSaved)->padDriveByte7 = call.reg(v0);
        if (call.callGuest(8, kInputGetInput, kRead590, {argIn(a0, 0x10), argIn64(a1, padNumber.full())})) return;
    read590:
        {
            const uint64_t padButtonsByte = call.reg64(v0);
            padDriveByte7 = as<Vehicle>(vehicleSaved)->padDriveByte7;
            as<Vehicle>(vehicleSaved)->padButtonsByte = static_cast<uint32_t>(padButtonsByte);
            call.leave(v0, padDriveByte7);
            call.leave64(v1, padButtonsByte);
        }
        if (wide(padDriveByte7) != 0)
            goto brakeMask;
        call.leave64(v0, call.reg64(v1) & 0xffull);
        call.leave(a0, 0x2000);
        if (call.reg64(v0) != 0)
            goto readBrake;
        if (call.callGuest(8, kInputFixAnalogValue, kStick3Aim, {argIn(a0, 3), argIn64(a1, padNumber.full())})) return;
    stick3Aim:
        {
            const uint64_t padDriveByte72 = call.reg64(v0);
            as<Vehicle>(vehicleSaved)->padButtonsByte = 0;
            aimStickShifted = static_cast<uint32_t>(padDriveByte72) << 24;
            as<Vehicle>(vehicleSaved)->padDriveByte7 = static_cast<uint32_t>(padDriveByte72);
            call.leave(v0, aimStickShifted);
            call.leave64(v1, padDriveByte72);
        }
        if (static_cast<int64_t>(wide(aimStickShifted)) >= 0)
            goto brakeMask;
        call.leave64(v0, ~(0 | call.reg64(v1)));
        as<Vehicle>(vehicleSaved)->padDriveByte7 = 0;
        as<Vehicle>(vehicleSaved)->padButtonsByte = call.reg(v0);
        goto brakeMask;
    }
    as<Vehicle>(vehicleSaved)->padButtonsByte = 0;
brakeMask:
    call.leave(a0, 0x2000);
readBrake:
    if (call.callGuest(8, kInputGetInput, kRead58c, {argIn64(a1, padNumber.full())})) return;
read58c:
    as<Vehicle>(vehicleSaved)->padDriveByte4 = call.reg(v0);
    if (call.callGuest(8, kPlayerCheckForBrakeDoubleTap, kBrakeTapped, {argIn64(a0, thisCar.full())})) return;
brakeTapped:
    padDriveByte4 = as<Vehicle>(vehicleSaved)->padDriveByte4;
    call.leave(v0, padDriveByte4);
    call.move(a0, v0);
    if (wide(padDriveByte4) != 0)
    {
        as<Vehicle>(vehicleSaved)->padDriveByte3 = 0;
        as<Vehicle>(vehicleSaved)->padDriveByte = 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
        as<Vehicle>(vehicleSaved)->padDriveByte2 = 0;
        if (call.reg64(v0) != 0)
            goto checkRumble;
        brakeAnalogScale = as<Vehicle>(vehicleSaved)->brakeAnalogScale;
        call.leave(v0, brakeAnalogScale);
        call.leave(a1, 0);
        if (wide(brakeAnalogScale) != 0)
        {
            if (call.callGuest(8, kInputScaleAnalogButton, kScaled58c, {argIn(a2, 0x7f)})) return;
        scaled58c:
            as<Vehicle>(vehicleSaved)->padDriveByte4 = call.reg(v0);
            goto checkRumble;
        }
        call.leave(v0, 1);
        as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
        goto checkRumble;
    }
    flags478Byte3 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte3));
    {
        const bool c = flags478Byte3 == 0;
        call.leave(v0, 1);
        if (!c)
        {
            {
                as<Vehicle>(vehicleSaved)->padDriveByte2 = 1u;
                as<Vehicle>(vehicleSaved)->padDriveByte3 = 2u;
                as<Vehicle>(vehicleSaved)->padDriveByte = 0;
                as<Vehicle>(vehicleSaved)->padDriveByte4 = 0;
                call.leave(v1, 2);
                call.leave(s4, 1);
            }
            goto checkRumble;
        }
    }
    turbo = as<Vehicle>(vehicleSaved)->turbo;
    f[1] = turbo;
    c0_133 = 0x3e083127u; // 0.133f
    f[0] = c0_133;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_133, turbo));
    if (!bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->padDriveByte3 = 0;
    }
    else
    {
        if (call.callGuest(8, kPlayerCheckForTurboDoubleTap, kTurboTapped, {argIn64(a0, thisCar.full())})) return;
    turboTapped:
        call.leave64(v1, turboDoubleTapped.full() & 0xffull);
        as<Vehicle>(vehicleSaved)->padDriveByte3 = turboDoubleTapped;
        if (call.reg64(v1) != 0)
            goto turbo7;
        if (call.callGuest(8, kInputGetInput, kRead58b, {argIn(a0, 4), argIn64(a1, padNumber.full())})) return;
    read58b:
        call.leave64(v1, call.reg64(v0) & 0xffull);
        as<Vehicle>(vehicleSaved)->padDriveByte3 = call.reg(v0);
        if (call.reg64(v1) != 0)
        {
            if (call.callGuest(8, kInputFixAnalogValue, kStick1Turbo, {argIn(a0, 1), argIn64(a1, padNumber.full())})) return;
        stick1Turbo:
            {
                const uint32_t stickInt = call.reg(v0);
                const uint32_t stickFloat = bozo::ps2f::fromInt(stickInt);
                bozo::fcompare(ctx, bozo::ps2f::lt(0u, stickFloat));
                f[0] = 0u;
                f[1] = stickFloat;
            }
            call.leave(v1, 1);
            if (!bozo::fcond(ctx))
                goto turboSounded;
            call.leave(v0, 2);
            as<Vehicle>(vehicleSaved)->padDriveByte3 = 2u;
            as<Vehicle>(vehicleSaved)->flags478Byte3 = call.reg(v1);
            as<Vehicle>(vehicleSaved)->padDriveByte2 = call.reg(v1);
            as<Vehicle>(vehicleSaved)->padDriveByte = 0;
            as<Vehicle>(vehicleSaved)->padDriveByte4 = 0;
            goto turboSounded;
        }
        turboAnalogScale = as<Vehicle>(vehicleSaved)->turboAnalogScale;
        call.leave(v0, turboAnalogScale);
        call.leave(a0, 0x8000);
        if (wide(turboAnalogScale) == 0)
            goto turboSounded;
        if (call.callGuest(8, kInputGetInput, kRead58bSquare, {argIn64(a1, padNumber.full())})) return;
    read58bSquare:
        call.leave64(v1, call.reg64(v0) & 0xffull);
        as<Vehicle>(vehicleSaved)->padDriveByte3 = call.reg(v0);
        if (call.reg64(v1) == 0)
        {
            if (call.callGuest(8, kInputGetInput, kRead58bUp, {argIn(a0, 0x10), argIn64(a1, padNumber.full())})) return;
        read58bUp:
            as<Vehicle>(vehicleSaved)->padDriveByte3 = call.reg(v0);
        }
        {
            const uint32_t padDriveByte3 = as<Vehicle>(vehicleSaved)->padDriveByte3;
            const uint32_t stickTapThreshold = as<Vehicle>(vehicleSaved)->stickTapThreshold;
            const uint32_t padDriveByte32 = static_cast<int64_t>(wide(stickTapThreshold)) < static_cast<int64_t>(wide(padDriveByte3));
            as<Vehicle>(vehicleSaved)->padDriveByte3 = padDriveByte32;
            call.leave(v0, padDriveByte32);
            call.leave(v1, padDriveByte3);
        }
        goto turboSounded;
    }
    call.leave(s1, vehicleSaved + 0x2b20);
    call.leave(s3, 0);
    if (call.callGuest(8, kInputGetInput, kReadTurboSound, {argIn(a0, 4), argIn64(a1, padNumber.full())})) return;
readTurboSound:
    if (turboButton.full() != 0)
    {
        call.leave(s3, 1);
    }
    else
    {
        if (call.callGuest(8, kPlayerCheckForTurboDoubleTap, kTurboTappedSound, {argIn64(a0, thisCar.full())})) return;
    turboTappedSound:
        call.move(a0, s1);
        if (turboDoubleTapped.full() == 0)
            goto turbo6;
        call.leave(s3, 1);
    }
    call.move(a0, s1);
turbo6:
    if (call.callGuest(8, kUpdateOutOfTurboSound, kTurboSounded, {argIn64(a2, call.reg64(s3)), argIn64(a1, thisCar.full())})) return;
turboSounded:
    padDriveByte33 = as<Vehicle>(vehicleSaved)->padDriveByte3;
    call.leave(v0, padDriveByte33);
    if (wide(padDriveByte33) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->prevTurbo);
        goto turbo10;
    }
turbo7:
    caughtInTrap3 = as<Vehicle>(vehicleSaved)->caughtInTrap;
    call.leave(v0, caughtInTrap3);
    if (wide(caughtInTrap3) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->prevTurbo);
    }
    else
    {
        stunTime2 = as<Vehicle>(vehicleSaved)->stunTime;
        call.leave(v0, stunTime2);
        if (wide(stunTime2) != 0)
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->prevTurbo);
            goto turbo10;
        }
        turbo2 = as<Vehicle>(vehicleSaved)->turbo;
        f[1] = turbo2;
        c0_1332 = 0x3e083127u; // 0.133f
        f[0] = c0_1332;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_1332, turbo2));
        if (bozo::fcond(ctx))
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte3)));
        }
        else
        {
            flags488Byte6 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags488Byte6));
            call.leave64(v0, flags488Byte6);
            if (flags488Byte6 == 0)
            {
                call.leave(v0, as<Vehicle>(vehicleSaved)->prevTurbo);
                goto turbo10;
            }
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte3)));
        }
        call.leave(s4, 1);
        if (call.reg64(v0) == 0)
        {
            as<Vehicle>(vehicleSaved)->padDriveByte = 1u;
        }
        if (call.callGuest(8, kInputStartLgSmallActuatorEffect, kEffectStarted, {argIn64(a0, padNumber.full())})) return;
    effectStarted:
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte3)));
        goto checkAccel;
    }
turbo10:
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte3)));
    }
    else
    {
        if (call.callGuest(8, kInputStopLgSmallActuatorEffect, kEffectStopped, {argIn64(a0, padNumber.full())})) return;
    effectStopped:
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte3)));
    }
checkAccel:
    if (call.reg64(v0) != 0)
    {
        call.leave64(a0, as<Vehicle>(vehicleSaved)->padDrive);
        goto accel21;
    }
    grip = as<Vehicle>(vehicleSaved)->grip;
    f[0] = grip;
    f[20] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(grip, 0u));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte);
        goto accel2;
    }
    padMask1 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->padMask1));
    call.leave64(v0, padMask1);
    if (padMask1 != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte);
        goto accel2;
    }
    if (call.callGuest(8, kInputGetInput, kRead58a, {argIn(a0, 0x40), argIn64(a1, padNumber.full())})) return;
read58a:
    call.leave64(v1, call.reg64(v0) & 0xffull);
    as<Vehicle>(vehicleSaved)->padDriveByte2 = call.reg(v0);
    if (call.reg64(v1) != 0)
    {
        speed = as<Vehicle>(vehicleSaved)->speed;
        f[0] = speed;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], speed));
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto accel1;
        as<Vehicle>(vehicleSaved)->driftButton = call.reg(v0);
    }
accel1:
    call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte);
accel2:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte3);
        goto accel16;
    }
    if (call.callGuest(8, kInputGetInput, kRead588, {argIn(a0, 0x8000), argIn64(a1, padNumber.full())})) return;
read588:
    call.leave64(v1, call.reg64(v0) & 0xffull);
    as<Vehicle>(vehicleSaved)->padDriveByte = call.reg(v0);
    if (call.reg64(v1) == 0)
    {
        padMask12 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->padMask1));
        call.leave64(v0, padMask12);
        if (padMask12 != 0)
        {
            call.leave(a0, as<Vehicle>(vehicleSaved)->padDriveByte);
            goto accel4;
        }
        grip2 = as<Vehicle>(vehicleSaved)->grip;
        f[1] = grip2;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(grip2, 0u));
        if (bozo::fcond(ctx))
        {
            call.leave(a0, as<Vehicle>(vehicleSaved)->padDriveByte);
            goto accel4;
        }
        if (call.callGuest(8, kInputGetInput, kRead588Up, {argIn(a0, 0x10), argIn64(a1, padNumber.full())})) return;
    read588Up:
        as<Vehicle>(vehicleSaved)->padDriveByte = call.reg(v0);
    }
    call.leave(a0, as<Vehicle>(vehicleSaved)->padDriveByte);
accel4:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, as<Vehicle>(vehicleSaved)->padDriveByte2);
        goto accel7;
    }
    throttleAnalogScale = as<Vehicle>(vehicleSaved)->throttleAnalogScale;
    {
        const bool c = wide(throttleAnalogScale) == 0;
        call.leave(v0, 1);
        if (c)
            goto accel5;
    }
    if (call.callGuest(8, kInputScaleAnalogButton, kScaled588, {argIn(a2, as<Vehicle>(vehicleSaved)->stickTapThreshold), argIn(a1, 0)})) return;
scaled588:
    as<Vehicle>(vehicleSaved)->padDriveByte = call.reg(v0);
    goto accel6;
accel5:
    as<Vehicle>(vehicleSaved)->padDriveByte = call.reg(v0);
accel6:
    as<Vehicle>(vehicleSaved)->padDriveByte2 = 0;
    call.leave(a0, as<Vehicle>(vehicleSaved)->padDriveByte2);
accel7:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte);
    }
    else
    {
        turboAnalogScale2 = as<Vehicle>(vehicleSaved)->turboAnalogScale;
        call.leave(v0, turboAnalogScale2);
        if (wide(turboAnalogScale2) == 0)
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->reverseAnalogScale);
        }
        else
        {
            {
                const uint32_t stickTapThreshold2 = as<Vehicle>(vehicleSaved)->stickTapThreshold;
                overTapThreshold = static_cast<int64_t>(wide(stickTapThreshold2)) < static_cast<int64_t>(call.reg64(a0));
            }
            {
                const bool c = wide(overTapThreshold) == 0;
                call.leave(v0, 2);
                if (!c)
                {
                    as<Vehicle>(vehicleSaved)->padDriveByte3 = 2u;
                }
            }
            reverseScale = as<Vehicle>(vehicleSaved)->reverseAnalogScale;
        }
        call.leave(a1, 0);
        if (reverseScale.full() != 0)
        {
            if (call.callGuest(8, kInputScaleAnalogButton, kScaled58a, {argIn(a2, 0x7f)})) return;
        scaled58a:
            as<Vehicle>(vehicleSaved)->padDriveByte2 = call.reg(v0);
        }
        else
        {
            as<Vehicle>(vehicleSaved)->padDriveByte2 = 1u;
        }
        as<Vehicle>(vehicleSaved)->padDriveByte = 0;
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte);
    }
    if (call.reg64(v0) == 0)
    {
        call.leave64(a0, as<Vehicle>(vehicleSaved)->padDrive);
    }
    else
    {
        speed2 = as<Vehicle>(vehicleSaved)->speed;
        f[1] = speed2;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(speed2, 0u));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->driftButton = 1u;
        }
        call.leave64(a0, as<Vehicle>(vehicleSaved)->padDrive);
    }
    {
        bytes02Set = call.reg64(a0) & 0xff00ffull;
        call.leave64(v0, bytes02Set);
    }
    if (bytes02Set != 0)
    {
        call.leave(a1, as<Vehicle>(vehicleSaved)->padDriveByte2);
        goto accel20;
    }
    if (call.callGuest(8, kInputFixAnalogValue, kStick1, {argIn(a0, 1), argIn64(a1, padNumber.full())})) return;
stick1:
    {
        const uint32_t padDriveByte = 0 - stickAxis1;
        as<Vehicle>(vehicleSaved)->padDriveByte2 = 0;
        accelStickShifted = padDriveByte << 24;
        as<Vehicle>(vehicleSaved)->padDriveByte = padDriveByte;
        call.leave(v0, accelStickShifted);
        call.leave(v1, padDriveByte);
    }
    if (static_cast<int64_t>(wide(accelStickShifted)) >= 0)
        goto accel18;
    {
        const uint64_t padDriveByte23 = ~(0 | call.reg64(v1));
        const uint64_t pad = padNumber.full();
        as<Vehicle>(vehicleSaved)->padDriveByte2 = static_cast<uint32_t>(padDriveByte23);
        call.leave64(v0, padDriveByte23);
        if (call.callGuest(8, kInputUsingUSB, kUsbReverse, {argIn64(a0, pad)})) return;
    }
usbReverse:
    if (usingUsb.full() == 0)
    {
        call.leave(a1, as<Vehicle>(vehicleSaved)->padDriveByte2);
    }
    else
    {
        const uint32_t padDriveByte2 = as<Vehicle>(vehicleSaved)->padDriveByte2;
        as<Vehicle>(vehicleSaved)->padDriveByte2 = 0;
        as<Vehicle>(vehicleSaved)->padDriveByte4 = padDriveByte2;
        const uint32_t padDriveByte22 = as<Vehicle>(vehicleSaved)->padDriveByte2;
        call.leave(v0, padDriveByte2);
        call.leave(a1, padDriveByte22);
    }
    as<Vehicle>(vehicleSaved)->padDriveByte = 0;
    if (call.reg64(a1) == 0)
        goto accel17;
    speed3 = as<Vehicle>(vehicleSaved)->speed;
    f[1] = speed3;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, speed3));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto accel17;
    call.leave64(a0, as<Vehicle>(vehicleSaved)->padDrive);
    as<Vehicle>(vehicleSaved)->driftButton = call.reg(v0);
    goto accel20;
accel16:
    call.leave(a0, 0x40);
    if (call.reg64(v0) == 0)
        goto accel19;
    if (call.callGuest(8, kInputGetInput, kRead58aDown, {argIn64(a1, padNumber.full())})) return;
read58aDown:
    as<Vehicle>(vehicleSaved)->padDriveByte2 = call.reg(v0);
    call.move(a1, v0);
accel17:
    call.leave64(a0, as<Vehicle>(vehicleSaved)->padDrive);
    goto accel20;
accel18:
    call.leave64(a0, as<Vehicle>(vehicleSaved)->padDrive);
    call.leave(a1, 0);
    goto accel20;
accel19:
    call.leave64(a0, as<Vehicle>(vehicleSaved)->padDrive);
    call.leave(a1, as<Vehicle>(vehicleSaved)->padDriveByte2);
accel20:
    {
        const uint64_t bytes13High = 0xff00ull << 16;
        const uint64_t bytes13Mask = bytes13High | 0xff00ull;
        bytes13Set = call.reg64(a0) & bytes13Mask;
    }
    {
        const bool c = bytes13Set == 0;
        call.leave(v0, 1);
        if (c)
            goto accel22;
    }
    as<Vehicle>(vehicleSaved)->padDriveByte = call.reg(v0);
    call.leave64(a0, as<Vehicle>(vehicleSaved)->padDrive);
    goto accel22;
accel21:
    call.leave(a1, as<Vehicle>(vehicleSaved)->padDriveByte2);
accel22:
    {
        const uint64_t bytes23Mask = 0xffffull << 16;
        bytes23 = call.reg64(a0) & bytes23Mask;
        call.leave64(v0, bytes23);
        call.leave(v1, 0x1000000);
    }
    if (bytes23 == 0x1000000ull)
    {
        airborne = as<Vehicle>(vehicleSaved)->airborne;
        call.leave(v0, airborne);
        if (wide(airborne) != 0)
            goto accel23;
        speed4 = as<Vehicle>(vehicleSaved)->speed;
        f[1] = speed4;
        peelOutSpeed = as<Vehicle>(vehicleSaved)->peelOutSpeed;
        f[0] = peelOutSpeed;
        bozo::fcompare(ctx, bozo::ps2f::lt(speed4, peelOutSpeed));
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto accel23;
        as<Vehicle>(vehicleSaved)->padDriveByte1 = call.reg(v0);
    }
accel23:
    if (call.reg64(a1) == 0)
        goto checkRumble;
    padDriveByte8 = as<Vehicle>(vehicleSaved)->padDriveByte;
    call.leave(v0, padDriveByte8);
    padDriveByte34 = as<Vehicle>(vehicleSaved)->padDriveByte3;
    call.leave(v1, padDriveByte34);
    if (wide(padDriveByte8) != 0)
    {
        call.leave(v0, 2);
        if (wide(padDriveByte34) != 0)
            goto accel25;
        as<Vehicle>(vehicleSaved)->padDriveByte = 0;
        as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
    }
    call.leave(v0, 2);
    if (call.reg64(v1) == 0)
        goto checkRumble;
accel25:
    as<Vehicle>(vehicleSaved)->padDriveByte3 = call.reg(v0);
checkRumble:
    rumbleTimer2 = as<Vehicle>(vehicleSaved)->rumbleTimer;
    call.leave(v0, rumbleTimer2);
    if (call.reg64(s4) != 0)
    {
        {
            const uint32_t frameTime = as<Vehicle>(vehicleSaved)->frameTime;
            const uint32_t rumbleTimer = rumbleTimer2 + frameTime;
            rumbleTimerBelow60 = static_cast<int64_t>(wide(rumbleTimer)) < 60;
            as<Vehicle>(vehicleSaved)->rumbleTimer = rumbleTimer;
            call.leave(v0, rumbleTimer);
            call.leave(v1, frameTime);
            call.leave(a0, rumbleTimerBelow60);
        }
        if (wide(rumbleTimerBelow60) == 0)
            goto rumble2;
        if (call.callGuest(8, kInputSetActuator, kRumbled, {argIn64(a0, padNumber.full()), argIn(a1, 1), argIn(a2, 0), argIn(a3, 0xa)})) return;
    rumbled:
        swapSteer = as<Vehicle>(vehicleSaved)->swapSteering;
        goto checkSwap;
    }
    if (swapSteer.full() != 0)
    {
        as<Vehicle>(vehicleSaved)->rumbleTimer = 0;
    }
rumble2:
    call.leave(v0, as<Vehicle>(vehicleSaved)->swapSteering);
checkSwap:
    call.leave(a0, 0x40);
    if (call.reg64(v0) == 0)
        goto readView;
    padDriveByte24 = as<Vehicle>(vehicleSaved)->padDriveByte2;
    call.leave(v0, padDriveByte24);
    if (wide(padDriveByte24) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte);
    }
    else
    {
        speed5 = as<Vehicle>(vehicleSaved)->speed;
        f[1] = speed5;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(speed5, 0u));
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->steerForward = 0;
            goto swap4;
        }
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte);
    }
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, as<Vehicle>(vehicleSaved)->padDrive);
    }
    else
    {
        speed6 = as<Vehicle>(vehicleSaved)->speed;
        f[1] = speed6;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::le(0u, speed6));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
            goto swap3;
        call.leave64(v0, as<Vehicle>(vehicleSaved)->padDrive);
    }
    {
        const uint64_t steerBytesMask2 = 0xffffull << 40;
        steerButtonsSet2 = call.reg64(v0) & steerBytesMask2;
        call.leave64(v0, steerButtonsSet2);
        call.leave64(v1, steerBytesMask2);
    }
    if (steerButtonsSet2 != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->steerForward);
        goto swap5;
    }
    speed7 = as<Vehicle>(vehicleSaved)->speed;
    f[1] = speed7;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(speed7, 0u));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->steerForward = 0;
        goto swap4;
    }
swap3:
    as<Vehicle>(vehicleSaved)->steerForward = call.reg(v0);
swap4:
    call.leave(v0, as<Vehicle>(vehicleSaved)->steerForward);
swap5:
    call.leave(a0, 0x40);
    if (call.reg64(v0) == 0)
    {
        const uint32_t padDriveByte5 = as<Vehicle>(vehicleSaved)->padDriveByte5;
        const uint32_t padDriveByte6 = as<Vehicle>(vehicleSaved)->padDriveByte6;
        const uint64_t steerXor = wide(padDriveByte6) ^ wide(padDriveByte5);
        const uint64_t padDriveByte52 = wide(padDriveByte5) ^ steerXor;
        const uint64_t padDriveByte62 = steerXor ^ padDriveByte52;
        as<Vehicle>(vehicleSaved)->padDriveByte5 = static_cast<uint32_t>(padDriveByte52);
        as<Vehicle>(vehicleSaved)->padDriveByte6 = static_cast<uint32_t>(padDriveByte62);
        call.leave64(v0, padDriveByte62);
        call.leave64(v1, padDriveByte52);
    }
readView:
    if (call.callGuest(8, kInputGetInput, kReadPov, {argIn64(a1, padNumber.full())})) return;
readPov:
    povPressed = 0 < call.reg64(v0);
    if (call.callGuest(8, kInputGetInput, kReadRight, {argIn(a0, 0x20), argIn64(a1, padNumber.full())})) return;
readRight:
    call.leave(v1, 0 < rightButton.full());
    flags478Byte1 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte1));
    call.leave64(v0, flags478Byte1);
    if (flags478Byte1 != 0)
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->padMask1);
        if (povPressed.full() == 0)
            goto view3;
        padMask13 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->padMask1));
        call.leave64(v0, padMask13);
        call.leave(a0, sdata->game);
        if (padMask13 == 0)
            goto view3;
        if (call.callGuest(8, kTogglePOV, kPovToggled, {argIn(a1, as<Vehicle>(vehicleSaved)->viewIndex)})) return;
    povToggled:
        as<Vehicle>(vehicleSaved)->flags478Byte1 = 0;
    }
    else
    {
        if (povPressed.full() != 0)
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->padMask1);
            goto view3;
        }
        if (call.reg64(v1) != 0)
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->padMask1);
            goto view3;
        }
        {
            const uint32_t game = sdata->game;
            const uint32_t playerCountPage = game + 0x1b0000u;
            const uint32_t playerCount = fieldAt<&TheGame::playerCount>(playerCountPage + 0x3db8);
            fewerThan3Players = static_cast<int64_t>(wide(playerCount)) < 3;
            call.leave(v0, 1);
            call.leave(v1, fewerThan3Players);
            call.leave(a0, game);
        }
        if (wide(fewerThan3Players) != 0)
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->padMask1);
            as<Vehicle>(vehicleSaved)->flags478Byte1 = 1u;
            goto view3;
        }
    }
    call.leave(v1, as<Vehicle>(vehicleSaved)->padMask1);
view3:
    call.leave(a0, sdata->game);
    if (call.reg64(v1) != 0)
    {
        padButtonsByte7 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->padButtonsByte7));
        {
            const bool c = padButtonsByte7 != 0;
            call.leave(v0, 0x1b0000);
            if (c)
                goto checkPause;
        }
        if (call.callGuest(8, kInputGetInput, kReadSplit, {argIn(a0, 0x80), argIn64(a1, padNumber.full())})) return;
    readSplit:
        game2 = sdata->game;
        call.leave(a0, game2);
        if (splitButton.full() != 0)
        {
            {
                const uint32_t gameModePage = game2 + 0x1a8000u;
                const uint32_t gameMode = fieldAt<&TheGame::gameMode>(gameModePage + 0x6650);
                gameModeBelow4 = static_cast<int64_t>(wide(gameMode)) < 4;
                call.leave(v0, 0x1b0000);
                call.leave(v1, gameModeBelow4);
            }
            if (wide(gameModeBelow4) != 0)
                goto checkPause;
            {
                const uint32_t playerCountPage2 = call.reg(a0) + call.reg(v0);
                const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(playerCountPage2 + 0x3db8);
                fewerThan3Players2 = static_cast<int64_t>(wide(playerCount2)) < 3;
                call.leave(v0, 0x1b0000);
                call.leave(v1, fewerThan3Players2);
            }
            if (wide(fewerThan3Players2) == 0)
                goto checkPause;
            if (call.callGuest(8, kViewToggleSplitScreen, kSplitToggled, {argIn(a0, 0), argIn(a1, 0)})) return;
        splitToggled:
            call.leave(a0, sdata->game);
            goto view6;
        }
        if (call.callGuest(8, kInputGetInput, kReadWeaponDisplay, {argIn(a0, 0x20), argIn64(a1, padNumber.full())})) return;
    readWeaponDisplay:
        call.leave(v1, 0xa00);
        if (weaponDisplayButton.full() != 0)
        {
            viewIndex = as<Vehicle>(vehicleSaved)->viewIndex;
            call.leave(a0, viewIndex);
            call.leave(v0, 0x1a0000);
            game3 = sdata->game;
            call.leave(a1, game3);
            viewOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewIndex, 0xa00u));
            {
                const uint32_t weaponDisplayOffset = viewOffset + 0x1abe50u;
                const uint32_t weaponDisplayAt = game3 + weaponDisplayOffset;
                call.leave64(v0, 0x1abe50ull);
                if (call.callGuest(8, kToggleWeaponDisplay, kWeaponDisplayToggled, {argIn(a0, weaponDisplayAt)})) return;
            }
        weaponDisplayToggled:
            call.leave(a0, sdata->game);
            goto view6;
        }
        as<Vehicle>(vehicleSaved)->padMask1 = 0;
        call.leave(a0, sdata->game);
    }
view6:
    call.leave(v0, 0x1b0000);
checkPause:
    {
        const uint32_t playerCountPage3 = call.reg(a0) + call.reg(v0);
        const uint32_t playerCount3 = fieldAt<&TheGame::playerCount>(playerCountPage3 + 0x3db8);
        singlePlayer = static_cast<int64_t>(wide(playerCount3)) < 2;
        call.leave(v0, playerCountPage3);
        call.leave(v1, singlePlayer);
        call.leave(a0, 0x400);
    }
    if (wide(singlePlayer) == 0)
        goto splitToggled2;
    if (call.callGuest(8, kInputGetInput, kReadL1, {argIn64(a1, padNumber.full())})) return;
readL1:
    call.leave(a0, 0x100);
    if (l1Button.full() != 0)
    {
        if (call.callGuest(8, kInputGetInput, kReadL2, {argIn64(a1, padNumber.full())})) return;
    readL2:
        call.leave(a0, 0x800);
        if (l2Button.full() == 0)
            goto checkMenu;
        if (call.callGuest(8, kInputGetInput, kReadR1, {argIn64(a1, padNumber.full())})) return;
    readR1:
        call.leave(a0, 0x200);
        if (r1Button.full() == 0)
            goto checkMenu;
        if (call.callGuest(8, kInputGetInput, kReadR2, {argIn64(a1, padNumber.full())})) return;
    readR2:
        call.leave64(ra, as<VehiclePlayerUpdateInputsFrame>(call.sp())->savedRa);
        if (r2Button.full() != 0)
            goto done;
    }
checkMenu:
    caughtInTrap4 = as<Vehicle>(vehicleSaved)->caughtInTrap;
    call.leave(v0, caughtInTrap4);
    call.leave64(ra, as<VehiclePlayerUpdateInputsFrame>(call.sp())->savedRa);
    if (wide(caughtInTrap4) != 0)
        goto done;
    if (call.callGuest(8, kInputGetInput, kRead595, {argIn64(a1, padNumber.full()), argIn(a0, 0x1000)})) return;
read595:
    call.leave64(v1, call.reg64(v0) & 0xffull);
    as<Vehicle>(vehicleSaved)->padButtonsByte5 = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(v0)));
    if (call.reg64(v1) != 0)
    {
        prevMask1000 = as<Vehicle>(vehicleSaved)->prevMask1000;
        call.leave(v0, prevMask1000);
        call.leave64(ra, as<VehiclePlayerUpdateInputsFrame>(call.sp())->savedRa);
        if (wide(prevMask1000) != 0)
            goto done;
        if (call.callGuest(8, kViewToggleSplitScreen, kSplitToggled2, {argIn(a0, 1), argIn(a1, 0)})) return;
    }
splitToggled2:
    call.leave64(ra, as<VehiclePlayerUpdateInputsFrame>(call.sp())->savedRa);
done:
    call.leave64(s4, as<VehiclePlayerUpdateInputsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehiclePlayerUpdateInputsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehiclePlayerUpdateInputsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehiclePlayerUpdateInputsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehiclePlayerUpdateInputsFrame>(call.sp())->savedS0);
    f[20] = as<VehiclePlayerUpdateInputsFrame>(call.sp())->savedF20;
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
    uint32_t speed;
    uint32_t absSpeed;
    uint32_t accelTimes4;
    uint64_t brakeDoubleTapUsed;
    uint64_t brakeDoubleTap;
    uint32_t prevReverse;
    uint32_t prevAccelerate;
    uint32_t overTapThreshold;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayerTimeButtonPressed = 0x1577c8, kPlayerTimeButtonReleased = 0x157820, kInputGetPadType = 0x1d8470, kInputGetInput = 0x1d8770, kInputGetAnalogButton = 0x1d8a00, kInputFixAnalogValue = 0x1d8da8, kAnalogRead = 0x1575e4, kDigitalRead = 0x15760c, kStickRead = 0x157628, kPressTimed = 0x157660, kReleaseTimed = 0x1576a0, kPadTyped = 0x157704
    };
    const RegVar controllerCombo{call, a0}; // a0, role 8
    const RegVar stickValue{call, v0}; // v0, role 7
    const RegVar stickLow{call, v0}; // v0, role 8
    const RegVar padType{call, v0}; // v0, role 19
    const RegVar thisCar{call, s0}; // s0, role 1
    const RegVar brakePressed{call, s1}; // s1, role 1,2,3,4
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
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
    {
        const uint64_t vehicle = call.reg64(a0);
        const uint32_t controller = as<Vehicle>(static_cast<uint32_t>(vehicle))->controller;
        const uint32_t padPort = as<Combo>(controller)->padPort;
        call.leave(v0, controller);
        call.leave(a0, 0x2000);
        call.leave(a1, padPort);
        thisCar.setFull(vehicle);
        vehicleSaved = thisCar;
        call.leave(s2, 0);
    }
    if (call.callGuest(8, kInputGetAnalogButton, kAnalogRead)) return;
analogRead:
    brakePressed.setFull(call.reg64(v0));
    if (brakePressed.full() == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->controller);
    }
    else
    {
        {
            const uint32_t stickTapThreshold = as<Vehicle>(vehicleSaved)->stickTapThreshold;
            overTapThreshold = static_cast<int64_t>(brakePressed.full()) < static_cast<int64_t>(wide(stickTapThreshold));
            call.leave(v0, overTapThreshold);
        }
        if (wide(overTapThreshold) != 0)
            brakePressed.setFull(0);
        goto checkPressed;
    }
    if (call.callGuest(8, kInputGetInput, kDigitalRead, {argIn(a0, 0x2000), argIn(a1, as<Combo>(call.reg(v0))->padPort)})) return;
digitalRead:
    brakePressed.setFull(call.reg64(v0));
checkPressed:
    as<Vehicle>(vehicleSaved)->flags478Byte3 = 0;
    if (brakePressed.full() == 0)
    {
        {
            const uint32_t controller2 = as<Vehicle>(vehicleSaved)->controller;
            const uint32_t padPort2 = as<Combo>(controller2)->padPort;
            call.leave(v0, controller2);
            if (call.callGuest(8, kInputFixAnalogValue, kStickRead, {argIn(a0, 1), argIn(a1, padPort2)})) return;
        }
    stickRead:
        stickLow = static_cast<int64_t>(stickValue.full()) < 106;
        if (stickLow.full() != 0)
        {
            as<Vehicle>(vehicleSaved)->flags478Byte3 = 0;
        }
        else
        {
            call.leave(s2, 1);
            brakePressed = 1;
        }
        if (brakePressed.full() == 0)
        {
            call.leave(a3, as<Vehicle>(vehicleSaved)->controller);
            goto released;
        }
    }
    {
        const uint32_t controller3 = as<Vehicle>(vehicleSaved)->controller;
        const uint64_t carArg = thisCar.full();
        const uint32_t holdFlag = controller3 + 0x7dc;
        const uint32_t pressTime = controller3 + 0x7c0;
        const uint32_t releaseTime = controller3 + 0x7c4;
        const uint32_t tapFlag = controller3 + 0x7db;
        if (call.callGuest(8, kPlayerTimeButtonPressed, kPressTimed, {argIn64(a0, carArg), argIn(a1, pressTime), argIn(a2, releaseTime), argIn(a3, tapFlag), argIn(t0, holdFlag)})) return;
    }
pressTimed:
    call.leave(a0, as<Vehicle>(vehicleSaved)->controller);
    goto checkDoubleTap;
released:
    brakeDoubleTapUsed = static_cast<uint64_t>(static_cast<int8_t>(as<Combo>(call.reg(a3))->brakeDoubleTapUsed));
    call.leave64(v0, brakeDoubleTapUsed);
    call.leave(t0, call.reg(a3) + 0x7dc);
    if (brakeDoubleTapUsed != 0)
    {
        as<Combo>(call.reg(a3))->brakeDoubleTap = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
        const uint32_t combo = as<Vehicle>(vehicleSaved)->controller;
        // type: combo Combo
        as<Combo>(combo)->brakeDoubleTapUsed = 0;
        as<Vehicle>(vehicleSaved)->flags478Byte3 = 0;
        const uint32_t controller4 = as<Vehicle>(vehicleSaved)->controller;
        const uint32_t doubleTapAt = controller4 + 0x7dc;
        call.leave(v0, combo);
        call.leave(a3, controller4);
        call.leave(t0, doubleTapAt);
    }
    if (call.callGuest(8, kPlayerTimeButtonReleased, kReleaseTimed, {argIn(a1, call.reg(a3) + 0x7c0), argIn(a2, call.reg(a3) + 0x7c4), argIn64(a0, thisCar.full()), argIn(a3, call.reg(a3) + 0x7db)})) return;
releaseTimed:
    controllerCombo = as<Vehicle>(vehicleSaved)->controller;
checkDoubleTap:
    brakeDoubleTap = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Combo>(controllerCombo)->brakeDoubleTap)));
    call.leave64(v0, brakeDoubleTap);
    if (brakeDoubleTap == 0)
    {
        f[1] = as<Vehicle>(vehicleSaved)->speed;
        goto bySpeed;
    }
    if (brakePressed.full() == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte4)));
    }
    else
    {
        call.leave(v0, 1);
        if (call.reg64(s2) != 0)
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->flags478Byte4);
            as<Vehicle>(vehicleSaved)->flags478Byte3 = 1u;
            goto checkSet;
        }
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte4)));
    }
    call.leave(v1, as<Vehicle>(vehicleSaved)->flags478Byte4);
    if (call.reg64(v0) != 0)
        goto doubleTap;
    call.leave(v0, 1);
    if (brakePressed.full() != 0)
    {
        call.leave(v1, 1);
        as<Vehicle>(vehicleSaved)->flags478Byte4 = 1u;
    }
checkSet:
    call.leave64(ra, as<VehiclePlayerCheckForBrakeDoubleTapFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == 0)
        goto done;
doubleTap:
    {
        as<Combo>(controllerCombo)->brakeDoubleTapUsed = 1u;
        const uint32_t combo2 = as<Vehicle>(vehicleSaved)->controller;
        // type: combo2 Combo
        const uint32_t padPort3 = as<Combo>(combo2)->padPort;
        call.leave(v0, 1);
        call.leave(v1, combo2);
        if (call.callGuest(8, kInputGetPadType, kPadTyped, {argIn(a0, padPort3)})) return;
    }
padTyped:
    call.leave(v1, 7);
    if (padType.full() != 7ull)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte4)));
        goto checkSlowingRead;
    }
    speed = as<Vehicle>(vehicleSaved)->speed;
    f[1] = speed;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(speed, 0u));
    if (!bozo::fcond(ctx))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte4)));
        goto checkSlowingRead;
    }
    as<Vehicle>(vehicleSaved)->flags478Byte4 = 0;
    goto checkSlowing;
bySpeed:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[1]));
    if (bozo::fcond(ctx))
    {
        prevReverse = as<Vehicle>(vehicleSaved)->prevReverse;
        {
            const bool c = wide(prevReverse) != 0;
            call.leave(v0, 1);
            if (c)
                goto setReverse;
        }
        f[0] = 0;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->flags478Byte4 = 0;
        goto checkSlowing;
    }
    prevAccelerate = as<Vehicle>(vehicleSaved)->prevAccelerate;
    {
        const bool c = wide(prevAccelerate) == 0;
        call.leave(v0, 1);
        if (c)
            goto clearReverse;
    }
setReverse:
    as<Vehicle>(vehicleSaved)->flags478Byte4 = call.reg(v0);
    goto checkSlowing;
clearReverse:
    as<Vehicle>(vehicleSaved)->flags478Byte4 = 0;
checkSlowing:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte4)));
checkSlowingRead:
    call.leave64(ra, as<VehiclePlayerCheckForBrakeDoubleTapFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
    {
        absSpeed = as<Vehicle>(vehicleSaved)->absSpeed;
        f[1] = absSpeed;
        accelTimes4 = as<Vehicle>(vehicleSaved)->accelTimes4;
        f[0] = accelTimes4;
        bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed, accelTimes4));
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->flags478Byte4 = 0;
            goto done;
        }
        call.leave64(ra, as<VehiclePlayerCheckForBrakeDoubleTapFrame>(call.sp())->savedRa);
    }
done:
    call.leave64(s2, as<VehiclePlayerCheckForBrakeDoubleTapFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehiclePlayerCheckForBrakeDoubleTapFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehiclePlayerCheckForBrakeDoubleTapFrame>(call.sp())->savedS0);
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
    uint64_t turboDoubleTapUsed;
    uint64_t turboDoubleTap;
    uint64_t notPushed;
    uint32_t overTapThreshold;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayerTimeButtonPressed = 0x1577c8, kPlayerTimeButtonReleased = 0x157820, kInputGetInput = 0x1d8770, kInputGetAnalogButton = 0x1d8a00, kInputFixAnalogValue = 0x1d8da8, kAnalogRead = 0x15789c, kDigitalRead = 0x1578c4, kStickRead = 0x1578e0, kPressTimed = 0x15790c, kReleaseTimed = 0x157948
    };
    const RegVar controllerCombo{call, a0}; // a0, role 8
    const RegVar stickValue{call, v0}; // v0, role 7
    const RegVar turboHeld{call, v1}; // v1, role 6
    const RegVar turboPressed{call, s0}; // s0, role 1,2,3,4
    const RegVar thisCar{call, s1}; // s1, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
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
    {
        {
            const uint64_t vehicle = call.reg64(a0);
            const uint32_t controller = as<Vehicle>(static_cast<uint32_t>(vehicle))->controller;
            const uint32_t padPort = as<Combo>(controller)->padPort;
            const uint64_t vehicleArg = vehicle;
            self = static_cast<uint32_t>(vehicleArg);
            call.leave(v0, controller);
            call.leave(a0, 0x8000);
            call.leave(a1, padPort);
            thisCar.setFull(vehicleArg);
        }
    }
    if (call.callGuest(8, kInputGetAnalogButton, kAnalogRead)) return;
analogRead:
    turboPressed.setFull(call.reg64(v0));
    if (turboPressed.full() == 0)
    {
        call.leave(v0, as<Vehicle>(self)->controller);
    }
    else
    {
        {
            const uint32_t stickTapThreshold = as<Vehicle>(self)->stickTapThreshold;
            overTapThreshold = static_cast<int64_t>(turboPressed.full()) < static_cast<int64_t>(wide(stickTapThreshold));
            call.leave(v0, overTapThreshold);
        }
        if (wide(overTapThreshold) != 0)
            turboPressed.setFull(0);
        goto checkPressed;
    }
    if (call.callGuest(8, kInputGetInput, kDigitalRead, {argIn(a0, 0x8000), argIn(a1, as<Combo>(call.reg(v0))->padPort)})) return;
digitalRead:
    turboPressed.setFull(call.reg64(v0));
checkPressed:
    if (turboPressed.full() != 0)
    {
        call.leave(a3, as<Vehicle>(self)->controller);
    }
    else
    {
        {
            const uint32_t controller2 = as<Vehicle>(self)->controller;
            const uint32_t padPort2 = as<Combo>(controller2)->padPort;
            call.leave(v0, controller2);
            if (call.callGuest(8, kInputFixAnalogValue, kStickRead, {argIn(a0, 1), argIn(a1, padPort2)})) return;
        }
    stickRead:
        {
            const uint32_t stickNegated = 0 - stickValue;
            const uint32_t belowTapPush = static_cast<int64_t>(wide(stickNegated)) < 106;
            notPushed = wide(belowTapPush) ^ 0x1ull;
            const uint32_t controller3 = as<Vehicle>(self)->controller;
            call.leave(v0, belowTapPush);
            call.leave(a3, controller3);
            turboPressed.setFull(notPushed);
        }
        if (notPushed == 0)
            goto released;
    }
    if (call.callGuest(8, kPlayerTimeButtonPressed, kPressTimed, {argIn64(a0, thisCar.full()), argIn(t0, call.reg(a3) + 0x7d9), argIn(a1, call.reg(a3) + 0x7b8), argIn(a2, call.reg(a3) + 0x7bc), argIn(a3, call.reg(a3) + 0x7d8)})) return;
pressTimed:
    call.leave(a0, as<Vehicle>(self)->controller);
    goto result;
released:
    turboDoubleTapUsed = static_cast<uint64_t>(static_cast<int8_t>(as<Combo>(call.reg(a3))->turboDoubleTapUsed));
    call.leave64(v0, turboDoubleTapUsed);
    call.leave(t0, call.reg(a3) + 0x7d9);
    if (turboDoubleTapUsed != 0)
    {
        as<Combo>(call.reg(a3))->turboDoubleTap = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
        const uint32_t combo = as<Vehicle>(self)->controller;
        // type: combo Combo
        as<Combo>(combo)->turboDoubleTapUsed = 0;
        const uint32_t controller4 = as<Vehicle>(self)->controller;
        const uint32_t doubleTapAt = controller4 + 0x7d9;
        call.leave(v0, combo);
        call.leave(a3, controller4);
        call.leave(t0, doubleTapAt);
    }
    if (call.callGuest(8, kPlayerTimeButtonReleased, kReleaseTimed, {argIn(a1, call.reg(a3) + 0x7b8), argIn(a2, call.reg(a3) + 0x7bc), argIn64(a0, thisCar.full()), argIn(a3, call.reg(a3) + 0x7d8)})) return;
releaseTimed:
    controllerCombo = as<Vehicle>(self)->controller;
result:
    turboDoubleTap = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Combo>(controllerCombo)->turboDoubleTap)));
    call.leave64(v0, turboDoubleTap);
    turboHeld = 0 < turboPressed.full();
    if (turboDoubleTap != 0)
    {
        call.leave(v0, 1);
        if (turboHeld.full() == 0)
            goto done;
        as<Combo>(controllerCombo)->turboDoubleTapUsed = call.reg(v0);
    }
    else
    {
        call.leave(v1, 0);
    }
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
    uint64_t xDoubleTap;
    uint32_t combo2;
    uint64_t xDoubleTapUsed;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayerTimeButtonPressed = 0x1577c8, kPlayerTimeButtonReleased = 0x157820, kInputGetInput = 0x1d8770, kRead = 0x1579ac, kPressTimed = 0x1579d0, kReleaseTimed = 0x157a10
    };
    const RegVar buttonHeld{call, v1}; // v1, role 4
    const RegVar controllerCombo{call, a0}; // a0, role 7
    const RegVar thisCar{call, s0}; // s0, role 1
    const RegVar buttonDown{call, s1}; // s1, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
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
    {
        {
            const uint64_t vehicle = call.reg64(a0);
            const uint32_t combo = as<Vehicle>(static_cast<uint32_t>(vehicle))->controller;
            // type: combo Combo
            const uint32_t padPort = as<Combo>(combo)->padPort;
            const uint64_t vehicleArg = vehicle;
            self = static_cast<uint32_t>(vehicleArg);
            call.leave(v0, combo);
            call.leave(a0, 0x4000);
            call.leave(a1, padPort);
            thisCar.setFull(vehicleArg);
        }
    }
    if (call.callGuest(8, kInputGetInput, kRead)) return;
read:
    buttonDown.setFull(call.reg64(v0));
    call.move(a0, s0);
    if (buttonDown.full() != 0)
    {
        {
            const uint32_t controller = as<Vehicle>(self)->controller;
            const uint32_t holdFlag = controller + 0x7df;
            const uint32_t pressTime = controller + 0x7c8;
            const uint32_t releaseTime = controller + 0x7cc;
            const uint32_t tapFlag = controller + 0x7de;
            if (call.callGuest(8, kPlayerTimeButtonPressed, kPressTimed, {argIn(a1, pressTime), argIn(a2, releaseTime), argIn(a3, tapFlag), argIn(t0, holdFlag)})) return;
        }
    pressTimed:
        call.leave(a0, as<Vehicle>(self)->controller);
    }
    else
    {
        {
            combo2 = as<Vehicle>(self)->controller;
            // type: combo2 Combo
            xDoubleTapUsed = static_cast<uint64_t>(static_cast<int8_t>(as<Combo>(combo2)->xDoubleTapUsed));
            const uint32_t xDoubleTapAt = combo2 + offsetof(Combo, xDoubleTap);
            call.leave64(v0, xDoubleTapUsed);
            call.leave(a3, combo2);
            call.leave(t0, xDoubleTapAt);
        }
        if (xDoubleTapUsed != 0)
        {
            as<Combo>(combo2)->xDoubleTap = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
            const uint32_t combo3 = as<Vehicle>(self)->controller;
            // type: combo3 Combo
            as<Combo>(combo3)->xDoubleTapUsed = 0;
            const uint32_t controller2 = as<Vehicle>(self)->controller;
            const uint32_t doubleTapAt = controller2 + 0x7df;
            call.leave(v0, combo3);
            call.leave(a3, controller2);
            call.leave(t0, doubleTapAt);
        }
        if (call.callGuest(8, kPlayerTimeButtonReleased, kReleaseTimed, {argIn(a1, call.reg(a3) + 0x7c8), argIn(a2, call.reg(a3) + 0x7cc), argIn64(a0, thisCar.full()), argIn(a3, call.reg(a3) + 0x7de)})) return;
    releaseTimed:
        controllerCombo = as<Vehicle>(self)->controller;
    }
    // type: a0 Combo
    xDoubleTap = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Combo>(controllerCombo)->xDoubleTap)));
    call.leave64(v0, xDoubleTap);
    buttonHeld = 0 < buttonDown.full();
    if (xDoubleTap != 0)
    {
        call.leave(v0, 1);
        if (buttonHeld.full() == 0)
            goto done;
        as<Combo>(controllerCombo)->xDoubleTapUsed = call.reg(v0);
    }
    else
    {
        call.leave(v1, 0);
    }
done:
    call.move(v0, v1);
    return finish();
}
TMB_RESUMES(0x157988, 0x1579acu, 0x1579d0u, 0x157a10u);
