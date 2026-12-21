// TMB decompilation: input, the pads: the straight-line routines (first written by tools/tmb_decomp_simple.py from
// the lifted ones: reads and writes by name, the registers the original leaves at the end) and the pad queries
// written by hand.
#include "symbols.h"
#include "records/GameBss.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::GameBss;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "records/GameConst.h"
#include "records/UsbDeviceDescription.h"
#include "records/CtlPadBuf.h"
#include "frames/input.h"
#include "records/LgDevPosition.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::IntCell;
using tmb::decomp::records::GameConst;
using tmb::decomp::element;
using tmb::decomp::records::UsbDeviceDescription;
using tmb::decomp::records::CtlPadBuf;
using namespace tmb::decomp::frames;
using tmb::decomp::records::LgDevPosition;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    // input.c's statics: ctlpadBuf, 8 pads' receive buffers (32 bytes, the buttons at +2); portAndSlotMap, the
    // pads in use (+4 port 0's, +8 port 1's, +0x10 the multitap's); padPhase, nonzero once connected;
    // usbDeviceId, -1 when no USB wheel; usbDeviceDescription, 0x18 bytes a pad (the wheel's flags at +4).
    using sym::ctlpadBuf, sym::portAndSlotMap, sym::padPhase, sym::playerToPad, sym::padReady, sym::usbDeviceId,
        sym::padInputMode, sym::mtapConnected, sym::alternateButtons, sym::useActuator;
    constexpr uint32_t usbDevices = sym::usbDeviceDescription;

    // A per-pad setting for a player: player 1's goes to both its pads (the first port's and the multitap's).
    void setForPlayer(const Call &call, uint32_t table)
    {
        const uint32_t player = call.arg(0), value = call.arg(1);
        call.move(a2, a1);
        if (player != 1)
        {
            call.leave(v1, playerToPad + player * 4);
            call.leave(a0, table);
            call.leave(v0, call.read<uint32_t>(playerToPad + player * 4) * 4 + table);
            call.write<uint32_t>(call.reg(v0), value);
            return;
        }
        call.leave(v0, portAndSlotMap);
        call.leave(a1, table);
        call.leave(v1, call.read<uint32_t>(portAndSlotMap + 4) * 4 + table);
        call.leave(a0, call.read<uint32_t>(portAndSlotMap + 0x10) * 4 + table);
        call.write<uint32_t>(call.reg(v1), value);
        call.write<uint32_t>(call.reg(a0), value);
    }

    uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
}

// inputUseActuator(int, bool)
TMB_ROUTINE(0x1d82e0, "inputUseActuator__Fib", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    element<&GameBss::useActuator>(((call.arg(0) << 2) + 0x66fca0u)) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
    call.ret(0x66fca0u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fca0u)); // a0
}

// inputGetCtlPadState(int)
TMB_ROUTINE(0x1d8488, "inputGetCtlPadState__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t ctlPadState = std::bit_cast<int32_t>(element<&GameBss::padState>(((call.arg(0) << 2) + 0x66fb60u)));
    call.ret(ctlPadState);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fb60u)); // a0
}

// int inputGetPadSlot(int pad)
TMB_ROUTINE(0x1d91d8, "inputGetPadSlot__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t padSlot = std::bit_cast<int32_t>(element<&GameBss::padSlotMap>(((call.arg(0) << 2) + 0x66fb40u)));
    call.ret(padSlot);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fb40u)); // a0
}

// int inputClearLogitechCombo(int device)
TMB_ROUTINE(0x1d9c18, "inputClearLogitechCombo__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    element<&GameBss::lgCombo>(((call.arg(0) << 2) + 0x670470u)) = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(0x670470u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x670470u)); // a0
}

// int inputUsingActuator(int pad)
TMB_ROUTINE(0x1d82c8, "inputUsingActuator__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t actuatorFlag = std::bit_cast<int32_t>(element<&GameBss::useActuator>(((call.arg(0) << 2) + 0x66fca0u)));
    call.ret(actuatorFlag);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fca0u)); // a0
}

// inputUseLgActuator(int, bool)
TMB_ROUTINE(0x1d8368, "inputUseLgActuator__Fib", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    element<&GameBss::useLgActuator>(((call.arg(0) << 2) + 0x66fd90u)) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
    call.ret(0x66fd90u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fd90u)); // a0
}

// int inputIsCtlAvailable(int pad, bool optionFlag)
TMB_ROUTINE(0x1d8418, "inputIsCtlAvailable__Fib", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t padIsReady = std::bit_cast<int32_t>(element<&GameBss::padReady>(((call.arg(0) << 2) + 0x66fcc0u)));
    call.ret(padIsReady);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fcc0u)); // a0
}

// int inputGetPadType(int pad)
TMB_ROUTINE(0x1d8470, "inputGetPadType__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t padType = std::bit_cast<int32_t>(element<&GameBss::padId>(((call.arg(0) << 2) + 0x66fba0u)));
    call.ret(padType);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fba0u)); // a0
}

// inputGetAlternateButtons(int)
TMB_ROUTINE(0x1d8640, "inputGetAlternateButtons__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t altButtons = std::bit_cast<int32_t>(element<&GameBss::alternateButtons>(((call.arg(0) << 2) + 0x66fc20u)));
    call.ret(altButtons);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fc20u)); // a0
}

// int inputGetPadPort(int pad)
TMB_ROUTINE(0x1d91c0, "inputGetPadPort__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t padPort = std::bit_cast<int32_t>(element<&GameBss::padPortMap>(((call.arg(0) << 2) + 0x66fb20u)));
    call.ret(padPort);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fb20u)); // a0
}

// int inputGetLogitechCombo(int device)
TMB_ROUTINE(0x1d9c00, "inputGetLogitechCombo__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t logitechCombo = std::bit_cast<int32_t>(element<&GameBss::lgCombo>(((call.arg(0) << 2) + 0x670470u)));
    call.ret(logitechCombo);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x670470u)); // a0
}

// unsigned int inputGetPadButtons(int pad): the buttons down (the pad reports them active low); 0 when not ready.
TMB_ROUTINE(0x1d8430, "inputGetPadButtons__Fi", leaf, v0)
{
    const uint32_t pad = call.arg(0);
    call.leave(v1, padReady + pad * 4);
    call.leave(a1, 0);
    if (call.read<uint32_t>(padReady + pad * 4) == 0)
        return call.ret(0);
    {
        const uint32_t padOffset = pad << 5;
        const int16_t raw = call.read<int16_t>(ctlpadBuf + (pad << 5) + 2);
        const uint64_t rawButtons = sx(static_cast<uint32_t>(static_cast<int32_t>(raw)));
        const uint64_t buttonsDown = ~rawButtons;
        const uint64_t buttonsResult = ~rawButtons;
        call.leave64(v0, buttonsResult);
        call.leave64(v1, rawButtons);
        call.leave(a0, padOffset);
        call.leave64(a1, buttonsDown);
    }
}

// int inputGetPlayerPad(int player): player 1's pad is the first connected port's (the multitap's when neither
// is, which clears mtapConnected; otherwise it is set to 1).
TMB_ROUTINE(0x1d8658, "inputGetPlayerPad__Fi", leaf, v0)
{
    const uint32_t player = call.arg(0);
    const RegVar portPhase{call, v1}; // v1, role 2
    call.move(a1, a0);
    call.leave(v0, 0x670000);
    if (player != 1)
    {
        call.leave(v1, playerToPad + player * 4);
        return call.ret(call.read<uint32_t>(playerToPad + player * 4));
    }
    call.leave(a3, portAndSlotMap);
    call.leave(a0, padPhase);
    const uint32_t port = call.read<uint32_t>(portAndSlotMap + 4);
    call.leave(a2, port);
    portPhase = call.read<uint32_t>(padPhase + port * 4);
    if (portPhase == 0)
    {
        call.ret(call.read<uint32_t>(portAndSlotMap + 0x10));
        call.write<uint32_t>(mtapConnected, 0);
        return;
    }
    call.write<uint32_t>(mtapConnected, player);
    call.ret(port);
}

// int inputIsMtapConnected(void): set (mtapConnected = 1) when either port's pad is connected, else as it was.
TMB_ROUTINE(0x1d86b8, "inputIsMtapConnected__Fv", leaf, v0)
{
    const RegVar portPhase{call, v1}; // v1, role 1
    call.leave(a0, portAndSlotMap);
    call.leave(a1, padPhase);
    const auto connected = [&](uint32_t entry) {
        portPhase = call.read<uint32_t>(padPhase + call.read<uint32_t>(portAndSlotMap + entry) * 4);
        return portPhase != 0;
    };
    if (connected(4) || connected(8))
        call.write<uint32_t>(mtapConnected, 1);
    call.ret(call.read<uint32_t>(mtapConnected) != 0);
}

// bool inputUsingUSB(int pad): a USB wheel on the pad, in input mode 1.
TMB_ROUTINE(0x1d8d70, "inputUsingUSB__Fi", leaf, v0)
{
    const RegVar deviceId{call, v1}; // v1, role 1
    const uint32_t at = usbDeviceId + call.arg(0) * 4;
    call.leave(a0, at);
    call.leave(a1, 0xffffffffu);
    deviceId = call.read<uint32_t>(at);
    if (deviceId == 0xffffffffu)
        return call.ret(0);
    call.ret(call.read<uint32_t>(padInputMode) == 1);
}

// bool inputUsingTypeAWheel(int pad): a USB wheel without flag 0x20.
TMB_ROUTINE(0x1d9bb0, "inputUsingTypeAWheel__Fi", leaf, v0)
{
    const uint32_t pad = call.arg(0);
    const RegVar deviceId{call, a0}; // a0, role 1
    call.move(a1, a0);
    call.leave(v1, usbDeviceId + pad * 4);
    deviceId = call.read<uint32_t>(usbDeviceId + pad * 4);
    call.leave(v0, 0xffffffffu);
    call.leave(a2, 0);
    if (deviceId == 0xffffffffu)
        return call.ret(0);
    const uint32_t offset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, pad, 0x18));
    call.leave(a0, offset);
    call.leave(v1, usbDevices + offset);
    const uint32_t flag = call.read<uint32_t>(usbDevices + offset + 4) & 0x20;
    call.leave(a2, flag == 0);
    call.ret(flag == 0);
}

// void inputSetPlayerActuator(int player, bool on)
TMB_ROUTINE(0x1d82f8, "inputSetPlayerActuator__Fib", leaf, none)
{
    setForPlayer(call, useActuator);
}

// void inputSetAlternateButtons(int player, int alternate)
TMB_ROUTINE(0x1d85d0, "inputSetAlternateButtons__Fii", leaf, none)
{
    setForPlayer(call, alternateButtons);
}

// unsigned char inputGetCtlPadAnalogAxis(int axis, int pad): one of the pad's four analog bytes (axes 0 to 3: right
// stick x, y, left stick x, y; the buffer's bytes 4 to 7); 0 for a pad not ready or another axis. v1 the same.
TMB_ROUTINE(0x1d8b98, "inputGetCtlPadAnalogAxis__Fii", leaf, v0)
{
    const uint32_t axis = call.arg(0), pad = call.arg(1);
    uint32_t axisValue = 0;
    if (element<&GameBss::padReady>(sym::padReady + (pad << 2)) != 0 && axis < 4)
        axisValue = element<&GameBss::ctlpadBuf>(sym::ctlpadBuf + (pad << 5) + 4 + axis);
    call.leave(3, axisValue); // v1
    call.ret(axisValue);
}

// bool inputAnyKey(int pad): whether a ready pad has anything pressed: its buttons (inputGetPadButtons), or with the
// pad in its normal mode (padInputMode 0 and no USB device) the buttons alone; otherwise the analog sticks too
// (inputGetPadAnalog). s0 the pad, s1 the answer.
TMB_ROUTINE(0x1d8380, "inputAnyKey__Fi", calls, v0)
{
    uint32_t padInputMode;
    uint64_t usingUSB;
    uint64_t padButtons;
    uint32_t padReady;
    enum
    {
        s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kUsingUSB = 0x1d8d70, kGetPadButtons = 0x1d8430, kGetPadAnalog = 0x1d84a0,
        kUSB = 0x1d83c4, kButtonsOnly = 0x1d83d4, kButtons = 0x1d83e4, kAnalog = 0x1d83f4
    };
    const RegVar padNumber{call, s0}; // s0, role 1
    const auto finish = [&] {
        call.move(v0, s1);
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        {
            const uint64_t pad = call.reg64(a0);
            const uint32_t ready = sym::padReady + (static_cast<uint32_t>(pad) << 2);
            padReady = element<&GameBss::padReady>(ready);
            call.leave(v0, padReady);
            call.leave(v1, ready);
            padNumber.setFull(pad);
            call.leave(s1, 0);
        }
        if (wide(padReady) == 0)
            return finish();
        padInputMode = sdata->padInputMode;
        call.leave(v0, padInputMode);
        if (wide(padInputMode) != 0)
            goto buttons;
        if (call.callGuest(8, kUsingUSB, kUSB))
            return;
        [[fallthrough]];
    }
    case kUSB:
        usingUSB = call.reg64(v0);
        if (usingUSB == 0)
            goto buttons;
        if (call.callGuest(8, kGetPadButtons, kButtonsOnly, {argIn64(a0, padNumber.full())}))
            return;
        [[fallthrough]];
    case kButtonsOnly:
        padButtons = call.reg64(v0);
        call.leave(s1, padButtons != 0);
        return finish();
    case kButtons:
        goto pressed;
    case kAnalog:
        goto analog;
    default:
        return finish();
    }
buttons:
    if (call.callGuest(8, kGetPadButtons, kButtons, {argIn64(a0, padNumber.full())}))
        return;
pressed:
    if (call.reg64(v0) != 0)
    {
        call.leave(s1, 1);
        return finish();
    }
    if (call.callGuest(8, kGetPadAnalog, kAnalog, {argIn64(a0, padNumber.full())}))
        return;
analog:
    if (call.reg64(v0) != 0)
        call.leave(s1, 1);
    finish();
}
TMB_RESUMES(0x1d8380, 0x1d83c4u, 0x1d83d4u, 0x1d83e4u, 0x1d83f4u);

// unsigned int inputGetPadAnalog(int pad): a ready pad's four analog axes packed in a word, each corrected by
// inputFixAnalogValue: axis 2 in byte 0, 3 in byte 1, 0 in byte 2, 1 in byte 3; 0 for a pad not ready. s0 the word,
// s1 the pad.
TMB_ROUTINE(0x1d84a0, "inputGetPadAnalog__Fi", calls, v0)
{
    uint32_t padReady;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kFixAnalogValue = 0x1d8da8;
    static constexpr uint32_t kAxis[4] = {2, 3, 0, 1};
    static constexpr uint32_t kReturn[4] = {0x1d84dc, 0x1d84ec, 0x1d8504, 0x1d851c};
    const RegVar analogWord{call, s0}; // s0, role 1,2,3,4
    int done = 0; // axes read
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint64_t pad = call.reg64(a0);
            const uint32_t ready = sym::padReady + (static_cast<uint32_t>(pad) << 2);
            padReady = element<&GameBss::padReady>(ready);
            call.leave(v0, padReady);
            call.leave(v1, ready);
            analogWord = 0;
            call.leave64(s1, pad);
        }
        if (wide(padReady) == 0)
        {
            call.move(v0, s0);
            return call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        }
    }
    else
        for (done = 1; kReturn[done - 1] != call.from; ++done)
            ;
    for (;; ++done)
    {
        if (done > 0)
        {
            const uint32_t axisByte = call.reg(v0) & 0xff;
            if (done == 1)
                analogWord = axisByte;
            else if (done < 4)
            {
                {
                    const uint32_t shiftedAxis = axisByte << (8 * (done - 1));
                    const uint64_t packedAxes = analogWord.full() | wide(shiftedAxis);
                    call.leave(v0, shiftedAxis);
                    analogWord.setFull(packedAxes);
                }
            }
            else
            {
                {
                    const uint32_t topAxis = call.reg(v0) << 24;
                    const uint64_t packedAxes2 = (analogWord.full() & 0xffffff) | wide(topAxis);
                    call.leave(v0, topAxis);
                    call.leave(v1, 0xffffff);
                    analogWord.setFull(packedAxes2);
                }
                break;
            }
        }
        call.leave(a0, kAxis[done]);
        call.move(a1, s1);
        if (call.callGuest(8, kFixAnalogValue, kReturn[done]))
            return;
    }
    call.move(v0, s0);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d84a0, 0x1d84dcu, 0x1d84ecu, 0x1d8504u, 0x1d851cu);

// int inputGetAnyInput(int pad): whether a key went down on the pad (inputAnyKey) since the last time it was held
// (keyWasAlreadyDown, then set). s0 the pad's flag.
TMB_ROUTINE(0x1d8710, "inputGetAnyInput__Fi", calls, v0)
{
    uint32_t keyWasAlreadyDown;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kAnyKey = 0x1d8380, kAsked = 0x1d8744;
    const RegVar anyPressed{call, v0}; // v0, role 2
    const RegVar keyDownAt{call, s0}; // s0, role 1
    uint32_t keyWasDownAtSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kAsked)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t pad = call.reg64(a0);
            const uint32_t padSlot = static_cast<uint32_t>(pad) << 2;
            const uint32_t keyWasDownAt = sym::keyWasAlreadyDown + (static_cast<uint32_t>(pad) << 2);
            keyWasAlreadyDown = element<&GameBss::keyWasAlreadyDown>(keyWasDownAt);
            call.leave(v0, 0);
            call.leave(v1, padSlot);
            call.leave(a0, keyWasAlreadyDown);
            call.leave64(a1, pad);
            keyDownAt = keyWasDownAt;
            keyWasDownAtSaved = keyDownAt;
        }
        if (wide(keyWasAlreadyDown) != 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        if (call.callGuest(8, kAnyKey, kAsked, {argIn64(a0, call.reg64(a1))}))
            return;
    }
    call.leave(v1, 1);
    if (anyPressed.full() != 0)
    {
        call.leave(v0, 1);
        element<&GameBss::keyWasAlreadyDown>(keyWasDownAtSaved) = 1;
    }
    else
        call.leave(v0, 0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d8710, 0x1d8744u);

// ---- Drafted by hand from the lifted routines (drafts/u) ------------------------------------------------------------

namespace
{
    // The Logitech wheel's force effects (input.c): inputStartLgEffect(pad, int *id) and inputStopLgEffect(pad, int *id)
    // take the address of the pad's effect id in one of the id tables (an int a pad).
    constexpr uint32_t dru_kInputStartLgEffect = 0x1d9b20, dru_kInputStopLgEffect = 0x1d9ae0;

    // a1 = &table[pad] (v0 pad * 4), for the tail jump to the start or stop routine.
    void dru_inputEffectId(const Call &call, uint32_t table)
    {
        enum
        {
            v0 = 2, a0 = 4, a1 = 5
        };
        const uint32_t slot = call.reg(a0) << 2;
        call.leave(v0, slot);
        call.leave(a1, slot + table);
    }
}

// void inputStartLgSpringEffect(int pad): inputStartLgEffect(pad, &springEffectId[pad]) (a tail jump).
TMB_ROUTINE(0x1d9538, "inputStartLgSpringEffect__Fi", calls, none)
{
    dru_inputEffectId(call, sym::springEffectId);
    call.tailGuest(dru_kInputStartLgEffect);
}

// void inputStartLgCollisionEffect(int pad): inputStartLgEffect(pad, &collisionEffectId[pad]).
TMB_ROUTINE(0x1d9678, "inputStartLgCollisionEffect__Fi", calls, none)
{
    dru_inputEffectId(call, sym::collisionEffectId);
    call.tailGuest(dru_kInputStartLgEffect);
}

// void inputStartLgLargeActuatorEffect(int pad): inputStartLgEffect(pad, &largeActuatorEffectId[pad]).
TMB_ROUTINE(0x1d9ab0, "inputStartLgLargeActuatorEffect__Fi", calls, none)
{
    dru_inputEffectId(call, sym::largeActuatorEffectId);
    call.tailGuest(dru_kInputStartLgEffect);
}

// void inputStopLgSpringEffect(int pad): inputStopLgEffect(pad, &springEffectId[pad]) (a jump).
TMB_ROUTINE(0x1d9550, "inputStopLgSpringEffect__Fi", calls, none)
{
    dru_inputEffectId(call, sym::springEffectId);
    call.jumpGuest(dru_kInputStopLgEffect);
}

// void inputStopLgCollisionEffect(int pad): inputStopLgEffect(pad, &collisionEffectId[pad]).
TMB_ROUTINE(0x1d9690, "inputStopLgCollisionEffect__Fi", calls, none)
{
    dru_inputEffectId(call, sym::collisionEffectId);
    call.jumpGuest(dru_kInputStopLgEffect);
}

// void inputStopLgLargeActuatorEffect(int pad): inputStopLgEffect(pad, &largeActuatorEffectId[pad]).
TMB_ROUTINE(0x1d9ac8, "inputStopLgLargeActuatorEffect__Fi", calls, none)
{
    dru_inputEffectId(call, sym::largeActuatorEffectId);
    call.jumpGuest(dru_kInputStopLgEffect);
}

// void inputStopLgEffect(int pad, int *id): lgDevStopForceEffect(usbDeviceId[pad], *id) (a jump), unless either is -1.
TMB_ROUTINE(0x1d9ae0, "inputStopLgEffect__FiPi", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5
    };
    constexpr uint32_t kLgDevStopForceEffect = 0x210180;
    const RegVar padIndex{call, a0}; // a0, role 0
    const RegVar effectIdAt{call, a1}; // a1, role 0
    const uint32_t device = element<&GameBss::usbDeviceId>(sym::usbDeviceId + (padIndex << 2));
    call.leave(a0, device);
    call.leave(v0, 0xffffffffu);
    if (device == 0xffffffffu)
        return;
    const uint32_t effect = as<IntCell>(effectIdAt)->value;
    call.leave(a1, effect);
    if (effect == 0xffffffffu)
        return;
    call.jumpGuest(kLgDevStopForceEffect);
}

// void inputSetSpringSaturation(int pad, int saturation): springSaturation[pad] = saturation, then (a tail jump)
// inputSetLgSpringEffect(pad, springOffset[pad], springDeadband[pad], saturation, springCoefficient[pad]).
TMB_ROUTINE(0x1d91f0, "inputSetSpringSaturation__Fii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    constexpr uint32_t kInputSetLgSpringEffect = 0x1d93d0;
    const RegVar padIndex{call, a0}; // a0, role 0
    {
        const uint32_t slot = padIndex << 2;
        const uint32_t springOffsetAt = sym::springOffset + slot;
        const uint32_t springDeadbandAt = sym::springDeadband + slot;
        const uint32_t springCoefficientAt = sym::springCoefficient + slot;
        const uint64_t springSaturation = call.reg64(a1);
        const uint32_t springSaturationBase = sym::springSaturation;
        const uint32_t springOffset = element<&GameBss::springOffset>(springOffsetAt);
        const uint32_t springDeadband = element<&GameBss::springDeadband>(springDeadbandAt);
        const uint32_t springSaturationAt = slot + sym::springSaturation;
        const uint32_t springCoefficient = element<&GameBss::springCoefficient>(springCoefficientAt);
        element<&GameBss::springSaturation>(springSaturationAt) = static_cast<uint32_t>(springSaturation);
        call.leave(v0, springSaturationBase);
        call.leave(v1, springSaturationAt);
        call.leave(a1, springOffset);
        call.leave(a2, springDeadband);
        call.leave64(a3, springSaturation);
        call.leave(t0, springCoefficient);
        call.leave(t1, springCoefficientAt);
        call.leave64(t2, springSaturation);
    }
    call.tailGuest(kInputSetLgSpringEffect);
}

