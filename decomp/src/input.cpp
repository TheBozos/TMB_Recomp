// TMB decompilation: input, the pads: the straight-line routines (first written by tools/tmb_decomp_simple.py from
// the lifted ones: reads and writes by name, the registers the original leaves at the end) and the pad queries
// written by hand.
#include "symbols.h"
#include "records/GameBss.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::GameBss;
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
    const int32_t value = std::bit_cast<int32_t>(element<&GameBss::padState>(((call.arg(0) << 2) + 0x66fb60u)));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fb60u)); // a0
}

// inputGetPadSlot(int)
TMB_ROUTINE(0x1d91d8, "inputGetPadSlot__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = std::bit_cast<int32_t>(element<&GameBss::padSlotMap>(((call.arg(0) << 2) + 0x66fb40u)));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fb40u)); // a0
}

// inputClearLogitechCombo(int)
TMB_ROUTINE(0x1d9c18, "inputClearLogitechCombo__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    element<&GameBss::lgCombo>(((call.arg(0) << 2) + 0x670470u)) = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(0x670470u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x670470u)); // a0
}

// inputUsingActuator(int)
TMB_ROUTINE(0x1d82c8, "inputUsingActuator__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = std::bit_cast<int32_t>(element<&GameBss::useActuator>(((call.arg(0) << 2) + 0x66fca0u)));
    call.ret(value);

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

// inputIsCtlAvailable(int, bool)
TMB_ROUTINE(0x1d8418, "inputIsCtlAvailable__Fib", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = std::bit_cast<int32_t>(element<&GameBss::padReady>(((call.arg(0) << 2) + 0x66fcc0u)));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fcc0u)); // a0
}

// inputGetPadType(int)
TMB_ROUTINE(0x1d8470, "inputGetPadType__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = std::bit_cast<int32_t>(element<&GameBss::padId>(((call.arg(0) << 2) + 0x66fba0u)));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fba0u)); // a0
}

// inputGetAlternateButtons(int)
TMB_ROUTINE(0x1d8640, "inputGetAlternateButtons__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = std::bit_cast<int32_t>(element<&GameBss::alternateButtons>(((call.arg(0) << 2) + 0x66fc20u)));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fc20u)); // a0
}

// inputGetPadPort(int)
TMB_ROUTINE(0x1d91c0, "inputGetPadPort__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = std::bit_cast<int32_t>(element<&GameBss::padPortMap>(((call.arg(0) << 2) + 0x66fb20u)));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fb20u)); // a0
}

// inputGetLogitechCombo(int)
TMB_ROUTINE(0x1d9c00, "inputGetLogitechCombo__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = std::bit_cast<int32_t>(element<&GameBss::lgCombo>(((call.arg(0) << 2) + 0x670470u)));
    call.ret(value);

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
        const uint32_t a0Value = pad << 5;
        const int16_t raw = call.read<int16_t>(ctlpadBuf + (pad << 5) + 2);
        const uint64_t v1Value = sx(static_cast<uint32_t>(static_cast<int32_t>(raw)));
        const uint64_t a1Value = ~v1Value;
        const uint64_t v0Value = ~v1Value;
        call.leave64(v0, v0Value);
        call.leave64(v1, v1Value);
        call.leave(a0, a0Value);
        call.leave64(a1, a1Value);
    }
}

// int inputGetPlayerPad(int player): player 1's pad is the first connected port's (the multitap's when neither
// is, which clears mtapConnected; otherwise it is set to 1).
TMB_ROUTINE(0x1d8658, "inputGetPlayerPad__Fi", leaf, v0)
{
    const uint32_t player = call.arg(0);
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
    call.leave(v1, call.read<uint32_t>(padPhase + port * 4));
    if (call.reg(v1) == 0)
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
    call.leave(a0, portAndSlotMap);
    call.leave(a1, padPhase);
    const auto connected = [&](uint32_t entry) {
        call.leave(v1, call.read<uint32_t>(padPhase + call.read<uint32_t>(portAndSlotMap + entry) * 4));
        return call.reg(v1) != 0;
    };
    if (connected(4) || connected(8))
        call.write<uint32_t>(mtapConnected, 1);
    call.ret(call.read<uint32_t>(mtapConnected) != 0);
}

// bool inputUsingUSB(int pad): a USB wheel on the pad, in input mode 1.
TMB_ROUTINE(0x1d8d70, "inputUsingUSB__Fi", leaf, v0)
{
    const uint32_t at = usbDeviceId + call.arg(0) * 4;
    call.leave(a0, at);
    call.leave(a1, 0xffffffffu);
    call.leave(v1, call.read<uint32_t>(at));
    if (call.reg(v1) == 0xffffffffu)
        return call.ret(0);
    call.ret(call.read<uint32_t>(padInputMode) == 1);
}

// bool inputUsingTypeAWheel(int pad): a USB wheel without flag 0x20.
TMB_ROUTINE(0x1d9bb0, "inputUsingTypeAWheel__Fi", leaf, v0)
{
    const uint32_t pad = call.arg(0);
    call.move(a1, a0);
    call.leave(v1, usbDeviceId + pad * 4);
    call.leave(a0, call.read<uint32_t>(usbDeviceId + pad * 4));
    call.leave(v0, 0xffffffffu);
    call.leave(a2, 0);
    if (call.reg(a0) == 0xffffffffu)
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
    uint32_t value = 0;
    if (element<&GameBss::padReady>(sym::padReady + (pad << 2)) != 0 && axis < 4)
        value = element<&GameBss::ctlpadBuf>(sym::ctlpadBuf + (pad << 5) + 4 + axis);
    call.leave(3, value); // v1
    call.ret(value);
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
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t ready = sym::padReady + (static_cast<uint32_t>(a0Value) << 2);
            padReady = element<&GameBss::padReady>(ready);
            call.leave(v0, padReady);
            call.leave(v1, ready);
            call.leave64(s0, a0Value);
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
        call.move(a0, s0);
        if (call.callGuest(8, kGetPadButtons, kButtonsOnly))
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
    call.move(a0, s0);
    if (call.callGuest(8, kGetPadButtons, kButtons))
        return;
pressed:
    if (call.reg64(v0) != 0)
    {
        call.leave(s1, 1);
        return finish();
    }
    call.move(a0, s0);
    if (call.callGuest(8, kGetPadAnalog, kAnalog))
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
    int done = 0; // axes read
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t ready = sym::padReady + (static_cast<uint32_t>(a0Value) << 2);
            padReady = element<&GameBss::padReady>(ready);
            call.leave(v0, padReady);
            call.leave(v1, ready);
            call.leave(s0, 0);
            call.leave64(s1, a0Value);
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
            const uint32_t value = call.reg(v0) & 0xff;
            if (done == 1)
                call.leave(s0, value);
            else if (done < 4)
            {
                {
                    const uint32_t v0Value = value << (8 * (done - 1));
                    const uint64_t s0Value = call.reg64(s0) | wide(v0Value);
                    call.leave(v0, v0Value);
                    call.leave64(s0, s0Value);
                }
            }
            else
            {
                {
                    const uint32_t v0Value2 = call.reg(v0) << 24;
                    const uint64_t s0Value2 = (call.reg64(s0) & 0xffffff) | wide(v0Value2);
                    call.leave(v0, v0Value2);
                    call.leave(v1, 0xffffff);
                    call.leave64(s0, s0Value2);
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
    if (call.from != kAsked)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t v1Value = static_cast<uint32_t>(a0Value) << 2;
            const uint32_t s0Value = sym::keyWasAlreadyDown + (static_cast<uint32_t>(a0Value) << 2);
            keyWasAlreadyDown = element<&GameBss::keyWasAlreadyDown>(s0Value);
            call.leave(v0, 0);
            call.leave(v1, v1Value);
            call.leave(a0, keyWasAlreadyDown);
            call.leave64(a1, a0Value);
            call.leave(s0, s0Value);
        }
        if (wide(keyWasAlreadyDown) != 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.move(a0, a1);
        if (call.callGuest(8, kAnyKey, kAsked))
            return;
    }
    call.leave(v1, 1);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, 1);
        element<&GameBss::keyWasAlreadyDown>(call.reg(s0)) = 1;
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
    const uint32_t device = element<&GameBss::usbDeviceId>(sym::usbDeviceId + (call.reg(a0) << 2));
    call.leave(a0, device);
    call.leave(v0, 0xffffffffu);
    if (device == 0xffffffffu)
        return;
    const uint32_t effect = as<IntCell>(call.reg(a1))->value;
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
    {
        const uint32_t slot = call.reg(a0) << 2;
        const uint32_t a2Value = sym::springOffset + slot;
        const uint32_t a3Value = sym::springDeadband + slot;
        const uint32_t t1Value = sym::springCoefficient + slot;
        const uint64_t springSaturation = call.reg64(a1);
        const uint32_t v0Value = sym::springSaturation;
        const uint32_t springOffset = element<&GameBss::springOffset>(a2Value);
        const uint32_t springDeadband = element<&GameBss::springDeadband>(a3Value);
        const uint32_t v1Value = slot + sym::springSaturation;
        const uint32_t springCoefficient = element<&GameBss::springCoefficient>(t1Value);
        element<&GameBss::springSaturation>(v1Value) = static_cast<uint32_t>(springSaturation);
        call.leave(v0, v0Value);
        call.leave(v1, v1Value);
        call.leave(a1, springOffset);
        call.leave(a2, springDeadband);
        call.leave64(a3, springSaturation);
        call.leave(t0, springCoefficient);
        call.leave(t1, t1Value);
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
    uint32_t idTable = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kStopped)
    {
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}});
        {
            const uint32_t v0Value = sym::smallActuatorStarted;
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t v1Value = (static_cast<uint32_t>(a0Value) << 2) + sym::smallActuatorStarted;
            const uint32_t s0Value = sym::smallActuatorEffectId;
            const uint32_t s2Value = static_cast<uint32_t>(a0Value) << 3;
            const uint32_t a1Value = s2Value + s0Value;
            element<&GameBss::smallActuatorStarted>(v1Value) = 0;
            call.leave(v0, v0Value);
            call.leave(v1, v1Value);
            call.leave(a1, a1Value);
            call.leave(s0, s0Value);
            idTable = call.reg(s0);
            call.leave64(s1, a0Value);
            call.leave(s2, s2Value);
        }
        if (call.callGuest(8, dru_kInputStopLgEffect, kStopped))
            return;
    }
    {
        const uint32_t s0Value2 = idTable + 4;
        const uint64_t s1Value = call.reg64(s1);
        const uint32_t a1Value2 = call.reg(s2) + s0Value2;
        call.leave64(a0, s1Value);
        call.leave(a1, a1Value2);
        call.leave(s0, s0Value2);
        idTable = call.reg(s0);
    }
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(dru_kInputStopLgEffect);
}
TMB_RESUMES(0x1d9900, 0x1d9940u);

// void inputStartLgSmallActuatorEffect(int pad): when smallActuatorStarted[pad] is 0: set to 1, and inputStartLgEffect
// on the pad's two small-actuator effect ids, the second by a tail jump. s0 the id table, s1 pad * 8, s2 the pad.
TMB_ROUTINE(0x1d9870, "inputStartLgSmallActuatorEffect__Fi", calls, none)
{
    uint32_t v1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kStarted = 0x1d98c4;
    const auto restore = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (call.from != kStarted)
    {
        call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
        {
            const uint32_t v0Value = sym::smallActuatorStarted;
            const uint64_t a0Value = call.reg64(a0);
            v1Value = (static_cast<uint32_t>(a0Value) << 2) + sym::smallActuatorStarted;
            call.leave(v0, v0Value);
            call.leave(v1, v1Value);
            call.leave64(s2, a0Value);
        }
        const uint32_t started = element<&GameBss::smallActuatorStarted>(v1Value);
        call.leave(a0, started);
        if (started != 0)
            return restore();
        {
            const uint32_t s0Value = sym::smallActuatorEffectId;
            const uint32_t s1Value = call.reg(s2) << 3;
            const uint32_t a1Value = s1Value + s0Value;
            const uint64_t s2Value = call.reg64(s2);
            element<&GameBss::smallActuatorStarted>(call.reg(v1)) = 1;
            call.leave(v0, 1);
            call.leave64(a0, s2Value);
            call.leave(a1, a1Value);
            call.leave(s0, s0Value);
            call.leave(s1, s1Value);
        }
        if (call.callGuest(8, dru_kInputStartLgEffect, kStarted))
            return;
    }
    {
        const uint32_t s0Value2 = call.reg(s0) + 4;
        const uint64_t s2Value2 = call.reg64(s2);
        const uint32_t a1Value2 = call.reg(s1) + s0Value2;
        call.leave64(a0, s2Value2);
        call.leave(a1, a1Value2);
        call.leave(s0, s0Value2);
    }
    restore();
    call.tailGuest(dru_kInputStartLgEffect);
}
TMB_RESUMES(0x1d9870, 0x1d98c4u);