// void inputStopLgSmallActuatorEffect(int pad): smallActuatorStarted[pad] = 0, then inputStopLgEffect on the pad's two
// small-actuator effect ids (smallActuatorEffectId, two ints a pad), the second by a jump. s0 the id table, s1 the
// pad, s2 pad * 8.
TMB_ROUTINE(0x1d9900, "inputStopLgSmallActuatorEffect__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kStopped = 0x1d9940;
    const RegVar padSlotOffset{call, s2}; // s2, role 1
    const RegVar effectIds{call, s0}; // s0
    uint32_t padOffsetSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t idTable = effectIds; // what s0 holds (a resume re-enters here)
    if (call.from != kStopped)
    {
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}});
        {
            const uint32_t startedBase = sym::smallActuatorStarted;
            const uint64_t pad = call.reg64(a0);
            const uint32_t startedAt = (static_cast<uint32_t>(pad) << 2) + sym::smallActuatorStarted;
            const uint32_t effectIdTable = sym::smallActuatorEffectId;
            const uint32_t padOffset = static_cast<uint32_t>(pad) << 3;
            const uint32_t firstEffectIdAt = padOffset + effectIdTable;
            element<&GameBss::smallActuatorStarted>(startedAt) = 0;
            call.leave(v0, startedBase);
            call.leave(v1, startedAt);
            call.leave(a1, firstEffectIdAt);
            effectIds = effectIdTable;
            idTable = effectIds;
            call.leave64(s1, pad);
            padSlotOffset = padOffset;
            padOffsetSaved = padSlotOffset;
        }
        if (call.callGuest(8, dru_kInputStopLgEffect, kStopped))
            return;
    }
    {
        const uint32_t secondEffectIdBase = idTable + 4;
        const uint64_t padSaved = call.reg64(s1);
        const uint32_t secondEffectIdAt = padOffsetSaved + secondEffectIdBase;
        call.leave64(a0, padSaved);
        call.leave(a1, secondEffectIdAt);
        effectIds = secondEffectIdBase;
        idTable = effectIds;
    }
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(dru_kInputStopLgEffect);
}
TMB_RESUMES(0x1d9900, 0x1d9940u);

// void inputStartLgSmallActuatorEffect(int pad): when smallActuatorStarted[pad] is 0: set to 1, and inputStartLgEffect
// on the pad's two small-actuator effect ids, the second by a tail jump. s0 the id table, s1 pad * 8, s2 the pad.
TMB_ROUTINE(0x1d9870, "inputStartLgSmallActuatorEffect__Fi", calls, none)
{
    uint32_t startedAt;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kStarted = 0x1d98c4;
    const RegVar padNumber{call, s2}; // s2, role 1
    const auto restore = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (call.from != kStarted)
    {
        call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
        {
            const uint32_t startedBase = sym::smallActuatorStarted;
            const uint64_t pad = call.reg64(a0);
            startedAt = (static_cast<uint32_t>(pad) << 2) + sym::smallActuatorStarted;
            call.leave(v0, startedBase);
            call.leave(v1, startedAt);
            padNumber.setFull(pad);
        }
        const uint32_t started = element<&GameBss::smallActuatorStarted>(startedAt);
        call.leave(a0, started);
        if (started != 0)
            return restore();
        {
            const uint32_t effectIdTable = sym::smallActuatorEffectId;
            const uint32_t padOffset = padNumber << 3;
            const uint32_t firstEffectIdAt = padOffset + effectIdTable;
            const uint64_t padSaved = padNumber.full();
            element<&GameBss::smallActuatorStarted>(call.reg(v1)) = 1;
            call.leave(v0, 1);
            call.leave64(a0, padSaved);
            call.leave(a1, firstEffectIdAt);
            call.leave(s0, effectIdTable);
            call.leave(s1, padOffset);
        }
        if (call.callGuest(8, dru_kInputStartLgEffect, kStarted))
            return;
    }
    {
        const uint32_t secondEffectIdBase = call.reg(s0) + 4;
        const uint64_t padSaved2 = padNumber.full();
        const uint32_t secondEffectIdAt = call.reg(s1) + secondEffectIdBase;
        call.leave64(a0, padSaved2);
        call.leave(a1, secondEffectIdAt);
        call.leave(s0, secondEffectIdBase);
    }
    restore();
    call.tailGuest(dru_kInputStartLgEffect);
}
TMB_RESUMES(0x1d9870, 0x1d98c4u);

// int inputScaleAnalogButton(int value, int min, int max): s = min + (int)(value / 255.0f * (max - min)); 0 when |s|
// is under 10, max when max < |s|, else s. v1 |s|.
TMB_ROUTINE(0x1d9148, "inputScaleAnalogButton__Fiii", leaf, v0)
{
    uint32_t valueFloat;
    uint32_t rangeOffsetInt;
    uint32_t absScaled;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t k255 = 0x437f0000; // 255.0f
    const RegVar value{call, a0}; // a0, role 0
    const RegVar minValue{call, a1}; // a1, role 0
    const RegVar maxValue{call, a2}; // a2, role 0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    {
        valueFloat = bozo::ps2f::fromInt(value);
        const uint32_t float255Bits = k255;
        {
            const uint32_t fullScale = k255;
            const uint32_t minFloat = bozo::ps2f::fromInt(minValue);
            const uint32_t maxFloat = bozo::ps2f::fromInt(maxValue);
            const uint32_t valueFraction = bozo::fdiv(ctx, valueFloat, fullScale);
            const uint32_t rangeFloat = bozo::fsub(ctx, maxFloat, minFloat);
            const uint32_t scaledOffset = bozo::fmul(ctx, valueFraction, rangeFloat);
            rangeOffsetInt = bozo::ps2f::toInt(scaledOffset);
            f[0] = rangeOffsetInt;
            f[1] = minFloat;
            f[2] = scaledOffset;
            f[3] = fullScale;
        }
        const uint32_t scaledRange = rangeOffsetInt;
        const uint32_t scaled = minValue + scaledRange;
        absScaled = static_cast<int32_t>(scaled) < 0 ? 0u - scaled : scaled;
        call.leave(at, float255Bits);
        call.leave(v0, scaledRange);
        call.leave(v1, absScaled);
        call.leave(a1, scaled);
    }
    const int64_t size = static_cast<int64_t>(wide(absScaled));
    if (size < 10)
        call.leave(a1, 0);
    else if (static_cast<int64_t>(maxValue.full()) < size)
        call.move(a1, a2);
    call.move(v0, a1);
}

// void inputClearInputs(int pad): the pad's receive buffer (ctlpadBuf, 32 bytes a pad) zeroed (memset) but for its
// first two bytes, kept; padReady[pad] = 0. s0 the buffer, s1 the pad, s2 and s3 the kept bytes.
TMB_ROUTINE(0x1d7188, "inputClearInputs__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kMemset = 0x21d0b8, kCleared = 0x1d71cc
    };
    const RegVar clearBuffer{call, s0}; // s0, role 1
    const RegVar padNumber{call, s1}; // s1, role 1
    const RegVar padReadyFlagAt{call, s1}; // s1, role 2
    uint32_t buffer = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t pad = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t ctlpadBufSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t ctlpadBuf2Saved = call.reg(s3); // what s3 holds (a resume re-enters here)
    if (call.from != kCleared)
    {
        call.open64(0x50, {{s1, 0x10}, {s0, 0}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}});
        {
            {
                const uint32_t ctlpadBufBase = sym::ctlpadBuf;
                const uint64_t pad2 = call.reg64(a0);
                const uint32_t destination = (static_cast<uint32_t>(pad2) << 5) + sym::ctlpadBuf;
                const uint32_t ctlpadBuf = element<&GameBss::ctlpadBuf>(destination + 0x1);
                const uint32_t ctlpadBuf2 = element<&GameBss::ctlpadBuf>(destination);
                const uint64_t padArg = pad2;
                ctlpadBufSaved = ctlpadBuf;
                ctlpadBuf2Saved = ctlpadBuf2;
                call.leave(v0, ctlpadBufBase);
                call.leave(a0, destination);
                call.leave(a1, 0);
                call.leave(a2, 0x20);
                clearBuffer = destination;
                buffer = clearBuffer;
                padNumber.setFull(padArg);
                pad = padNumber;
                call.leave(s2, ctlpadBuf);
                call.leave(s3, ctlpadBuf2);
            }
        }
        if (call.callGuest(8, kMemset, kCleared))
            return;
    }
    {
        const uint32_t padReadyBase = sym::padReady;
        const uint32_t padSlot = pad << 2;
        element<&GameBss::ctlpadBuf>(buffer + 0x1) = static_cast<uint8_t>(ctlpadBufSaved);
        element<&GameBss::ctlpadBuf>(buffer) = static_cast<uint8_t>(ctlpadBuf2Saved);
        const uint32_t padReadyAt = padSlot + sym::padReady;
        element<&GameBss::padReady>(padReadyAt) = 0;
        call.leave(v1, padReadyBase);
        padReadyFlagAt = padReadyAt;
        pad = padReadyFlagAt;
    }
    call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d7188, 0x1d71ccu);

// void inputSetInputMode(int mode): padInputMode = mode; mode 0 resets the 8 pads' key repeat (keyInterval 0,
// keyRepeatTime 300, keyWasAlreadyDown 1); then inputClearInputs on pads 0 to 7. The reset: v0, v1, a0 the three
// tables, s0 counting down from 7; the clearing: s0 the pad.
TMB_ROUTINE(0x1d8548, "inputSetInputMode__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kInputClearInputs = 0x1d7188, kReset = 0x1d8580, kClear = 0x1d85a8, kCleared = 0x1d85b0
    };
    const RegVar keyIntervalCursor{call, v0}; // v0, role 1
    const RegVar repeatTimeCursor{call, v1}; // v1, role 1
    const RegVar mode{call, a0}; // a0, role 0
    const RegVar alreadyDownCursor{call, a0}; // a0, role 1
    const RegVar padNumber{call, s0}; // s0
    uint32_t padIndex = padNumber; // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}, {s0, 0}});
        sdata->padInputMode = mode;
        if (mode.full() != 0)
            goto clearAll;
        repeatTimeCursor = sym::keyRepeatTime;
        alreadyDownCursor = sym::keyWasAlreadyDown;
        keyIntervalCursor = sym::keyInterval;
        call.leave(a2, 300);
        call.leave(a1, 1);
        padNumber = 7;
        padIndex = padNumber;
        goto reset;
    case kReset:
        goto reset;
    case kClear:
        goto clear;
    case kCleared:
        goto cleared;
    default:
        return;
    }
reset:
    for (;;)
    {
        element<&GameBss::keyInterval>(keyIntervalCursor) = 0;
        padNumber = padIndex - 1;
        padIndex = padNumber;
        element<&GameBss::keyRepeatTime>(repeatTimeCursor) = call.reg(a2);
        call.leave(v0, keyIntervalCursor + 4);
        element<&GameBss::keyWasAlreadyDown>(alreadyDownCursor) = call.reg(a1);
        call.leave(v1, repeatTimeCursor + 4);
        call.leave(a0, alreadyDownCursor + 4);
        if (static_cast<int32_t>(padIndex) < 0)
            break;
        if (call.checkpoint(32, kReset))
            return;
    }
clearAll:
    padNumber = 0;
    padIndex = padNumber;
clear:
    for (;;)
    {
        if (call.callGuest(8, kInputClearInputs, kCleared, {argIn64(a0, padNumber.full())}))
            return;
    cleared:
        {
            const uint32_t pad = padIndex + 1;
            padNumber = pad;
            padIndex = padNumber;
            const bool more = static_cast<int32_t>(pad) < 8;
            call.leave(v0, more);
            call.leave64(ra, as<InputSetInputModeFrame>(call.sp())->savedRa);
            if (!more)
                break;
        }
        if (call.checkpoint(32, kClear))
            return;
    }
    call.close64(0x20, {{s0, 0}});
}
TMB_RESUMES(0x1d8548, 0x1d8580u, 0x1d85a8u, 0x1d85b0u);

// void inputLgInitForces(int pad): the wheel's effects set from the pad's settings and started:
// inputSetLgSpringEffect(pad, springOffset, springDeadband, springSaturation, springCoefficient),
// inputStartLgSpringEffect(pad), inputSetLgCollisionEffect(pad, collisionDuration, collisionMagnitude,
// collisionDirection), inputSetLgSmallActuatorEffect(pad, smallActuatorDuration, smallActuatorMagnitude), then (a tail
// jump) inputSetLgLargeActuatorEffect(pad, largeActuatorDuration, largeActuatorMagnitude, largeActuatorDirection,
// largeActuatorPeriod, largeActuatorFadeTime), each value the pad's entry (an int a pad). s0 pad * 4, s1 the pad.
TMB_ROUTINE(0x1d9240, "inputLgInitForces__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSetLgSpringEffect = 0x1d93d0, kStartLgSpringEffect = 0x1d9538, kSetLgCollisionEffect = 0x1d9568,
        kSetLgSmallActuatorEffect = 0x1d96a8, kSetLgLargeActuatorEffect = 0x1d9968,
        kSpringSet = 0x1d929c, kSpringStarted = 0x1d92a4, kCollisionSet = 0x1d92dc, kSmallSet = 0x1d9304
    };
    const RegVar springOffsetAt{call, v0}; // v0, role 1
    const RegVar collisionDurationAt{call, v0}; // v0, role 4
    const RegVar smallDurationAt{call, v0}; // v0, role 6
    const RegVar largeDurationAt{call, v0}; // v0, role 8
    const RegVar springDeadbandAt{call, v1}; // v1, role 1
    const RegVar collisionMagnitudeAt{call, v1}; // v1, role 4
    const RegVar smallMagnitudeAt{call, v1}; // v1, role 6
    const RegVar largeMagnitudeAt{call, v1}; // v1, role 8
    const RegVar springSaturationAt{call, t0}; // t0, role 1
    const RegVar collisionDirectionAt{call, t0}; // t0, role 5
    const RegVar largeDirectionAt{call, t0}; // t0, role 8
    const RegVar springCoefficientAt{call, t1}; // t1, role 1
    const RegVar largeFadeTimeAt{call, t2}; // t2, role 5
    const RegVar padSlotOffset{call, s0}; // s0, role 1
    const RegVar periodAt{call, s0}; // s0, role 2
    const RegVar padNumber{call, s1}; // s1, role 1
    uint32_t pad = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto readWord = [&](uint32_t address) { return call.read<uint32_t>(address); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        padNumber.setFull(call.reg64(a0));
        pad = padNumber;
        const uint32_t slot = pad << 2;
        padSlotOffset = slot;
        springSaturationAt = slot + sym::springSaturation;
        springOffsetAt = slot + sym::springOffset;
        springDeadbandAt = slot + sym::springDeadband;
        springCoefficientAt = slot + sym::springCoefficient;
        call.leave(a3, readWord(springSaturationAt));
        call.leave(a1, readWord(springOffsetAt));
        call.leave(a2, readWord(springDeadbandAt));
        call.leave(t0, readWord(springCoefficientAt));
        if (call.callGuest(8, kSetLgSpringEffect, kSpringSet))
            return;
        [[fallthrough]];
    }
    case kSpringSet:
        if (call.callGuest(8, kStartLgSpringEffect, kSpringStarted, {argIn64(a0, padNumber.full())}))
            return;
        [[fallthrough]];
    case kSpringStarted:
    {
        const uint32_t slot = padSlotOffset;
        collisionDurationAt = slot + sym::collisionDuration;
        collisionMagnitudeAt = slot + sym::collisionMagnitude;
        collisionDirectionAt = slot + sym::collisionDirection;
        call.leave(a1, readWord(collisionDurationAt));
        call.leave(a2, readWord(collisionMagnitudeAt));
        call.move(a0, s1);
        call.leave(a3, readWord(collisionDirectionAt));
        if (call.callGuest(8, kSetLgCollisionEffect, kCollisionSet))
            return;
        [[fallthrough]];
    }
    case kCollisionSet:
    {
        const uint32_t slot = padSlotOffset;
        smallDurationAt = slot + sym::smallActuatorDuration;
        smallMagnitudeAt = slot + sym::smallActuatorMagnitude;
        call.leave(a1, readWord(smallDurationAt));
        call.move(a0, s1);
        call.leave(a2, readWord(smallMagnitudeAt));
        if (call.callGuest(8, kSetLgSmallActuatorEffect, kSmallSet))
            return;
        [[fallthrough]];
    }
    case kSmallSet:
    {
        const uint32_t slot = padSlotOffset;
        largeDurationAt = slot + sym::largeActuatorDuration;
        largeFadeTimeAt = slot + sym::largeActuatorFadeTime;
        largeMagnitudeAt = slot + sym::largeActuatorMagnitude;
        largeDirectionAt = slot + sym::largeActuatorDirection;
        call.leave(a0, sym::largeActuatorPeriod);
        periodAt = slot + sym::largeActuatorPeriod;
        call.leave(a3, readWord(largeDirectionAt));
        call.move(a0, s1);
        call.leave(t0, readWord(periodAt));
        call.leave(a1, readWord(largeDurationAt));
        call.leave(a2, readWord(largeMagnitudeAt));
        call.leave(t1, readWord(largeFadeTimeAt));
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        call.tailGuest(kSetLgLargeActuatorEffect);
        return;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x1d9240, 0x1d929cu, 0x1d92a4u, 0x1d92dcu, 0x1d9304u);

// int inputGetAnalogButton(int button, int pad): the pressure (ctlpadBuf + pad * 32 + 8 + index) of a ready pad's
// button not in alternateButtons mode, the index by the button's bit: 0x20 0, 0x80 1, 0x10 2, 0x40 3, 0x1000 4,
// 0x2000 5, 0x4000 6, 0x8000 7, 0x400 8, 0x800 9, 0x100 10, 0x200 11 (any other: 0); a pressure under 2 is 0.
// a0 the index (-1 for none), a1 the answer, a2 pad * 4, a3 the pad.
TMB_ROUTINE(0x1d8a00, "inputGetAnalogButton__Fii", leaf, v0)
{
    uint32_t absAsFloat;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t k2 = 0x40000000; // 2.0f
    const RegVar button{call, a0}; // a0, role 0
    call.move(a3, a1);
    const uint32_t pad = call.reg(a3);
    call.leave(a2, pad << 2);
    const uint32_t ready = element<&GameBss::padReady>(sym::padReady + (pad << 2));
    call.leave(v1, ready);
    call.leave(a1, 0);
    if (ready == 0)
        return call.move(v0, a1);
    const uint32_t alternate = element<&GameBss::alternateButtons>(sym::alternateButtons + (pad << 2));
    call.leave(v1, alternate);
    if (alternate != 0)
        return call.move(v0, a1);
    int32_t index;
    switch (static_cast<int64_t>(button.full()))
    {
    case 0x20: index = 0; break;
    case 0x80: index = 1; break;
    case 0x10: index = 2; break;
    case 0x40: index = 3; break;
    case 0x1000: index = 4; break;
    case 0x2000: index = 5; break;
    case 0x4000: index = 6; break;
    case 0x8000: index = 7; break;
    case 0x400: index = 8; break;
    case 0x800: index = 9; break;
    case 0x100: index = 10; break;
    case 0x200: index = 11; break;
    default: index = -1; break;
    }
    call.leave(a0, static_cast<uint32_t>(index));
    call.leave(v1, pad << 5);
    if (index >= 0)
    {
        auto *ctx = call.ctx;
        uint32_t *f = ctx->fu;
        const uint32_t offset = static_cast<uint32_t>(index) + (pad << 5);
        call.leave(v1, offset);
        call.leave(at, k2);
        f[1] = k2;
        const uint32_t pressure = element<&GameBss::ctlpadBuf>(sym::ctlpadBuf + offset + 8);
        call.leave(a1, pressure);
        absAsFloat = bozo::ps2f::fromInt(pressure) & 0x7fffffffu;
        f[0] = absAsFloat;
        bozo::fcompare(ctx, bozo::ps2f::lt(absAsFloat, f[1]));
        if (bozo::fcond(ctx))
            call.leave(a1, 0);
    }
    call.move(v0, a1);
}
// void inputUpdate(void): per port (0..1) and slot (0..3): with the pad of portAndSlotMap[port][slot] open
// (padPortOpen[pad]), inputUpdateState(port, slot), then its two actuator timers (actDuration[pad][0..1]) count down;
// one reaching 0 clears its actDirect byte (actDirect + slot * 6 .. as the original indexes, s2 the row offset) and
// resends it (0x205bb0(port, slot, actDirect row), likely scePadSetActDirect). Then 0x1d78d0 (unnamed in symbols.h).
// With padInputMode 0, the key repeat for keys 0..7: inputAnyKey(k) not held clears keyWasAlreadyDown[k]; held and
// already down counts keyInterval[k] up and, past keyRepeatTime[k], restarts it at 0 with keyRepeatTime[k] = 300;
// held and not yet down clears keyInterval[k]. sp+0 the next port, s7 the port, s4 the slot, fp port * 16, s0 the pad
// then its timer, s1 its actDirect byte, s5 the timer count, s3 slot + 1, s6 actDirect; for the keys s5 the key, s0
// keyInterval, s1 keyRepeatTime, s2 keyWasAlreadyDown, s3 the offset, s6 300.
TMB_ROUTINE(0x1d7208, "inputUpdate__Fv", calls, none)
{
    uint32_t actDuration;
    uint32_t padInputMode;
    uint32_t address;
    uint32_t keyWasAlreadyDown;
    uint32_t nextPort;
    uint32_t padPortOpen2;
    uint32_t portBelow2;
    uint32_t padBelow8;
    uint32_t repeatTimeReached;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInputUpdateState = 0x1d73e8, kUpdate1d78d0 = 0x1d78d0, kInputAnyKey = 0x1d8380, kSetActDirect205bb0 = 0x205bb0, kStateUpdated = 0x1d7288, kTimerDone = 0x1d72e0, kUpdated = 0x1d7324, kKeyChecked = 0x1d7360, kTimer = 0x1d72b8, kSlot = 0x1d7250, kPort = 0x1d7240, kKey = 0x1d7358
    };
    const RegVar durationLeft{call, v0}; // v0, role 6
    const RegVar morePads{call, v0}; // v0, role 8
    const RegVar keyPressed{call, v0}; // v0, role 14
    const RegVar portSlotIndex{call, s0}; // s0, role 1
    const RegVar actDurationCursor{call, s0}; // s0, role 2,3
    const RegVar keyIntervalCursor{call, s0}; // s0, role 4,5
    const RegVar actDirectCursor{call, s1}; // s1, role 1,2
    const RegVar keyRepeatCursor{call, s1}; // s1, role 3,4
    const RegVar actRowOffset{call, s2}; // s2, role 1
    const RegVar keyWasDownCursor{call, s2}; // s2, role 2,3
    const RegVar nextPadIndex{call, s3}; // s3, role 1,2
    const RegVar keyOffset{call, s3}; // s3, role 3,4
    const RegVar padIndex{call, s4}; // s4, role 1,2,3
    const RegVar keyIntervalBase{call, s4}; // s4, role 4
    const RegVar actsLeft{call, s5}; // s5, role 1,2
    const RegVar keyPad{call, s5}; // s5, role 3,4
    const RegVar actDirectBaseAt{call, s6}; // s6, role 1
    const RegVar keyRepeatDelay{call, s6}; // s6, role 2
    const RegVar portRow{call, fp}; // fp, role 1
    const RegVar portNumber{call, s7}; // s7
    uint32_t portIndex = portNumber; // what s7 holds (a resume re-enters here)
    uint32_t portRowOffsetSaved = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t rowOffset = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t offset = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kPort:
        goto port;
    case kSlot:
        goto slot;
    case kStateUpdated:
        goto stateUpdated;
    case kTimer:
        goto timer;
    case kTimerDone:
        goto timerDone;
    case kUpdated:
        goto updated;
    case kKey:
        goto key;
    case kKeyChecked:
        goto keyChecked;
    default:
        return;
    }
    call.open64(0xb0, {{s7, 0x80}, {ra, 0xa0}, {fp, 0x90}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    {
        call.leave(v0, 0x1u);
        portNumber = 0;
        portIndex = portNumber;
    }
port:
    {
        as<InputUpdateFrame>(call.sp())->nextPort = call.reg(v0);
        const uint32_t portRowOffset = portIndex << 4;
        call.leave(v0, 0x0u);
        padIndex = 0;
        portRow = portRowOffset;
        portRowOffsetSaved = portRow;
    }
slot:
    {
        // portAndSlotMap;
        const uint32_t mapIndex = call.reg(v0) + portRowOffsetSaved;
        const uint32_t portAndSlotMapAt = mapIndex + sym::portAndSlotMap.address;
        const uint32_t portAndSlotMap2 = element<&GameBss::portAndSlotMap>(portAndSlotMapAt);
        // padPortOpen;
        const uint32_t padSlotOffset = portAndSlotMap2 << 2;
        const uint32_t padPortOpenAt = padSlotOffset + sym::padPortOpen.address;
        padPortOpen2 = element<&GameBss::padPortOpen>(padPortOpenAt);
        const uint64_t portSaved = portNumber.full();
        call.leave(v0, padPortOpen2);
        call.leave(v1, padPortOpenAt);
        call.leave64(a0, portSaved);
        portSlotIndex = portAndSlotMap2;
    }
    if (wide(padPortOpen2) == 0)
        goto closed;
    if (call.callGuest(8, kInputUpdateState, kStateUpdated, {argIn64(a1, padIndex.full())})) return;
stateUpdated:
    nextPadIndex = padIndex + 1;
    offset = nextPadIndex;
    call.leave(v0, 6);
    call.leave(v1, 0x670000);
    actRowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, portSlotIndex, 6u));
    rowOffset = actRowOffset;
    {
        const uint32_t actDirectBase = 0x670000u - 0x2f0;
        // actDirect;
        const uint32_t padActOffset = portSlotIndex << 3;
        // actDuration;
        const uint32_t actDurationAt = padActOffset + sym::actDuration.address;
        const uint32_t actDirectAt = rowOffset + actDirectBase;
        call.leave(v1, sym::actDuration.address);
        actDurationCursor = actDurationAt;
        actDirectCursor = actDirectAt;
        actsLeft = 1;
        actDirectBaseAt = actDirectBase;
    }