// int inputScaleAnalogButton(int value, int min, int max): s = min + (int)(value / 255.0f * (max - min)); 0 when |s|
// is under 10, max when max < |s|, else s. v1 |s|.
TMB_ROUTINE(0x1d9148, "inputScaleAnalogButton__Fiii", leaf, v0)
{
    uint32_t asFloat3;
    uint32_t asInt;
    uint32_t v1Value;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t k255 = 0x437f0000; // 255.0f
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    {
        asFloat3 = bozo::ps2f::fromInt(call.reg(a0));
        const uint32_t atValue = k255;
        {
            const uint32_t f3Value = k255;
            const uint32_t asFloat = bozo::ps2f::fromInt(call.reg(a1));
            const uint32_t asFloat2 = bozo::ps2f::fromInt(call.reg(a2));
            const uint32_t quotient = bozo::fdiv(ctx, asFloat3, f3Value);
            const uint32_t difference = bozo::fsub(ctx, asFloat2, asFloat);
            const uint32_t product = bozo::fmul(ctx, quotient, difference);
            asInt = bozo::ps2f::toInt(product);
            f[0] = asInt;
            f[1] = asFloat;
            f[2] = product;
            f[3] = f3Value;
        }
        const uint32_t v0Value = asInt;
        const uint32_t scaled = call.reg(a1) + v0Value;
        v1Value = static_cast<int32_t>(scaled) < 0 ? 0u - scaled : scaled;
        call.leave(at, atValue);
        call.leave(v0, v0Value);
        call.leave(v1, v1Value);
        call.leave(a1, scaled);
    }
    const int64_t size = static_cast<int64_t>(wide(v1Value));
    if (size < 10)
        call.leave(a1, 0);
    else if (static_cast<int64_t>(call.reg64(a2)) < size)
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
    uint32_t buffer = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t pad = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t ctlpadBufSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t ctlpadBuf2Saved = call.reg(s3); // what s3 holds (a resume re-enters here)
    if (call.from != kCleared)
    {
        call.open64(0x50, {{s1, 0x10}, {s0, 0}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}});
        {
            {
                const uint32_t v0Value = sym::ctlpadBuf;
                const uint64_t a0Value = call.reg64(a0);
                const uint32_t s0Value = (static_cast<uint32_t>(a0Value) << 5) + sym::ctlpadBuf;
                const uint32_t ctlpadBuf = element<&GameBss::ctlpadBuf>(s0Value + 0x1);
                const uint32_t ctlpadBuf2 = element<&GameBss::ctlpadBuf>(s0Value);
                const uint64_t s1Value3 = a0Value;
                ctlpadBufSaved = ctlpadBuf;
                ctlpadBuf2Saved = ctlpadBuf2;
                call.leave(v0, v0Value);
                call.leave(a0, s0Value);
                call.leave(a1, 0);
                call.leave(a2, 0x20);
                call.leave(s0, s0Value);
                buffer = call.reg(s0);
                call.leave64(s1, s1Value3);
                pad = call.reg(s1);
                call.leave(s2, ctlpadBuf);
                call.leave(s3, ctlpadBuf2);
            }
        }
        if (call.callGuest(8, kMemset, kCleared))
            return;
    }
    {
        const uint32_t v1Value = sym::padReady;
        const uint32_t s1Value = pad << 2;
        element<&GameBss::ctlpadBuf>(buffer + 0x1) = static_cast<uint8_t>(ctlpadBufSaved);
        element<&GameBss::ctlpadBuf>(buffer) = static_cast<uint8_t>(ctlpadBuf2Saved);
        const uint32_t s1Value2 = s1Value + sym::padReady;
        element<&GameBss::padReady>(s1Value2) = 0;
        call.leave(v1, v1Value);
        call.leave(s1, s1Value2);
        pad = call.reg(s1);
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
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}, {s0, 0}});
        sdata->padInputMode = call.reg(a0);
        if (call.reg64(a0) != 0)
            goto clearAll;
        call.leave(v1, sym::keyRepeatTime);
        call.leave(a0, sym::keyWasAlreadyDown);
        call.leave(v0, sym::keyInterval);
        call.leave(a2, 300);
        call.leave(a1, 1);
        call.leave(s0, 7);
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
        element<&GameBss::keyInterval>(call.reg(v0)) = 0;
        call.leave(s0, call.reg(s0) - 1);
        element<&GameBss::keyRepeatTime>(call.reg(v1)) = call.reg(a2);
        call.leave(v0, call.reg(v0) + 4);
        element<&GameBss::keyWasAlreadyDown>(call.reg(a0)) = call.reg(a1);
        call.leave(v1, call.reg(v1) + 4);
        call.leave(a0, call.reg(a0) + 4);
        if (static_cast<int32_t>(call.reg(s0)) < 0)
            break;
        if (call.checkpoint(32, kReset))
            return;
    }
clearAll:
    call.leave(s0, 0);
clear:
    for (;;)
    {
        call.move(a0, s0);
        if (call.callGuest(8, kInputClearInputs, kCleared))
            return;
    cleared:
        {
            const uint32_t pad = call.reg(s0) + 1;
            call.leave(s0, pad);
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
    uint32_t pad = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto value = [&](uint32_t address) { return call.read<uint32_t>(address); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a0);
        pad = call.reg(s1);
        const uint32_t slot = pad << 2;
        call.leave(s0, slot);
        call.leave(t0, slot + sym::springSaturation);
        call.leave(v0, slot + sym::springOffset);
        call.leave(v1, slot + sym::springDeadband);
        call.leave(t1, slot + sym::springCoefficient);
        call.leave(a3, value(call.reg(t0)));
        call.leave(a1, value(call.reg(v0)));
        call.leave(a2, value(call.reg(v1)));
        call.leave(t0, value(call.reg(t1)));
        if (call.callGuest(8, kSetLgSpringEffect, kSpringSet))
            return;
        [[fallthrough]];
    }
    case kSpringSet:
        call.move(a0, s1);
        if (call.callGuest(8, kStartLgSpringEffect, kSpringStarted))
            return;
        [[fallthrough]];
    case kSpringStarted:
    {
        const uint32_t slot = call.reg(s0);
        call.leave(v0, slot + sym::collisionDuration);
        call.leave(v1, slot + sym::collisionMagnitude);
        call.leave(t0, slot + sym::collisionDirection);
        call.leave(a1, value(call.reg(v0)));
        call.leave(a2, value(call.reg(v1)));
        call.move(a0, s1);
        call.leave(a3, value(call.reg(t0)));
        if (call.callGuest(8, kSetLgCollisionEffect, kCollisionSet))
            return;
        [[fallthrough]];
    }
    case kCollisionSet:
    {
        const uint32_t slot = call.reg(s0);
        call.leave(v0, slot + sym::smallActuatorDuration);
        call.leave(v1, slot + sym::smallActuatorMagnitude);
        call.leave(a1, value(call.reg(v0)));
        call.move(a0, s1);
        call.leave(a2, value(call.reg(v1)));
        if (call.callGuest(8, kSetLgSmallActuatorEffect, kSmallSet))
            return;
        [[fallthrough]];
    }
    case kSmallSet:
    {
        const uint32_t slot = call.reg(s0);
        call.leave(v0, slot + sym::largeActuatorDuration);
        call.leave(t2, slot + sym::largeActuatorFadeTime);
        call.leave(v1, slot + sym::largeActuatorMagnitude);
        call.leave(t0, slot + sym::largeActuatorDirection);
        call.leave(a0, sym::largeActuatorPeriod);
        call.leave(s0, slot + sym::largeActuatorPeriod);
        call.leave(a3, value(call.reg(t0)));
        call.move(a0, s1);
        call.leave(t0, value(call.reg(s0)));
        call.leave(a1, value(call.reg(v0)));
        call.leave(a2, value(call.reg(v1)));
        call.leave(t1, value(call.reg(t2)));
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
    switch (static_cast<int64_t>(call.reg64(a0)))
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
// (padPortOpen[pad]), inputUpdateState(port, slot), then its two actuator timers (actDuration[pad][0..1]) count
// down; one reaching 0 clears its actDirect byte (actDirect + slot * 6 .. as the original indexes, s2 the row
// offset) and resends it (0x205bb0(port, slot, actDirect row), likely scePadSetActDirect). Then 0x1d78d0 (unnamed
// in symbols.h). With padInputMode 0, the key repeat for keys 0..7: inputAnyKey(k) not held clears
// keyWasAlreadyDown[k]; held and already down counts keyInterval[k] up and, past keyRepeatTime[k], restarts it at 0
// with keyRepeatTime[k] = 300; held and not yet down clears keyInterval[k]. sp+0 the next port, s7 the port, s4
// the slot, fp port * 16, s0 the pad then its timer, s1 its actDirect byte, s5 the timer count, s3 slot + 1, s6
// actDirect; for the keys s5 the key, s0 keyInterval, s1 keyRepeatTime, s2 keyWasAlreadyDown, s3 the offset, s6 300.
TMB_ROUTINE(0x1d7208, "inputUpdate__Fv", calls, none)
{
    uint32_t actDuration;
    uint32_t padInputMode;
    uint32_t address;
    uint32_t keyWasAlreadyDown;
    uint32_t nextPort;
    uint32_t padPortOpen2;
    uint32_t v0Value4;
    uint32_t v0Value6;
    uint32_t v1Value3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInputUpdateState = 0x1d73e8, kUpdate1d78d0 = 0x1d78d0, kInputAnyKey = 0x1d8380, kSetActDirect205bb0 = 0x205bb0, kStateUpdated = 0x1d7288, kTimerDone = 0x1d72e0, kUpdated = 0x1d7324, kKeyChecked = 0x1d7360, kTimer = 0x1d72b8, kSlot = 0x1d7250, kPort = 0x1d7240, kKey = 0x1d7358
    };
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
        call.leave(s7, 0);
    }
port:
    {
        as<InputUpdateFrame>(call.sp())->nextPort = call.reg(v0);
        const uint32_t fpValue = call.reg(s7) << 4;
        call.leave(v0, 0x0u);
        call.leave(s4, 0);
        call.leave(fp, fpValue);
    }
slot:
    {
        // portAndSlotMap;
        const uint32_t v0Value = call.reg(v0) + call.reg(fp);
        const uint32_t v0Value2 = v0Value + sym::portAndSlotMap.address;
        const uint32_t portAndSlotMap2 = element<&GameBss::portAndSlotMap>(v0Value2);
        // padPortOpen;
        const uint32_t v1Value = portAndSlotMap2 << 2;
        const uint32_t v1Value2 = v1Value + sym::padPortOpen.address;
        padPortOpen2 = element<&GameBss::padPortOpen>(v1Value2);
        const uint64_t s7Value = call.reg64(s7);
        call.leave(v0, padPortOpen2);
        call.leave(v1, v1Value2);
        call.leave64(a0, s7Value);
        call.leave(s0, portAndSlotMap2);
    }
    if (wide(padPortOpen2) == 0)
        goto closed;
    call.move(a1, s4);
    if (call.callGuest(8, kInputUpdateState, kStateUpdated)) return;
stateUpdated:
    call.leave(s3, call.reg(s4) + 1);
    offset = call.reg(s3);
    call.leave(v0, 6);
    call.leave(v1, 0x670000);
    call.leave64(s2, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 6u));
    rowOffset = call.reg(s2);
    {
        const uint32_t s6Value = 0x670000u - 0x2f0;
        // actDirect;
        const uint32_t v0Value3 = call.reg(s0) << 3;
        // actDuration;
        const uint32_t s0Value = v0Value3 + sym::actDuration.address;
        const uint32_t s1Value = rowOffset + s6Value;
        call.leave(v1, sym::actDuration.address);
        call.leave(s0, s0Value);
        call.leave(s1, s1Value);
        call.leave(s5, 1);
        call.leave(s6, s6Value);
    }
timer:
    actDuration = element<&GameBss::actDuration>(call.reg(s0));
    {
        const bool c = wide(actDuration) == 0;
        call.leave(v0, actDuration - 0x1);
        if (!c)
        {
            element<&GameBss::actDuration>(call.reg(s0)) = call.reg(v0);
            if (static_cast<int64_t>(call.reg64(v0)) > 0)
                goto timerDone;
            element<&GameBss::actDirect>(call.reg(s1)) = 0;
            call.move(a0, s7);
            call.move(a1, s4);
            call.leave(a2, rowOffset + call.reg(s6));
            if (call.callGuest(8, kSetActDirect205bb0, kTimerDone)) return;
        }
    }
timerDone:
    call.leave(s1, call.reg(s1) + 1);
    call.leave(s5, call.reg(s5) - 0x1);
    call.leave(s0, call.reg(s0) + 4);
    if (static_cast<int64_t>(call.reg64(s5)) >= 0)
    {
        if (call.checkpoint(32, kTimer)) return;
        goto timer;
    }
    call.move(s4, s3);
    goto nextSlot;
closed:
    call.leave(s3, call.reg(s4) + 1);
    offset = call.reg(s3);
    call.move(s4, s3);
nextSlot:
    call.leave(v0, static_cast<int64_t>(call.reg64(s4)) < 4);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s4) << 2);
        if (c)
        {
            if (call.checkpoint(32, kSlot)) return;
            goto slot;
        }
    }
    {
        nextPort = as<InputUpdateFrame>(call.sp())->nextPort;
        v0Value4 = static_cast<int64_t>(wide(nextPort)) < 2;
        call.leave(s7, nextPort);
    }
    {
        const bool c = wide(v0Value4) != 0;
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
        // type: s1Value2 GameBss 0x173bc0
        // keyRepeatTime;
        call.leave(v0, 0x670000);
        call.leave(v1, 0x670000);
        call.leave(s0, sym::keyInterval.address);
        call.leave(s1, sym::keyRepeatTime.address);
        address = sym::keyWasAlreadyDown.address;
        call.leave(s2, address);
        rowOffset = call.reg(s2);
        call.leave(s3, 0);
        offset = call.reg(s3);
        call.leave(s4, sym::keyInterval.address);
        call.leave(s5, 0);
        call.leave(s6, 0x12c);
    }
key:
    call.move(a0, s5);
    if (call.callGuest(8, kInputAnyKey, kKeyChecked)) return;
keyChecked:
    if (call.reg64(v0) == 0)
    {
        element<&GameBss::keyWasAlreadyDown>(rowOffset) = 0;
    }
    else
    {
        keyWasAlreadyDown = element<&GameBss::keyWasAlreadyDown>(rowOffset);
        {
            const bool c = wide(keyWasAlreadyDown) == 0;
            call.leave(v0, offset + call.reg(s4));
            if (!c)
            {
                {
                    const uint32_t keyInterval2 = element<&GameBss::keyInterval>(call.reg(s0));
                    const uint32_t keyRepeatTime2 = element<&GameBss::keyRepeatTime>(call.reg(s1));
                    const uint32_t keyInterval3 = keyInterval2 + 1;
                    v1Value3 = static_cast<int64_t>(wide(keyRepeatTime2)) < static_cast<int64_t>(wide(keyInterval3));
                    element<&GameBss::keyInterval>(call.reg(s0)) = keyInterval3;
                    call.leave(v0, keyInterval3);
                    call.leave(v1, v1Value3);
                }
                if (wide(v1Value3) == 0)
                    goto nextKey;
                element<&GameBss::keyInterval>(call.reg(s0)) = 0;
                element<&GameBss::keyRepeatTime>(call.reg(s1)) = call.reg(s6);
                goto nextKey;
            }
        }
        element<&GameBss::keyInterval>(call.reg(v0)) = 0;
    }
nextKey:
    {
        const uint32_t s5Value = call.reg(s5) + 1;
        const uint32_t s2Value = rowOffset + 4;
        const uint32_t s1Value3 = call.reg(s1) + 4;
        const uint32_t s0Value2 = call.reg(s0) + 4;
        v0Value6 = static_cast<int64_t>(wide(s5Value)) < 8;
        const uint32_t s3Value = offset + 4;
        call.leave(v0, v0Value6);
        call.leave(s0, s0Value2);
        call.leave(s1, s1Value3);
        call.leave(s2, s2Value);
        rowOffset = call.reg(s2);
        call.leave(s3, s3Value);
        offset = call.reg(s3);
        call.leave(s5, s5Value);
    }
    if (wide(v0Value6) != 0)
    {
        if (call.checkpoint(32, kKey)) return;
        goto key;
    }
    call.leave64(ra, as<InputUpdateFrame>(call.sp())->savedRa);
done:
    call.leave64(fp, as<InputUpdateFrame>(call.sp())->savedFp);
    call.leave64(s7, as<InputUpdateFrame>(call.sp())->savedS7);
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
    uint32_t s1Value;
    uint32_t inputUpdateStateJumps;
    uint32_t padReady;
    uint32_t padReady2;
    uint32_t padState2;
    uint32_t padState3;
    uint32_t termId2;
    uint32_t v1Value2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPadRead205560 = 0x205560, kPadGetState2055e0 = 0x2055e0, kPadGetReqState2056f8 = 0x2056f8, kPadInfoAct205780 = 0x205780, kPadInfoMode2059c0 = 0x2059c0, kPadSetMainMode205af8 = 0x205af8, kPadSetActAlign205c68 = 0x205c68, kPadInfoPressMode205ea8 = 0x205ea8, kPadEnterPressMode205f08 = 0x205f08, kPrintf = 0x21d1c8, kStateRead = 0x1d7438, kIdRead = 0x1d74d0, kExtIdRead = 0x1d74f8, kAnalogCount = 0x1d7550, kMainModeSet = 0x1d757c, kReq42a = 0x1d7590, kReq42b = 0x1d75b8, kActInfo = 0x1d75e0, kAligned = 0x1d7660, kAlignFailPrinted = 0x1d7674, kReq70 = 0x1d7694, kReq71a = 0x1d76a8, kReq71b = 0x1d76d0, kPress72 = 0x1d76ec, kPress75 = 0x1d772c, kPressEntered = 0x1d774c, kReq77a = 0x1d777c, kReq77b = 0x1d77a4, kPadReadDone = 0x1d7818, kAlignByte = 0x1d7618
    };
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
        const uint64_t a1Value = call.reg64(a1);
        const uint64_t a0Value = call.reg64(a0);
        const uint32_t v0Value = static_cast<uint32_t>(a1Value) << 2;
        const uint32_t a0Value2 = static_cast<uint32_t>(a0Value) << 4;
        const uint32_t v0Value2 = v0Value + a0Value2;
        const uint32_t v0Value3 = v0Value2 + sym::portAndSlotMap.address;
        const uint32_t portAndSlotMap2 = element<&GameBss::portAndSlotMap>(v0Value3);
        call.leave(v0, v0Value3);
        call.leave(v1, sym::portAndSlotMap.address);
        call.leave64(a0, a0Value);
        call.leave(s0, portAndSlotMap2);
        call.leave64(s2, a0Value);
        call.leave64(s3, a1Value);
    }
    if (call.callGuest(8, kPadGetState2055e0, kStateRead)) return;
stateRead:
    {
        s1Value = call.reg(s0) << 2;
        // padState;
        const uint32_t v1Value = s1Value + sym::padState.address;
        element<&GameBss::padState>(v1Value) = call.reg(v0);
        call.leave(v1, v1Value);
        call.leave(a1, 0x670000);
        call.leave(s1, s1Value);
        call.leave(s4, s1Value);
    }
    if (call.reg64(v0) == 0)
    {
        {
            // padPhase;
            const uint32_t v0Value4 = s1Value + sym::padPhase.address;
            element<&GameBss::padPhase>(v0Value4) = 0;
            call.leave(v0, v0Value4);
            call.leave(s5, 0x670000);
        }
    }
    else
    {
        call.leave(s5, 0x670000);
    }
    {
        const uint32_t v0Value5 = call.reg(s5) - 0x480;
        const uint32_t v0Value6 = s1Value + v0Value5;
        const uint32_t padPhase2 = element<&GameBss::padPhase>(v0Value6);
        v1Value2 = wide(padPhase2) < 0x64ull;
        call.leave(v0, 0x4f0000);
        call.leave(v1, v1Value2);
        call.leave(a0, padPhase2);
    }
    if (wide(v1Value2) == 0)
        goto readPad;
    {
        const uint32_t v1Value3 = call.reg(a0) << 2;
        const uint32_t v0Value7 = call.reg(v0) + 0x2ba0;
        const uint32_t v1Value4 = v1Value3 + v0Value7;
        inputUpdateStateJumps = element<&GameConst::inputUpdateStateJumps>(v1Value4);
        call.leave(v0, v0Value7);
        call.leave(v1, v1Value4);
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
        const uint32_t v0Value8 = call.reg(a1) - 0x4a0;
        const uint32_t v0Value9 = call.reg(s1) + v0Value8;
        padState2 = element<&GameBss::padState>(v0Value9);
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
    call.move(a0, s2);
    call.move(a1, s3);
    call.leave(a2, 1);
    call.leave(a3, 0);
    if (call.callGuest(8, kPadInfoMode2059c0, kIdRead)) return;
idRead:
    {
        // padId;
        const uint32_t s0Value = call.reg(s4) + sym::padId.address;
        element<&GameBss::padId>(s0Value) = call.reg(v0);
        call.leave(v1, sym::padId.address);
        call.leave(s0, s0Value);
    }
    if (call.reg64(v0) == 0)
        goto done;
    call.move(a0, s2);
    call.move(a1, s3);
    call.leave(a2, 2);
    call.leave(a3, 0);
    if (call.callGuest(8, kPadInfoMode2059c0, kExtIdRead)) return;
extIdRead:
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        element<&GameBss::padId>(call.reg(s0)) = call.reg(v0);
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
                call.leave(v0, call.reg(s5) - 0x480);
                if (c)
                    goto id7;
            }
            call.leave(v1, 0x63);
            goto setPhase;
        }
    }
    call.leave(v0, call.reg(s5) - 0x480);
    call.leave(v1, 0x28);
    goto setPhase;
id7:
    call.leave(v1, 0x46);
setPhase:
    call.leave(v0, call.reg(s4) + call.reg(v0));
    element<&GameBss::padPhase>(call.reg(v0)) = call.reg(v1);
    goto done;
phase40:
    call.move(a0, s2);
    call.move(a1, s3);
    call.leave(a2, 2);
    call.leave(a3, 0);
    if (call.callGuest(8, kPadInfoMode2059c0, kAnalogCount)) return;
analogCount:
    call.leave(v1, call.reg(s5) - 0x480);
    if (call.reg64(v0) == 0)
        goto phase78;
    {
        const uint32_t v1Value5 = call.reg(s1) + call.reg(v1);
        const uint32_t padPhase3 = element<&GameBss::padPhase>(v1Value5);
        const uint32_t padPhase9 = padPhase3 + 1;
        element<&GameBss::padPhase>(v1Value5) = padPhase9;
        call.leave(v0, padPhase9);
        call.leave(v1, v1Value5);
    }
phase41:
    call.move(a0, s2);
    call.move(a1, s3);
    call.leave(a2, 1);
    call.leave(a3, 3);
    if (call.callGuest(8, kPadSetMainMode205af8, kMainModeSet)) return;
mainModeSet:
    call.leave(v1, 1);
    goto checkAccepted;
phase42:
    call.move(a0, s2);
    call.move(a1, s3);
    if (call.callGuest(8, kPadGetReqState2056f8, kReq42a)) return;
req42a:
    call.leave(v1, 1);
    call.move(a0, s2);
    if (call.reg64(v0) == 1ull)
    {
        const uint32_t v1Value6 = call.reg(s5) - 0x480;
        const uint32_t v1Value7 = call.reg(s1) + v1Value6;
        // type: v1Value7 GameBss 0x173b80
        const uint32_t padPhase4 = element<&GameBss::padPhase>(v1Value7);
        const uint32_t padPhase10 = padPhase4 - 0x1;
        element<&GameBss::padPhase>(v1Value7) = padPhase10;
        call.leave(v0, padPhase10);
        call.leave(v1, v1Value7);
    }
    call.move(a1, s3);
    if (call.callGuest(8, kPadGetReqState2056f8, kReq42b)) return;
req42b:
    call.leave64(ra, as<InputUpdateStateFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto exit;
    {
        const uint32_t v0Value12 = call.reg(s5) - 0x480;
        const uint32_t v0Value13 = call.reg(s1) + v0Value12;
        call.leave(v0, v0Value13);
    }
    goto clearReady;
phase70:
    call.move(a0, s2);
    call.move(a1, s3);
    call.leave(a2, 0xffffffff);
    call.leave(a3, 0);
    if (call.callGuest(8, kPadInfoAct205780, kActInfo)) return;
actInfo:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 6);
        if (!c)
        {
            const uint32_t v0Value14 = call.reg(s5) - 0x480;
            const uint32_t v0Value15 = call.reg(s1) + v0Value14;
            // type: v0Value15 GameBss 0x173b80
            element<&GameBss::padPhase>(v0Value15) = 0x63u;
            call.leave(v0, 6);
            call.leave(v1, 0x63);
        }
    }
    call.leave(a2, 0x670000);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(v0)));
    {
        const uint32_t v1Value8 = 0x670000u - 0x320;
        // actAlign;
        const uint32_t v0Value16 = call.reg(v0) + v1Value8;
        const uint32_t v0Value17 = v0Value16 + 5;
        call.leave(v0, v0Value17);
        call.leave(v1, v1Value8);
        call.leave(a0, 5);
        call.leave(a1, 0xff);
    }
    while (true)
    {
alignByte:
        element<&GameBss::actAlign>(call.reg(v0)) = call.reg(a1);
        call.leave(a0, call.reg(a0) - 0x1);
        call.leave(v0, call.reg(v0) - 0x1);
        if (static_cast<int64_t>(call.reg64(a0)) < 0)
            break;
        if (call.checkpoint(32, kAlignByte)) return;
    }
    call.leave(v0, 6);
    call.leave(v1, call.reg(a2) - 0x320);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 6u));
    {
        const uint64_t s2Value = call.reg64(s2);
        const uint64_t s3Value = call.reg64(s3);
        const uint32_t a2Value = call.reg(v0) + call.reg(v1);
        const uint32_t v1Value9 = call.reg(v1) + call.reg(v0);
        element<&GameBss::actAlign>(a2Value) = 0;
        element<&GameBss::actAlign>(v1Value9 + 0x1) = 1u;
        call.leave(v1, v1Value9);
        call.leave64(a0, s2Value);
        call.leave64(a1, s3Value);
        call.leave(a2, a2Value);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kPadSetActAlign205c68, kAligned)) return;
aligned:
    call.leave(v1, call.reg(s5) - 0x480);
    if (call.reg64(v0) == 0)
    {
        {
            call.leave(a0, 0x4f2b80u);
        }
        if (call.callGuest(8, kPrintf, kAlignFailPrinted)) return;
    alignFailPrinted:
        call.leave(v1, call.reg(s5) - 0x480);
    }
    {
        const uint64_t s2Value2 = call.reg64(s2);
        const uint32_t v1Value10 = call.reg(s1) + call.reg(v1);
        const uint64_t s3Value2 = call.reg64(s3);
        const uint32_t padPhase5 = element<&GameBss::padPhase>(v1Value10);
        const uint32_t padPhase11 = padPhase5 + 1;
        element<&GameBss::padPhase>(v1Value10) = padPhase11;
        call.leave(v0, padPhase11);
        call.leave(v1, v1Value10);
        call.leave64(a0, s2Value2);
        call.leave64(a1, s3Value2);
    }
    if (call.callGuest(8, kPadGetReqState2056f8, kReq70)) return;
req70:
    call.leave64(ra, as<InputUpdateStateFrame>(call.sp())->savedRa);
    goto exit;
phase71:
    call.move(a0, s2);
    call.move(a1, s3);
    if (call.callGuest(8, kPadGetReqState2056f8, kReq71a)) return;
req71a:
    call.leave(v1, 1);
    call.move(a0, s2);
    if (call.reg64(v0) == 1ull)
    {
        const uint32_t v1Value11 = call.reg(s5) - 0x480;
        const uint32_t v1Value12 = call.reg(s1) + v1Value11;
        // type: v1Value12 GameBss 0x173b80
        const uint32_t padPhase6 = element<&GameBss::padPhase>(v1Value12);
        const uint32_t padPhase12 = padPhase6 - 0x1;
        element<&GameBss::padPhase>(v1Value12) = padPhase12;
        call.leave(v0, padPhase12);
        call.leave(v1, v1Value12);
    }
    call.move(a1, s3);
    if (call.callGuest(8, kPadGetReqState2056f8, kReq71b)) return;
req71b:
    call.leave64(ra, as<InputUpdateStateFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto exit;
    call.leave(v1, call.reg(s5) - 0x480);
    goto nextPhase;
phase72:
    call.move(a0, s2);
    call.move(a1, s3);
    if (call.callGuest(8, kPadInfoPressMode205ea8, kPress72)) return;
press72:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s5) - 0x480);
        if (!c)
        {
            const uint32_t a0Value3 = call.reg(s5) - 0x480;
            // termId;
            const uint32_t a0Value4 = call.reg(s1) + a0Value3;
            const uint32_t v0Value20 = call.reg(s1) + sym::termId.address;
            // type: a0Value4 GameBss 0x173b80
            element<&GameBss::padPhase>(a0Value4) = 0x63u;
            element<&GameBss::termId>(v0Value20) = 0;
            const uint32_t v0Value21 = call.reg(s5) - 0x480;
            call.leave(v0, v0Value21);
            call.leave(a0, a0Value4);
        }
    }
    call.leave(v1, 0x4b);
    goto storePhase;
phase75:
    call.move(a0, s2);
    call.move(a1, s3);
    if (call.callGuest(8, kPadInfoPressMode205ea8, kPress75)) return;
press75:
    call.leave(v1, 1);
    {
        const bool c = call.reg64(v0) != 1ull;
        call.leave(v0, call.reg(s5) - 0x480);
        if (c)
            goto to99;
    }
    call.leave(v1, 0x4c);
    goto storePhase;
phase76:
    call.move(a0, s2);
    call.move(a1, s3);
    if (call.callGuest(8, kPadEnterPressMode205f08, kPressEntered)) return;
pressEntered:
    call.leave(v1, 1);
checkAccepted:
    call.leave64(ra, as<InputUpdateStateFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != call.reg64(v1))
        goto exit;
    call.leave(v1, call.reg(s5) - 0x480);
nextPhase:
    {
        const uint32_t v1Value13 = call.reg(s1) + call.reg(v1);
        const uint32_t padPhase7 = element<&GameBss::padPhase>(v1Value13);
        const uint32_t padPhase13 = padPhase7 + 1;
        element<&GameBss::padPhase>(v1Value13) = padPhase13;
        call.leave(v0, padPhase13);
        call.leave(v1, v1Value13);
    }
    goto done;
phase77:
    call.move(a0, s2);
    call.move(a1, s3);
    if (call.callGuest(8, kPadGetReqState2056f8, kReq77a)) return;
req77a:
    call.leave(v1, 1);
    call.move(a0, s2);
    if (call.reg64(v0) == 1ull)
    {
        const uint32_t v1Value14 = call.reg(s5) - 0x480;
        const uint32_t v1Value15 = call.reg(s1) + v1Value14;
        // type: v1Value15 GameBss 0x173b80
        const uint32_t padPhase8 = element<&GameBss::padPhase>(v1Value15);
        const uint32_t padPhase14 = padPhase8 - 0x1;
        element<&GameBss::padPhase>(v1Value15) = padPhase14;
        call.leave(v0, padPhase14);
        call.leave(v1, v1Value15);
    }
    call.move(a1, s3);
    if (call.callGuest(8, kPadGetReqState2056f8, kReq77b)) return;