timer:
    actDuration = element<&GameBss::actDuration>(actDurationCursor);
    {
        const bool c = wide(actDuration) == 0;
        durationLeft = actDuration - 0x1;
        if (!c)
        {
            element<&GameBss::actDuration>(actDurationCursor) = durationLeft;
            if (static_cast<int64_t>(durationLeft.full()) > 0)
                goto timerDone;
            element<&GameBss::actDirect>(actDirectCursor) = 0;
            if (call.callGuest(8, kSetActDirect205bb0, kTimerDone, {argIn64(a0, portNumber.full()), argIn64(a1, padIndex.full()), argIn(a2, rowOffset + actDirectBaseAt)})) return;
        }
    }
timerDone:
    actDirectCursor = actDirectCursor + 1;
    actsLeft = actsLeft - 0x1;
    actDurationCursor = actDurationCursor + 4;
    if (static_cast<int64_t>(actsLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kTimer)) return;
        goto timer;
    }
    padIndex.setFull(call.reg64(s3));
    goto nextSlot;
closed:
    nextPadIndex = padIndex + 1;
    offset = nextPadIndex;
    padIndex.setFull(call.reg64(s3));
nextSlot:
    morePads = static_cast<int64_t>(padIndex.full()) < 4;
    {
        const bool c = morePads.full() != 0;
        call.leave(v0, padIndex << 2);
        if (c)
        {
            if (call.checkpoint(32, kSlot)) return;
            goto slot;
        }
    }
    {
        nextPort = as<InputUpdateFrame>(call.sp())->nextPort;
        portBelow2 = static_cast<int64_t>(wide(nextPort)) < 2;
        portNumber = nextPort;
        portIndex = portNumber;
    }
    {
        const bool c = wide(portBelow2) != 0;
        call.leave(v0, nextPort + 1);
        if (c)
        {
            if (call.checkpoint(32, kPort)) return;
            goto port;
        }
    }
     if (call.callGuest(8, kUpdate1d78d0, kUpdated)) return;
updated:
    padInputMode = sdata->padInputMode;
    call.leave(v0, padInputMode);
    call.leave64(ra, as<InputUpdateFrame>(call.sp())->savedRa);
    if (wide(padInputMode) != 0)
        goto done;
    {
        // keyInterval;
        // keyWasAlreadyDown;
        // keyRepeatTime;
        call.leave(v0, 0x670000);
        call.leave(v1, 0x670000);
        keyIntervalCursor = sym::keyInterval.address;
        keyRepeatCursor = sym::keyRepeatTime.address;
        address = sym::keyWasAlreadyDown.address;
        keyWasDownCursor = address;
        rowOffset = keyWasDownCursor;
        keyOffset = 0;
        offset = keyOffset;
        keyIntervalBase = sym::keyInterval.address;
        keyPad = 0;
        keyRepeatDelay = 0x12c;
    }
key:
    if (call.callGuest(8, kInputAnyKey, kKeyChecked, {argIn64(a0, keyPad.full())})) return;
keyChecked:
    if (keyPressed.full() == 0)
    {
        element<&GameBss::keyWasAlreadyDown>(rowOffset) = 0;
    }
    else
    {
        keyWasAlreadyDown = element<&GameBss::keyWasAlreadyDown>(rowOffset);
        {
            const bool c = wide(keyWasAlreadyDown) == 0;
            call.leave(v0, offset + keyIntervalBase);
            if (!c)
            {
                {
                    const uint32_t keyInterval2 = element<&GameBss::keyInterval>(keyIntervalCursor);
                    const uint32_t keyRepeatTime2 = element<&GameBss::keyRepeatTime>(keyRepeatCursor);
                    const uint32_t keyInterval3 = keyInterval2 + 1;
                    repeatTimeReached = static_cast<int64_t>(wide(keyRepeatTime2)) < static_cast<int64_t>(wide(keyInterval3));
                    element<&GameBss::keyInterval>(keyIntervalCursor) = keyInterval3;
                    call.leave(v0, keyInterval3);
                    call.leave(v1, repeatTimeReached);
                }
                if (wide(repeatTimeReached) == 0)
                    goto nextKey;
                element<&GameBss::keyInterval>(keyIntervalCursor) = 0;
                element<&GameBss::keyRepeatTime>(keyRepeatCursor) = keyRepeatDelay;
                goto nextKey;
            }
        }
        element<&GameBss::keyInterval>(call.reg(v0)) = 0;
    }
nextKey:
    {
        const uint32_t nextPad = keyPad + 1;
        const uint32_t nextKeyWasDownAt = rowOffset + 4;
        const uint32_t nextKeyRepeatTimeAt = keyRepeatCursor + 4;
        const uint32_t nextKeyIntervalAt = keyIntervalCursor + 4;
        padBelow8 = static_cast<int64_t>(wide(nextPad)) < 8;
        const uint32_t nextKeyOffset = offset + 4;
        call.leave(v0, padBelow8);
        keyIntervalCursor = nextKeyIntervalAt;
        keyRepeatCursor = nextKeyRepeatTimeAt;
        keyWasDownCursor = nextKeyWasDownAt;
        rowOffset = keyWasDownCursor;
        keyOffset = nextKeyOffset;
        offset = keyOffset;
        keyPad = nextPad;
    }
    if (wide(padBelow8) != 0)
    {
        if (call.checkpoint(32, kKey)) return;
        goto key;
    }
    call.leave64(ra, as<InputUpdateFrame>(call.sp())->savedRa);
done:
    call.leave64(fp, as<InputUpdateFrame>(call.sp())->savedFp);
    portNumber.setFull(as<InputUpdateFrame>(call.sp())->savedS7);
    call.leave64(s6, as<InputUpdateFrame>(call.sp())->savedS6);
    call.leave64(s5, as<InputUpdateFrame>(call.sp())->savedS5);
    call.leave64(s4, as<InputUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<InputUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<InputUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<InputUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<InputUpdateFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1d7208, 0x1d7240u, 0x1d7250u, 0x1d7288u, 0x1d72b8u, 0x1d72e0u, 0x1d7324u, 0x1d7358u, 0x1d7360u);

// void inputUpdateState(int port, int slot): the pad connection state machine of the pad portAndSlotMap[port][slot]
// (the libpad sample's sequence; the library calls are unnamed in symbols.h and named here by that sequence, except
// scePadSetActAlign named by its error message). padState[pad] = 0x2055e0(port, slot) (get state); state 0 resets
// padPhase[pad] to 0. Phases (padPhase, the jump table at 0x4f2ba0, 100 entries; others go to the read path):
// 0 (state 6 or 2 only): padId = 0x2059c0(port, slot, 1, 0) (info mode, id); 0 stays; else the extended id
// (mode 2) replaces it when positive; id 4 goes to phase 40, 7 to 70, others to 99. 40: the analog mode count
// (0x2059c0(.., 2, 0)), none goes to 99, else phase 41; 41: 0x205af8(port, slot, 1, 3) (set main mode, locked),
// accepted goes to 42; 42: 0x2056f8 (request state) 1 steps back, 0 resets phase to 0. 70: 0x205780(port, slot,
// -1, 0) (actuator info), none sets phase 99; actAlign[pad] = {0, 1, 0xff x4} and 0x205c68 (set act align),
// failing prints "scePadSetActAlign failed"; phase + 1; 0x2056f8. 71: request state as 42, 0 goes to 72. 72:
// 0x205ea8 (press mode info) 0 sets phase 99 and termId 0, else 75. 75: 0x205ea8 1 goes to 76, else 99. 76:
// 0x205f08 (enter press mode) accepted goes to 77. 77: request state 0 goes to 78. 78 and the failures: 99.
// Otherwise (phase 99 etc.): states 6/2 (not 7) read the pad into ctlpadBuf + pad * 32 (0x205560); a good read
// (status byte 0) records the terminal id (+1): a changed id clears termId and padPhase, the same one sets
// padReady[pad] = 1 when 0; a failed read clears padReady. s2 port, s3 slot, s0 the pad (then padId's slot), s1/s4
// pad * 4, s5 the 0x670000 page, s6 the read was good.
TMB_ROUTINE(0x1d73e8, "inputUpdateState__Fii", calls, none)
{
    uint32_t padId;
    uint32_t ctlpadBuf;
    uint32_t ctlpadBuf2;
    uint32_t padSlot;
    uint32_t inputUpdateStateJumps;
    uint32_t padReady;
    uint32_t padReady2;
    uint32_t padState2;
    uint32_t padState3;
    uint32_t termId2;
    uint32_t phaseInTable;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPadRead205560 = 0x205560, kPadGetState2055e0 = 0x2055e0, kPadGetReqState2056f8 = 0x2056f8, kPadInfoAct205780 = 0x205780, kPadInfoMode2059c0 = 0x2059c0, kPadSetMainMode205af8 = 0x205af8, kPadSetActAlign205c68 = 0x205c68, kPadInfoPressMode205ea8 = 0x205ea8, kPadEnterPressMode205f08 = 0x205f08, kPrintf = 0x21d1c8, kStateRead = 0x1d7438, kIdRead = 0x1d74d0, kExtIdRead = 0x1d74f8, kAnalogCount = 0x1d7550, kMainModeSet = 0x1d757c, kReq42a = 0x1d7590, kReq42b = 0x1d75b8, kActInfo = 0x1d75e0, kAligned = 0x1d7660, kAlignFailPrinted = 0x1d7674, kReq70 = 0x1d7694, kReq71a = 0x1d76a8, kReq71b = 0x1d76d0, kPress72 = 0x1d76ec, kPress75 = 0x1d772c, kPressEntered = 0x1d774c, kReq77a = 0x1d777c, kReq77b = 0x1d77a4, kPadReadDone = 0x1d7818, kAlignByte = 0x1d7618
    };
    const RegVar portState{call, v0}; // v0, role 2
    const RegVar terminalId{call, v0}; // v0, role 8
    const RegVar extendedId{call, v0}; // v0, role 9
    const RegVar phaseSlotAt{call, v0}; // v0, role 13,48,56
    const RegVar modeTableCount{call, v0}; // v0, role 14
    const RegVar reqState{call, v0}; // v0, role 17,19,33,35,43,45
    const RegVar actuatorCount{call, v0}; // v0, role 21
    const RegVar alignRowOffset{call, v0}; // v0, role 24,28
    const RegVar alignCursor{call, v0}; // v0, role 25
    const RegVar alignAccepted{call, v0}; // v0, role 29
    const RegVar pressMode{call, v0}; // v0, role 36,39
    const RegVar padReadResult{call, v0}; // v0, role 52
    const RegVar alignBase{call, v1}; // v1, role 27
    const RegVar phaseTable{call, v1}; // v1, role 32
    const RegVar alignBytesLeft{call, a0}; // a0, role 15,16
    const RegVar alignFill{call, a1}; // a1, role 11
    const RegVar ctlpadCursor{call, s0}; // s0, role 3
    const RegVar padSlotOffset{call, s1}; // s1, role 1
    const RegVar portNumber{call, s2}; // s2, role 1
    const RegVar slotNumber{call, s3}; // s3, role 1
    const RegVar padWordSlot{call, s4}; // s4, role 1
    const RegVar bssPage{call, s5}; // s5
    uint32_t padWordOffset = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t padDataPage = bssPage; // what s5 holds (a resume re-enters here)
    uint32_t padSlotSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kStateRead:
        goto stateRead;
    case kIdRead:
        goto idRead;
    case kExtIdRead:
        goto extIdRead;
    case kAnalogCount:
        goto analogCount;
    case kMainModeSet:
        goto mainModeSet;
    case kReq42a:
        goto req42a;
    case kReq42b:
        goto req42b;
    case kActInfo:
        goto actInfo;
    case kAlignByte:
        goto alignByte;
    case kAligned:
        goto aligned;
    case kAlignFailPrinted:
        goto alignFailPrinted;
    case kReq70:
        goto req70;
    case kReq71a:
        goto req71a;
    case kReq71b:
        goto req71b;
    case kPress72:
        goto press72;
    case kPress75:
        goto press75;
    case kPressEntered:
        goto pressEntered;
    case kReq77a:
        goto req77a;
    case kReq77b:
        goto req77b;
    case kPadReadDone:
        goto padReadDone;
    default:
        return;
    }
    call.open64(0x80, {{s3, 0x30}, {s2, 0x20}, {s4, 0x40}, {s1, 0x10}, {ra, 0x70}, {s6, 0x60}, {s5, 0x50}, {s0, 0}});
    {
        // portAndSlotMap;
        const uint64_t slot = call.reg64(a1);
        const uint64_t port = call.reg64(a0);
        const uint32_t slotOffset = static_cast<uint32_t>(slot) << 2;
        const uint32_t portOffset = static_cast<uint32_t>(port) << 4;
        const uint32_t mapOffset = slotOffset + portOffset;
        const uint32_t portAndSlotMapAt = mapOffset + sym::portAndSlotMap.address;
        const uint32_t portAndSlotMap2 = element<&GameBss::portAndSlotMap>(portAndSlotMapAt);
        call.leave(v0, portAndSlotMapAt);
        call.leave(v1, sym::portAndSlotMap.address);
        call.leave64(a0, port);
        call.leave(s0, portAndSlotMap2);
        portNumber.setFull(port);
        slotNumber.setFull(slot);
    }
    if (call.callGuest(8, kPadGetState2055e0, kStateRead)) return;
stateRead:
    {
        padSlot = call.reg(s0) << 2;
        // padState;
        const uint32_t padStateAt = padSlot + sym::padState.address;
        element<&GameBss::padState>(padStateAt) = portState;
        call.leave(v1, padStateAt);
        call.leave(a1, 0x670000);
        padSlotOffset = padSlot;
        padSlotSaved = padSlotOffset;
        padWordSlot = padSlot;
        padWordOffset = padWordSlot;
    }
    if (portState.full() == 0)
    {
        {
            // padPhase;
            const uint32_t padPhaseAt = padSlot + sym::padPhase.address;
            element<&GameBss::padPhase>(padPhaseAt) = 0;
            call.leave(v0, padPhaseAt);
            bssPage = 0x670000;
            padDataPage = bssPage;
        }
    }
    else
    {
        bssPage = 0x670000;
        padDataPage = bssPage;
    }
    {
        const uint32_t padPhaseBase = padDataPage - 0x480;
        const uint32_t padPhaseAt2 = padSlot + padPhaseBase;
        const uint32_t padPhase2 = element<&GameBss::padPhase>(padPhaseAt2);
        phaseInTable = wide(padPhase2) < 0x64ull;
        call.leave(v0, 0x4f0000);
        call.leave(v1, phaseInTable);
        call.leave(a0, padPhase2);
    }
    if (wide(phaseInTable) == 0)
        goto readPad;
    {
        const uint32_t phaseOffset = call.reg(a0) << 2;
        const uint32_t jumpTableBase = call.reg(v0) + 0x2ba0;
        const uint32_t jumpEntryAt = phaseOffset + jumpTableBase;
        inputUpdateStateJumps = element<&GameConst::inputUpdateStateJumps>(jumpEntryAt);
        call.leave(v0, jumpTableBase);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, inputUpdateStateJumps);
    }
    {
        const uint32_t target = inputUpdateStateJumps;
        switch (target) { case 0x1d749c: goto phase0; case 0x1d77cc: goto readPad; case 0x1d753c: goto phase40; case 0x1d7568: goto phase41; case 0x1d7584: goto phase42; case 0x1d75cc: goto phase70; case 0x1d769c: goto phase71; case 0x1d76e0: goto phase72; case 0x1d7720: goto phase75; case 0x1d7740: goto phase76; case 0x1d7770: goto phase77; case 0x1d77b8: goto phase78; default: break; }
        call.jumpGuest(target);
        return;
    }
phase0:
    {
        const uint32_t padStateBase = call.reg(a1) - 0x4a0;
        const uint32_t padStateAt2 = padSlotSaved + padStateBase;
        padState2 = element<&GameBss::padState>(padStateAt2);
        call.leave(v0, 2);
        call.leave(v1, 6);
        call.leave(a0, padState2);
    }
    if (wide(padState2) != 6ull)
    {
        call.leave64(ra, as<InputUpdateStateFrame>(call.sp())->savedRa);
        if (wide(padState2) != 2ull)
            goto exit;
    }
    if (call.callGuest(8, kPadInfoMode2059c0, kIdRead, {argIn64(a0, portNumber.full()), argIn64(a1, slotNumber.full()), argIn(a2, 1), argIn(a3, 0)})) return;
idRead:
    {
        // padId;
        const uint32_t padIdAt = padWordOffset + sym::padId.address;
        element<&GameBss::padId>(padIdAt) = terminalId;
        call.leave(v1, sym::padId.address);
        call.leave(s0, padIdAt);
    }
    if (terminalId.full() == 0)
        goto done;
    if (call.callGuest(8, kPadInfoMode2059c0, kExtIdRead, {argIn64(a0, portNumber.full()), argIn64(a1, slotNumber.full()), argIn(a2, 2), argIn(a3, 0)})) return;
extIdRead:
    if (static_cast<int64_t>(extendedId.full()) > 0)
    {
        element<&GameBss::padId>(call.reg(s0)) = extendedId;
    }
    padId = element<&GameBss::padId>(call.reg(s0));
    call.leave(v1, padId);
    {
        const bool c = wide(padId) == 4ull;
        call.leave(v0, 7);
        if (!c)
        {
            {
                const bool c = wide(padId) == 7ull;
                call.leave(v0, padDataPage - 0x480);
                if (c)
                    goto id7;
            }
            call.leave(v1, 0x63);
            goto setPhase;
        }
    }
    call.leave(v0, padDataPage - 0x480);
    call.leave(v1, 0x28);
    goto setPhase;
id7:
    call.leave(v1, 0x46);
setPhase:
    phaseSlotAt = padWordOffset + call.reg(v0);
    element<&GameBss::padPhase>(phaseSlotAt) = call.reg(v1);
    goto done;
phase40:
    if (call.callGuest(8, kPadInfoMode2059c0, kAnalogCount, {argIn64(a0, portNumber.full()), argIn64(a1, slotNumber.full()), argIn(a2, 2), argIn(a3, 0)})) return;
analogCount:
    call.leave(v1, padDataPage - 0x480);
    if (modeTableCount.full() == 0)
        goto phase78;
    {
        const uint32_t padPhaseAt3 = padSlotSaved + call.reg(v1);
        const uint32_t padPhase3 = element<&GameBss::padPhase>(padPhaseAt3);
        const uint32_t padPhase9 = padPhase3 + 1;
        element<&GameBss::padPhase>(padPhaseAt3) = padPhase9;
        call.leave(v0, padPhase9);
        call.leave(v1, padPhaseAt3);
    }
phase41:
    if (call.callGuest(8, kPadSetMainMode205af8, kMainModeSet, {argIn64(a0, portNumber.full()), argIn64(a1, slotNumber.full()), argIn(a2, 1), argIn(a3, 3)})) return;
mainModeSet:
    call.leave(v1, 1);
    goto checkAccepted;
phase42:
    if (call.callGuest(8, kPadGetReqState2056f8, kReq42a, {argIn64(a0, portNumber.full()), argIn64(a1, slotNumber.full())})) return;
req42a:
    call.leave(v1, 1);
    call.move(a0, s2);
    if (reqState.full() == 1ull)
    {
        const uint32_t padPhaseBase2 = padDataPage - 0x480;
        const uint32_t padPhaseAt4 = padSlotSaved + padPhaseBase2;
        // type: padPhaseAt4 GameBss 0x173b80
        const uint32_t padPhase4 = element<&GameBss::padPhase>(padPhaseAt4);
        const uint32_t padPhase10 = padPhase4 - 0x1;
        element<&GameBss::padPhase>(padPhaseAt4) = padPhase10;
        call.leave(v0, padPhase10);
        call.leave(v1, padPhaseAt4);
    }
    if (call.callGuest(8, kPadGetReqState2056f8, kReq42b, {argIn64(a1, slotNumber.full())})) return;
req42b:
    call.leave64(ra, as<InputUpdateStateFrame>(call.sp())->savedRa);
    if (reqState.full() != 0)
        goto exit;
    {
        const uint32_t padPhaseBase3 = padDataPage - 0x480;
        const uint32_t padPhaseAt5 = padSlotSaved + padPhaseBase3;
        call.leave(v0, padPhaseAt5);
    }
    goto clearReady;
phase70:
    if (call.callGuest(8, kPadInfoAct205780, kActInfo, {argIn64(a0, portNumber.full()), argIn64(a1, slotNumber.full()), argIn(a2, 0xffffffff), argIn(a3, 0)})) return;
actInfo:
    {
        const bool c = actuatorCount.full() != 0;
        call.leave(v0, 6);
        if (!c)
        {
            const uint32_t padPhaseBase4 = padDataPage - 0x480;
            const uint32_t padPhaseAt6 = padSlotSaved + padPhaseBase4;
            // type: padPhaseAt6 GameBss 0x173b80
            element<&GameBss::padPhase>(padPhaseAt6) = 0x63u;
            call.leave(v0, 6);
            call.leave(v1, 0x63);
        }
    }
    call.leave(a2, 0x670000);
    alignRowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(v0)));
    {
        const uint32_t actAlignBase = 0x670000u - 0x320;
        // actAlign;
        const uint32_t actAlignRow = alignRowOffset + actAlignBase;
        const uint32_t actAlignLastAt = actAlignRow + 5;
        alignCursor = actAlignLastAt;
        call.leave(v1, actAlignBase);
        alignBytesLeft = 5;
        alignFill = 0xff;
    }
    while (true)
    {
alignByte:
        element<&GameBss::actAlign>(alignCursor) = alignFill;
        alignBytesLeft = alignBytesLeft - 0x1;
        call.leave(v0, alignCursor - 0x1);
        if (static_cast<int64_t>(alignBytesLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kAlignByte)) return;
    }
    call.leave(v0, 6);
    alignBase = call.reg(a2) - 0x320;
    alignRowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 6u));
    {
        const uint64_t portSaved = portNumber.full();
        const uint64_t slotSaved = slotNumber.full();
        const uint32_t actAlignAt = alignRowOffset + alignBase;
        const uint32_t actAlignAt2 = alignBase + alignRowOffset;
        element<&GameBss::actAlign>(actAlignAt) = 0;
        element<&GameBss::actAlign>(actAlignAt2 + 0x1) = 1u;
        call.leave(v1, actAlignAt2);
        if (call.callGuest(8, kPadSetActAlign205c68, kAligned, {argIn64(a0, portSaved), argIn64(a1, slotSaved), argIn(a2, actAlignAt), argIn(a3, 1)})) return;
    }