req77b:
    call.leave64(ra, as<InputUpdateStateFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto exit;
    call.leave(v0, call.reg(s5) - 0x480);
    call.leave(v1, 0x4e);
    goto storePhase;
phase78:
    call.leave(v0, call.reg(s5) - 0x480);
to99:
    call.leave(v1, 0x63);
storePhase:
    call.leave(v0, call.reg(s1) + call.reg(v0));
    element<&GameBss::padPhase>(call.reg(v0)) = call.reg(v1);
    goto done;
readPad:
    {
        const uint32_t v0Value24 = call.reg(a1) - 0x4a0;
        const uint32_t v0Value25 = call.reg(s1) + v0Value24;
        padState3 = element<&GameBss::padState>(v0Value25);
        call.leave(v0, v0Value25);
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
        const uint32_t v1Value16 = call.reg(s0) << 5;
        // ctlpadBuf;
        const uint64_t s2Value3 = call.reg64(s2);
        const uint32_t s0Value2 = v1Value16 + sym::ctlpadBuf.address;
        const uint64_t s3Value3 = call.reg64(s3);
        call.leave(v0, sym::ctlpadBuf.address);
        call.leave(v1, v1Value16);
        call.leave64(a0, s2Value3);
        call.leave64(a1, s3Value3);
        call.leave(a2, s0Value2);
        call.leave(s0, s0Value2);
    }
    if (call.callGuest(8, kPadRead205560, kPadReadDone)) return;
padReadDone:
    if (call.reg64(v0) == 0)
        goto ready;
    ctlpadBuf = element<&GameBss::ctlpadBuf>(call.reg(s0));
    call.leave(v0, ctlpadBuf);
    call.leave(a0, 0x670000);
    if (wide(ctlpadBuf) != 0)
        goto ready;
    {
        const uint32_t v0Value26 = call.reg(a0) - 0x3a0;
        const uint32_t a1Value2 = call.reg(s4) + v0Value26;
        termId2 = element<&GameBss::termId>(a1Value2);
        ctlpadBuf2 = element<&GameBss::ctlpadBuf>(call.reg(s0) + 0x1);
        call.leave(v0, termId2);
        call.leave(v1, ctlpadBuf2);
        call.leave(a1, a1Value2);
    }
    if (wide(termId2) != 0)
    {
        {
            const bool c = wide(termId2) == wide(ctlpadBuf2);
            call.leave(v0, call.reg(s5) - 0x480);
            if (c)
                goto sameTerminal;
        }
        element<&GameBss::termId>(call.reg(a1)) = 0;
        call.leave(v0, call.reg(s4) + call.reg(v0));
        // type: v0 GameBss 0x173b80
        element<&GameBss::padPhase>(call.reg(v0)) = 0;
        goto storeTerminal;
    }
sameTerminal:
    call.leave(s6, 1);
storeTerminal:
    {
        const uint32_t v0Value27 = call.reg(a0) - 0x3a0;
        const uint32_t v0Value28 = call.reg(s1) + v0Value27;
        element<&GameBss::termId>(v0Value28) = call.reg(v1);
    }
ready:
    call.leave(v0, 0x670000);
    if (call.reg64(s6) != 0)
    {
        {
            const uint32_t v0Value29 = 0x670000u - 0x340;
            const uint32_t a0Value5 = call.reg(s1) + v0Value29;
            padReady = element<&GameBss::padReady>(a0Value5);
            const uint64_t savedRa = as<InputUpdateStateFrame>(call.sp())->savedRa;
            call.leave(v0, v0Value29);
            call.leave(v1, padReady);
            call.leave(a0, a0Value5);
            call.leave64(ra, savedRa);
        }
        if (wide(padReady) != 0)
            goto exit;
        call.leave(v0, 1);
        element<&GameBss::padReady>(call.reg(a0)) = 1u;
        goto exit;
    }
    {
        const uint32_t v0Value30 = call.reg(v0) - 0x340;
        const uint32_t v0Value31 = call.reg(s1) + v0Value30;
        // type: v0Value31 GameBss 0x173cc0
        padReady2 = element<&GameBss::padReady>(v0Value31);
        const uint64_t savedRa2 = as<InputUpdateStateFrame>(call.sp())->savedRa;
        call.leave(v0, v0Value31);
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
    call.leave64(s5, as<InputUpdateStateFrame>(call.sp())->savedS5);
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
    uint64_t a0Value;
    uint32_t flags3;
    uint32_t v1Value5;
    uint32_t padInputMode;
    uint32_t a1Value3;
    uint32_t a2Value;
    uint32_t a3Value;
    uint32_t buttons2;
    uint32_t s0Value;
    uint32_t v0Value23;
    uint64_t a0Value2;
    uint32_t lgCombo3;
    uint32_t lgComboBeingPressed2;
    uint64_t v0Value;
    uint64_t v0Value10;
    uint64_t v0Value11;
    uint64_t v0Value12;
    uint64_t v0Value13;
    uint64_t v0Value14;
    uint64_t v0Value15;
    uint64_t v0Value16;
    uint64_t v0Value17;
    uint64_t v0Value18;
    uint64_t v0Value19;
    uint64_t v0Value2;
    uint64_t v0Value20;
    uint32_t v0Value21;
    uint64_t v0Value3;
    uint32_t v0Value30;
    uint32_t v0Value32;
    uint32_t v0Value34;
    uint64_t v0Value4;
    uint64_t v0Value5;
    uint64_t v0Value8;
    uint64_t v1Value3;
    uint32_t v1Value6;
    uint32_t v1Value8;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTimerGetFieldsLastFrame = 0x1f6a50, kHeldTimed = 0x1d7f18, kReleaseTimed = 0x1d7ff0
    };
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
        a0Value = call.reg64(a0);
        const uint32_t s3Value = static_cast<uint32_t>(a0Value) << 5;
        // ctlpadBuf;
        const uint32_t ctlPadBuf = sym::ctlpadBuf.address + s3Value;
        // type: ctlPadBuf CtlPadBuf
        const uint64_t lgDevPosition2 = call.reg64(a1);
        const uint32_t buttons = as<CtlPadBuf>(ctlPadBuf)->buttons;
        buttons2 = as<LgDevPosition>(static_cast<uint32_t>(lgDevPosition2))->buttons;
        const uint64_t v1Value = ~(0 | wide(buttons));
        const uint32_t v1Value2 = static_cast<uint32_t>(v1Value) << 16;
        a0Value2 = wide(buttons2) & 0x100000ull;
        s0Value = static_cast<uint32_t>(static_cast<int32_t>(v1Value2) >> 16);
        call.leave(v0, ctlPadBuf);
        call.leave(v1, v1Value2);
        call.leave64(a0, a0Value2);
        call.leave(a1, buttons2);
        call.leave(a2, buttons2);
        call.leave(s0, s0Value);
        call.leave64(s1, a0Value);
        call.leave64(s2, lgDevPosition2);
        lgDevPosition2Saved = call.reg(s2);
        call.leave(s3, s3Value);
        call.leave(s4, 0x670000);
    }
    if (a0Value2 != 0)
    {
        call.leave64(s0, wide(s0Value) | 0x8ull);
    }
    {
        v0Value = wide(buttons2) & 0x200000ull;
        call.leave64(v0, v0Value);
    }
    if (v0Value != 0)
    {
        call.leave64(s0, call.reg64(s0) | 0x1ull);
    }
    padInputMode = sdata->padInputMode;
    call.leave(a3, padInputMode);
    if (wide(padInputMode) != 0)
    {
        call.leave(v1, 0x18);
    }
    else
    {
        {
            v0Value2 = wide(buttons2) & 0x10000ull;
            call.leave64(v0, v0Value2);
        }
        if (v0Value2 != 0)
        {
            call.leave64(s0, call.reg64(s0) | 0x4000ull);
        }
        {
            v0Value3 = wide(buttons2) & 0x40000ull;
            call.leave64(v0, v0Value3);
        }
        if (v0Value3 != 0)
        {
            call.leave64(s0, call.reg64(s0) | 0x2000ull);
        }
        {
            v0Value4 = wide(buttons2) & 0x20000ull;
        }
        {
            const bool c = v0Value4 == 0;
            call.leave(v0, 0xffff8000);
            if (!c)
            {
                call.leave64(s0, call.reg64(s0) | 0xffffffffffff8000ull);
            }
        }
        {
            v0Value5 = wide(buttons2) & 0x80000ull;
            call.leave64(v0, v0Value5);
        }
        if (v0Value5 != 0)
        {
            call.leave64(s0, call.reg64(s0) | 0x1000ull);
        }
        call.leave(v1, 0x18);
    }
    call.leave(a0, 0x670000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(a0Value), call.reg(v1)));
    {
        const uint32_t v0Value6 = 0x670000u - 0x250;
        // usbDeviceDescription;
        const uint32_t usbDeviceDescription2 = v0Value6 + call.reg(v1);
        // type: usbDeviceDescription2 UsbDeviceDescription
        const uint32_t flags = as<UsbDeviceDescription>(usbDeviceDescription2)->flags;
        v1Value3 = wide(flags) & 0x80ull;
        const uint64_t v0Value7 = wide(flags) & 0x20ull;
        call.leave64(v0, v0Value7);
        call.leave64(v1, v1Value3);
    }
    if (v1Value3 != 0)
    {
        {
            v0Value8 = wide(buttons2) & 0x400000ull;
            call.leave64(v0, v0Value8);
        }
        if (v0Value8 != 0)
        {
            call.leave64(s0, call.reg64(s0) | 0x400ull);
        }
        {
            const uint64_t v0Value9 = wide(buttons2) & 0x800000ull;
            call.leave64(v0, v0Value9);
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
                    call.leave64(s0, call.reg64(s0) | 0x800ull);
                }
                {
                    v0Value10 = wide(buttons2) & 0x20000ull;
                    call.leave64(v0, v0Value10);
                }
                if (v0Value10 != 0)
                {
                    call.leave64(s0, call.reg64(s0) | 0x400ull);
                    goto secondFlags;
                }
                call.leave(v0, 0x18);
                goto secondFlagsAt;
            }
        }
        call.leave64(v0, call.reg64(a2) & 0x4ull);
        if (call.reg64(v0) != 0)
        {
            call.leave64(s0, call.reg64(s0) | 0x400ull);
        }
        call.leave64(v0, call.reg64(a1) & 0x8ull);
    }
    if (call.reg64(v0) != 0)
    {
        call.leave64(s0, call.reg64(s0) | 0x800ull);
    }
secondFlags:
    call.leave(v0, 0x18);
secondFlagsAt:
    call.leave(v1, call.reg(a0) - 0x250);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(v0)));
    {
        const uint32_t usbDeviceDescription3 = call.reg(v1) + call.reg(v0);
        // type: usbDeviceDescription3 UsbDeviceDescription
        const uint32_t flags2 = as<UsbDeviceDescription>(usbDeviceDescription3)->flags;
        v0Value11 = wide(flags2) & 0x100ull;
        call.leave(v1, flags2);
    }
    {
        const bool c = v0Value11 == 0;
        call.leave(v0, 0x2000000);
        if (!c)
        {
            call.leave64(v0, call.reg64(a2) & 0x2000000ull);
            if (call.reg64(v0) != 0)
            {
                call.leave64(s0, call.reg64(s0) | 0x200ull);
            }
            {
                v0Value12 = call.reg64(a1) & 0x1000000ull;
                call.leave64(v0, v0Value12);
            }
            if (v0Value12 != 0)
            {
                call.leave64(s0, call.reg64(s0) | 0x100ull);
                goto thirdFlags;
            }
            call.leave(v0, 0x18);
            goto thirdFlagsAt;
        }
    }
    call.leave64(v0, call.reg64(v1) & 0x20ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, call.reg64(a2) & 0x1ull);
        if (!c)
        {
            call.leave(v0, 0x10000);
            if (call.reg64(a3) == 0)
            {
                call.leave64(v0, call.reg64(a2) & 0x10000ull);
                if (call.reg64(v0) != 0)
                {
                    call.leave64(s0, call.reg64(s0) | 0x4000ull);
                }
                {
                    v0Value13 = call.reg64(a1) & 0x40000ull;
                    call.leave64(v0, v0Value13);
                }
                if (v0Value13 != 0)
                {
                    call.leave64(s0, call.reg64(s0) | 0x2000ull);
                    goto thirdFlags;
                }
                call.leave(v0, 0x18);
                goto thirdFlagsAt;
            }
            call.leave64(v0, call.reg64(a2) & call.reg64(v0));
            if (call.reg64(v0) != 0)
            {
                call.leave64(s0, call.reg64(s0) | 0x100ull);
            }
            call.leave(v0, 0x40000);
            goto test10000;
        }
    }
    if (call.reg64(v0) != 0)
    {
        call.leave64(s0, call.reg64(s0) | 0x100ull);
    }
    else
    {
        {
            v0Value14 = call.reg64(a1) & 0x40000ull;
        }
        {
            const bool c = v0Value14 == 0;
            call.leave64(v0, call.reg64(a2) & 0x2ull);
            if (c)
                goto set200;
        }
        call.leave64(s0, call.reg64(s0) | 0x100ull);
    }
    call.leave64(v0, call.reg64(a2) & 0x2ull);
set200:
    if (call.reg64(v0) != 0)
    {
        call.leave64(s0, call.reg64(s0) | 0x200ull);
        goto thirdFlags;
    }
    call.leave(v0, 0x10000);
test10000:
    call.leave64(v0, call.reg64(a1) & call.reg64(v0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x18);
        if (c)
            goto thirdFlagsAt;
    }
    call.leave64(s0, call.reg64(s0) | 0x200ull);
thirdFlags:
    call.leave(v0, 0x18);
thirdFlagsAt:
    call.leave(v1, call.reg(a0) - 0x250);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(v0)));
    {
        const uint32_t usbDeviceDescription4 = call.reg(v1) + call.reg(v0);
        // type: usbDeviceDescription4 UsbDeviceDescription
        flags3 = as<UsbDeviceDescription>(usbDeviceDescription4)->flags;
        v0Value15 = wide(flags3) & 0x20ull;
        call.leave64(v0, v0Value15);
        call.leave(v1, flags3);
    }
    if (v0Value15 != 0)
    {
        call.leave64(v0, wide(flags3) & 0x80ull);
        if (call.reg64(a3) == 0)
        {
            {
                v0Value16 = call.reg64(a2) & 0x80000ull;
                call.leave64(v0, v0Value16);
            }
            if (v0Value16 != 0)
            {
                call.leave64(s0, call.reg64(s0) | 0x1000ull);
            }
            {
                v0Value17 = call.reg64(a1) & 0x20000ull;
                call.leave64(v0, v0Value17);
            }
            if (v0Value17 == 0)
            {
                call.leave(v0, 0x10000);
            }
            else
            {
                const uint64_t s0Value2 = call.reg64(s0) | 0xffffffffffff8000ull;
                call.leave(v0, 0x10000);
                call.leave64(s0, s0Value2);
            }
            call.leave64(v0, call.reg64(a1) & call.reg64(v0));
        }
        else
        {
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x80000);
                if (!c)
                {
                    call.leave64(v0, call.reg64(a2) & 0x80000ull);
                    if (call.reg64(v0) != 0)
                    {
                        call.leave64(s0, call.reg64(s0) | 0x1000ull);
                    }
                    {
                        v0Value18 = call.reg64(a1) & 0x20000ull;
                    }
                    {
                        const bool c = v0Value18 == 0;
                        call.leave(v0, 0xffff8000);
                        if (!c)
                        {
                            call.leave64(s0, call.reg64(s0) | 0xffffffffffff8000ull);
                        }
                    }
                }
            }
            call.leave(v1, 0x18);
            call.leave(a0, call.reg(a0) - 0x250);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0x18u));
            {
                const uint32_t usbDeviceDescription5 = call.reg(a0) + call.reg(v1);
                // type: usbDeviceDescription5 UsbDeviceDescription
                const uint32_t flags4 = as<UsbDeviceDescription>(usbDeviceDescription5)->flags;
                v0Value19 = wide(flags4) & 0x100ull;
                call.leave(a0, usbDeviceDescription5);
            }
            {
                const bool c = v0Value19 == 0;
                call.leave(v0, 0x10000);
                if (c)
                    goto hat;
            }
            call.leave64(v0, call.reg64(a2) & call.reg64(v0));
        }
        if (call.reg64(v0) != 0)
        {
            call.leave64(s0, call.reg64(s0) | 0x4000ull);
        }
        {
            v0Value20 = call.reg64(a1) & 0x40000ull;
            call.leave64(v0, v0Value20);
        }
        if (v0Value20 != 0)
        {
            call.leave64(s0, call.reg64(s0) | 0x2000ull);
            goto hat;
        }
        call.leave(a1, as<LgDevPosition>(lgDevPosition2Saved)->hat);
        goto hatAt;
    }
    call.leave64(v0, call.reg64(a2) & 0x10ull);
    if (call.reg64(a3) == 0)
    {
        call.leave64(v0, call.reg64(a2) & 0x1ull);
        if (call.reg64(v0) != 0)
        {
            call.leave64(s0, call.reg64(s0) | 0x80ull);
        }
        call.leave64(v0, call.reg64(a1) & 0x2ull);
        if (call.reg64(v0) != 0)
        {
            call.leave64(s0, call.reg64(s0) | 0x20ull);
        }
        call.leave64(v0, call.reg64(a1) & 0x4ull);
        if (call.reg64(v0) != 0)
        {
            call.leave64(s0, call.reg64(s0) | 0x10ull);
        }
        call.leave64(v0, call.reg64(a1) & 0x8ull);
        if (call.reg64(v0) != 0)
        {
            call.leave64(s0, call.reg64(s0) | 0x1000ull);
        }
        call.leave64(v0, call.reg64(a1) & 0x10ull);
        if (call.reg64(v0) != 0)
        {
            call.leave64(s0, call.reg64(s0) | 0x40ull);
        }
        call.leave64(v0, call.reg64(a1) & 0x20ull);
        if (call.reg64(v0) != 0)
        {
            call.leave64(s0, call.reg64(s0) | 0x4000ull);
        }
        {
            const uint32_t v1Value4 = call.reg(s1) << 4;
            // usbDevicePosition;
            const uint32_t lgDevPosition = v1Value4 + sym::usbDevicePosition.address;
            // type: lgDevPosition LgDevPosition
            const uint32_t wheel = as<LgDevPosition>(lgDevPosition)->wheel;
            v1Value5 = wheel - 0x80;
            v0Value21 = static_cast<int64_t>(wide(v1Value5)) < 11;
            call.leave(v0, v0Value21);
            call.leave(v1, v1Value5);
            call.leave(a0, wheel);
        }
        if (wide(v0Value21) == 0)
        {
            call.leave64(s0, call.reg64(s0) | 0x2000ull);
        }
        call.leave(v0, static_cast<int64_t>(wide(v1Value5)) < -10);
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, 0xffff8000);
            if (c)
                goto hat;
        }
        call.leave64(s0, call.reg64(s0) | call.reg64(v0));
        goto hat;
    }
    if (call.reg64(v0) != 0)
    {
        call.leave64(s0, call.reg64(s0) | 0x40ull);
    }
    call.leave64(v0, call.reg64(a1) & 0x20ull);
    if (call.reg64(v0) == 0)
        goto comboReleased;
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kHeldTimed)) return;
heldTimed:
    {
        a3Value = call.reg(s1) << 2;
        // lgComboPressCount;
        const uint32_t a0Value3 = a3Value + sym::lgComboPressCount.address;
        // lgComboBeingPressed;
        const uint32_t lgComboPressCount2 = element<&GameBss::lgComboPressCount>(a0Value3);
        a2Value = a3Value + sym::lgComboBeingPressed.address;
        lgComboBeingPressed2 = element<&GameBss::lgComboBeingPressed>(a2Value);
        const uint32_t lgComboPressCount3 = lgComboPressCount2 + call.reg(v0);
        element<&GameBss::lgComboPressCount>(a0Value3) = lgComboPressCount3;
        call.leave(v1, lgComboBeingPressed2);
        call.leave(a0, a0Value3);
        call.leave(a1, lgComboPressCount3);
        call.leave(a2, a2Value);
        call.leave(a3, a3Value);
    }
    if (wide(lgComboBeingPressed2) == 0)
    {
        {
            // lgCombo;
            element<&GameBss::lgComboBeingPressed>(a2Value) = 1u;
            const uint32_t a0Value4 = a3Value + sym::lgCombo.address;
            const uint32_t lgCombo2 = element<&GameBss::lgCombo>(a0Value4);
            const uint32_t lgCombo4 = lgCombo2 + 1;
            v1Value6 = static_cast<int64_t>(wide(lgCombo4)) < 5;
            element<&GameBss::lgCombo>(a0Value4) = lgCombo4;
            call.leave(v0, lgCombo4);
            call.leave(v1, v1Value6);
            call.leave(a0, a0Value4);
        }
        if (wide(v1Value6) != 0)
            goto clearRelease;
        element<&GameBss::lgCombo>(call.reg(a0)) = 0;
    }
    else
    {
        {
            // lgCombo;
            const uint32_t a2Value2 = call.reg(a3) + sym::lgCombo.address;
            lgCombo3 = element<&GameBss::lgCombo>(a2Value2);
            v0Value23 = static_cast<int64_t>(call.reg64(a1)) < 61;
            call.leave(v0, v0Value23);
            call.leave(v1, 4);
            call.leave(a0, lgCombo3);
            call.leave(a2, a2Value2);
        }
        if (wide(lgCombo3) == 4ull)
        {
            {
                const bool c = wide(v0Value23) != 0;
                call.leave(v0, 0x670000);
                if (c)
                    goto clearReleaseAt;
            }
            call.leave(v0, 5);
            element<&GameBss::lgCombo>(call.reg(a2)) = 5u;
            goto clearRelease;
        }
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 31);
        if (call.reg64(a0) != 0)
        {
            {
                const bool c = call.reg64(v0) != 0;
                call.leave(v0, 0x670000);
                if (c)
                    goto clearReleaseAt;
            }
            call.leave(v0, 5);
            if (call.reg64(a0) != 5ull)
            {
                element<&GameBss::lgCombo>(call.reg(a2)) = 0;
                goto clearRelease;
            }
            call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 241);
            {
                const bool c = call.reg64(v0) != 0;
                call.leave(v0, 0x670000);
                if (c)
                    goto clearReleaseAt;
            }
            element<&GameBss::lgCombo>(call.reg(a2)) = 0;
        }
    }
clearRelease:
    call.leave(v0, 0x670000);
clearReleaseAt:
    {
        const uint32_t v0Value24 = call.reg(v0) + 0x490;
        const uint32_t v0Value25 = call.reg(a3) + v0Value24;
        // type: v0Value25 GameBss 0x174490
        element<&GameBss::lgComboReleaseCount>(v0Value25) = 0;
        call.leave(v0, v0Value25);
    }
    goto hat;
comboReleased:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kReleaseTimed)) return;
releaseTimed:
    {
        a1Value3 = call.reg(s1) << 2;
        // lgComboReleaseCount;
        const uint32_t a0Value5 = a1Value3 + sym::lgComboReleaseCount.address;
        const uint32_t lgComboReleaseCount2 = element<&GameBss::lgComboReleaseCount>(a0Value5);
        const uint32_t lgComboReleaseCount3 = lgComboReleaseCount2 + call.reg(v0);
        element<&GameBss::lgComboReleaseCount>(a0Value5) = lgComboReleaseCount3;
        v1Value8 = static_cast<int64_t>(wide(lgComboReleaseCount3)) < 31;
        call.leave(v0, 0x670000);
        call.leave(v1, v1Value8);
        call.leave(a0, a0Value5);
        call.leave(a1, a1Value3);
    }
    if (wide(v1Value8) == 0)
    {
        // lgCombo;
        const uint32_t v0Value26 = a1Value3 + sym::lgCombo.address;
        element<&GameBss::lgCombo>(v0Value26) = 0;
        call.leave(v0, 0x670000);
    }
    {
        const uint32_t v0Value27 = call.reg(v0) + 0x4a0;
        // lgComboPressCount;
        const uint32_t v0Value28 = a1Value3 + v0Value27;
        const uint32_t v1Value9 = a1Value3 + sym::lgComboPressCount.address;
        // type: v0Value28 GameBss 0x1744a0
        element<&GameBss::lgComboBeingPressed>(v0Value28) = 0;
        element<&GameBss::lgComboPressCount>(v1Value9) = 0;
        call.leave(v1, v1Value9);
    }
hat:
    call.leave(a1, as<LgDevPosition>(lgDevPosition2Saved)->hat);
hatAt:
    call.leave(v0, call.reg64(a1) < 0x2ull);
    if (call.reg64(v0) != 0)
    {
        call.leave64(s0, call.reg64(s0) | 0x10ull);
    }
    {
        const uint32_t v0Value29 = call.reg(a1) - 0x2;
        v0Value30 = wide(v0Value29) < 0x2ull;
        call.leave(v0, v0Value30);
    }
    if (wide(v0Value30) != 0)
    {
        call.leave64(s0, call.reg64(s0) | 0x20ull);
    }
    {
        const uint32_t v0Value31 = call.reg(a1) - 0x4;
        v0Value32 = wide(v0Value31) < 0x2ull;
        call.leave(v0, v0Value32);
    }
    if (wide(v0Value32) != 0)
    {
        call.leave64(s0, call.reg64(s0) | 0x40ull);
    }
    {
        const uint32_t v0Value33 = call.reg(a1) - 0x6;
        v0Value34 = wide(v0Value33) < 0x2ull;
        call.leave(v0, v0Value34);
    }
    if (wide(v0Value34) != 0)
    {
        call.leave64(s0, call.reg64(s0) | 0x80ull);
    }
    {
        const uint32_t v0Value35 = call.reg(s4) - 0x600;
        const uint64_t buttons3 = ~(0 | call.reg64(s0));
        const uint32_t ctlPadBuf2 = v0Value35 + call.reg(s3);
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
    uint32_t v0Value7;
    uint32_t v1Value3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetLgLargeActuatorEffect = 0x1d9968, kInputStartLgLargeActuatorEffect = 0x1d9ab0, kInputStopLgLargeActuatorEffect = 0x1d9ac8, kSetActDirect205bb0 = 0x205bb0, kSent = 0x1d8200, kLgEffectSet = 0x1d8288
    };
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
        const uint64_t a0Value = call.reg64(a0);
        const uint32_t s3Value = static_cast<uint32_t>(a0Value) << 2;
        const uint32_t v0Value = s3Value + sym::useActuator.address;
        const uint64_t a3Value = call.reg64(a3);
        const uint64_t t0Value = call.reg64(a1) & 0xffull;
        useActuator2 = element<&GameBss::useActuator>(v0Value);
        const uint64_t s1Value = call.reg64(a2) & 0xffull;
        call.leave(v0, v0Value);
        call.leave(v1, useActuator2);
        call.leave64(t0, t0Value);
        call.leave64(s0, a0Value);
        call.leave64(s1, s1Value);
        call.leave64(s2, a3Value);
        call.leave(s3, s3Value);
        call.leave(s4, s3Value);
    }
    if (wide(useActuator2) == 0)
        goto sent;
    call.leave(a1, 6);
    if (call.reg64(s2) == 0)
    {
        call.leave(t1, 0x670000);
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 6u));
        {
            const uint32_t a0Value2 = 0x670000u - 0x2f0;
            // actDirect;
            const uint32_t v0Value2 = call.reg(s0) << 3;
            // actDuration;
            const uint32_t a3Value2 = v0Value2 + sym::actDuration.address;
            const uint32_t a2Value = call.reg(a1) + a0Value2;
            const uint32_t v1Value = sym::actDuration.address + v0Value2;
            element<&GameBss::actDirect>(a2Value) = call.reg(t0);
            const uint32_t a0Value3 = a0Value2 + call.reg(a1);
            element<&GameBss::actDuration>(a3Value2) = 0;
            element<&GameBss::actDirect>(a0Value3 + 0x1) = call.reg(s1);
            element<&GameBss::actDuration>(v1Value + 0x4) = 0;
            call.leave(v0, v0Value2);
            call.leave(v1, v1Value);
            call.leave(a0, a0Value3);
            call.leave(a2, a2Value);
            call.leave(a3, a3Value2);
        }
    }
    else
    {
        call.leave(a0, 6);
        if (call.reg64(t0) != 0)
        {
            call.leave(v1, 0x670000);
            call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 6u));
            {
                const uint32_t v1Value2 = 0x670000u - 0x2c0;
                // actDuration;
                const uint32_t v0Value3 = call.reg(s0) << 3;
                // actDirect;
                const uint32_t v0Value4 = v0Value3 + v1Value2;
                element<&GameBss::actDuration>(v0Value4) = call.reg(s2);
                const uint32_t a0Value4 = call.reg(a0) + sym::actDirect.address;
                element<&GameBss::actDirect>(a0Value4) = call.reg(t0);
                call.leave(v0, v0Value4);
                call.leave(v1, v1Value2);
                call.leave(a0, a0Value4);
                call.leave(a1, sym::actDirect.address);
                call.leave(t1, 0x670000);
            }
        }
        else
        {
            call.leave(t1, 0x670000);
        }
        call.leave(v0, 0x670000);
        if (call.reg64(s1) != 0)
        {
            {
                const uint32_t a0Value5 = call.reg(s0) << 3;
                const uint32_t v0Value5 = 0x670000u - 0x2c0;
                const uint32_t v0Value6 = v0Value5 + 4;
                const uint32_t a1Value = a0Value5 + v0Value6;
                const uint32_t actDuration2 = element<&GameBss::actDuration>(a1Value);
                v1Value3 = static_cast<int64_t>(wide(actDuration2)) < static_cast<int64_t>(call.reg64(s2));
                call.leave(v0, v0Value6);
                call.leave(v1, v1Value3);
                call.leave(a0, 6);
                call.leave(a1, a1Value);
            }
            if (wide(v1Value3) == 0)
                goto send;
            call.leave(v1, call.reg(t1) - 0x2f0);
            call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(a0)));
            {
                const uint32_t v1Value4 = call.reg(v1) + 1;
                const uint32_t a0Value6 = call.reg(a0) + v1Value4;
                const uint32_t actDirect2 = element<&GameBss::actDirect>(a0Value6);
                v0Value7 = wide(actDirect2) < call.reg64(s1);
                call.leave(v0, v0Value7);
                call.leave(v1, v1Value4);
                call.leave(a0, a0Value6);
            }
            if (wide(v0Value7) == 0)
            {
                call.leave(a2, 6);
                goto sendAt;
            }
            element<&GameBss::actDirect>(call.reg(a0)) = call.reg(s1);
            element<&GameBss::actDuration>(call.reg(a1)) = call.reg(s2);
        }
    }
send:
    call.leave(a2, 6);