aligned:
    call.leave(v1, padDataPage - 0x480);
    if (alignAccepted.full() == 0)
    {
        {
            if (call.callGuest(8, kPrintf, kAlignFailPrinted, {argIn(a0, 0x4f2b80u)})) return;
        }
    alignFailPrinted:
        phaseTable = padDataPage - 0x480;
    }
    {
        const uint64_t portSaved2 = portNumber.full();
        const uint32_t padPhaseAt7 = padSlotSaved + phaseTable;
        const uint64_t slotSaved2 = slotNumber.full();
        const uint32_t padPhase5 = element<&GameBss::padPhase>(padPhaseAt7);
        const uint32_t padPhase11 = padPhase5 + 1;
        element<&GameBss::padPhase>(padPhaseAt7) = padPhase11;
        call.leave(v0, padPhase11);
        call.leave(v1, padPhaseAt7);
        if (call.callGuest(8, kPadGetReqState2056f8, kReq70, {argIn64(a0, portSaved2), argIn64(a1, slotSaved2)})) return;
    }
req70:
    call.leave64(ra, as<InputUpdateStateFrame>(call.sp())->savedRa);
    goto exit;
phase71:
    if (call.callGuest(8, kPadGetReqState2056f8, kReq71a, {argIn64(a0, portNumber.full()), argIn64(a1, slotNumber.full())})) return;
req71a:
    call.leave(v1, 1);
    call.move(a0, s2);
    if (reqState.full() == 1ull)
    {
        const uint32_t padPhaseBase5 = padDataPage - 0x480;
        const uint32_t padPhaseAt8 = padSlotSaved + padPhaseBase5;
        // type: padPhaseAt8 GameBss 0x173b80
        const uint32_t padPhase6 = element<&GameBss::padPhase>(padPhaseAt8);
        const uint32_t padPhase12 = padPhase6 - 0x1;
        element<&GameBss::padPhase>(padPhaseAt8) = padPhase12;
        call.leave(v0, padPhase12);
        call.leave(v1, padPhaseAt8);
    }
    if (call.callGuest(8, kPadGetReqState2056f8, kReq71b, {argIn64(a1, slotNumber.full())})) return;
req71b:
    call.leave64(ra, as<InputUpdateStateFrame>(call.sp())->savedRa);
    if (reqState.full() != 0)
        goto exit;
    call.leave(v1, padDataPage - 0x480);
    goto nextPhase;
phase72:
    if (call.callGuest(8, kPadInfoPressMode205ea8, kPress72, {argIn64(a0, portNumber.full()), argIn64(a1, slotNumber.full())})) return;
press72:
    {
        const bool c = pressMode.full() != 0;
        call.leave(v0, padDataPage - 0x480);
        if (!c)
        {
            const uint32_t padPhaseBase6 = padDataPage - 0x480;
            // termId;
            const uint32_t padPhaseAt9 = padSlotSaved + padPhaseBase6;
            const uint32_t termIdAt = padSlotSaved + sym::termId.address;
            element<&GameBss::padPhase>(padPhaseAt9) = 0x63u;
            element<&GameBss::termId>(termIdAt) = 0;
            const uint32_t padPhaseBase7 = padDataPage - 0x480;
            call.leave(v0, padPhaseBase7);
            call.leave(a0, padPhaseAt9);
        }
    }
    call.leave(v1, 0x4b);
    goto storePhase;
phase75:
    if (call.callGuest(8, kPadInfoPressMode205ea8, kPress75, {argIn64(a0, portNumber.full()), argIn64(a1, slotNumber.full())})) return;
press75:
    call.leave(v1, 1);
    {
        const bool c = pressMode.full() != 1ull;
        call.leave(v0, padDataPage - 0x480);
        if (c)
            goto to99;
    }
    call.leave(v1, 0x4c);
    goto storePhase;
phase76:
    if (call.callGuest(8, kPadEnterPressMode205f08, kPressEntered, {argIn64(a0, portNumber.full()), argIn64(a1, slotNumber.full())})) return;
pressEntered:
    call.leave(v1, 1);
checkAccepted:
    call.leave64(ra, as<InputUpdateStateFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != call.reg64(v1))
        goto exit;
    call.leave(v1, padDataPage - 0x480);
nextPhase:
    {
        const uint32_t padPhaseAt10 = padSlotSaved + call.reg(v1);
        const uint32_t padPhase7 = element<&GameBss::padPhase>(padPhaseAt10);
        const uint32_t padPhase13 = padPhase7 + 1;
        element<&GameBss::padPhase>(padPhaseAt10) = padPhase13;
        call.leave(v0, padPhase13);
        call.leave(v1, padPhaseAt10);
    }
    goto done;
phase77:
    if (call.callGuest(8, kPadGetReqState2056f8, kReq77a, {argIn64(a0, portNumber.full()), argIn64(a1, slotNumber.full())})) return;
req77a:
    call.leave(v1, 1);
    call.move(a0, s2);
    if (reqState.full() == 1ull)
    {
        const uint32_t padPhaseBase8 = padDataPage - 0x480;
        const uint32_t padPhaseAt11 = padSlotSaved + padPhaseBase8;
        // type: padPhaseAt11 GameBss 0x173b80
        const uint32_t padPhase8 = element<&GameBss::padPhase>(padPhaseAt11);
        const uint32_t padPhase14 = padPhase8 - 0x1;
        element<&GameBss::padPhase>(padPhaseAt11) = padPhase14;
        call.leave(v0, padPhase14);
        call.leave(v1, padPhaseAt11);
    }
    if (call.callGuest(8, kPadGetReqState2056f8, kReq77b, {argIn64(a1, slotNumber.full())})) return;
req77b:
    call.leave64(ra, as<InputUpdateStateFrame>(call.sp())->savedRa);
    if (reqState.full() != 0)
        goto exit;
    call.leave(v0, padDataPage - 0x480);
    call.leave(v1, 0x4e);
    goto storePhase;
phase78:
    call.leave(v0, padDataPage - 0x480);
to99:
    call.leave(v1, 0x63);
storePhase:
    phaseSlotAt = padSlotSaved + call.reg(v0);
    element<&GameBss::padPhase>(phaseSlotAt) = call.reg(v1);
    goto done;
readPad:
    {
        const uint32_t padStateBase2 = call.reg(a1) - 0x4a0;
        const uint32_t padStateAt3 = padSlotSaved + padStateBase2;
        padState3 = element<&GameBss::padState>(padStateAt3);
        call.leave(v0, padStateAt3);
        call.leave(v1, 7);
        call.leave(a0, padState3);
        call.leave(s6, 0);
    }
    if (wide(padState3) == 7ull)
        goto ready;
    {
        const bool c = call.reg64(a0) == 6ull;
        call.leave(v0, 2);
        if (!c)
        {
            if (call.reg64(a0) != 2ull)
                goto ready;
        }
    }
    {
        const uint32_t bufOffset = call.reg(s0) << 5;
        // ctlpadBuf;
        const uint64_t portSaved3 = portNumber.full();
        const uint32_t ctlpadBufAt = bufOffset + sym::ctlpadBuf.address;
        const uint64_t slotSaved3 = slotNumber.full();
        call.leave(v0, sym::ctlpadBuf.address);
        call.leave(v1, bufOffset);
        call.leave64(a0, portSaved3);
        call.leave64(a1, slotSaved3);
        call.leave(a2, ctlpadBufAt);
        ctlpadCursor = ctlpadBufAt;
    }
    if (call.callGuest(8, kPadRead205560, kPadReadDone)) return;
padReadDone:
    if (padReadResult.full() == 0)
        goto ready;
    ctlpadBuf = element<&GameBss::ctlpadBuf>(ctlpadCursor);
    call.leave(v0, ctlpadBuf);
    call.leave(a0, 0x670000);
    if (wide(ctlpadBuf) != 0)
        goto ready;
    {
        const uint32_t termIdBase = call.reg(a0) - 0x3a0;
        const uint32_t termIdAt2 = padWordOffset + termIdBase;
        termId2 = element<&GameBss::termId>(termIdAt2);
        ctlpadBuf2 = element<&GameBss::ctlpadBuf>(ctlpadCursor + 0x1);
        call.leave(v0, termId2);
        call.leave(v1, ctlpadBuf2);
        call.leave(a1, termIdAt2);
    }
    if (wide(termId2) != 0)
    {
        {
            const bool c = wide(termId2) == wide(ctlpadBuf2);
            call.leave(v0, padDataPage - 0x480);
            if (c)
                goto sameTerminal;
        }
        element<&GameBss::termId>(call.reg(a1)) = 0;
        phaseSlotAt = padWordOffset + call.reg(v0);
        // type: v0 GameBss 0x173b80
        element<&GameBss::padPhase>(phaseSlotAt) = 0;
        goto storeTerminal;
    }
sameTerminal:
    call.leave(s6, 1);
storeTerminal:
    {
        const uint32_t termIdBase2 = call.reg(a0) - 0x3a0;
        const uint32_t termIdAt3 = padSlotSaved + termIdBase2;
        element<&GameBss::termId>(termIdAt3) = call.reg(v1);
    }
ready:
    call.leave(v0, 0x670000);
    if (call.reg64(s6) != 0)
    {
        {
            const uint32_t padReadyBase = 0x670000u - 0x340;
            const uint32_t padReadyAt = padSlotSaved + padReadyBase;
            padReady = element<&GameBss::padReady>(padReadyAt);
            const uint64_t savedRa = as<InputUpdateStateFrame>(call.sp())->savedRa;
            call.leave(v0, padReadyBase);
            call.leave(v1, padReady);
            call.leave(a0, padReadyAt);
            call.leave64(ra, savedRa);
        }
        if (wide(padReady) != 0)
            goto exit;
        call.leave(v0, 1);
        element<&GameBss::padReady>(call.reg(a0)) = 1u;
        goto exit;
    }
    {
        const uint32_t padReadyBase2 = call.reg(v0) - 0x340;
        const uint32_t padReadyAt2 = padSlotSaved + padReadyBase2;
        // type: padReadyAt2 GameBss 0x173cc0
        padReady2 = element<&GameBss::padReady>(padReadyAt2);
        const uint64_t savedRa2 = as<InputUpdateStateFrame>(call.sp())->savedRa;
        call.leave(v0, padReadyAt2);
        call.leave(v1, padReady2);
        call.leave64(ra, savedRa2);
    }
    if (wide(padReady2) == 0)
        goto exit;
clearReady:
    element<&GameBss::padPhase>(call.reg(v0)) = 0;
done:
    call.leave64(ra, as<InputUpdateStateFrame>(call.sp())->savedRa);
exit:
    call.leave64(s6, as<InputUpdateStateFrame>(call.sp())->savedS6);
    bssPage.setFull(as<InputUpdateStateFrame>(call.sp())->savedS5);
    call.leave64(s4, as<InputUpdateStateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<InputUpdateStateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<InputUpdateStateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<InputUpdateStateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<InputUpdateStateFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x1d73e8, 0x1d7438u, 0x1d74d0u, 0x1d74f8u, 0x1d7550u, 0x1d757cu, 0x1d7590u, 0x1d75b8u, 0x1d75e0u, 0x1d7618u, 0x1d7660u, 0x1d7674u, 0x1d7694u, 0x1d76a8u, 0x1d76d0u, 0x1d76ecu, 0x1d772cu, 0x1d774cu, 0x1d777cu, 0x1d77a4u, 0x1d7818u);

// void inputLgConvertPositionData(int pad, lgDevPosition *position): turns the USB wheel's buttons (position->+0xc
// bits, the hat at +9) into the pad button word ctlpadBuf[pad] + 2 (active low: the word is inverted on load and
// on store). The mapping depends on padInputMode and on the device's flags (usbDeviceDescription[pad] (24 bytes)
// +4: 0x20, 0x80, 0x100): e.g. bit 0x100000 gives 0x8, 0x200000 0x1, 0x10000 0x4000, 0x40000 0x2000, 0x80000
// 0x1000, 0x400000/0x4 0x400, 0x800000/0x8 0x800, 0x2000000 0x200, 0x1000000 0x100; plain devices map bits
// 1..0x20 to 0x80/0x20/0x10/0x1000/0x40/0x4000 and the steering (usbDevicePosition[pad] +2, centred on 0x80)
// past 10 to 0x2000. In mode 1 with flags 0 a combo on bit 0x20 is timed (timerGetFieldsLastFrame): held time in
// lgComboPressCount, release time in lgComboReleaseCount, lgComboBeingPressed and the lgCombo state (1..5, reset
// on timeouts of 30/60/240 fields). The hat value 0..7 adds 0x10 (0-1), 0x20 (2-3), 0x40 (4-5), 0x80 (6-7).
// s1 pad, s2 position, s0 the button word, s3 pad * 32, s4 the 0x670000 page, a1/a2 the bits, a3 padInputMode.
TMB_ROUTINE(0x1d7ba0, "inputLgConvertPositionData__FiP13lgDevPosition", calls, none)
{
    uint64_t padArg;
    uint32_t flags3;
    uint32_t steerFromCentre;
    uint32_t padInputMode;
    uint32_t padSlot2;
    uint32_t lgComboBeingPressedAt;
    uint32_t padSlot;
    uint32_t buttons2;
    uint32_t buttonWord;
    uint32_t pressBelow61;
    uint64_t bit100000Set;
    uint32_t lgCombo3;
    uint32_t lgComboBeingPressed2;
    uint64_t bit200000Set;
    uint64_t bit20000Set2;
    uint64_t hasFlag100;
    uint64_t bit1000000Set;
    uint64_t bit40000Set2;
    uint64_t bit40000Set3;
    uint64_t hasFlag20b;
    uint64_t bit80000Set2;
    uint64_t bit20000Set3;
    uint64_t bit20000Set4;
    uint64_t hasFlag100b;
    uint64_t bit10000Set;
    uint64_t bit40000Set4;
    uint32_t steerBelow11;
    uint64_t bit40000Set;
    uint32_t hatIs2Or3;
    uint32_t hatIs4Or5;
    uint32_t hatIs6Or7;
    uint64_t bit20000Set;
    uint64_t bit80000Set;
    uint64_t bit400000Set;
    uint64_t hasFlag80;
    uint32_t comboBelow5;
    uint32_t releaseBelow31;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTimerGetFieldsLastFrame = 0x1f6a50, kHeldTimed = 0x1d7f18, kReleaseTimed = 0x1d7ff0
    };
    const RegVar inputPage{call, a0}; // a0, role 2
    const RegVar lgComboState{call, a0}; // a0, role 9
    const RegVar heldFields{call, v0}; // v0, role 61
    const RegVar releaseFields{call, v0}; // v0, role 73
    const RegVar descriptionOffset{call, v1}; // v1, role 4,11
    const RegVar descriptionBase{call, v1}; // v1, role 6,8
    const RegVar wheelButtons{call, a1}; // a1, role 1
    const RegVar pressCount{call, a1}; // a1, role 4
    const RegVar hatValue{call, a1}; // a1, role 7
    const RegVar wheelButtonBits{call, a2}; // a2, role 1
    const RegVar lgComboSlot{call, a2}; // a2, role 4
    const RegVar inputMode{call, a3}; // a3, role 1
    const RegVar buttonBits{call, s0}; // s0, role 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,32,33,34,35,36,37,38,39,40
    const RegVar padNumber{call, s1}; // s1, role 1
    const RegVar lgPosition{call, s2}; // s2, role 1
    const RegVar padBufSlot{call, s3}; // s3, role 1
    const RegVar lgDataPage{call, s4}; // s4, role 1
    uint32_t padDataPage = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t padArgSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t padBufOffsetSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t lgDevPosition2Saved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x60, {{s4, 0x40}, {s1, 0x10}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kHeldTimed:
        goto heldTimed;
    case kReleaseTimed:
        goto releaseTimed;
    default:
        return;
    }
    call.open64(0x60, {{s4, 0x40}, {s1, 0x10}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x50}});
    {
        padArg = call.reg64(a0);
        const uint32_t padBufOffset = static_cast<uint32_t>(padArg) << 5;
        // ctlpadBuf;
        const uint32_t ctlPadBuf = sym::ctlpadBuf.address + padBufOffset;
        // type: ctlPadBuf CtlPadBuf
        const uint64_t lgDevPosition2 = call.reg64(a1);
        const uint32_t buttons = as<CtlPadBuf>(ctlPadBuf)->buttons;
        buttons2 = as<LgDevPosition>(static_cast<uint32_t>(lgDevPosition2))->buttons;
        const uint64_t padButtonsDown = ~(0 | wide(buttons));
        const uint32_t buttonsHigh = static_cast<uint32_t>(padButtonsDown) << 16;
        bit100000Set = wide(buttons2) & 0x100000ull;
        buttonWord = static_cast<uint32_t>(static_cast<int32_t>(buttonsHigh) >> 16);
        call.leave(v0, ctlPadBuf);
        call.leave(v1, buttonsHigh);
        call.leave64(a0, bit100000Set);
        wheelButtons = buttons2;
        wheelButtonBits = buttons2;
        buttonBits = buttonWord;
        padNumber.setFull(padArg);
        padArgSaved = padNumber;
        lgPosition.setFull(lgDevPosition2);
        lgDevPosition2Saved = lgPosition;
        padBufSlot = padBufOffset;
        padBufOffsetSaved = padBufSlot;
        lgDataPage = 0x670000;
        padDataPage = lgDataPage;
    }
    if (bit100000Set != 0)
    {
        buttonBits.setFull(wide(buttonWord) | 0x8ull);
    }
    {
        bit200000Set = wide(buttons2) & 0x200000ull;
        call.leave64(v0, bit200000Set);
    }
    if (bit200000Set != 0)
    {
        buttonBits.setFull(buttonBits.full() | 0x1ull);
    }
    padInputMode = sdata->padInputMode;
    inputMode = padInputMode;
    if (wide(padInputMode) != 0)
    {
        call.leave(v1, 0x18);
    }
    else
    {
        {
            bit10000Set = wide(buttons2) & 0x10000ull;
            call.leave64(v0, bit10000Set);
        }
        if (bit10000Set != 0)
        {
            buttonBits.setFull(buttonBits.full() | 0x4000ull);
        }
        {
            bit40000Set = wide(buttons2) & 0x40000ull;
            call.leave64(v0, bit40000Set);
        }
        if (bit40000Set != 0)
        {
            buttonBits.setFull(buttonBits.full() | 0x2000ull);
        }
        {
            bit20000Set = wide(buttons2) & 0x20000ull;
        }
        {
            const bool c = bit20000Set == 0;
            call.leave(v0, 0xffff8000);
            if (!c)
            {
                buttonBits.setFull(buttonBits.full() | 0xffffffffffff8000ull);
            }
        }
        {
            bit80000Set = wide(buttons2) & 0x80000ull;
            call.leave64(v0, bit80000Set);
        }
        if (bit80000Set != 0)
        {
            buttonBits.setFull(buttonBits.full() | 0x1000ull);
        }
        call.leave(v1, 0x18);
    }
    inputPage = 0x670000;
    descriptionOffset.setFull(bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(padArg), call.reg(v1)));
    {
        const uint32_t usbDeviceDescriptionBase = 0x670000u - 0x250;
        // usbDeviceDescription;
        const uint32_t usbDeviceDescription2 = usbDeviceDescriptionBase + descriptionOffset;
        // type: usbDeviceDescription2 UsbDeviceDescription
        const uint32_t flags = as<UsbDeviceDescription>(usbDeviceDescription2)->flags;
        hasFlag80 = wide(flags) & 0x80ull;
        const uint64_t hasFlag20 = wide(flags) & 0x20ull;
        call.leave64(v0, hasFlag20);
        call.leave64(v1, hasFlag80);
    }
    if (hasFlag80 != 0)
    {
        {
            bit400000Set = wide(buttons2) & 0x400000ull;
            call.leave64(v0, bit400000Set);
        }
        if (bit400000Set != 0)
        {
            buttonBits.setFull(buttonBits.full() | 0x400ull);
        }
        {
            const uint64_t bit800000Set = wide(buttons2) & 0x800000ull;
            call.leave64(v0, bit800000Set);
        }
    }
    else
    {
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, 0x80000);
            if (!c)
            {
                call.leave64(v0, wide(buttons2) & 0x80000ull);
                if (call.reg64(v0) != 0)
                {
                    buttonBits.setFull(buttonBits.full() | 0x800ull);
                }
                {
                    bit20000Set2 = wide(buttons2) & 0x20000ull;
                    call.leave64(v0, bit20000Set2);
                }
                if (bit20000Set2 != 0)
                {
                    buttonBits.setFull(buttonBits.full() | 0x400ull);
                    goto secondFlags;
                }
                call.leave(v0, 0x18);
                goto secondFlagsAt;
            }
        }
        call.leave64(v0, wheelButtonBits.full() & 0x4ull);
        if (call.reg64(v0) != 0)
        {
            buttonBits.setFull(buttonBits.full() | 0x400ull);
        }
        call.leave64(v0, wheelButtons.full() & 0x8ull);
    }
    if (call.reg64(v0) != 0)
    {
        buttonBits.setFull(buttonBits.full() | 0x800ull);
    }
secondFlags:
    call.leave(v0, 0x18);
secondFlagsAt:
    descriptionBase = inputPage - 0x250;
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, padArgSaved, call.reg(v0)));
    {
        const uint32_t usbDeviceDescription3 = descriptionBase + call.reg(v0);
        // type: usbDeviceDescription3 UsbDeviceDescription
        const uint32_t flags2 = as<UsbDeviceDescription>(usbDeviceDescription3)->flags;
        hasFlag100 = wide(flags2) & 0x100ull;
        call.leave(v1, flags2);
    }
    {
        const bool c = hasFlag100 == 0;
        call.leave(v0, 0x2000000);
        if (!c)
        {
            call.leave64(v0, wheelButtonBits.full() & 0x2000000ull);
            if (call.reg64(v0) != 0)
            {
                buttonBits.setFull(buttonBits.full() | 0x200ull);
            }
            {
                bit1000000Set = wheelButtons.full() & 0x1000000ull;
                call.leave64(v0, bit1000000Set);
            }
            if (bit1000000Set != 0)
            {
                buttonBits.setFull(buttonBits.full() | 0x100ull);
                goto thirdFlags;
            }
            call.leave(v0, 0x18);
            goto thirdFlagsAt;
        }
    }
    call.leave64(v0, call.reg64(v1) & 0x20ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, wheelButtonBits.full() & 0x1ull);
        if (!c)
        {
            call.leave(v0, 0x10000);
            if (inputMode.full() == 0)
            {
                call.leave64(v0, wheelButtonBits.full() & 0x10000ull);
                if (call.reg64(v0) != 0)
                {
                    buttonBits.setFull(buttonBits.full() | 0x4000ull);
                }
                {
                    bit40000Set2 = wheelButtons.full() & 0x40000ull;
                    call.leave64(v0, bit40000Set2);
                }
                if (bit40000Set2 != 0)
                {
                    buttonBits.setFull(buttonBits.full() | 0x2000ull);
                    goto thirdFlags;
                }
                call.leave(v0, 0x18);
                goto thirdFlagsAt;
            }
            call.leave64(v0, wheelButtonBits.full() & call.reg64(v0));
            if (call.reg64(v0) != 0)
            {
                buttonBits.setFull(buttonBits.full() | 0x100ull);
            }
            call.leave(v0, 0x40000);
            goto test10000;
        }
    }
    if (call.reg64(v0) != 0)
    {
        buttonBits.setFull(buttonBits.full() | 0x100ull);
    }
    else
    {
        {
            bit40000Set3 = wheelButtons.full() & 0x40000ull;
        }
        {
            const bool c = bit40000Set3 == 0;
            call.leave64(v0, wheelButtonBits.full() & 0x2ull);
            if (c)
                goto set200;
        }
        buttonBits.setFull(buttonBits.full() | 0x100ull);
    }
    call.leave64(v0, wheelButtonBits.full() & 0x2ull);
set200:
    if (call.reg64(v0) != 0)
    {
        buttonBits.setFull(buttonBits.full() | 0x200ull);
        goto thirdFlags;
    }
    call.leave(v0, 0x10000);
test10000:
    call.leave64(v0, wheelButtons.full() & call.reg64(v0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x18);
        if (c)
            goto thirdFlagsAt;
    }
    buttonBits.setFull(buttonBits.full() | 0x200ull);