sendAt:
    call.leave(v1, 0x670000);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(a2)));
    {
        const uint32_t v1Value5 = 0x670000u - 0x4e0;
        // padPortMap;
        // padSlotMap;
        const uint32_t v1Value6 = call.reg(s4) + v1Value5;
        const uint32_t v0Value8 = call.reg(s4) + sym::padSlotMap.address;
        const uint32_t a3Value3 = call.reg(t1) - 0x2f0;
        const uint32_t padPortMap2 = element<&GameBss::padPortMap>(v1Value6);
        const uint32_t padSlotMap2 = element<&GameBss::padSlotMap>(v0Value8);
        const uint32_t a2Value2 = call.reg(a2) + a3Value3;
        call.leave(v0, v0Value8);
        call.leave(v1, v1Value6);
        call.leave(a0, padPortMap2);
        call.leave(a1, padSlotMap2);
        call.leave(a2, a2Value2);
        call.leave(a3, a3Value3);
    }
    if (call.callGuest(8, kSetActDirect205bb0, kSent)) return;
sent:
    {
        // useLgActuator;
        const uint32_t v0Value9 = call.reg(s4) + sym::useLgActuator.address;
        useLgActuator2 = element<&GameBss::useLgActuator>(v0Value9);
        const uint64_t savedRa = as<InputSetActuatorFrame>(call.sp())->savedRa;
        call.leave(v0, v0Value9);
        call.leave(v1, useLgActuator2);
        call.leave64(ra, savedRa);
    }
    if (wide(useLgActuator2) != 0)
    {
        call.move(a0, s0);
        if (call.reg64(s2) == 0)
        {
            finish();
            call.jumpGuest(kInputStopLgLargeActuatorEffect);
            return;
        }
        call.leave64(ra, as<InputSetActuatorFrame>(call.sp())->savedRa);
        if (call.reg64(s1) == 0)
            goto done;
        {
            // largeActuatorDirection;
            // largeActuatorPeriod;
            // largeActuatorFadeTime;
            const uint32_t a0Value7 = call.reg(s3) + sym::largeActuatorFadeTime.address;
            const uint32_t v0Value10 = call.reg(s3) + sym::largeActuatorDirection.address;
            const uint32_t v1Value7 = call.reg(s3) + sym::largeActuatorPeriod.address;
            const uint32_t largeActuatorFadeTime2 = element<&GameBss::largeActuatorFadeTime>(a0Value7);
            const uint32_t largeActuatorDirection2 = element<&GameBss::largeActuatorDirection>(v0Value10);
            const uint64_t s2Value = call.reg64(s2);
            const uint32_t largeActuatorPeriod2 = element<&GameBss::largeActuatorPeriod>(v1Value7);
            const uint32_t a2Value3 = call.reg(s1) >> 1;
            const uint64_t s0Value = call.reg64(s0);
            call.leave(v0, v0Value10);
            call.leave(v1, v1Value7);
            call.leave64(a0, s0Value);
            call.leave64(a1, s2Value);
            call.leave(a2, a2Value3);
            call.leave(a3, largeActuatorDirection2);
            call.leave(t0, largeActuatorPeriod2);
            call.leave(t1, largeActuatorFadeTime2);
        }
        if (call.callGuest(8, kSetLgLargeActuatorEffect, kLgEffectSet)) return;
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
        const uint64_t a1Value = call.reg64(a1);
        const uint32_t a1Value2 = static_cast<uint32_t>(a1Value) << 2;
        const uint32_t v0Value = a1Value2 + sym::padReady.address;
        const uint64_t a0Value = call.reg64(a0);
        padReady2 = element<&GameBss::padReady>(v0Value);
        call.leave(v0, v0Value);
        call.leave(v1, padReady2);
        call.leave(a1, a1Value2);
        call.leave64(s0, a1Value);
        call.leave64(s1, a0Value);
        call.leave(s5, 0);
    }
    if (wide(padReady2) == 0)
        goto result;
    {
        // padId;
        const uint32_t v0Value2 = call.reg(a1) + sym::padId.address;
        padId2 = element<&GameBss::padId>(v0Value2);
        call.leave(v0, v0Value2);
        call.leave(v1, padId2);
    }
    {
        const bool c = wide(padId2) == 4ull;
        call.leave(a0, 2);
        if (c)
            goto result;
    }
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetCtlPadAnalogAxis, kAxis2)) return;
axis2:
    {
        const uint32_t s4Value = 0x80u - call.reg(v0);
        const uint64_t pad = call.reg64(s0);
        call.leave(a0, 3);
        call.leave64(a1, pad);
        call.leave(s2, 0x80);
        call.leave(s4, s4Value);
    }
    if (call.callGuest(8, kInputGetCtlPadAnalogAxis, kAxis3)) return;
axis3:
    call.leave(s3, call.reg(s2) - call.reg(v0));
    call.leave(a0, 0);
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetCtlPadAnalogAxis, kAxis0)) return;
axis0:
    call.move(a1, s0);
    call.leave(a0, 1);
    if (call.callGuest(8, kInputGetCtlPadAnalogAxis, kAxis1)) return;
axis1:
    call.leave(v1, 0x20);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 33);
    if (call.reg64(s1) != 0x20ull)
    {
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, 0x10);
            if (!c)
            {
                {
                    const bool c = call.reg64(s1) == 0x10ull;
                    call.move(v0, s5);
                    if (c)
                        goto dir10;
                }
                call.leave64(ra, as<InputGetShellAnalogInputFrame>(call.sp())->savedRa);
                goto done;
            }
        }
        call.leave(v0, 0x40);
        if (call.reg64(s1) == 0x40ull)
        {
            call.leave(s5, static_cast<int64_t>(call.reg64(s3)) < -120);
            goto result;
        }
        call.move(v0, s5);
        if (call.reg64(s1) != call.reg64(s2))
            goto resultAt;
        {
            const uint32_t v0Value3 = static_cast<int64_t>(call.reg64(s4)) < 121;
            const uint64_t s5Value = wide(v0Value3) ^ 0x1ull;
            call.leave(v0, v0Value3);
            call.leave64(s5, s5Value);
        }
        goto result;
    }
    call.leave(s5, static_cast<int64_t>(call.reg64(s4)) < -120);
    goto result;
dir10:
    {
        const uint32_t v0Value4 = static_cast<int64_t>(call.reg64(s3)) < 121;
        const uint64_t s5Value2 = wide(v0Value4) ^ 0x1ull;
        call.leave64(s5, s5Value2);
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
    uint32_t asInt3;
    uint32_t a0Value2;
    uint32_t asInt;
    uint32_t asInt2;
    uint64_t lo;
    uint64_t lo2;
    uint32_t lgCombo;
    uint32_t oldTurnVal2;
    uint32_t padId;
    uint32_t padReady2;
    uint32_t s0Value;
    uint32_t s0Value2;
    uint32_t v0Value10;
    uint32_t v0Value11;
    uint32_t v0Value12;
    uint32_t v0Value13;
    uint32_t v0Value2;
    uint32_t v0Value3;
    uint64_t v0Value8;
    uint32_t v0Value9;
    uint32_t v1Value4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInputGetCtlPadAnalogAxis = 0x1d8b98, kInputUsingUSB = 0x1d8d70, kUsbChecked = 0x1d8dd0, kAxisRead = 0x1d8fa0
    };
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
    call.move(s2, a1);
    call.move(s1, a0);
    call.leave(s0, 0);
    call.move(a0, s2);
    if (call.callGuest(8, kInputUsingUSB, kUsbChecked)) return;
usbChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto analogPad;
    }
    {
        const bool c = call.reg64(s1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 2);
        if (c)
            goto pedal;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (!c)
        {
            call.move(v0, s0);
            if (call.reg64(s1) == 0)
                goto done;
            call.leave(s0, 0);
            goto result;
        }
    }
    {
        const bool c = call.reg64(s1) == call.reg64(v0);
        call.leave(v0, 3);
        if (!c)
        {
            {
                const bool c = call.reg64(s1) == 3ull;
                call.move(v0, s0);
                if (c)
                    goto done;
            }
            call.leave(s0, 0);
            goto result;
        }
    }
    {
        const uint32_t v1Value = call.reg(s2) << 4;
        // usbDevicePosition;
        const uint32_t v1Value2 = v1Value + sym::usbDevicePosition.address;
        const uint32_t springForceEffect = element<&GameBss::springForceEffect>(v1Value2 + 0x1);
        s0Value = springForceEffect - 0x80;
        call.leave(v0, s0Value);
        call.leave(v1, v1Value2);
        call.leave(a1, springForceEffect);
        call.leave(s0, s0Value);
    }
    if (static_cast<int64_t>(wide(s0Value)) < 0)
    {
        call.leave(v0, 0 - s0Value);
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 10);
    if (call.reg64(v0) != 0)
    {
        call.leave(s0, 0);
        goto result;
    }
    call.leave(a0, 0x75);
    if (static_cast<int64_t>(call.reg64(s0)) > 0)
    {
        {
            const uint32_t a1Value = call.reg(a1) - 0x8a;
            const uint32_t v1Value3 = a1Value << 7;
            v1Value4 = v1Value3 - a1Value;
            call.leave(v0, sym::oldTurnVal.address);
            call.leave(v1, v1Value4);
            call.leave(a1, a1Value);
        }
        // oldTurnVal;
        bozo::div(ctx->hi, ctx->lo, v1Value4, 0x75u);
        call.leave(a3, call.reg(s2) << 2);
        if (0x75ull == 0)
        {
            ctx->pc = 0x1d8e68;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        {
            const uint32_t v0Value = call.reg(a3) + call.reg(v0);
            oldTurnVal2 = element<&GameBss::oldTurnVal>(v0Value);
            call.leave(v0, v0Value);
            call.leave(a0, 0x7f);
            call.leave(a2, oldTurnVal2);
        }
        lo = ctx->lo;
        call.leave64(v1, lo);
        {
            const uint64_t v1Value5 = lo;
            v0Value2 = static_cast<int64_t>(v1Value5) < 128;
            call.leave(v0, v0Value2);
            call.leave64(s0, v1Value5);
        }
        if (wide(v0Value2) == 0)
            call.leave64(s0, 0x7full);
        call.leave(v1, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(wide(oldTurnVal2)));
        call.leave(v0, static_cast<int64_t>(wide(oldTurnVal2)) < 1);
        if (call.reg64(v1) == 0)
            goto storeTurn;
        if (call.reg64(v0) == 0)
            call.leave64(s0, 0);
    }
    else
    {
        call.leave(a3, call.reg(s2) << 2);
        if (static_cast<int64_t>(call.reg64(s0)) < 0)
        {
            {
                const uint32_t a1Value2 = call.reg(a1) - 0x76;
                const uint32_t a0Value = a1Value2 << 7;
                a0Value2 = a0Value - a1Value2;
                call.leave(v0, 0x75);
                call.leave(v1, 0x670000);
                call.leave(a0, a0Value2);
                call.leave(a1, a1Value2);
            }
            if (0x75ull == 0)
            {
                ctx->pc = 0x1d8ebc;
                bozo_break(rdram, ctx, rt, 0x7);
            }
            bozo::div(ctx->hi, ctx->lo, a0Value2, 0x75u);
            {
                const uint32_t v1Value6 = 0x670000u + 0x460;
                const uint32_t a3Value = call.reg(s2) << 2;
                const uint32_t v1Value7 = a3Value + v1Value6;
                lgCombo = element<&GameBss::lgCombo>(v1Value7);
                call.leave(v0, 0xffffff80u);
                call.leave(v1, v1Value7);
                call.leave(a1, 0xffffff81u);
                call.leave(a2, lgCombo);
                call.leave(a3, a3Value);
            }
            lo2 = ctx->lo;
            call.leave64(a0, lo2);
            {
                const uint64_t a0Value3 = lo2;
                v0Value3 = static_cast<int64_t>(0xffffffffffffff80ull) < static_cast<int64_t>(a0Value3);
                call.leave(v0, v0Value3);
                call.leave64(s0, a0Value3);
            }
            if (wide(v0Value3) == 0)
                call.leave64(s0, 0xffffffffffffff81ull);
            call.leave(v1, static_cast<int64_t>(wide(lgCombo)) < static_cast<int64_t>(call.reg64(s0)));
            call.leave(v0, 0xffffffff);
            if (call.reg64(v1) != 0)
            {
                call.leave(v0, static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(lgCombo)));
                if (call.reg64(v0) == 0)
                    call.leave64(s0, 0);
            }
        }
    }
storeTurn:
    {
        // turnVal;
        const uint32_t v0Value4 = call.reg(a3) + sym::turnVal.address;
        element<&GameBss::oldTurnVal>(v0Value4) = call.reg(s0);
        call.leave(v0, v0Value4);
    }
    goto result;
pedal:
    {
        const uint32_t v1Value8 = call.reg(s2) << 4;
        // usbDevicePosition;
        const uint32_t v1Value9 = v1Value8 + sym::usbDevicePosition.address;
        const uint32_t springForceEffect2 = element<&GameBss::springForceEffect>(v1Value9 + 0x2);
        s0Value2 = springForceEffect2 - 0x80;
        call.leave(v0, s0Value2);
        call.leave(v1, v1Value9);
        call.leave(a0, springForceEffect2);
        call.leave(s0, s0Value2);
    }
    if (static_cast<int64_t>(wide(s0Value2)) < 0)
    {
        call.leave(v0, 0 - s0Value2);
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 30);
    if (call.reg64(v0) != 0)
    {
        call.leave(s0, 0);
        goto result;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < -127);
    call.leave(v1, static_cast<int64_t>(call.reg64(s0)) < 128);
    if (call.reg64(v0) != 0)
    {
        call.leave(s0, 0xffffff81);
        goto result;
    }
    call.leave(v0, 0x7f);
    if (call.reg64(v1) == 0)
        call.leave64(s0, 0x7full);
    goto result;
analogPad:
    {
        const uint32_t a1Value3 = call.reg(s2) << 2;
        // padReady;
        const uint32_t v0Value5 = a1Value3 + sym::padReady.address;
        padReady2 = element<&GameBss::padReady>(v0Value5);
        call.leave(v0, 0x670000);
        call.leave(v1, padReady2);
        call.leave(a1, a1Value3);
    }
    if (wide(padReady2) == 0)
        goto result;
    {
        const uint32_t v0Value6 = call.reg(v0) - 0x460;
        const uint32_t v0Value7 = call.reg(a1) + v0Value6;
        padId = element<&GameBss::padId>(v0Value7);
        call.leave(v0, v0Value7);
        call.leave(v1, padId);
    }
    {
        const bool c = wide(padId) == 4ull;
        call.move(a0, s1);
        if (c)
            goto result;
    }
    call.move(a1, s2);
    if (call.callGuest(8, kInputGetCtlPadAnalogAxis, kAxisRead)) return;