thirdFlags:
    call.leave(v0, 0x18);
thirdFlagsAt:
    descriptionBase = inputPage - 0x250;
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, padArgSaved, call.reg(v0)));
    {
        const uint32_t usbDeviceDescription4 = descriptionBase + call.reg(v0);
        // type: usbDeviceDescription4 UsbDeviceDescription
        flags3 = as<UsbDeviceDescription>(usbDeviceDescription4)->flags;
        hasFlag20b = wide(flags3) & 0x20ull;
        call.leave64(v0, hasFlag20b);
        call.leave(v1, flags3);
    }
    if (hasFlag20b != 0)
    {
        call.leave64(v0, wide(flags3) & 0x80ull);
        if (inputMode.full() == 0)
        {
            {
                bit80000Set2 = wheelButtonBits.full() & 0x80000ull;
                call.leave64(v0, bit80000Set2);
            }
            if (bit80000Set2 != 0)
            {
                buttonBits.setFull(buttonBits.full() | 0x1000ull);
            }
            {
                bit20000Set3 = wheelButtons.full() & 0x20000ull;
                call.leave64(v0, bit20000Set3);
            }
            if (bit20000Set3 == 0)
            {
                call.leave(v0, 0x10000);
            }
            else
            {
                const uint64_t buttonWordExtended = buttonBits.full() | 0xffffffffffff8000ull;
                call.leave(v0, 0x10000);
                buttonBits.setFull(buttonWordExtended);
            }
            call.leave64(v0, wheelButtons.full() & call.reg64(v0));
        }
        else
        {
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x80000);
                if (!c)
                {
                    call.leave64(v0, wheelButtonBits.full() & 0x80000ull);
                    if (call.reg64(v0) != 0)
                    {
                        buttonBits.setFull(buttonBits.full() | 0x1000ull);
                    }
                    {
                        bit20000Set4 = wheelButtons.full() & 0x20000ull;
                    }
                    {
                        const bool c = bit20000Set4 == 0;
                        call.leave(v0, 0xffff8000);
                        if (!c)
                        {
                            buttonBits.setFull(buttonBits.full() | 0xffffffffffff8000ull);
                        }
                    }
                }
            }
            call.leave(v1, 0x18);
            call.leave(a0, inputPage - 0x250);
            descriptionOffset.setFull(bozo::mult(ctx->hi, ctx->lo, padArgSaved, 0x18u));
            {
                const uint32_t usbDeviceDescription5 = call.reg(a0) + descriptionOffset;
                // type: usbDeviceDescription5 UsbDeviceDescription
                const uint32_t flags4 = as<UsbDeviceDescription>(usbDeviceDescription5)->flags;
                hasFlag100b = wide(flags4) & 0x100ull;
                call.leave(a0, usbDeviceDescription5);
            }
            {
                const bool c = hasFlag100b == 0;
                call.leave(v0, 0x10000);
                if (c)
                    goto hat;
            }
            call.leave64(v0, wheelButtonBits.full() & call.reg64(v0));
        }
        if (call.reg64(v0) != 0)
        {
            buttonBits.setFull(buttonBits.full() | 0x4000ull);
        }
        {
            bit40000Set4 = wheelButtons.full() & 0x40000ull;
            call.leave64(v0, bit40000Set4);
        }
        if (bit40000Set4 != 0)
        {
            buttonBits.setFull(buttonBits.full() | 0x2000ull);
            goto hat;
        }
        call.leave(a1, as<LgDevPosition>(lgDevPosition2Saved)->hat);
        goto hatAt;
    }
    call.leave64(v0, wheelButtonBits.full() & 0x10ull);
    if (inputMode.full() == 0)
    {
        call.leave64(v0, wheelButtonBits.full() & 0x1ull);
        if (call.reg64(v0) != 0)
        {
            buttonBits.setFull(buttonBits.full() | 0x80ull);
        }
        call.leave64(v0, call.reg64(a1) & 0x2ull);
        if (call.reg64(v0) != 0)
        {
            buttonBits.setFull(buttonBits.full() | 0x20ull);
        }
        call.leave64(v0, call.reg64(a1) & 0x4ull);
        if (call.reg64(v0) != 0)
        {
            buttonBits.setFull(buttonBits.full() | 0x10ull);
        }
        call.leave64(v0, call.reg64(a1) & 0x8ull);
        if (call.reg64(v0) != 0)
        {
            buttonBits.setFull(buttonBits.full() | 0x1000ull);
        }
        call.leave64(v0, call.reg64(a1) & 0x10ull);
        if (call.reg64(v0) != 0)
        {
            buttonBits.setFull(buttonBits.full() | 0x40ull);
        }
        call.leave64(v0, call.reg64(a1) & 0x20ull);
        if (call.reg64(v0) != 0)
        {
            buttonBits.setFull(buttonBits.full() | 0x4000ull);
        }
        {
            const uint32_t positionOffset = padArgSaved << 4;
            // usbDevicePosition;
            const uint32_t lgDevPosition = positionOffset + sym::usbDevicePosition.address;
            // type: lgDevPosition LgDevPosition
            const uint32_t wheel = as<LgDevPosition>(lgDevPosition)->wheel;
            steerFromCentre = wheel - 0x80;
            steerBelow11 = static_cast<int64_t>(wide(steerFromCentre)) < 11;
            call.leave(v0, steerBelow11);
            call.leave(v1, steerFromCentre);
            call.leave(a0, wheel);
        }
        if (wide(steerBelow11) == 0)
        {
            buttonBits.setFull(buttonBits.full() | 0x2000ull);
        }
        call.leave(v0, static_cast<int64_t>(wide(steerFromCentre)) < -10);
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, 0xffff8000);
            if (c)
                goto hat;
        }
        buttonBits.setFull(buttonBits.full() | call.reg64(v0));
        goto hat;
    }
    if (call.reg64(v0) != 0)
    {
        buttonBits.setFull(buttonBits.full() | 0x40ull);
    }
    call.leave64(v0, call.reg64(a1) & 0x20ull);
    if (call.reg64(v0) == 0)
        goto comboReleased;
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kHeldTimed)) return;
heldTimed:
    {
        padSlot = padArgSaved << 2;
        // lgComboPressCount;
        const uint32_t lgComboPressCountAt = padSlot + sym::lgComboPressCount.address;
        // lgComboBeingPressed;
        const uint32_t lgComboPressCount2 = element<&GameBss::lgComboPressCount>(lgComboPressCountAt);
        lgComboBeingPressedAt = padSlot + sym::lgComboBeingPressed.address;
        lgComboBeingPressed2 = element<&GameBss::lgComboBeingPressed>(lgComboBeingPressedAt);
        const uint32_t lgComboPressCount3 = lgComboPressCount2 + heldFields;
        element<&GameBss::lgComboPressCount>(lgComboPressCountAt) = lgComboPressCount3;
        call.leave(v1, lgComboBeingPressed2);
        call.leave(a0, lgComboPressCountAt);
        pressCount = lgComboPressCount3;
        call.leave(a2, lgComboBeingPressedAt);
        call.leave(a3, padSlot);
    }
    if (wide(lgComboBeingPressed2) == 0)
    {
        {
            // lgCombo;
            element<&GameBss::lgComboBeingPressed>(lgComboBeingPressedAt) = 1u;
            const uint32_t lgComboAt = padSlot + sym::lgCombo.address;
            const uint32_t lgCombo2 = element<&GameBss::lgCombo>(lgComboAt);
            const uint32_t lgCombo4 = lgCombo2 + 1;
            comboBelow5 = static_cast<int64_t>(wide(lgCombo4)) < 5;
            element<&GameBss::lgCombo>(lgComboAt) = lgCombo4;
            call.leave(v0, lgCombo4);
            call.leave(v1, comboBelow5);
            call.leave(a0, lgComboAt);
        }
        if (wide(comboBelow5) != 0)
            goto clearRelease;
        element<&GameBss::lgCombo>(call.reg(a0)) = 0;
    }
    else
    {
        {
            // lgCombo;
            const uint32_t lgComboAt2 = call.reg(a3) + sym::lgCombo.address;
            lgCombo3 = element<&GameBss::lgCombo>(lgComboAt2);
            pressBelow61 = static_cast<int64_t>(pressCount.full()) < 61;
            call.leave(v0, pressBelow61);
            call.leave(v1, 4);
            lgComboState = lgCombo3;
            lgComboSlot = lgComboAt2;
        }
        if (wide(lgCombo3) == 4ull)
        {
            {
                const bool c = wide(pressBelow61) != 0;
                call.leave(v0, 0x670000);
                if (c)
                    goto clearReleaseAt;
            }
            call.leave(v0, 5);
            element<&GameBss::lgCombo>(lgComboSlot) = 5u;
            goto clearRelease;
        }
        call.leave(v0, static_cast<int64_t>(pressCount.full()) < 31);
        if (lgComboState.full() != 0)
        {
            {
                const bool c = call.reg64(v0) != 0;
                call.leave(v0, 0x670000);
                if (c)
                    goto clearReleaseAt;
            }
            call.leave(v0, 5);
            if (lgComboState.full() != 5ull)
            {
                element<&GameBss::lgCombo>(lgComboSlot) = 0;
                goto clearRelease;
            }
            call.leave(v0, static_cast<int64_t>(pressCount.full()) < 241);
            {
                const bool c = call.reg64(v0) != 0;
                call.leave(v0, 0x670000);
                if (c)
                    goto clearReleaseAt;
            }
            element<&GameBss::lgCombo>(lgComboSlot) = 0;
        }
    }
clearRelease:
    call.leave(v0, 0x670000);
clearReleaseAt:
    {
        const uint32_t releaseCountBase = call.reg(v0) + 0x490;
        const uint32_t lgComboReleaseCountAt = call.reg(a3) + releaseCountBase;
        // type: lgComboReleaseCountAt GameBss 0x174490
        element<&GameBss::lgComboReleaseCount>(lgComboReleaseCountAt) = 0;
        call.leave(v0, lgComboReleaseCountAt);
    }
    goto hat;
comboReleased:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kReleaseTimed)) return;
releaseTimed:
    {
        padSlot2 = padArgSaved << 2;
        // lgComboReleaseCount;
        const uint32_t lgComboReleaseCountAt2 = padSlot2 + sym::lgComboReleaseCount.address;
        const uint32_t lgComboReleaseCount2 = element<&GameBss::lgComboReleaseCount>(lgComboReleaseCountAt2);
        const uint32_t lgComboReleaseCount3 = lgComboReleaseCount2 + releaseFields;
        element<&GameBss::lgComboReleaseCount>(lgComboReleaseCountAt2) = lgComboReleaseCount3;
        releaseBelow31 = static_cast<int64_t>(wide(lgComboReleaseCount3)) < 31;
        call.leave(v0, 0x670000);
        call.leave(v1, releaseBelow31);
        call.leave(a0, lgComboReleaseCountAt2);
        call.leave(a1, padSlot2);
    }
    if (wide(releaseBelow31) == 0)
    {
        // lgCombo;
        const uint32_t lgComboAt3 = padSlot2 + sym::lgCombo.address;
        element<&GameBss::lgCombo>(lgComboAt3) = 0;
        call.leave(v0, 0x670000);
    }
    {
        const uint32_t beingPressedBase = call.reg(v0) + 0x4a0;
        // lgComboPressCount;
        const uint32_t lgComboBeingPressedAt2 = padSlot2 + beingPressedBase;
        const uint32_t lgComboPressCountAt2 = padSlot2 + sym::lgComboPressCount.address;
        element<&GameBss::lgComboBeingPressed>(lgComboBeingPressedAt2) = 0;
        element<&GameBss::lgComboPressCount>(lgComboPressCountAt2) = 0;
        call.leave(v1, lgComboPressCountAt2);
    }
hat:
    hatValue = as<LgDevPosition>(lgDevPosition2Saved)->hat;
hatAt:
    call.leave(v0, hatValue.full() < 0x2ull);
    if (call.reg64(v0) != 0)
    {
        buttonBits.setFull(buttonBits.full() | 0x10ull);
    }
    {
        const uint32_t hatFrom2 = hatValue - 0x2;
        hatIs2Or3 = wide(hatFrom2) < 0x2ull;
        call.leave(v0, hatIs2Or3);
    }
    if (wide(hatIs2Or3) != 0)
    {
        buttonBits.setFull(buttonBits.full() | 0x20ull);
    }
    {
        const uint32_t hatFrom4 = hatValue - 0x4;
        hatIs4Or5 = wide(hatFrom4) < 0x2ull;
        call.leave(v0, hatIs4Or5);
    }
    if (wide(hatIs4Or5) != 0)
    {
        buttonBits.setFull(buttonBits.full() | 0x40ull);
    }
    {
        const uint32_t hatFrom6 = hatValue - 0x6;
        hatIs6Or7 = wide(hatFrom6) < 0x2ull;
        call.leave(v0, hatIs6Or7);
    }
    if (wide(hatIs6Or7) != 0)
    {
        buttonBits.setFull(buttonBits.full() | 0x80ull);
    }
    {
        const uint32_t ctlpadBufBase = padDataPage - 0x600;
        const uint64_t buttons3 = ~(0 | buttonBits.full());
        const uint32_t ctlPadBuf2 = ctlpadBufBase + padBufOffsetSaved;
        // type: ctlPadBuf2 CtlPadBuf
        as<CtlPadBuf>(ctlPadBuf2)->buttons = static_cast<uint32_t>(buttons3);
        call.leave(v0, ctlPadBuf2);
        call.leave64(v1, buttons3);
    }
    return finish();
}
TMB_RESUMES(0x1d7ba0, 0x1d7f18u, 0x1d7ff0u);

// void inputSetActuator(int pad, unsigned char small, unsigned char large, int duration): with useActuator[pad]:
// duration 0 sets the actDirect row (pad * 6) to {small, large} and clears both actDuration timers; otherwise a
// non-zero small sets actDuration[pad][0] = duration and the byte, and a large one above the current (+1 byte) with a
// longer timer replaces it ([1] = duration). Then 0x205bb0(padPortMap[pad], padSlotMap[pad], the row) (likely
// scePadSetActDirect). With useLgActuator[pad]: duration 0 tail-jumps inputStopLgLargeActuatorEffect(pad); a
// non-zero large sets setLgLargeActuatorEffect(pad, duration, large / 2, largeActuatorDirection[pad],
// largeActuatorPeriod[pad], largeActuatorFadeTime[pad]) and tail-jumps inputStartLgLargeActuatorEffect(pad).
// s0 pad, s3/s4 pad * 4, t0 small, s1 large, s2 duration, t1 the 0x670000 page.
TMB_ROUTINE(0x1d80b8, "inputSetActuator__FiUcUci", calls, none)
{
    uint32_t useActuator2;
    uint32_t useLgActuator2;
    uint32_t largerMotor;
    uint32_t longerDuration;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetLgLargeActuatorEffect = 0x1d9968, kInputStartLgLargeActuatorEffect = 0x1d9ab0, kInputStopLgLargeActuatorEffect = 0x1d9ac8, kSetActDirect205bb0 = 0x205bb0, kSent = 0x1d8200, kLgEffectSet = 0x1d8288
    };
    const RegVar smallMotorLevel{call, t0}; // t0, role 1
    const RegVar inputPage{call, t1}; // t1, role 3
    const RegVar directRowOffset{call, a0}; // a0, role 3
    const RegVar largeRowOffset{call, a0}; // a0, role 6
    const RegVar padRowOffset{call, a1}; // a1, role 2
    const RegVar sendRowOffset{call, a2}; // a2, role 4
    const RegVar padNumber{call, s0}; // s0, role 1
    const RegVar largeMotorValue{call, s1}; // s1, role 1
    const RegVar durationFrames{call, s2}; // s2, role 1
    const RegVar padSlotOffset{call, s3}; // s3, role 1
    const RegVar padWordSlot{call, s4}; // s4, role 1
    uint32_t padWordOffset = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t largeMotorSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t padSlotSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t padSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t durationSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x60, {{s0, 0}, {s3, 0x30}, {s4, 0x40}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kSent:
        goto sent;
    case kLgEffectSet:
        goto lgEffectSet;
    default:
        return;
    }
    call.open64(0x60, {{s0, 0}, {s3, 0x30}, {s4, 0x40}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}});
    {
        // useActuator;
        const uint64_t pad = call.reg64(a0);
        const uint32_t padSlot = static_cast<uint32_t>(pad) << 2;
        const uint32_t useActuatorAt = padSlot + sym::useActuator.address;
        const uint64_t duration = call.reg64(a3);
        const uint64_t smallMotor = call.reg64(a1) & 0xffull;
        useActuator2 = element<&GameBss::useActuator>(useActuatorAt);
        const uint64_t largeMotor = call.reg64(a2) & 0xffull;
        call.leave(v0, useActuatorAt);
        call.leave(v1, useActuator2);
        smallMotorLevel.setFull(smallMotor);
        padNumber.setFull(pad);
        padSaved = padNumber;
        largeMotorValue.setFull(largeMotor);
        largeMotorSaved = largeMotorValue;
        durationFrames.setFull(duration);
        durationSaved = durationFrames;
        padSlotOffset = padSlot;
        padSlotSaved = padSlotOffset;
        padWordSlot = padSlot;
        padWordOffset = padWordSlot;
    }
    if (wide(useActuator2) == 0)
        goto sent;
    call.leave(a1, 6);
    if (durationFrames.full() == 0)
    {
        call.leave(t1, 0x670000);
        padRowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, padSaved, 6u));
        {
            const uint32_t actDirectBase = 0x670000u - 0x2f0;
            // actDirect;
            const uint32_t durationOffset = padSaved << 3;
            // actDuration;
            const uint32_t smallDurationAt = durationOffset + sym::actDuration.address;
            const uint32_t smallDirectAt = padRowOffset + actDirectBase;
            const uint32_t durationRowAt = sym::actDuration.address + durationOffset;
            element<&GameBss::actDirect>(smallDirectAt) = smallMotorLevel;
            const uint32_t directRowAt = actDirectBase + padRowOffset;
            element<&GameBss::actDuration>(smallDurationAt) = 0;
            element<&GameBss::actDirect>(directRowAt + 0x1) = largeMotorSaved;
            element<&GameBss::actDuration>(durationRowAt + 0x4) = 0;
            call.leave(v0, durationOffset);
            call.leave(v1, durationRowAt);
            call.leave(a0, directRowAt);
            call.leave(a2, smallDirectAt);
            call.leave(a3, smallDurationAt);
        }
    }
    else
    {
        call.leave(a0, 6);
        if (smallMotorLevel.full() != 0)
        {
            call.leave(v1, 0x670000);
            directRowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, padSaved, 6u));
            {
                const uint32_t actDurationBase = 0x670000u - 0x2c0;
                // actDuration;
                const uint32_t durationOffset2 = padSaved << 3;
                // actDirect;
                const uint32_t smallDurationAt2 = durationOffset2 + actDurationBase;
                element<&GameBss::actDuration>(smallDurationAt2) = durationSaved;
                const uint32_t smallDirectAt2 = directRowOffset + sym::actDirect.address;
                element<&GameBss::actDirect>(smallDirectAt2) = smallMotorLevel;
                call.leave(v0, smallDurationAt2);
                call.leave(v1, actDurationBase);
                call.leave(a0, smallDirectAt2);
                call.leave(a1, sym::actDirect.address);
                call.leave(t1, 0x670000);
            }
        }
        else
        {
            inputPage = 0x670000;
        }
        call.leave(v0, 0x670000);
        if (largeMotorValue.full() != 0)
        {
            {
                const uint32_t durationOffset3 = padSaved << 3;
                const uint32_t actDurationBase2 = 0x670000u - 0x2c0;
                const uint32_t largeDurationBase = actDurationBase2 + 4;
                const uint32_t largeDurationAt = durationOffset3 + largeDurationBase;
                const uint32_t actDuration2 = element<&GameBss::actDuration>(largeDurationAt);
                longerDuration = static_cast<int64_t>(wide(actDuration2)) < static_cast<int64_t>(durationFrames.full());
                call.leave(v0, largeDurationBase);
                call.leave(v1, longerDuration);
                call.leave(a0, 6);
                call.leave(a1, largeDurationAt);
            }
            if (wide(longerDuration) == 0)
                goto send;
            call.leave(v1, inputPage - 0x2f0);
            largeRowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, padSaved, call.reg(a0)));
            {
                const uint32_t largeDirectBase = call.reg(v1) + 1;
                const uint32_t largeDirectAt = largeRowOffset + largeDirectBase;
                const uint32_t actDirect2 = element<&GameBss::actDirect>(largeDirectAt);
                largerMotor = wide(actDirect2) < largeMotorValue.full();
                call.leave(v0, largerMotor);
                call.leave(v1, largeDirectBase);
                call.leave(a0, largeDirectAt);
            }
            if (wide(largerMotor) == 0)
            {
                call.leave(a2, 6);
                goto sendAt;
            }
            element<&GameBss::actDirect>(call.reg(a0)) = largeMotorSaved;
            element<&GameBss::actDuration>(call.reg(a1)) = durationSaved;
        }
    }
send:
    call.leave(a2, 6);
sendAt:
    call.leave(v1, 0x670000);
    sendRowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, padSaved, call.reg(a2)));
    {
        const uint32_t padPortMapBase = 0x670000u - 0x4e0;
        // padPortMap;
        // padSlotMap;
        const uint32_t padPortMapAt = padWordOffset + padPortMapBase;
        const uint32_t padSlotMapAt = padWordOffset + sym::padSlotMap.address;
        const uint32_t actDirectBase2 = inputPage - 0x2f0;
        const uint32_t padPortMap2 = element<&GameBss::padPortMap>(padPortMapAt);
        const uint32_t padSlotMap2 = element<&GameBss::padSlotMap>(padSlotMapAt);
        const uint32_t actDirectRowAt = sendRowOffset + actDirectBase2;
        call.leave(v0, padSlotMapAt);
        call.leave(v1, padPortMapAt);
        if (call.callGuest(8, kSetActDirect205bb0, kSent, {argIn(a0, padPortMap2), argIn(a1, padSlotMap2), argIn(a2, actDirectRowAt), argIn(a3, actDirectBase2)})) return;
    }
sent:
    {
        // useLgActuator;
        const uint32_t useLgActuatorAt = padWordOffset + sym::useLgActuator.address;
        useLgActuator2 = element<&GameBss::useLgActuator>(useLgActuatorAt);
        const uint64_t savedRa = as<InputSetActuatorFrame>(call.sp())->savedRa;
        call.leave(v0, useLgActuatorAt);
        call.leave(v1, useLgActuator2);
        call.leave64(ra, savedRa);
    }
    if (wide(useLgActuator2) != 0)
    {
        call.move(a0, s0);
        if (durationFrames.full() == 0)
        {
            finish();
            call.jumpGuest(kInputStopLgLargeActuatorEffect);
            return;
        }
        call.leave64(ra, as<InputSetActuatorFrame>(call.sp())->savedRa);
        if (largeMotorValue.full() == 0)
            goto done;
        {
            // largeActuatorDirection;
            // largeActuatorPeriod;
            // largeActuatorFadeTime;
            const uint32_t fadeTimeAt = padSlotSaved + sym::largeActuatorFadeTime.address;
            const uint32_t directionAt = padSlotSaved + sym::largeActuatorDirection.address;
            const uint32_t periodAt = padSlotSaved + sym::largeActuatorPeriod.address;
            const uint32_t largeActuatorFadeTime2 = element<&GameBss::largeActuatorFadeTime>(fadeTimeAt);
            const uint32_t largeActuatorDirection2 = element<&GameBss::largeActuatorDirection>(directionAt);
            const uint64_t durationArg = durationFrames.full();
            const uint32_t largeActuatorPeriod2 = element<&GameBss::largeActuatorPeriod>(periodAt);
            const uint32_t halfLarge = largeMotorSaved >> 1;
            const uint64_t padArg = padNumber.full();
            call.leave(v0, directionAt);
            call.leave(v1, periodAt);
            if (call.callGuest(8, kSetLgLargeActuatorEffect, kLgEffectSet, {argIn64(a0, padArg), argIn64(a1, durationArg), argIn(a2, halfLarge), argIn(a3, largeActuatorDirection2), argIn(t0, largeActuatorPeriod2), argIn(t1, largeActuatorFadeTime2)})) return;
        }
    lgEffectSet:
        call.move(a0, s0);
        finish();
        call.jumpGuest(kInputStartLgLargeActuatorEffect);
        return;
    }