axisRead:
    {
        v0Value8 = call.reg64(v0);
        v0Value9 = static_cast<int64_t>(v0Value8) < 226;
        call.leave64(s0, v0Value8);
    }
    {
        const bool c = wide(v0Value9) != 0;
        call.leave(v0, static_cast<int64_t>(v0Value8) < 163);
        if (!c)
        {
            {
                {
                    const uint32_t f4Value = static_cast<uint32_t>(v0Value8);
                    const uint32_t asFloat = bozo::ps2f::fromInt(f4Value);
                    const uint32_t c225 = 0x43610000u;
                    const uint32_t c64 = 0x42800000u;
                    const uint32_t c30 = 0x41f00000u;
                    const uint32_t difference = bozo::fsub(ctx, asFloat, c225);
                    const uint32_t product = bozo::fmul(ctx, difference, c64);
                    const uint32_t quotient = bozo::fdiv(ctx, product, c30);
                    const uint32_t sum = bozo::fadd(ctx, quotient, c64);
                    asInt = bozo::ps2f::toInt(sum);
                    f[0] = sum;
                    f[1] = asInt;
                    f[2] = c225;
                    f[3] = c64;
                    f[4] = difference;
                }
                const uint32_t s0Value3 = asInt;
                v0Value10 = static_cast<int64_t>(wide(s0Value3)) < 128;
                call.leave(at, 0x41f00000);
                call.leave(v0, v0Value10);
                call.leave(v1, 0x7f);
                call.leave(s0, s0Value3);
            }
            if (wide(v0Value10) == 0)
                call.leave64(s0, 0x7full);
            goto clamp;
        }
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 30);
        if (!c)
        {
            {
                {
                    const uint32_t f3Value = call.reg(s0);
                    const uint32_t asFloat2 = bozo::ps2f::fromInt(f3Value);
                    const uint32_t c162 = 0x43220000u;
                    const uint32_t c642 = 0x42800000u;
                    const uint32_t c0_015625 = 0x3c800000u;
                    const uint32_t difference2 = bozo::fsub(ctx, asFloat2, c162);
                    const uint32_t product2 = bozo::fmul(ctx, difference2, c642);
                    const uint32_t product3 = bozo::fmul(ctx, product2, c0_015625);
                    asInt2 = bozo::ps2f::toInt(product3);
                    f[0] = product3;
                    f[1] = asInt2;
                    f[2] = c162;
                    f[3] = asFloat2;
                    f[4] = difference2;
                }
                const uint32_t s0Value4 = asInt2;
                v0Value11 = static_cast<int64_t>(wide(s0Value4)) < 65;
                call.leave(at, 0x3c800000);
                call.leave(v0, v0Value11);
                call.leave(v1, 0x40);
                call.leave(s0, s0Value4);
            }
            if (wide(v0Value11) == 0)
                call.leave64(s0, 0x40ull);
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
                    const uint32_t f4Value2 = call.reg(s0);
                    const uint32_t asFloat3 = bozo::ps2f::fromInt(f4Value2);
                    const uint32_t c643 = 0x42800000u;
                    const uint32_t c302 = 0x41f00000u;
                    const uint32_t cminus127 = 0xc2fe0000u;
                    const uint32_t product4 = bozo::fmul(ctx, asFloat3, c643);
                    const uint32_t quotient2 = bozo::fdiv(ctx, product4, c302);
                    const uint32_t sum2 = bozo::fadd(ctx, quotient2, cminus127);
                    f[0] = sum2;
                    f[1] = cminus127;
                    f[2] = c302;
                    f[4] = asFloat3;
                }
                call.leave(at, 0xc2fe0000u);
                call.leave(v1, 0xffffff81u);
            }
            goto negativeScaled;
        }
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 92);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xffffffbf);
        if (c)
            goto deadBand;
    }
    {
        {
            const uint32_t f3Value2 = call.reg(s0);
            const uint32_t asFloat4 = bozo::ps2f::fromInt(f3Value2);
            const uint32_t c92 = 0x42b80000u;
            const uint32_t cminus64 = 0xc2800000u;
            const uint32_t c62 = 0x42780000u;
            const uint32_t difference3 = bozo::fsub(ctx, c92, asFloat4);
            const uint32_t product5 = bozo::fmul(ctx, difference3, cminus64);
            const uint32_t quotient3 = bozo::fdiv(ctx, product5, c62);
            f[0] = quotient3;
            f[1] = c62;
            f[2] = c92;
            f[3] = asFloat4;
            f[4] = difference3;
        }
        call.leave(at, 0x42780000);
        call.leave(v1, 0xffffffc0u);
    }
negativeScaled:
    {
        asInt3 = bozo::ps2f::toInt(f[0]);
        f[1] = asInt3;
        const uint32_t s0Value5 = asInt3;
        v0Value12 = static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(wide(s0Value5));
        call.leave(v0, v0Value12);
        call.leave(s0, s0Value5);
    }
    if (wide(v0Value12) == 0)
        call.leave64(s0, call.reg64(v1));
    goto clamp;
deadBand:
    call.leave(s0, 0);
clamp:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 128);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0xffffff80);
        if (!c)
        {
            call.leave(s0, 0x7f);
            goto smallCheck;
        }
    }
    call.leave(v1, 0xffffff81);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(s0)));
    if (call.reg64(v0) == 0)
        call.leave64(s0, 0xffffffffffffff81ull);
smallCheck:
    call.move(v1, s0);
    if (static_cast<int64_t>(call.reg64(s0)) < 0)
    {
        call.leave(v1, 0 - call.reg(v1));
    }
    {
        v0Value13 = static_cast<int64_t>(1ull) < static_cast<int64_t>(call.reg64(v1));
        call.leave(v0, v0Value13);
    }
    if (wide(v0Value13) == 0)
        call.leave64(s0, 0);
result:
    call.move(v0, s0);
done:
    return finish();
}
TMB_RESUMES(0x1d8da8, 0x1d8dd0u, 0x1d8fa0u);

// void inputInit(void): loads the IOP modules and opens the pads. The module arguments at sp+0: "rpc_priority =
// 58" then "stream_priority = 59" (sprintf, each NUL-terminated, length s1). 0x2281b0 (module load, path, arg
// length, args) for SIO2MAN, MTAPMAN, MCMAN, MCSERV, PADMAN, LIBSD, 989SND (with the arguments), USBD and LGDEV
// (cdrom0: MOD paths). Then the unnamed library calls 0x206250(), 0x2064d0(0), 0x2064d0(2), 0x204fb0(0),
// 0x2066f8(), 0x20f8f8(). For pads 0..7: padReady 0, playerToPad = pad * 2, useActuator 0, useLgActuator 1,
// inputClearInputs(pad), alternateButtons and termId 0, actAlign and actDirect rows (6 bytes) zeroed. For ports
// 0..1 and slots 0..3: portAndSlotMap[port][slot] = port + slot * 2 (s0), padSlotMap = slot, padPortMap = port,
// padPortOpen = (0x205210(port, slot, padDMABuf + (port * 4 + slot) * 0x100) > 0) (port open), padState and
// padPhase 0 (8-byte strides as the original). numUsbDevices = 0 and, for USB devices 0..3, the force-feedback and
// combo tables are reset (usbDeviceId -1, effect ids -1, largeActuatorPeriod 100, springSaturation 150, springCoefficient
// 255, collisionDuration 50, collisionMagnitude 150, collisionDirection 90, smallActuatorDuration 50,
// smallActuatorMagnitude 30, largeActuatorDuration 50, largeActuatorMagnitude 150, largeActuatorDirection 90,
// lgTurningFriction 1.0f, springDeadband 1, the rest 0). a3 kept in a 128-bit slot at sp+0xa0 across the port
// call; sp+0x80 the next port, sp+0x84..0x9c and sp+0xb0 table pointers.
TMB_ROUTINE(0x1d6bc0, "inputInit__Fv", calls, none)
{
    uint32_t v0Value13;
    uint32_t v0Value5;
    uint32_t v0Value8;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t8 = 24, t9 = 25, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInputClearInputs = 0x1d7188, kLib204fb0 = 0x204fb0, kPadPortOpen205210 = 0x205210, kLib206250 = 0x206250, kLib2064d0 = 0x2064d0, kLib2066f8 = 0x2066f8, kLib20f8f8 = 0x20f8f8, kMemset = 0x21d0b8, kSprintf = 0x21d6f0, kStrlen = 0x21dde4, kLoadModule2281b0 = 0x2281b0, kArgsCleared = 0x1d6c00, kRpcArg = 0x1d6c10, kRpcArgLength = 0x1d6c18, kStreamArg = 0x1d6c38, kStreamArgLength = 0x1d6c40, kSio2man = 0x1d6c58, kMtapman = 0x1d6c6c, kMcman = 0x1d6c80, kMcserv = 0x1d6c94, kPadman = 0x1d6ca8, kLibsd = 0x1d6cbc, kSnd989 = 0x1d6cd0, kUsbd = 0x1d6ce4, kLgdev = 0x1d6cf8, kLib1 = 0x1d6d00, kLib2 = 0x1d6d08, kLib3 = 0x1d6d10, kLib4 = 0x1d6d18, kLib5 = 0x1d6d20, kLib6 = 0x1d6d28, kCleared = 0x1d6da0, kOpened = 0x1d6e94, kActByte = 0x1d6dc8, kPad = 0x1d6d68, kSlot = 0x1d6e70, kPort = 0x1d6e00, kUsbDevice = 0x1d6ff8
    };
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
    call.leave(s2, 0);
    if (call.callGuest(8, kMemset, kArgsCleared)) return;
argsCleared:
    {
        const uint64_t a0Value = call.reg64(sp);
        call.leave64(a0, a0Value);
        call.leave(a1, 0x4f2a50u);
    }
    if (call.callGuest(8, kSprintf, kRpcArg)) return;
rpcArg:
    call.move(a0, sp);
    if (call.callGuest(8, kStrlen, kRpcArgLength)) return;
rpcArgLength:
    {
        const uint64_t v0Value = call.reg64(v0);
        const uint32_t s1Value = static_cast<uint32_t>(v0Value) + 1;
        const uint32_t s1Value2 = call.sp() + s1Value;
        const uint32_t s0Value = static_cast<uint32_t>(v0Value) + 2;
        call.leave(a0, s1Value2);
        call.leave(a1, 0x4f2a68u);
        call.leave(s0, s0Value);
        call.leave(s1, s1Value2);
    }
    if (call.callGuest(8, kSprintf, kStreamArg)) return;
streamArg:
    call.move(a0, s1);
    if (call.callGuest(8, kStrlen, kStreamArgLength)) return;
streamArgLength:
    {
        const uint32_t s1Value3 = call.reg(s0) + call.reg(v0);
        call.leave(a0, 0x4f2a80u);
        call.leave(a1, 0);
        call.leave(a2, 0);
        call.leave(s1, s1Value3);
    }
    if (call.callGuest(8, kLoadModule2281b0, kSio2man)) return;
sio2man:
    {
        call.leave(a0, 0x4f2aa0u);
        call.leave(a1, 0);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kLoadModule2281b0, kMtapman)) return;
mtapman:
    {
        call.leave(a0, 0x4f2ac0u);
        call.leave(a1, 0);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kLoadModule2281b0, kMcman)) return;
mcman:
    {
        call.leave(a0, 0x4f2ad8u);
        call.leave(a1, 0);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kLoadModule2281b0, kMcserv)) return;
mcserv:
    {
        call.leave(a0, 0x4f2af8u);
        call.leave(a1, 0);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kLoadModule2281b0, kPadman)) return;
padman:
    {
        call.leave(a0, 0x4f2b18u);
        call.leave(a1, 0);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kLoadModule2281b0, kLibsd)) return;
libsd:
    {
        const uint64_t s1Value4 = call.reg64(s1);
        const uint64_t a2Value = call.reg64(sp);
        call.leave(a0, 0x4f2b30u);
        call.leave64(a1, s1Value4);
        call.leave64(a2, a2Value);
    }
    if (call.callGuest(8, kLoadModule2281b0, kSnd989)) return;
snd989:
    {
        call.leave(a0, 0x4f2b50u);
        call.leave(a1, 0);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kLoadModule2281b0, kUsbd)) return;
usbd:
    {
        call.leave(a0, 0x4f2b68u);
        call.leave(a1, 0);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kLoadModule2281b0, kLgdev)) return;
lgdev:
     if (call.callGuest(8, kLib206250, kLib1)) return;
lib1:
    call.leave(a0, 0);
    if (call.callGuest(8, kLib2064d0, kLib2)) return;
lib2:
    call.leave(a0, 2);
    if (call.callGuest(8, kLib2064d0, kLib3)) return;
lib3:
    call.leave(a0, 0);
    if (call.callGuest(8, kLib204fb0, kLib4)) return;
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
        call.leave(s1, sym::termId.address);
        call.leave(s3, sym::alternateButtons.address);
        call.leave(s4, sym::playerToPad.address);
        call.leave(s5, sym::useLgActuator.address);
        call.leave(s6, sym::useActuator.address);
        call.leave(s7, sym::actDirect.address);
        call.leave(fp, sym::actAlign.address);
    }
pad:
    {
        const uint32_t s0Value2 = call.reg(s2) << 2;
        const uint32_t v0Value2 = call.reg(v0) - 0x340;
        const uint32_t playerToPad2 = call.reg(s2) << 1;
        const uint32_t a1Value = s0Value2 + v0Value2;
        const uint32_t a2Value2 = s0Value2 + call.reg(s6);
        const uint32_t v0Value3 = s0Value2 + call.reg(s4);
        element<&GameBss::padReady>(a1Value) = 0;
        element<&GameBss::playerToPad>(v0Value3) = playerToPad2;
        const uint32_t a3Value = s0Value2 + call.reg(s5);
        element<&GameBss::useActuator>(a2Value2) = 0;
        const uint64_t pad2 = call.reg64(s2);
        element<&GameBss::useLgActuator>(a3Value) = 1u;
        call.leave(v0, v0Value3);
        call.leave(v1, 1);
        call.leave64(a0, pad2);
        call.leave(a1, a1Value);
        call.leave(a2, a2Value2);
        call.leave(a3, a3Value);
        call.leave(s0, s0Value2);
    }
    if (call.callGuest(8, kInputClearInputs, kCleared)) return;
cleared:
    call.leave(a1, 6);
    call.leave(v0, call.reg(s0) + call.reg(s1));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s2), 6u));
    {
        const uint32_t s0Value3 = call.reg(s0) + call.reg(s3);
        element<&GameBss::alternateButtons>(s0Value3) = 0;
        const uint32_t a0Value2 = call.reg(s2) + 1;
        element<&GameBss::termId>(call.reg(v0)) = 0;
        const uint32_t a1Value2 = call.reg(v1) + call.reg(fp);
        const uint32_t v0Value4 = call.reg(v1) + call.reg(s7);
        call.leave(v0, v0Value4);
        call.leave(a0, a0Value2);
        call.leave(a1, a1Value2);
        call.leave(a2, 5);
        call.leave(s0, s0Value3);
    }
    while (true)
    {
actByte:
        element<&GameBss::actAlign>(call.reg(a1)) = 0;
        call.leave(a2, call.reg(a2) - 0x1);
        element<&GameBss::actDirect>(call.reg(v0)) = 0;
        call.leave(a1, call.reg(a1) + 1);
        call.leave(v0, call.reg(v0) + 1);
        if (static_cast<int64_t>(call.reg64(a2)) < 0)
            break;
        if (call.checkpoint(32, kActByte)) return;
    }
    {
        const uint64_t a0Value3 = call.reg64(a0);
        v0Value5 = static_cast<int64_t>(a0Value3) < 8;
        call.leave64(s2, a0Value3);
    }
    {
        const bool c = wide(v0Value5) != 0;
        call.leave(v0, 0x670000);
        if (c)
        {
            if (call.checkpoint(32, kPad)) return;
            goto pad;
        }
    }
    call.leave(fp, 0);
    call.leave(t9, 0x670000);