done:
    call.leave64(s4, as<InputSetActuatorFrame>(call.sp())->savedS4);
    call.leave64(s3, as<InputSetActuatorFrame>(call.sp())->savedS3);
    call.leave64(s2, as<InputSetActuatorFrame>(call.sp())->savedS2);
    call.leave64(s1, as<InputSetActuatorFrame>(call.sp())->savedS1);
    call.leave64(s0, as<InputSetActuatorFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x1d80b8, 0x1d8200u, 0x1d8288u);

// int inputGetShellAnalogInput(int direction, int pad): an analog stick pushed far enough as a menu direction:
// with padReady[pad] and padId[pad] not 4, the right stick axes 2/3 (inputGetCtlPadAnalogAxis, s4 = 0x80 - x, s3 =
// 0x80 - y) then axes 0/1 (read, unused): direction 0x20 is x < -120, 0x10 y below 121, 0x40 y < -120, 0x80 x below
// 121 (as the original compares); other directions and no pad 0. s1 direction, s0 pad, s5 the result, s2 0x80.
TMB_ROUTINE(0x1d8c58, "inputGetShellAnalogInput__Fii", calls, none)
{
    uint32_t padId2;
    uint32_t padReady2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInputGetCtlPadAnalogAxis = 0x1d8b98, kAxis2 = 0x1d8cc0, kAxis3 = 0x1d8cd4, kAxis0 = 0x1d8ce4, kAxis1 = 0x1d8cf0
    };
    const RegVar stickNeutral{call, s2}; // s2, role 1
    const RegVar rawStickX{call, v0}; // v0, role 3
    const RegVar rawStickY{call, v0}; // v0, role 4
    const RegVar padNumber{call, s0}; // s0, role 1
    const RegVar stickDirection{call, s1}; // s1, role 1
    const RegVar stickYDelta{call, s3}; // s3, role 1
    const RegVar stickXDelta{call, s4}; // s4, role 1
    uint32_t stickCentre = call.reg(s2); // what s2 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAxis2:
        goto axis2;
    case kAxis3:
        goto axis3;
    case kAxis0:
        goto axis0;
    case kAxis1:
        goto axis1;
    default:
        return;
    }
    call.open64(0x70, {{s0, 0}, {s5, 0x50}, {s1, 0x10}, {ra, 0x60}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}});
    {
        // padReady;
        const uint64_t pad2 = call.reg64(a1);
        const uint32_t padSlot = static_cast<uint32_t>(pad2) << 2;
        const uint32_t padReadyAt = padSlot + sym::padReady.address;
        const uint64_t direction = call.reg64(a0);
        padReady2 = element<&GameBss::padReady>(padReadyAt);
        call.leave(v0, padReadyAt);
        call.leave(v1, padReady2);
        call.leave(a1, padSlot);
        padNumber.setFull(pad2);
        stickDirection.setFull(direction);
        call.leave(s5, 0);
    }
    if (wide(padReady2) == 0)
        goto result;
    {
        // padId;
        const uint32_t padIdAt = call.reg(a1) + sym::padId.address;
        padId2 = element<&GameBss::padId>(padIdAt);
        call.leave(v0, padIdAt);
        call.leave(v1, padId2);
    }
    {
        const bool c = wide(padId2) == 4ull;
        call.leave(a0, 2);
        if (c)
            goto result;
    }
    if (call.callGuest(8, kInputGetCtlPadAnalogAxis, kAxis2, {argIn64(a1, padNumber.full())})) return;
axis2:
    {
        const uint32_t stickX = 0x80u - rawStickX;
        const uint64_t pad = padNumber.full();
        call.leave(a0, 3);
        call.leave64(a1, pad);
        stickNeutral = 0x80;
        stickCentre = stickNeutral;
        stickXDelta = stickX;
    }
    if (call.callGuest(8, kInputGetCtlPadAnalogAxis, kAxis3)) return;
axis3:
    stickYDelta = stickCentre - rawStickY;
    if (call.callGuest(8, kInputGetCtlPadAnalogAxis, kAxis0, {argIn(a0, 0), argIn64(a1, padNumber.full())})) return;
axis0:
    if (call.callGuest(8, kInputGetCtlPadAnalogAxis, kAxis1, {argIn64(a1, padNumber.full()), argIn(a0, 1)})) return;
axis1:
    call.leave(v1, 0x20);
    call.leave(v0, static_cast<int64_t>(stickDirection.full()) < 33);
    if (stickDirection.full() != 0x20ull)
    {
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, 0x10);
            if (!c)
            {
                {
                    const bool c = stickDirection.full() == 0x10ull;
                    call.move(v0, s5);
                    if (c)
                        goto dir10;
                }
                call.leave64(ra, as<InputGetShellAnalogInputFrame>(call.sp())->savedRa);
                goto done;
            }
        }
        call.leave(v0, 0x40);
        if (stickDirection.full() == 0x40ull)
        {
            call.leave(s5, static_cast<int64_t>(stickYDelta.full()) < -120);
            goto result;
        }
        call.move(v0, s5);
        if (stickDirection.full() != stickNeutral.full())
            goto resultAt;
        {
            const uint32_t xBelow121 = static_cast<int64_t>(stickXDelta.full()) < 121;
            const uint64_t pushedRight = wide(xBelow121) ^ 0x1ull;
            call.leave(v0, xBelow121);
            call.leave64(s5, pushedRight);
        }
        goto result;
    }
    call.leave(s5, static_cast<int64_t>(stickXDelta.full()) < -120);
    goto result;
dir10:
    {
        const uint32_t yBelow121 = static_cast<int64_t>(stickYDelta.full()) < 121;
        const uint64_t pushedDown = wide(yBelow121) ^ 0x1ull;
        call.leave64(s5, pushedDown);
    }
result:
    call.move(v0, s5);
resultAt:
    call.leave64(ra, as<InputGetShellAnalogInputFrame>(call.sp())->savedRa);
done:
    call.leave64(s5, as<InputGetShellAnalogInputFrame>(call.sp())->savedS5);
    call.leave64(s4, as<InputGetShellAnalogInputFrame>(call.sp())->savedS4);
    call.leave64(s3, as<InputGetShellAnalogInputFrame>(call.sp())->savedS3);
    call.leave64(s2, as<InputGetShellAnalogInputFrame>(call.sp())->savedS2);
    call.leave64(s1, as<InputGetShellAnalogInputFrame>(call.sp())->savedS1);
    call.leave64(s0, as<InputGetShellAnalogInputFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x1d8c58, 0x1d8cc0u, 0x1d8cd4u, 0x1d8ce4u, 0x1d8cf0u);

// int inputFixAnalogValue(int axis, int pad): an analog value -127..127 with dead zones. A USB wheel
// (inputUsingUSB): axis 1 is the pedal byte (usbDevicePosition[pad] +2, - 0x80; under 30 from centre 0, clamped
// to -127..127); axis 3 the steering (+1, - 0x80; under 10 from centre 0, else scaled (v - 0x8a) * 127 / 117 or
// (v - 0x76) * 127 / 117 (the divides keep their divide-by-zero traps), clamped and checked against oldTurnVal[pad],
// stored in turnVal[pad]); others 0. A pad (padReady, padId not 4): inputGetCtlPadAnalogAxis(axis, pad) mapped in
// bands: >= 226 to (v - 225) * 64 / 30 + 64, 163..225 to (v - 162) * 64 / 64, 30..91 / 0..29 to the negative
// ranges, 92..162 0; clamped to -127..127, |v| <= 1 is 0. s1 axis, s2 pad, s0 the value.
TMB_ROUTINE(0x1d8da8, "inputFixAnalogValue__Fii", calls, none)
{
    uint32_t negBandInt;
    uint32_t leftTimes127;
    uint32_t highBandInt;
    uint32_t midBandInt;
    uint64_t lo;
    uint64_t lo2;
    uint32_t lgCombo;
    uint32_t oldTurnVal2;
    uint32_t padId;
    uint32_t padReady2;
    uint32_t steerFromCentre;
    uint32_t pedalFromCentre;
    uint32_t highBelow128;
    uint32_t midBelow65;
    uint32_t aboveFloor;
    uint32_t magnitudeAbove1;
    uint32_t scaledBelow128;
    uint32_t aboveMinus128;
    uint64_t axisRaw;
    uint32_t axisBelow226;
    uint32_t steerTimes127;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInputGetCtlPadAnalogAxis = 0x1d8b98, kInputUsingUSB = 0x1d8d70, kUsbChecked = 0x1d8dd0, kAxisRead = 0x1d8fa0
    };
    const RegVar usingUsb{call, v0}; // v0, role 1
    const RegVar nearCentre{call, v0}; // v0, role 10
    const RegVar oldTurnValTable{call, v0}; // v0, role 11
    const RegVar pedalNearCentre{call, v0}; // v0, role 23
    const RegVar padSlotOffset{call, a3}; // a3, role 2
    const RegVar axisIndex{call, s1}; // s1, role 1
    const RegVar padNumber{call, s2}; // s2, role 1
    const RegVar axisValue{call, s0}; // s0
    uint32_t pad = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kUsbChecked:
        goto usbChecked;
    case kAxisRead:
        goto axisRead;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    padNumber.setFull(call.reg64(a1));
    pad = padNumber;
    axisIndex.setFull(call.reg64(a0));
    axisValue = 0;
    if (call.callGuest(8, kInputUsingUSB, kUsbChecked, {argIn64(a0, padNumber.full())})) return;
usbChecked:
    {
        const bool c = usingUsb.full() == 0;
        call.leave(v0, 1);
        if (c)
            goto analogPad;
    }
    {
        const bool c = axisIndex.full() == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(axisIndex.full()) < 2);
        if (c)
            goto pedal;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (!c)
        {
            call.move(v0, s0);
            if (axisIndex.full() == 0)
                goto done;
            axisValue = 0;
            goto result;
        }
    }
    {
        const bool c = axisIndex.full() == call.reg64(v0);
        call.leave(v0, 3);
        if (!c)
        {
            {
                const bool c = axisIndex.full() == 3ull;
                call.move(v0, s0);
                if (c)
                    goto done;
            }
            axisValue = 0;
            goto result;
        }
    }
    {
        const uint32_t positionOffset = pad << 4;
        // usbDevicePosition;
        const uint32_t devicePositionAt = positionOffset + sym::usbDevicePosition.address;
        const uint32_t springForceEffect = element<&GameBss::springForceEffect>(devicePositionAt + 0x1);
        steerFromCentre = springForceEffect - 0x80;
        call.leave(v0, steerFromCentre);
        call.leave(v1, devicePositionAt);
        call.leave(a1, springForceEffect);
        axisValue = steerFromCentre;
    }
    if (static_cast<int64_t>(wide(steerFromCentre)) < 0)
    {
        call.leave(v0, 0 - steerFromCentre);
    }
    nearCentre = static_cast<int64_t>(call.reg64(v0)) < 10;
    if (nearCentre.full() != 0)
    {
        axisValue = 0;
        goto result;
    }
    call.leave(a0, 0x75);
    if (static_cast<int64_t>(axisValue.full()) > 0)
    {
        {
            const uint32_t steerAboveRight = call.reg(a1) - 0x8a;
            const uint32_t steerTimes128 = steerAboveRight << 7;
            steerTimes127 = steerTimes128 - steerAboveRight;
            oldTurnValTable = sym::oldTurnVal.address;
            call.leave(v1, steerTimes127);
            call.leave(a1, steerAboveRight);
        }
        // oldTurnVal;
        bozo::div(ctx->hi, ctx->lo, steerTimes127, 0x75u);
        padSlotOffset = pad << 2;
        if (0x75ull == 0)
        {
            ctx->pc = 0x1d8e68;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        {
            const uint32_t oldTurnValAt = padSlotOffset + oldTurnValTable;
            oldTurnVal2 = element<&GameBss::oldTurnVal>(oldTurnValAt);
            call.leave(v0, oldTurnValAt);
            call.leave(a0, 0x7f);
            call.leave(a2, oldTurnVal2);
        }
        lo = ctx->lo;
        call.leave64(v1, lo);
        {
            const uint64_t steerScaled = lo;
            scaledBelow128 = static_cast<int64_t>(steerScaled) < 128;
            call.leave(v0, scaledBelow128);
            axisValue.setFull(steerScaled);
        }
        if (wide(scaledBelow128) == 0)
            axisValue.setFull(0x7full);
        call.leave(v1, static_cast<int64_t>(axisValue.full()) < static_cast<int64_t>(wide(oldTurnVal2)));
        call.leave(v0, static_cast<int64_t>(wide(oldTurnVal2)) < 1);
        if (call.reg64(v1) == 0)
            goto storeTurn;
        if (call.reg64(v0) == 0)
            axisValue.setFull(0);
    }
    else
    {
        call.leave(a3, pad << 2);
        if (static_cast<int64_t>(axisValue.full()) < 0)
        {
            {
                const uint32_t steerAboveLeft = call.reg(a1) - 0x76;
                const uint32_t leftTimes128 = steerAboveLeft << 7;
                leftTimes127 = leftTimes128 - steerAboveLeft;
                call.leave(v0, 0x75);
                call.leave(v1, 0x670000);
                call.leave(a0, leftTimes127);
                call.leave(a1, steerAboveLeft);
            }
            if (0x75ull == 0)
            {
                ctx->pc = 0x1d8ebc;
                bozo_break(rdram, ctx, rt, 0x7);
            }
            bozo::div(ctx->hi, ctx->lo, leftTimes127, 0x75u);
            {
                const uint32_t padSlot = pad << 2;
                const uint32_t oldTurnValAt2 = padSlot + sym::oldTurnVal.address;
                lgCombo = element<&GameBss::lgCombo>(oldTurnValAt2);
                call.leave(v0, 0xffffff80u);
                call.leave(v1, oldTurnValAt2);
                call.leave(a1, 0xffffff81u);
                call.leave(a2, lgCombo);
                call.leave(a3, padSlot);
            }
            lo2 = ctx->lo;
            call.leave64(a0, lo2);
            {
                const uint64_t leftScaled = lo2;
                aboveMinus128 = static_cast<int64_t>(0xffffffffffffff80ull) < static_cast<int64_t>(leftScaled);
                call.leave(v0, aboveMinus128);
                axisValue.setFull(leftScaled);
            }
            if (wide(aboveMinus128) == 0)
                axisValue.setFull(0xffffffffffffff81ull);
            call.leave(v1, static_cast<int64_t>(wide(lgCombo)) < static_cast<int64_t>(axisValue.full()));
            call.leave(v0, 0xffffffff);
            if (call.reg64(v1) != 0)
            {
                call.leave(v0, static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(lgCombo)));
                if (call.reg64(v0) == 0)
                    axisValue.setFull(0);
            }
        }
    }
storeTurn:
    {
        // turnVal;
        const uint32_t turnValAt = call.reg(a3) + sym::turnVal.address;
        element<&GameBss::oldTurnVal>(turnValAt) = axisValue;
        call.leave(v0, turnValAt);
    }
    goto result;
pedal:
    {
        const uint32_t positionOffset2 = pad << 4;
        // usbDevicePosition;
        const uint32_t devicePositionAt2 = positionOffset2 + sym::usbDevicePosition.address;
        const uint32_t springForceEffect2 = element<&GameBss::springForceEffect>(devicePositionAt2 + 0x2);
        pedalFromCentre = springForceEffect2 - 0x80;
        call.leave(v0, pedalFromCentre);
        call.leave(v1, devicePositionAt2);
        call.leave(a0, springForceEffect2);
        axisValue = pedalFromCentre;
    }
    if (static_cast<int64_t>(wide(pedalFromCentre)) < 0)
    {
        call.leave(v0, 0 - pedalFromCentre);
    }
    pedalNearCentre = static_cast<int64_t>(call.reg64(v0)) < 30;
    if (pedalNearCentre.full() != 0)
    {
        axisValue = 0;
        goto result;
    }
    call.leave(v0, static_cast<int64_t>(axisValue.full()) < -127);
    call.leave(v1, static_cast<int64_t>(axisValue.full()) < 128);
    if (call.reg64(v0) != 0)
    {
        axisValue = 0xffffff81;
        goto result;
    }
    call.leave(v0, 0x7f);
    if (call.reg64(v1) == 0)
        axisValue.setFull(0x7full);
    goto result;
analogPad:
    {
        const uint32_t padSlot2 = pad << 2;
        // padReady;
        const uint32_t padReadyAt = padSlot2 + sym::padReady.address;
        padReady2 = element<&GameBss::padReady>(padReadyAt);
        call.leave(v0, 0x670000);
        call.leave(v1, padReady2);
        call.leave(a1, padSlot2);
    }
    if (wide(padReady2) == 0)
        goto result;
    {
        const uint32_t padIdBase = call.reg(v0) - 0x460;
        const uint32_t padIdAt = call.reg(a1) + padIdBase;
        padId = element<&GameBss::padId>(padIdAt);
        call.leave(v0, padIdAt);
        call.leave(v1, padId);
    }
    {
        const bool c = wide(padId) == 4ull;
        call.move(a0, s1);
        if (c)
            goto result;
    }
    if (call.callGuest(8, kInputGetCtlPadAnalogAxis, kAxisRead, {argIn64(a1, padNumber.full())})) return;
axisRead:
    {
        axisRaw = call.reg64(v0);
        axisBelow226 = static_cast<int64_t>(axisRaw) < 226;
        axisValue.setFull(axisRaw);
    }
    {
        const bool c = wide(axisBelow226) != 0;
        call.leave(v0, static_cast<int64_t>(axisRaw) < 163);
        if (!c)
        {
            {
                {
                    const uint32_t highAxisInt = static_cast<uint32_t>(axisRaw);
                    const uint32_t highAxisFloat = bozo::ps2f::fromInt(highAxisInt);
                    const uint32_t aboveHighBand = bozo::fsub(ctx, highAxisFloat, 0x43610000u);
                    const uint32_t highTimes64 = bozo::fmul(ctx, aboveHighBand, 0x42800000u);
                    const uint32_t highScaled = bozo::fdiv(ctx, highTimes64, 0x41f00000u);
                    const uint32_t highBandFloat = bozo::fadd(ctx, highScaled, 0x42800000u);
                    highBandInt = bozo::ps2f::toInt(highBandFloat);
                    f[0] = highBandFloat;
                    f[1] = highBandInt;
                    f[2] = 0x43610000u;
                    f[3] = 0x42800000u;
                    f[4] = aboveHighBand;
                }
                const uint32_t highBandValue = highBandInt;
                highBelow128 = static_cast<int64_t>(wide(highBandValue)) < 128;
                call.leave(at, 0x41f00000);
                call.leave(v0, highBelow128);
                call.leave(v1, 0x7f);
                axisValue = highBandValue;
            }
            if (wide(highBelow128) == 0)
                axisValue.setFull(0x7full);
            goto clamp;
        }
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(axisValue.full()) < 30);
        if (!c)
        {
            {
                {
                    const uint32_t midAxisInt = axisValue;
                    const uint32_t midAxisFloat = bozo::ps2f::fromInt(midAxisInt);
                    const uint32_t aboveMidBand = bozo::fsub(ctx, midAxisFloat, 0x43220000u);
                    const uint32_t midTimes64 = bozo::fmul(ctx, aboveMidBand, 0x42800000u);
                    const uint32_t midBandFloat = bozo::fmul(ctx, midTimes64, 0x3c800000u);
                    midBandInt = bozo::ps2f::toInt(midBandFloat);
                    f[0] = midBandFloat;
                    f[1] = midBandInt;
                    f[2] = 0x43220000u;
                    f[3] = midAxisFloat;
                    f[4] = aboveMidBand;
                }
                const uint32_t midBandValue = midBandInt;
                midBelow65 = static_cast<int64_t>(wide(midBandValue)) < 65;
                call.leave(at, 0x3c800000);
                call.leave(v0, midBelow65);
                call.leave(v1, 0x40);
                axisValue = midBandValue;
            }
            if (wide(midBelow65) == 0)
                axisValue.setFull(0x40ull);
            goto clamp;
        }
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xffffff80);
        if (!c)
        {
            {
                {
                    const uint32_t lowAxisInt = axisValue;
                    const uint32_t lowAxisFloat = bozo::ps2f::fromInt(lowAxisInt);
                    const uint32_t lowTimes64 = bozo::fmul(ctx, lowAxisFloat, 0x42800000u);
                    const uint32_t lowScaled = bozo::fdiv(ctx, lowTimes64, 0x41f00000u);
                    const uint32_t lowBandFloat = bozo::fadd(ctx, lowScaled, 0xc2fe0000u);
                    f[0] = lowBandFloat;
                    f[1] = 0xc2fe0000u;
                    f[2] = 0x41f00000u;
                    f[4] = lowAxisFloat;
                }
                call.leave(at, 0xc2fe0000u);
                call.leave(v1, 0xffffff81u);
            }
            goto negativeScaled;
        }
    }
    call.leave(v0, static_cast<int64_t>(axisValue.full()) < 92);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xffffffbf);
        if (c)
            goto deadBand;
    }
    {
        {
            const uint32_t nearAxisInt = axisValue;
            const uint32_t nearAxisFloat = bozo::ps2f::fromInt(nearAxisInt);
            const uint32_t belowDeadZone = bozo::fsub(ctx, 0x42b80000u, nearAxisFloat);
            const uint32_t nearTimesNeg64 = bozo::fmul(ctx, belowDeadZone, 0xc2800000u);
            const uint32_t nearBandFloat = bozo::fdiv(ctx, nearTimesNeg64, 0x42780000u);
            f[0] = nearBandFloat;
            f[1] = 0x42780000u;
            f[2] = 0x42b80000u;
            f[3] = nearAxisFloat;
            f[4] = belowDeadZone;
        }
        call.leave(at, 0x42780000);
        call.leave(v1, 0xffffffc0u);
    }
negativeScaled:
    {
        negBandInt = bozo::ps2f::toInt(f[0]);
        f[1] = negBandInt;
        const uint32_t negativeValue = negBandInt;
        aboveFloor = static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(wide(negativeValue));
        call.leave(v0, aboveFloor);
        axisValue = negativeValue;
    }
    if (wide(aboveFloor) == 0)
        axisValue.setFull(call.reg64(v1));
    goto clamp;
deadBand:
    axisValue = 0;
clamp:
    call.leave(v0, static_cast<int64_t>(axisValue.full()) < 128);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0xffffff80);
        if (!c)
        {
            axisValue = 0x7f;
            goto smallCheck;
        }
    }
    call.leave(v1, 0xffffff81);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(axisValue.full()));
    if (call.reg64(v0) == 0)
        axisValue.setFull(0xffffffffffffff81ull);
smallCheck:
    call.move(v1, s0);
    if (static_cast<int64_t>(axisValue.full()) < 0)
    {
        call.leave(v1, 0 - call.reg(v1));
    }
    {
        magnitudeAbove1 = static_cast<int64_t>(1ull) < static_cast<int64_t>(call.reg64(v1));
        call.leave(v0, magnitudeAbove1);
    }
    if (wide(magnitudeAbove1) == 0)
        axisValue.setFull(0);
result:
    call.move(v0, s0);
done:
    return finish();
}
TMB_RESUMES(0x1d8da8, 0x1d8dd0u, 0x1d8fa0u);

// void inputInit(void): loads the IOP modules and opens the pads. The module arguments at sp+0: "rpc_priority = 58"
// then "stream_priority = 59" (sprintf, each NUL-terminated, length s1). 0x2281b0 (module load, path, arg length,
// args) for SIO2MAN, MTAPMAN, MCMAN, MCSERV, PADMAN, LIBSD, 989SND (with the arguments), USBD and LGDEV (cdrom0: MOD
// paths). Then the unnamed library calls 0x206250(), 0x2064d0(0), 0x2064d0(2), 0x204fb0(0), 0x2066f8(), 0x20f8f8().
// For pads 0..7: padReady 0, playerToPad = pad * 2, useActuator 0, useLgActuator 1, inputClearInputs(pad),
// alternateButtons and termId 0, actAlign and actDirect rows (6 bytes) zeroed. For ports 0..1 and slots 0..3:
// portAndSlotMap[port][slot] = port + slot * 2 (s0), padSlotMap = slot, padPortMap = port, padPortOpen =
// (0x205210(port, slot, padDMABuf + (port * 4 + slot) * 0x100) > 0) (port open), padState and padPhase 0 (8-byte
// strides as the original). numUsbDevices = 0 and, for USB devices 0..3, the force-feedback and combo tables are
// reset (usbDeviceId -1, effect ids -1, largeActuatorPeriod 100, springSaturation 150, springCoefficient 255,
// collisionDuration 50, collisionMagnitude 150, collisionDirection 90, smallActuatorDuration 50,
// smallActuatorMagnitude 30, largeActuatorDuration 50, largeActuatorMagnitude 150, largeActuatorDirection 90,
// lgTurningFriction 1.0f, springDeadband 1, the rest 0). a3 kept in a 128-bit slot at sp+0xa0 across the port call;
// sp+0x80 the next port, sp+0x84..0x9c and sp+0xb0 table pointers.
TMB_ROUTINE(0x1d6bc0, "inputInit__Fv", calls, none)
{
    uint32_t usbDeviceBelow4;
    uint32_t padBelow8;
    uint32_t portBelow2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t8 = 24, t9 = 25, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInputClearInputs = 0x1d7188, kLib204fb0 = 0x204fb0, kPadPortOpen205210 = 0x205210, kLib206250 = 0x206250, kLib2064d0 = 0x2064d0, kLib2066f8 = 0x2066f8, kLib20f8f8 = 0x20f8f8, kMemset = 0x21d0b8, kSprintf = 0x21d6f0, kStrlen = 0x21dde4, kLoadModule2281b0 = 0x2281b0, kArgsCleared = 0x1d6c00, kRpcArg = 0x1d6c10, kRpcArgLength = 0x1d6c18, kStreamArg = 0x1d6c38, kStreamArgLength = 0x1d6c40, kSio2man = 0x1d6c58, kMtapman = 0x1d6c6c, kMcman = 0x1d6c80, kMcserv = 0x1d6c94, kPadman = 0x1d6ca8, kLibsd = 0x1d6cbc, kSnd989 = 0x1d6cd0, kUsbd = 0x1d6ce4, kLgdev = 0x1d6cf8, kLib1 = 0x1d6d00, kLib2 = 0x1d6d08, kLib3 = 0x1d6d10, kLib4 = 0x1d6d18, kLib5 = 0x1d6d20, kLib6 = 0x1d6d28, kCleared = 0x1d6da0, kOpened = 0x1d6e94, kActByte = 0x1d6dc8, kPad = 0x1d6d68, kSlot = 0x1d6e70, kPort = 0x1d6e00, kUsbDevice = 0x1d6ff8
    };
    const RegVar streamArgLen{call, v0}; // v0, role 5
    const RegVar termIdSlot{call, v0}; // v0, role 24
    const RegVar actDirectCursor{call, v0}; // v0, role 25
    const RegVar portOpened{call, v0}; // v0, role 30
    const RegVar moreSlots{call, v0}; // v0, role 33
    const RegVar padRowOffset{call, v1}; // v1, role 23
    const RegVar defaultDuration{call, v1}; // v1, role 28
    const RegVar smallEffectIdCursor{call, a0}; // a0, role 31
    const RegVar actAlignCursor{call, a1}; // a1, role 27
    const RegVar defaultMagnitude{call, a1}; // a1, role 33
    const RegVar bytesLeft{call, a2}; // a2, role 25,26
    const RegVar descriptionCursor{call, a2}; // a2, role 31
    const RegVar portMapCursor{call, a3}; // a3, role 23
    const RegVar collisionDirectionCursor{call, a3}; // a3, role 28
    const RegVar lgComboCursor{call, t0}; // t0, role 25
    const RegVar oldTurnValCursor{call, t1}; // t1, role 25
    const RegVar pressCountCursor{call, t2}; // t2, role 25
    const RegVar turnValCursor{call, t3}; // t3, role 25
    const RegVar releaseCountCursor{call, t4}; // t4, role 25
    const RegVar largeFadeTimeCursor{call, t5}; // t5, role 25
    const RegVar usbDeviceIdCursor{call, t6}; // t6, role 25
    const RegVar largePeriodCursor{call, t7}; // t7, role 25
    const RegVar turningFrictionCursor{call, t8}; // t8, role 25
    const RegVar argsLengthSum{call, s0}; // s0, role 1
    const RegVar padSlotOffset{call, s0}; // s0, role 2
    const RegVar portEntry{call, s0}; // s0, role 4,5
    const RegVar smallStartedCursor{call, s0}; // s0, role 6,7
    const RegVar argsText{call, s1}; // s1, role 1
    const RegVar argsTotal{call, s1}; // s1, role 2
    const RegVar termIdAt{call, s1}; // s1, role 3
    const RegVar padSlotMapCursor{call, s1}; // s1, role 4,5
    const RegVar largeDirectionCursor{call, s1}; // s1, role 6,7
    const RegVar padIndex{call, s2}; // s2, role 1,2
    const RegVar padPortOpenCursor{call, s2}; // s2, role 3,4
    const RegVar usbDeviceIndex{call, s2}; // s2, role 5,6
    const RegVar alternateButtonsBase{call, s3}; // s3, role 1
    const RegVar padStateCursor{call, s3}; // s3, role 2,3
    const RegVar largeMagnitudeCursor{call, s3}; // s3, role 4,5
    const RegVar playerToPadBase{call, s4}; // s4, role 1
    const RegVar padPhaseCursor{call, s4}; // s4, role 2,3
    const RegVar collisionEffectCursor{call, s4}; // s4, role 4,5
    const RegVar useLgActuatorBase{call, s5}; // s5, role 1
    const RegVar slotIndex{call, s5}; // s5, role 2,3
    const RegVar largeDurationCursor{call, s5}; // s5, role 4,5
    const RegVar useActuatorBase{call, s6}; // s6, role 1
    const RegVar portSlotMapCursor{call, s6}; // s6, role 2,3
    const RegVar springEffectCursor{call, s6}; // s6, role 4,5
    const RegVar actDirectBaseAt{call, s7}; // s7, role 1
    const RegVar padDmaBufCursor{call, s7}; // s7, role 2,3
    const RegVar smallMagnitudeCursor{call, s7}; // s7, role 4,5
    const RegVar actAlignBase{call, fp}; // fp, role 1
    const RegVar portIndex{call, fp}; // fp, role 2,3
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x160, {{fp, 0x140}, {s7, 0x130}, {s6, 0x120}, {s5, 0x110}, {s4, 0x100}, {s3, 0xf0}, {s2, 0xe0}, {s1, 0xd0}, {s0, 0xc0}, {ra, 0x150}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kArgsCleared:
        goto argsCleared;
    case kRpcArg:
        goto rpcArg;
    case kRpcArgLength:
        goto rpcArgLength;
    case kStreamArg:
        goto streamArg;
    case kStreamArgLength:
        goto streamArgLength;
    case kSio2man:
        goto sio2man;
    case kMtapman:
        goto mtapman;
    case kMcman:
        goto mcman;
    case kMcserv:
        goto mcserv;
    case kPadman:
        goto padman;
    case kLibsd:
        goto libsd;
    case kSnd989:
        goto snd989;
    case kUsbd:
        goto usbd;
    case kLgdev:
        goto lgdev;
    case kLib1:
        goto lib1;
    case kLib2:
        goto lib2;
    case kLib3:
        goto lib3;
    case kLib4:
        goto lib4;
    case kLib5:
        goto lib5;
    case kLib6:
        goto lib6;
    case kPad:
        goto pad;
    case kCleared:
        goto cleared;
    case kActByte:
        goto actByte;
    case kPort:
        goto port;
    case kSlot:
        goto slot;
    case kOpened:
        goto opened;
    case kUsbDevice:
        goto usbDevice;
    default:
        return;
    }
    call.open64(0x160, {{fp, 0x140}, {s7, 0x130}, {s6, 0x120}, {s5, 0x110}, {s4, 0x100}, {s3, 0xf0}, {s2, 0xe0}, {s1, 0xd0}, {s0, 0xc0}, {ra, 0x150}});
    call.leave(a1, 0);
    call.move(a0, sp);
    call.leave(a2, 0x80);
    padIndex = 0;
    if (call.callGuest(8, kMemset, kArgsCleared)) return;
argsCleared:
    {
        const uint64_t buffer = call.reg64(sp);
        if (call.callGuest(8, kSprintf, kRpcArg, {argIn64(a0, buffer), argIn(a1, 0x4f2a50u)})) return;
    }
rpcArg:
    if (call.callGuest(8, kStrlen, kRpcArgLength, {argIn64(a0, call.reg64(sp))})) return;
rpcArgLength:
    {
        const uint64_t rpcArgLen = call.reg64(v0);
        const uint32_t streamArgOffset = static_cast<uint32_t>(rpcArgLen) + 1;
        const uint32_t buffer2 = call.sp() + streamArgOffset;
        const uint32_t argsLengthSoFar = static_cast<uint32_t>(rpcArgLen) + 2;
        call.leave(a0, buffer2);
        call.leave(a1, 0x4f2a68u);
        argsLengthSum = argsLengthSoFar;
        argsText = buffer2;
    }
    if (call.callGuest(8, kSprintf, kStreamArg)) return;
streamArg:
    if (call.callGuest(8, kStrlen, kStreamArgLength, {argIn64(a0, argsText.full())})) return;
streamArgLength:
    {
        const uint32_t argsLength = argsLengthSum + streamArgLen;
        call.leave(a0, 0x4f2a80u);
        call.leave(a1, 0);
        call.leave(a2, 0);
        argsTotal = argsLength;
    }
    if (call.callGuest(8, kLoadModule2281b0, kSio2man)) return;
sio2man:
    {
        if (call.callGuest(8, kLoadModule2281b0, kMtapman, {argIn(a0, 0x4f2aa0u), argIn(a1, 0), argIn(a2, 0)})) return;
    }
mtapman:
    {
        if (call.callGuest(8, kLoadModule2281b0, kMcman, {argIn(a0, 0x4f2ac0u), argIn(a1, 0), argIn(a2, 0)})) return;
    }
mcman:
    {
        if (call.callGuest(8, kLoadModule2281b0, kMcserv, {argIn(a0, 0x4f2ad8u), argIn(a1, 0), argIn(a2, 0)})) return;
    }
mcserv:
    {
        if (call.callGuest(8, kLoadModule2281b0, kPadman, {argIn(a0, 0x4f2af8u), argIn(a1, 0), argIn(a2, 0)})) return;
    }
padman:
    {
        if (call.callGuest(8, kLoadModule2281b0, kLibsd, {argIn(a0, 0x4f2b18u), argIn(a1, 0), argIn(a2, 0)})) return;
    }
libsd:
    {
        const uint64_t argsLengthArg = argsTotal.full();
        const uint64_t argsBuffer = call.reg64(sp);
        if (call.callGuest(8, kLoadModule2281b0, kSnd989, {argIn(a0, 0x4f2b30u), argIn64(a1, argsLengthArg), argIn64(a2, argsBuffer)})) return;
    }
snd989:
    {
        if (call.callGuest(8, kLoadModule2281b0, kUsbd, {argIn(a0, 0x4f2b50u), argIn(a1, 0), argIn(a2, 0)})) return;
    }
usbd:
    {
        if (call.callGuest(8, kLoadModule2281b0, kLgdev, {argIn(a0, 0x4f2b68u), argIn(a1, 0), argIn(a2, 0)})) return;
    }
lgdev:
     if (call.callGuest(8, kLib206250, kLib1)) return;
lib1:
    if (call.callGuest(8, kLib2064d0, kLib2, {argIn(a0, 0)})) return;
lib2:
    if (call.callGuest(8, kLib2064d0, kLib3, {argIn(a0, 2)})) return;
lib3:
    if (call.callGuest(8, kLib204fb0, kLib4, {argIn(a0, 0)})) return;
lib4:
     if (call.callGuest(8, kLib2066f8, kLib5)) return;
lib5:
     if (call.callGuest(8, kLib20f8f8, kLib6)) return;
lib6:
    {
        // actAlign;
        // actDirect;
        // useActuator;
        // useLgActuator;
        // playerToPad;
        // alternateButtons;
        // termId;
        call.leave(v0, 0x670000);
        termIdAt = sym::termId.address;
        alternateButtonsBase = sym::alternateButtons.address;
        playerToPadBase = sym::playerToPad.address;
        useLgActuatorBase = sym::useLgActuator.address;
        useActuatorBase = sym::useActuator.address;
        actDirectBaseAt = sym::actDirect.address;
        actAlignBase = sym::actAlign.address;
    }
pad:
    {
        const uint32_t padSlot = padIndex << 2;
        const uint32_t padReadyBase = call.reg(v0) - 0x340;
        const uint32_t playerToPad2 = padIndex << 1;
        const uint32_t padReadyAt = padSlot + padReadyBase;
        const uint32_t useActuatorAt = padSlot + useActuatorBase;
        const uint32_t playerToPadAt = padSlot + playerToPadBase;
        element<&GameBss::padReady>(padReadyAt) = 0;
        element<&GameBss::playerToPad>(playerToPadAt) = playerToPad2;
        const uint32_t useLgActuatorAt = padSlot + useLgActuatorBase;
        element<&GameBss::useActuator>(useActuatorAt) = 0;
        const uint64_t pad2 = padIndex.full();
        element<&GameBss::useLgActuator>(useLgActuatorAt) = 1u;
        call.leave(v0, playerToPadAt);
        call.leave(v1, 1);
        call.leave64(a0, pad2);
        call.leave(a1, padReadyAt);
        call.leave(a2, useActuatorAt);
        call.leave(a3, useLgActuatorAt);
        padSlotOffset = padSlot;
    }
    if (call.callGuest(8, kInputClearInputs, kCleared)) return;
cleared:
    call.leave(a1, 6);
    termIdSlot = padSlotOffset + termIdAt;
    padRowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, padIndex, 6u));
    {
        const uint32_t alternateButtonsAt = padSlotOffset + alternateButtonsBase;
        element<&GameBss::alternateButtons>(alternateButtonsAt) = 0;
        const uint32_t nextPad = padIndex + 1;
        element<&GameBss::termId>(termIdSlot) = 0;
        const uint32_t actAlignRowAt = padRowOffset + actAlignBase;
        const uint32_t actDirectRowAt = padRowOffset + actDirectBaseAt;
        actDirectCursor = actDirectRowAt;
        call.leave(a0, nextPad);
        actAlignCursor = actAlignRowAt;
        bytesLeft = 5;
        call.leave(s0, alternateButtonsAt);
    }
    while (true)
    {
actByte:
        element<&GameBss::actAlign>(actAlignCursor) = 0;
        bytesLeft = bytesLeft - 0x1;
        element<&GameBss::actDirect>(actDirectCursor) = 0;
        call.leave(a1, actAlignCursor + 1);
        call.leave(v0, actDirectCursor + 1);
        if (static_cast<int64_t>(bytesLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kActByte)) return;
    }
    {
        const uint64_t padSaved = call.reg64(a0);
        padBelow8 = static_cast<int64_t>(padSaved) < 8;
        padIndex.setFull(padSaved);
    }
    {
        const bool c = wide(padBelow8) != 0;
        call.leave(v0, 0x670000);
        if (c)
        {
            if (call.checkpoint(32, kPad)) return;
            goto pad;
        }
    }
    portIndex = 0;
    call.leave(t9, 0x670000);