port:
    {
        const uint32_t v0Value6 = call.reg(fp) << 2;
        const uint32_t v1Value2 = call.reg(fp) << 8;
        const uint32_t t9Value = call.reg(t9) - 0x4e0;
        // padDMABuf;
        const uint32_t s7Value = v1Value2 + sym::padDMABuf.address;
        const uint32_t a3Value2 = v0Value6 + t9Value;
        // portAndSlotMap;
        const uint32_t nextPort2 = call.reg(fp) + 1;
        // padPhase;
        const uint32_t a0Value4 = call.reg(fp) << 4;
        const uint32_t s6Value = a0Value4 + sym::portAndSlotMap.address;
        as<InputInitFrame>(call.sp())->nextPort = nextPort2;
        const uint32_t s4Value = v0Value6 + sym::padPhase.address;
        // padState;
        // padPortOpen;
        // padSlotMap;
        const uint32_t s3Value = v0Value6 + sym::padState.address;
        const uint32_t s2Value2 = v0Value6 + sym::padPortOpen.address;
        const uint32_t s1Value5 = v0Value6 + sym::padSlotMap.address;
        const uint64_t fpValue = call.reg64(fp);
        call.leave(v0, v0Value6);
        call.leave(v1, sym::padPortOpen.address);
        call.leave(a3, a3Value2);
        call.leave64(s0, fpValue);
        call.leave(s1, s1Value5);
        call.leave(s2, s2Value2);
        call.leave(s3, s3Value);
        call.leave(s4, s4Value);
        call.leave(s5, 0);
        call.leave(s6, s6Value);
        call.leave(s7, s7Value);
        call.leave(t9, sym::padState.address);
    }
    while (true)
    {
slot:
        element<&GameBss::portAndSlotMap>(call.reg(s6)) = call.reg(s0);
        call.move(a1, s5);
        element<&GameBss::padSlotMap>(call.reg(s1)) = call.reg(s5);
        call.move(a2, s7);
        element<&GameBss::padPortMap>(call.reg(a3)) = call.reg(fp);
        call.move(a0, fp);
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(InputInitFrame, a3Spill)), &call.ctx->r[a3]);
        call.leave(s5, call.reg(s5) + 1);
        if (call.callGuest(8, kPadPortOpen205210, kOpened)) return;
    opened:
        {
            const uint32_t s7Value2 = call.reg(s7) + 0x200;
            element<&GameBss::padState>(call.reg(s3)) = 0;
            const uint32_t padPortOpen2 = 0 < call.reg64(v0);
            element<&GameBss::padPortOpen>(call.reg(s2)) = padPortOpen2;
            const uint32_t s3Value2 = call.reg(s3) + 8;
            element<&GameBss::padPhase>(call.reg(s4)) = 0;
            const uint32_t s2Value3 = call.reg(s2) + 8;
            const uint32_t s4Value2 = call.reg(s4) + 8;
            const uint32_t s1Value6 = call.reg(s1) + 8;
            call.leave(v0, padPortOpen2);
            call.leave(s1, s1Value6);
            call.leave(s2, s2Value3);
            call.leave(s3, s3Value2);
            call.leave(s4, s4Value2);
            call.leave(s7, s7Value2);
        }
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(InputInitFrame, a3Spill)), &call.ctx->r[a3]);
        call.leave(s6, call.reg(s6) + 4);
        call.leave(s0, call.reg(s0) + 2);
        call.leave(v0, static_cast<int64_t>(call.reg64(s5)) < 4);
        call.leave(a3, call.reg(a3) + 8);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kSlot)) return;
    }
    {
        const uint32_t nextPort = as<InputInitFrame>(call.sp())->nextPort;
        v0Value8 = static_cast<int64_t>(wide(nextPort)) < 2;
        call.leave(v0, v0Value8);
        call.leave(t9, 0x670000);
        call.leave(fp, nextPort);
    }
    if (wide(v0Value8) != 0)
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
        call.leave(v1, 0x32);
        call.leave(a0, sym::smallActuatorEffectId.address);
        call.leave(a1, 0x96);
        call.leave(a2, (sym::usbDeviceDescription.address + 0x4));
        call.leave(a3, sym::collisionDirection.address);
        call.leave(t0, sym::lgCombo.address);
        call.leave(t1, sym::oldTurnVal.address);
        call.leave(t2, sym::lgComboPressCount.address);
        call.leave(t3, sym::turnVal.address);
        call.leave(t4, sym::lgComboReleaseCount.address);
        call.leave(t5, sym::largeActuatorFadeTime.address);
        call.leave(t6, sym::usbDeviceId.address);
        call.leave(t7, sym::largeActuatorPeriod.address);
        call.leave(s0, sym::smallActuatorStarted.address);
        call.leave(s1, sym::largeActuatorDirection.address);
        call.leave(s2, 0);
        call.leave(s3, sym::largeActuatorMagnitude.address);
        call.leave(s4, sym::collisionEffectId.address);
        call.leave(s5, sym::largeActuatorDuration.address);
        call.leave(s6, sym::springEffectId.address);
        call.leave(s7, sym::smallActuatorMagnitude.address);
        call.leave(t8, sym::lgTurningFriction.address);
        call.leave(fp, 0xffffffffu);
    }
    while (true)
    {
usbDevice:
        {
            element<&GameBss::usbDeviceId>(call.reg(t6)) = call.reg(fp);
            element<&GameBss::largeActuatorPeriod>(call.reg(t7)) = 0x64u;
            const uint32_t s2Value4 = call.reg(s2) + 1;
            element<&GameBss::usbDeviceDescription>(call.reg(a2)) = 0;
            const uint32_t t6Value = call.reg(t6) + 4;
            element<&GameBss::springEffectId>(call.reg(s6)) = call.reg(fp);
            const uint32_t t7Value = call.reg(t7) + 4;
            element<&GameBss::collisionEffectId>(call.reg(s4)) = call.reg(fp);
            const uint32_t s6Value2 = call.reg(s6) + 4;
            element<&GameBss::smallActuatorEffectId>(call.reg(a0)) = call.reg(fp);
            const uint32_t s4Value3 = call.reg(s4) + 4;
            element<&GameBss::smallActuatorEffectId>(call.reg(a0) + 0x4) = call.reg(fp);
            const uint32_t a2Value3 = call.reg(a2) + 0x18;
            element<&GameBss::smallActuatorStarted>(call.reg(s0)) = 0;
            const uint32_t a0Value5 = call.reg(a0) + 8;
            element<&GameBss::lgTurningFriction>(call.reg(t8)) = f[0];
            const uint32_t s0Value4 = call.reg(s0) + 4;
            const uint32_t t8Value = call.reg(t8) + 4;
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
            element<&GameBss::springSaturation>(springSaturationCursor) = call.reg(a1);
            const uint32_t springCoefficientCursor = as<InputInitFrame>(call.sp())->springCoefficientCursor;
            const uint32_t springDeadbandCursor2 = as<InputInitFrame>(call.sp())->springDeadbandCursor;
            const uint32_t springDeadbandCursor3 = springDeadbandCursor2 + 4;
            as<InputInitFrame>(call.sp())->springDeadbandCursor = springDeadbandCursor3;
            element<&GameBss::springCoefficient>(springCoefficientCursor) = 0xffu;
            const uint32_t springSaturationCursor2 = as<InputInitFrame>(call.sp())->springSaturationCursor;
            const uint32_t collisionDurationCursor = as<InputInitFrame>(call.sp())->collisionDurationCursor;
            const uint32_t springSaturationCursor3 = springSaturationCursor2 + 4;
            as<InputInitFrame>(call.sp())->springSaturationCursor = springSaturationCursor3;
            element<&GameBss::collisionDuration>(collisionDurationCursor) = call.reg(v1);
            const uint32_t collisionMagnitudeCursor = as<InputInitFrame>(call.sp())->collisionMagnitudeCursor;
            const uint32_t springCoefficientCursor2 = as<InputInitFrame>(call.sp())->springCoefficientCursor;
            const uint32_t springCoefficientCursor3 = springCoefficientCursor2 + 4;
            as<InputInitFrame>(call.sp())->springCoefficientCursor = springCoefficientCursor3;
            element<&GameBss::collisionMagnitude>(collisionMagnitudeCursor) = call.reg(a1);
            const uint32_t collisionDurationCursor2 = as<InputInitFrame>(call.sp())->collisionDurationCursor;
            const uint32_t collisionDurationCursor3 = collisionDurationCursor2 + 4;
            as<InputInitFrame>(call.sp())->collisionDurationCursor = collisionDurationCursor3;
            element<&GameBss::collisionDirection>(call.reg(a3)) = 0x5au;
            const uint32_t smallActuatorDurationCursor = as<InputInitFrame>(call.sp())->smallActuatorDurationCursor;
            const uint32_t a3Value3 = call.reg(a3) + 4;
            const uint32_t collisionMagnitudeCursor2 = as<InputInitFrame>(call.sp())->collisionMagnitudeCursor;
            const uint32_t collisionMagnitudeCursor3 = collisionMagnitudeCursor2 + 4;
            as<InputInitFrame>(call.sp())->collisionMagnitudeCursor = collisionMagnitudeCursor3;
            element<&GameBss::smallActuatorDuration>(smallActuatorDurationCursor) = call.reg(v1);
            element<&GameBss::smallActuatorMagnitude>(call.reg(s7)) = 0x1eu;
            const uint32_t s7Value3 = call.reg(s7) + 4;
            v0Value13 = static_cast<int64_t>(wide(s2Value4)) < 4;
            const uint32_t smallActuatorDurationCursor2 = as<InputInitFrame>(call.sp())->smallActuatorDurationCursor;
            const uint32_t smallActuatorDurationCursor3 = smallActuatorDurationCursor2 + 4;
            as<InputInitFrame>(call.sp())->smallActuatorDurationCursor = smallActuatorDurationCursor3;
            element<&GameBss::largeActuatorDuration>(call.reg(s5)) = call.reg(v1);
            element<&GameBss::largeActuatorMagnitude>(call.reg(s3)) = call.reg(a1);
            const uint32_t s5Value = call.reg(s5) + 4;
            element<&GameBss::largeActuatorDirection>(call.reg(s1)) = 0x5au;
            const uint32_t s3Value3 = call.reg(s3) + 4;
            element<&GameBss::largeActuatorFadeTime>(call.reg(t5)) = 0;
            const uint32_t s1Value7 = call.reg(s1) + 4;
            element<&GameBss::turnVal>(call.reg(t3)) = 0;
            const uint32_t t5Value = call.reg(t5) + 4;
            element<&GameBss::oldTurnVal>(call.reg(t1)) = 0;
            const uint32_t t3Value = call.reg(t3) + 4;
            element<&GameBss::lgCombo>(call.reg(t0)) = 0;
            const uint32_t t1Value = call.reg(t1) + 4;
            element<&GameBss::lgComboPressCount>(call.reg(t2)) = 0;
            const uint32_t t0Value = call.reg(t0) + 4;
            element<&GameBss::lgComboReleaseCount>(call.reg(t4)) = 0;
            const uint32_t t2Value = call.reg(t2) + 4;
            const uint32_t t4Value = call.reg(t4) + 4;
            call.leave(v0, v0Value13);
            call.leave(a0, a0Value5);
            call.leave(a2, a2Value3);
            call.leave(a3, a3Value3);
            call.leave(t0, t0Value);
            call.leave(t1, t1Value);
            call.leave(t2, t2Value);
            call.leave(t3, t3Value);
            call.leave(t4, t4Value);
            call.leave(t5, t5Value);
            call.leave(t6, t6Value);
            call.leave(t7, t7Value);
            call.leave(s0, s0Value4);
            call.leave(s1, s1Value7);
            call.leave(s2, s2Value4);
            call.leave(s3, s3Value3);
            call.leave(s4, s4Value3);
            call.leave(s5, s5Value);
            call.leave(s6, s6Value2);
            call.leave(s7, s7Value3);
            call.leave(t8, t8Value);
            call.leave(t9, 0x5a);
        }
        if (wide(v0Value13) == 0)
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
    call.leave(v0, 0x670000u - 0x340); // padReady
    as<InputGetInputFrame>(call.sp())->savedS3 = call.reg64(padOffset);
    call.move(pad, a1);
    as<InputGetInputFrame>(call.sp())->savedS0 = call.reg64(key);
    call.leave(padOffset, call.reg(pad) << 2);
    as<InputGetInputFrame>(call.sp())->savedRa = call.reg64(ra);
    call.leave(v0, call.reg(padOffset) + call.reg(v0));
    as<InputGetInputFrame>(call.sp())->savedS1 = call.reg64(s1);
    call.move(key, a0);
    padReady = element<&GameBss::padReady>(call.reg(v0));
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
        if (call.reg64(v0) != 0)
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
        call.leave(v0, sym::keyWasAlreadyDown.address);
    }
    call.leave(s1, call.reg(padOffset) + call.reg(v0));
    keyWasAlreadyDown = element<&GameBss::keyWasAlreadyDown>(call.reg(s1));
    call.leave(v1, keyWasAlreadyDown);
    call.move(a0, key);
    if (wide(keyWasAlreadyDown) != 0)
        goto buttons;
    call.move(a1, pad);
    if (call.callGuest(8, kInputGetShellAnalogInput, kShellAnalog)) return;
shellAnalog:
    call.leave(v1, 1);
    if (call.reg64(v0) == 0)
        goto buttons;
    call.leave(v0, 1);
    element<&GameBss::keyWasAlreadyDown>(call.reg(s1)) = call.reg(v1);
    goto epilogue;
remap:
    call.leave(v0, call.reg(v0) - 0x3e0);
    call.leave(v0, call.reg(padOffset) + call.reg(v0));
    alternateButtons = element<&GameBss::alternateButtons>(call.reg(v0));
    call.leave(v1, alternateButtons);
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
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave64(v1, call.reg64(v1) ^ 0x2ull);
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
    call.leave64(v0, call.reg64(v0) & call.reg64(key));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->padInputMode);
        if (c)
            goto notPressed;
    }
    call.move(a0, key);
    if (call.reg64(v0) == 0)
    {
        {
            call.leave(v0, sym::keyWasAlreadyDown.address);
        }
        call.leave(v0, call.reg(padOffset) + call.reg(v0));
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
    if (call.reg64(v0) != 0)
        call.leave64(a0, call.reg64(v0));
    goto returnA0;
notPressed:
    call.leave(a0, 0);
returnA0:
    call.move(v0, a0);
epilogue:
    savedRa = as<InputGetInputFrame>(call.sp())->savedRa;
    call.leave64(ra, savedRa);
    call.leave64(padOffset, as<InputGetInputFrame>(call.sp())->savedS3);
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