port:
    {
        const uint32_t portSlot = portIndex << 2;
        const uint32_t portDmaOffset = portIndex << 8;
        const uint32_t padPortMapBase = call.reg(t9) - 0x4e0;
        // padDMABuf;
        const uint32_t padDmaBufAt = portDmaOffset + sym::padDMABuf.address;
        const uint32_t padPortMapAt = portSlot + padPortMapBase;
        // portAndSlotMap;
        const uint32_t nextPort2 = portIndex + 1;
        // padPhase;
        const uint32_t portMapOffset = portIndex << 4;
        const uint32_t portAndSlotMapAt = portMapOffset + sym::portAndSlotMap.address;
        as<InputInitFrame>(call.sp())->nextPort = nextPort2;
        const uint32_t padPhaseAt = portSlot + sym::padPhase.address;
        // padState;
        // padPortOpen;
        // padSlotMap;
        const uint32_t padStateAt = portSlot + sym::padState.address;
        const uint32_t padPortOpenAt = portSlot + sym::padPortOpen.address;
        const uint32_t padSlotMapAt = portSlot + sym::padSlotMap.address;
        const uint64_t portSaved = portIndex.full();
        call.leave(v0, portSlot);
        call.leave(v1, sym::padPortOpen.address);
        portMapCursor = padPortMapAt;
        portEntry.setFull(portSaved);
        padSlotMapCursor = padSlotMapAt;
        padPortOpenCursor = padPortOpenAt;
        padStateCursor = padStateAt;
        padPhaseCursor = padPhaseAt;
        slotIndex = 0;
        portSlotMapCursor = portAndSlotMapAt;
        padDmaBufCursor = padDmaBufAt;
        call.leave(t9, sym::padState.address);
    }
    while (true)
    {
slot:
        element<&GameBss::portAndSlotMap>(portSlotMapCursor) = portEntry;
        call.move(a1, s5);
        element<&GameBss::padSlotMap>(padSlotMapCursor) = slotIndex;
        call.move(a2, s7);
        element<&GameBss::padPortMap>(portMapCursor) = portIndex;
        call.move(a0, fp);
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(InputInitFrame, a3Spill)), &call.ctx->r[a3]);
        slotIndex = slotIndex + 1;
        if (call.callGuest(8, kPadPortOpen205210, kOpened)) return;
    opened:
        {
            const uint32_t nextPadDmaBufAt = padDmaBufCursor + 0x200;
            element<&GameBss::padState>(padStateCursor) = 0;
            const uint32_t padPortOpen2 = 0 < portOpened.full();
            element<&GameBss::padPortOpen>(padPortOpenCursor) = padPortOpen2;
            const uint32_t nextPadStateAt = padStateCursor + 8;
            element<&GameBss::padPhase>(padPhaseCursor) = 0;
            const uint32_t nextPadPortOpenAt = padPortOpenCursor + 8;
            const uint32_t nextPadPhaseAt = padPhaseCursor + 8;
            const uint32_t nextPadSlotMapAt = padSlotMapCursor + 8;
            call.leave(v0, padPortOpen2);
            padSlotMapCursor = nextPadSlotMapAt;
            padPortOpenCursor = nextPadPortOpenAt;
            padStateCursor = nextPadStateAt;
            padPhaseCursor = nextPadPhaseAt;
            padDmaBufCursor = nextPadDmaBufAt;
        }
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(InputInitFrame, a3Spill)), &call.ctx->r[a3]);
        portSlotMapCursor = portSlotMapCursor + 4;
        portEntry = portEntry + 2;
        moreSlots = static_cast<int64_t>(slotIndex.full()) < 4;
        call.leave(a3, call.reg(a3) + 8);
        if (moreSlots.full() == 0)
            break;
        if (call.checkpoint(32, kSlot)) return;
    }
    {
        const uint32_t nextPort = as<InputInitFrame>(call.sp())->nextPort;
        portBelow2 = static_cast<int64_t>(wide(nextPort)) < 2;
        call.leave(v0, portBelow2);
        call.leave(t9, 0x670000);
        portIndex = nextPort;
    }
    if (wide(portBelow2) != 0)
    {
        if (call.checkpoint(32, kPort)) return;
        goto port;
    }
    {
        // springOffset;
        // springSaturation;
        as<InputInitFrame>(call.sp())->springOffsetCursor = sym::springOffset.address;
        // collisionMagnitude;
        // collisionDuration;
        // springCoefficient;
        // springDeadband;
        as<InputInitFrame>(call.sp())->springSaturationCursor = sym::springSaturation.address;
        // lgComboReleaseCount;
        // largeActuatorEffectId;
        as<InputInitFrame>(call.sp())->collisionMagnitudeCursor = sym::collisionMagnitude.address;
        // lgCombo;
        as<InputInitFrame>(call.sp())->collisionDurationCursor = sym::collisionDuration.address;
        // smallActuatorDuration;
        as<InputInitFrame>(call.sp())->springCoefficientCursor = sym::springCoefficient.address;
        as<InputInitFrame>(call.sp())->springDeadbandCursor = sym::springDeadband.address;
        as<InputInitFrame>(call.sp())->largeActuatorEffectIdCursor = sym::largeActuatorEffectId.address;
        // smallActuatorEffectId;
        // lgComboPressCount;
        // collisionDirection;
        // usbDeviceDescription+0x4;
        call.write<uint32_t>(sym::numUsbDevices, 0);
        // smallActuatorStarted;
        f[0] = 0x3f800000u;
        // collisionEffectId;
        as<InputInitFrame>(call.sp())->smallActuatorDurationCursor = sym::smallActuatorDuration.address;
        // springEffectId;
        // lgTurningFriction;
        // usbDeviceId;
        // oldTurnVal;
        // turnVal;
        // largeActuatorFadeTime;
        // largeActuatorPeriod;
        // largeActuatorDirection;
        // largeActuatorMagnitude;
        // largeActuatorDuration;
        // smallActuatorMagnitude;
        call.leave(at, 0x3f800000);
        defaultDuration = 0x32;
        smallEffectIdCursor = sym::smallActuatorEffectId.address;
        defaultMagnitude = 0x96;
        descriptionCursor = (sym::usbDeviceDescription.address + 0x4);
        collisionDirectionCursor = sym::collisionDirection.address;
        lgComboCursor = sym::lgCombo.address;
        oldTurnValCursor = sym::oldTurnVal.address;
        pressCountCursor = sym::lgComboPressCount.address;
        turnValCursor = sym::turnVal.address;
        releaseCountCursor = sym::lgComboReleaseCount.address;
        largeFadeTimeCursor = sym::largeActuatorFadeTime.address;
        usbDeviceIdCursor = sym::usbDeviceId.address;
        largePeriodCursor = sym::largeActuatorPeriod.address;
        smallStartedCursor = sym::smallActuatorStarted.address;
        largeDirectionCursor = sym::largeActuatorDirection.address;
        usbDeviceIndex = 0;
        largeMagnitudeCursor = sym::largeActuatorMagnitude.address;
        collisionEffectCursor = sym::collisionEffectId.address;
        largeDurationCursor = sym::largeActuatorDuration.address;
        springEffectCursor = sym::springEffectId.address;
        smallMagnitudeCursor = sym::smallActuatorMagnitude.address;
        turningFrictionCursor = sym::lgTurningFriction.address;
        call.leave(fp, 0xffffffffu);
    }
    while (true)
    {
usbDevice:
        {
            element<&GameBss::usbDeviceId>(usbDeviceIdCursor) = call.reg(fp);
            element<&GameBss::largeActuatorPeriod>(largePeriodCursor) = 0x64u;
            const uint32_t nextUsbDevice = usbDeviceIndex + 1;
            element<&GameBss::usbDeviceDescription>(descriptionCursor) = 0;
            const uint32_t nextUsbDeviceIdAt = usbDeviceIdCursor + 4;
            element<&GameBss::springEffectId>(springEffectCursor) = call.reg(fp);
            const uint32_t nextLargePeriodAt = largePeriodCursor + 4;
            element<&GameBss::collisionEffectId>(collisionEffectCursor) = call.reg(fp);
            const uint32_t nextSpringEffectIdAt = springEffectCursor + 4;
            element<&GameBss::smallActuatorEffectId>(smallEffectIdCursor) = call.reg(fp);
            const uint32_t nextCollisionEffectIdAt = collisionEffectCursor + 4;
            element<&GameBss::smallActuatorEffectId>(smallEffectIdCursor + 0x4) = call.reg(fp);
            const uint32_t nextDescriptionFlagsAt = descriptionCursor + 0x18;
            element<&GameBss::smallActuatorStarted>(smallStartedCursor) = 0;
            const uint32_t nextSmallEffectIdAt = smallEffectIdCursor + 8;
            element<&GameBss::lgTurningFriction>(turningFrictionCursor) = f[0];
            const uint32_t nextSmallStartedAt = smallStartedCursor + 4;
            const uint32_t nextTurningFrictionAt = turningFrictionCursor + 4;
            const uint32_t largeActuatorEffectIdCursor = as<InputInitFrame>(call.sp())->largeActuatorEffectIdCursor;
            element<&GameBss::largeActuatorEffectId>(largeActuatorEffectIdCursor) = call.reg(fp);
            const uint32_t springOffsetCursor = as<InputInitFrame>(call.sp())->springOffsetCursor;
            element<&GameBss::springOffset>(springOffsetCursor) = 0;
            const uint32_t largeActuatorEffectIdCursor2 = as<InputInitFrame>(call.sp())->largeActuatorEffectIdCursor;
            const uint32_t largeActuatorEffectIdCursor3 = largeActuatorEffectIdCursor2 + 4;
            as<InputInitFrame>(call.sp())->largeActuatorEffectIdCursor = largeActuatorEffectIdCursor3;
            const uint32_t springDeadbandCursor = as<InputInitFrame>(call.sp())->springDeadbandCursor;
            element<&GameBss::springDeadband>(springDeadbandCursor) = 1u;
            const uint32_t springOffsetCursor2 = as<InputInitFrame>(call.sp())->springOffsetCursor;
            const uint32_t springSaturationCursor = as<InputInitFrame>(call.sp())->springSaturationCursor;
            const uint32_t springOffsetCursor3 = springOffsetCursor2 + 4;
            as<InputInitFrame>(call.sp())->springOffsetCursor = springOffsetCursor3;
            element<&GameBss::springSaturation>(springSaturationCursor) = defaultMagnitude;
            const uint32_t springCoefficientCursor = as<InputInitFrame>(call.sp())->springCoefficientCursor;
            const uint32_t springDeadbandCursor2 = as<InputInitFrame>(call.sp())->springDeadbandCursor;
            const uint32_t springDeadbandCursor3 = springDeadbandCursor2 + 4;
            as<InputInitFrame>(call.sp())->springDeadbandCursor = springDeadbandCursor3;
            element<&GameBss::springCoefficient>(springCoefficientCursor) = 0xffu;
            const uint32_t springSaturationCursor2 = as<InputInitFrame>(call.sp())->springSaturationCursor;
            const uint32_t collisionDurationCursor = as<InputInitFrame>(call.sp())->collisionDurationCursor;
            const uint32_t springSaturationCursor3 = springSaturationCursor2 + 4;
            as<InputInitFrame>(call.sp())->springSaturationCursor = springSaturationCursor3;
            element<&GameBss::collisionDuration>(collisionDurationCursor) = defaultDuration;
            const uint32_t collisionMagnitudeCursor = as<InputInitFrame>(call.sp())->collisionMagnitudeCursor;
            const uint32_t springCoefficientCursor2 = as<InputInitFrame>(call.sp())->springCoefficientCursor;
            const uint32_t springCoefficientCursor3 = springCoefficientCursor2 + 4;
            as<InputInitFrame>(call.sp())->springCoefficientCursor = springCoefficientCursor3;
            element<&GameBss::collisionMagnitude>(collisionMagnitudeCursor) = defaultMagnitude;
            const uint32_t collisionDurationCursor2 = as<InputInitFrame>(call.sp())->collisionDurationCursor;
            const uint32_t collisionDurationCursor3 = collisionDurationCursor2 + 4;
            as<InputInitFrame>(call.sp())->collisionDurationCursor = collisionDurationCursor3;
            element<&GameBss::collisionDirection>(collisionDirectionCursor) = 0x5au;
            const uint32_t smallActuatorDurationCursor = as<InputInitFrame>(call.sp())->smallActuatorDurationCursor;
            const uint32_t nextCollisionDirectionAt = collisionDirectionCursor + 4;
            const uint32_t collisionMagnitudeCursor2 = as<InputInitFrame>(call.sp())->collisionMagnitudeCursor;
            const uint32_t collisionMagnitudeCursor3 = collisionMagnitudeCursor2 + 4;
            as<InputInitFrame>(call.sp())->collisionMagnitudeCursor = collisionMagnitudeCursor3;
            element<&GameBss::smallActuatorDuration>(smallActuatorDurationCursor) = defaultDuration;
            element<&GameBss::smallActuatorMagnitude>(smallMagnitudeCursor) = 0x1eu;
            const uint32_t nextSmallMagnitudeAt = smallMagnitudeCursor + 4;
            usbDeviceBelow4 = static_cast<int64_t>(wide(nextUsbDevice)) < 4;
            const uint32_t smallActuatorDurationCursor2 = as<InputInitFrame>(call.sp())->smallActuatorDurationCursor;
            const uint32_t smallActuatorDurationCursor3 = smallActuatorDurationCursor2 + 4;
            as<InputInitFrame>(call.sp())->smallActuatorDurationCursor = smallActuatorDurationCursor3;
            element<&GameBss::largeActuatorDuration>(largeDurationCursor) = defaultDuration;
            element<&GameBss::largeActuatorMagnitude>(largeMagnitudeCursor) = defaultMagnitude;
            const uint32_t nextLargeDurationAt = largeDurationCursor + 4;
            element<&GameBss::largeActuatorDirection>(largeDirectionCursor) = 0x5au;
            const uint32_t nextLargeMagnitudeAt = largeMagnitudeCursor + 4;
            element<&GameBss::largeActuatorFadeTime>(largeFadeTimeCursor) = 0;
            const uint32_t nextLargeDirectionAt = largeDirectionCursor + 4;
            element<&GameBss::turnVal>(turnValCursor) = 0;
            const uint32_t nextLargeFadeTimeAt = largeFadeTimeCursor + 4;
            element<&GameBss::oldTurnVal>(oldTurnValCursor) = 0;
            const uint32_t nextTurnValAt = turnValCursor + 4;
            element<&GameBss::lgCombo>(lgComboCursor) = 0;
            const uint32_t nextOldTurnValAt = oldTurnValCursor + 4;
            element<&GameBss::lgComboPressCount>(pressCountCursor) = 0;
            const uint32_t nextLgComboAt = lgComboCursor + 4;
            element<&GameBss::lgComboReleaseCount>(releaseCountCursor) = 0;
            const uint32_t nextPressCountAt = pressCountCursor + 4;
            const uint32_t nextReleaseCountAt = releaseCountCursor + 4;
            call.leave(v0, usbDeviceBelow4);
            call.leave(a0, nextSmallEffectIdAt);
            call.leave(a2, nextDescriptionFlagsAt);
            call.leave(a3, nextCollisionDirectionAt);
            call.leave(t0, nextLgComboAt);
            call.leave(t1, nextOldTurnValAt);
            call.leave(t2, nextPressCountAt);
            call.leave(t3, nextTurnValAt);
            call.leave(t4, nextReleaseCountAt);
            call.leave(t5, nextLargeFadeTimeAt);
            call.leave(t6, nextUsbDeviceIdAt);
            call.leave(t7, nextLargePeriodAt);
            smallStartedCursor = nextSmallStartedAt;
            largeDirectionCursor = nextLargeDirectionAt;
            usbDeviceIndex = nextUsbDevice;
            largeMagnitudeCursor = nextLargeMagnitudeAt;
            collisionEffectCursor = nextCollisionEffectIdAt;
            largeDurationCursor = nextLargeDurationAt;
            springEffectCursor = nextSpringEffectIdAt;
            smallMagnitudeCursor = nextSmallMagnitudeAt;
            call.leave(t8, nextTurningFrictionAt);
            call.leave(t9, 0x5a);
        }
        if (wide(usbDeviceBelow4) == 0)
            break;
        if (call.checkpoint(32, kUsbDevice)) return;
    }
    return finish();
}
TMB_RESUMES(0x1d6bc0, 0x1d6c00u, 0x1d6c10u, 0x1d6c18u, 0x1d6c38u, 0x1d6c40u, 0x1d6c58u, 0x1d6c6cu, 0x1d6c80u, 0x1d6c94u, 0x1d6ca8u, 0x1d6cbcu, 0x1d6cd0u, 0x1d6ce4u, 0x1d6cf8u, 0x1d6d00u, 0x1d6d08u, 0x1d6d10u, 0x1d6d18u, 0x1d6d20u, 0x1d6d28u, 0x1d6d68u, 0x1d6da0u, 0x1d6dc8u, 0x1d6e00u, 0x1d6e70u, 0x1d6e94u, 0x1d6ff8u);
// int inputGetInput(int key, int pad): whether `key` (a pad button bit) counts as pressed. No pad ready
// (padReady[pad] clear): 0. pad < 0: either pad, inputGetInput(key, 0) || inputGetInput(key, 1) (the routine calls
// itself: recursed, each call's out-call leave as the lifted code has it). padInputMode 0 (the shell): unless
// keyWasAlreadyDown[pad], inputGetShellAnalogInput(key, pad) answers: when it reports the key, keyWasAlreadyDown[pad] =
// 1 and the result is 1; else (and while the key is already down) the plain buttons below. Other modes: with
// alternateButtons[pad] (v1) 1 or 2 the key is remapped first (compare chains as the original's): layout 1: 0x100 ->
// 0x4000, 0x200 -> 0x8000, 0x400 -> 0x1000, 0x800 -> 0x2000, 0x1000 -> 0x400, 0x2000 -> 0x800, 0x4000 -> 0x100, 0x8000
// -> 0x200; layout 2: 0x100 -> 0x2000, 0x200 -> 0x8000, 0x2000 -> 0x200, 0x4000 -> 0x100, 0x8000 -> 0x4000 (others
// kept). Then the key must be down in inputGetPadButtons(pad) (else 0); in the shell mode it counts
// once (keyWasAlreadyDown[pad] set: 0, else it becomes 1 and the result is 1); in game modes
// inputGetAnalogButton(key, pad) gives the pressure, 1 when it reports 0. s0 = key (remapped), s2 = pad, s3 = pad * 4,
// s1 the result of the two-pad case or &keyWasAlreadyDown[pad]. Frame 0x50, saved by hand as the original orders it.
TMB_ROUTINE(0x1d8770, "inputGetInput__Fii", calls, none)
{
    uint32_t padReady;
    uint32_t keyWasAlreadyDown;
    uint32_t alternateButtons;
    uint32_t keyWasAlreadyDown2;
    uint64_t savedRa;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, key = 16, s1 = 17, pad = 18, padOffset = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInputGetPadButtons = 0x1d8430, kInputGetInput = 0x1d8770, kInputGetAnalogButton = 0x1d8a00, kInputGetShellAnalogInput = 0x1d8c58, kPad0Done = 0x1d87c4, kPad1Done = 0x1d87d8, kShellAnalog = 0x1d8814, kHaveButtons = 0x1d898c, kHaveAnalog = 0x1d89cc, kEitherPad = 0x1d87e4, kOnePad = 0x1d87ec, kRemap = 0x1d8828, kKeyAbove0x100 = 0x1d886c, kKeyAbove0x800 = 0x1d8880, kKeyAbove0x2000 = 0x1d88a4, kKey0x100 = 0x1d88c0, kKey0x100Layout2 = 0x1d88d0, kKey0x200 = 0x1d88dc, kKey0x200Layout2 = 0x1d88f0, kKey0x400 = 0x1d88fc, kKey0x800 = 0x1d890c, kKey0x1000 = 0x1d8920, kKey0x2000 = 0x1d8930, kKey0x2000Layout2 = 0x1d8944, kKey0x4000 = 0x1d8950, kKey0x4000Layout2 = 0x1d8964, kKey0x8000 = 0x1d8970, kKey0x8000Layout2 = 0x1d8980, kButtons = 0x1d8984, kAnalog = 0x1d89c4, kNotPressed = 0x1d89d8, kReturnA0 = 0x1d89dc, kEpilogue = 0x1d89e0
    };
    const RegVar buttonLayout{call, v1}; // v1, role 7
    const RegVar padReadyBase{call, v0}; // v0, role 2
    const RegVar padReadyAt{call, v0}; // v0, role 3
    const RegVar pad0Input{call, v0}; // v0, role 5
    const RegVar keyDownTable{call, v0}; // v0, role 8,39
    const RegVar shellAnalogInput{call, v0}; // v0, role 9
    const RegVar alternateBase{call, v0}; // v0, role 11
    const RegVar alternateAt{call, v0}; // v0, role 12
    const RegVar padButtons{call, v0}; // v0, role 36
    const RegVar pressedBits{call, v0}; // v0, role 37
    const RegVar analogButton{call, v0}; // v0, role 41
    const RegVar keyDownSlot{call, s1}; // s1, role 4
    const RegVar padWordOffset{call, padOffset}; // padOffset
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    bool recursed = false;
    switch (call.from)
    {
    case 0:
        break;
    case kPad0Done:
        goto pad0Done;
    case kPad1Done:
        goto pad1Done;
    case kEitherPad:
        goto eitherPad;
    case kOnePad:
        goto onePad;
    case kShellAnalog:
        goto shellAnalog;
    case kRemap:
        goto remap;
    case kKeyAbove0x100:
        goto keyAbove0x100;
    case kKeyAbove0x800:
        goto keyAbove0x800;
    case kKeyAbove0x2000:
        goto keyAbove0x2000;
    case kKey0x100:
        goto key0x100;
    case kKey0x100Layout2:
        goto key0x100Layout2;
    case kKey0x200:
        goto key0x200;
    case kKey0x200Layout2:
        goto key0x200Layout2;
    case kKey0x400:
        goto key0x400;
    case kKey0x800:
        goto key0x800;
    case kKey0x1000:
        goto key0x1000;
    case kKey0x2000:
        goto key0x2000;
    case kKey0x2000Layout2:
        goto key0x2000Layout2;
    case kKey0x4000:
        goto key0x4000;
    case kKey0x4000Layout2:
        goto key0x4000Layout2;
    case kKey0x8000:
        goto key0x8000;
    case kKey0x8000Layout2:
        goto key0x8000Layout2;
    case kButtons:
        goto buttons;
    case kHaveButtons:
        goto haveButtons;
    case kAnalog:
        goto analog;
    case kHaveAnalog:
        goto haveAnalog;
    case kNotPressed:
        goto notPressed;
    case kReturnA0:
        goto returnA0;
    case kEpilogue:
        goto epilogue;
    default:
        return;
    }
    call.leave(sp, call.sp() - 0x50);
    call.leave(v0, 0x670000);
    as<InputGetInputFrame>(call.sp())->savedS2 = call.reg64(pad);
    padReadyBase = 0x670000u - 0x340; // padReady
    as<InputGetInputFrame>(call.sp())->savedS3 = padWordOffset.full();
    call.move(pad, a1);
    as<InputGetInputFrame>(call.sp())->savedS0 = call.reg64(key);
    padWordOffset = call.reg(pad) << 2;
    as<InputGetInputFrame>(call.sp())->savedRa = call.reg64(ra);
    padReadyAt = padWordOffset + padReadyBase;
    as<InputGetInputFrame>(call.sp())->savedS1 = call.reg64(s1);
    call.move(key, a0);
    padReady = element<&GameBss::padReady>(padReadyAt);
    call.leave(v1, padReady);
    call.leave(a0, 0);
    if (wide(padReady) == 0)
        goto returnA0;
    call.leave(v0, sdata->padInputMode);
    if (static_cast<int64_t>(call.reg64(pad)) < 0)
    {
        call.leave(s1, 0);
        call.move(a0, key);
        call.leave(a1, 0);
        recursed = true;
        if (call.callGuest(8, kInputGetInput, kPad0Done)) return;
        if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(call.ram, call.ctx, call.rt, 0x1d87c4); if (ctx->leaving) { return; } }
    pad0Done:
        if (pad0Input.full() != 0)
        {
            call.leave(s1, 1);
        }
        else
        {
            call.move(a0, key);
            call.leave(a1, 1);
            recursed = true;
            if (call.callGuest(8, kInputGetInput, kPad1Done)) return;
            if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(call.ram, call.ctx, call.rt, 0x1d87d8); if (ctx->leaving) { return; } }
        pad1Done:
            call.move(a0, s1);
            if (call.reg64(v0) == 0)
                goto returnA0;
            call.leave(s1, 1);
        }
    eitherPad:
        call.move(a0, s1);
        goto returnA0;
    }
onePad:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x670000);
        if (c)
            goto remap;
    }
    {
        keyDownTable = sym::keyWasAlreadyDown.address;
    }
    keyDownSlot = padWordOffset + keyDownTable;
    keyWasAlreadyDown = element<&GameBss::keyWasAlreadyDown>(keyDownSlot);
    call.leave(v1, keyWasAlreadyDown);
    call.move(a0, key);
    if (wide(keyWasAlreadyDown) != 0)
        goto buttons;
    call.move(a1, pad);
    if (call.callGuest(8, kInputGetShellAnalogInput, kShellAnalog)) return;
shellAnalog:
    call.leave(v1, 1);
    if (shellAnalogInput.full() == 0)
        goto buttons;
    call.leave(v0, 1);
    element<&GameBss::keyWasAlreadyDown>(keyDownSlot) = call.reg(v1);
    goto epilogue;
remap:
    alternateBase = call.reg(v0) - 0x3e0;
    alternateAt = padWordOffset + alternateBase;
    alternateButtons = element<&GameBss::alternateButtons>(alternateAt);
    buttonLayout = alternateButtons;
    call.leave(v0, 0x800);
    if (wide(alternateButtons) == 0)
        goto buttons;
    {
        const bool c = call.reg64(key) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(key)) < 2049);
        if (c)
            goto key0x800;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x200);
        if (c)
            goto keyAbove0x800;
    }
    {
        const bool c = call.reg64(key) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(key)) < 513);
        if (c)
            goto key0x200;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x100);
        if (!c)
        {
            {
                const bool c = call.reg64(key) == 0x100ull;
                call.leave(v0, 1);
                if (c)
                    goto key0x100;
            }
            goto buttons;
        }
    }
keyAbove0x100:
    call.leave(v0, 0x400);
    {
        const bool c = call.reg64(key) == 0x400ull;
        call.leave(v0, 1);
        if (c)
            goto key0x400;
    }
    goto buttons;
keyAbove0x800:
    call.leave(v0, 0x2000);
    {
        const bool c = call.reg64(key) == 0x2000ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(key)) < 8193);
        if (c)
            goto key0x2000;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1000);
        if (!c)
        {
            {
                const bool c = call.reg64(key) == 0x1000ull;
                call.leave(v0, 1);
                if (c)
                    goto key0x1000;
            }
            goto buttons;
        }
    }
keyAbove0x2000:
    call.leave(a0, 0x4000);
    call.leave(v0, 0x8000);
    if (call.reg64(key) == 0x4000ull)
        goto key0x4000;
    {
        const bool c = call.reg64(key) == call.reg64(v0);
        call.leave(v0, 1);
        if (c)
            goto key0x8000;
    }
    goto buttons;
key0x100:
    {
        const bool c = buttonLayout.full() != call.reg64(v0);
        call.leave64(v1, buttonLayout.full() ^ 0x2ull);
        if (!c)
        {
            call.leave(key, 0x4000);
            goto buttons;
        }
    }
key0x100Layout2:
    call.leave(v0, 0x2000);
    if (call.reg64(v1) == 0)
        call.leave64(key, 0x2000ull);
    goto buttons;
key0x200:
    call.leave(v0, 1);
    {
        const bool c = call.reg64(v1) != 1ull;
        call.leave64(v1, call.reg64(v1) ^ 0x2ull);
        if (!c)
        {
            call.leave(key, 0x8000);
            goto buttons;
        }
    }
key0x200Layout2:
    call.leave(v0, 0x8000);
    if (call.reg64(v1) == 0)
        call.leave64(key, 0x8000ull);
    goto buttons;
key0x400:
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(key, 0x1000);
        goto buttons;
    }
    goto buttons;
key0x800:
    call.leave(v0, 1);
    if (call.reg64(v1) == 1ull)
    {
        call.leave(key, 0x2000);
        goto buttons;
    }
    goto buttons;
key0x1000:
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(key, 0x400);
        goto buttons;
    }
    goto buttons;
key0x2000:
    call.leave(v0, 1);
    {
        const bool c = call.reg64(v1) != 1ull;
        call.leave64(v1, call.reg64(v1) ^ 0x2ull);
        if (!c)
        {
            call.leave(key, 0x800);
            goto buttons;
        }
    }
key0x2000Layout2:
    call.leave(v0, 0x200);
    if (call.reg64(v1) == 0)
        call.leave64(key, 0x200ull);
    goto buttons;
key0x4000:
    call.leave(v0, 1);
    {
        const bool c = call.reg64(v1) != 1ull;
        call.leave64(v1, call.reg64(v1) ^ 0x2ull);
        if (!c)
        {
            call.leave(key, 0x100);
            goto buttons;
        }
    }
key0x4000Layout2:
    call.leave(v0, 0x100);
    if (call.reg64(v1) == 0)
        call.leave64(key, 0x100ull);
    goto buttons;
key0x8000:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave64(v0, call.reg64(v1) ^ 0x2ull);
        if (!c)
        {
            call.leave(key, 0x200);
            goto buttons;
        }
    }
key0x8000Layout2:
    if (call.reg64(v0) == 0)
        call.leave64(key, call.reg64(a0));
buttons:
    call.move(a0, pad);
    if (call.callGuest(8, kInputGetPadButtons, kHaveButtons)) return;
haveButtons:
    pressedBits.setFull(padButtons.full() & call.reg64(key));
    {
        const bool c = pressedBits.full() == 0;
        call.leave(v0, sdata->padInputMode);
        if (c)
            goto notPressed;
    }
    call.move(a0, key);
    if (call.reg64(v0) == 0)
    {
        {
            keyDownTable = sym::keyWasAlreadyDown.address;
        }
        call.leave(v0, padWordOffset + keyDownTable);
        keyWasAlreadyDown2 = element<&GameBss::keyWasAlreadyDown>(call.reg(v0));
        call.leave(v1, keyWasAlreadyDown2);
        call.leave(a0, 0);
        if (wide(keyWasAlreadyDown2) != 0)
            goto returnA0;
        call.leave(a0, 1);
        element<&GameBss::keyWasAlreadyDown>(call.reg(v0)) = 1u;
        goto returnA0;
    }
analog:
    call.move(a1, pad);
    if (call.callGuest(8, kInputGetAnalogButton, kHaveAnalog)) return;
haveAnalog:
    call.leave(a0, 1);
    if (analogButton.full() != 0)
        call.leave64(a0, analogButton.full());
    goto returnA0;
notPressed:
    call.leave(a0, 0);
returnA0:
    call.move(v0, a0);
epilogue:
    savedRa = as<InputGetInputFrame>(call.sp())->savedRa;
    call.leave64(ra, savedRa);
    padWordOffset.setFull(as<InputGetInputFrame>(call.sp())->savedS3);
    call.leave64(pad, as<InputGetInputFrame>(call.sp())->savedS2);
    call.leave64(s1, as<InputGetInputFrame>(call.sp())->savedS1);
    call.leave64(key, as<InputGetInputFrame>(call.sp())->savedS0);
    {
        const uint32_t target = static_cast<uint32_t>(savedRa);
        call.leave(sp, call.sp() + 0x50);
        if (recursed && target != 0x1d87c4 && target != 0x1d87d8 && bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        return;
    }
}
TMB_RESUMES(0x1d8770, 0x1d87c4u, 0x1d87d8u, 0x1d87e4u, 0x1d87ecu, 0x1d8814u, 0x1d8828u, 0x1d886cu, 0x1d8880u, 0x1d88a4u, 0x1d88c0u, 0x1d88d0u, 0x1d88dcu, 0x1d88f0u, 0x1d88fcu, 0x1d890cu, 0x1d8920u, 0x1d8930u, 0x1d8944u, 0x1d8950u, 0x1d8964u, 0x1d8970u, 0x1d8980u, 0x1d8984u, 0x1d898cu, 0x1d89c4u, 0x1d89ccu, 0x1d89d8u, 0x1d89dcu, 0x1d89e0u);
TMB_WAITS(0x1d8770);
