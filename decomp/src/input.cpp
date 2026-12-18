// TMB decompilation: input, the pads: the straight-line routines (first written by tools/tmb_decomp_simple.py from
// the lifted ones: reads and writes by name, the registers the original leaves at the end) and the pad queries
// written by hand.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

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
    call.write<int32_t>(((call.arg(0) << 2) + 0x66fca0u), static_cast<int32_t>(call.arg(1)));
    call.ret(0x66fca0u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fca0u)); // a0
}

// inputGetCtlPadState(int)
TMB_ROUTINE(0x1d8488, "inputGetCtlPadState__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 2) + 0x66fb60u));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fb60u)); // a0
}

// inputGetPadSlot(int)
TMB_ROUTINE(0x1d91d8, "inputGetPadSlot__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 2) + 0x66fb40u));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fb40u)); // a0
}

// inputClearLogitechCombo(int)
TMB_ROUTINE(0x1d9c18, "inputClearLogitechCombo__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int32_t>(((call.arg(0) << 2) + 0x670470u), 0);
    call.ret(0x670470u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x670470u)); // a0
}

// inputUsingActuator(int)
TMB_ROUTINE(0x1d82c8, "inputUsingActuator__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 2) + 0x66fca0u));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fca0u)); // a0
}

// inputUseLgActuator(int, bool)
TMB_ROUTINE(0x1d8368, "inputUseLgActuator__Fib", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int32_t>(((call.arg(0) << 2) + 0x66fd90u), static_cast<int32_t>(call.arg(1)));
    call.ret(0x66fd90u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fd90u)); // a0
}

// inputIsCtlAvailable(int, bool)
TMB_ROUTINE(0x1d8418, "inputIsCtlAvailable__Fib", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 2) + 0x66fcc0u));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fcc0u)); // a0
}

// inputGetPadType(int)
TMB_ROUTINE(0x1d8470, "inputGetPadType__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 2) + 0x66fba0u));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fba0u)); // a0
}

// inputGetAlternateButtons(int)
TMB_ROUTINE(0x1d8640, "inputGetAlternateButtons__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 2) + 0x66fc20u));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fc20u)); // a0
}

// inputGetPadPort(int)
TMB_ROUTINE(0x1d91c0, "inputGetPadPort__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 2) + 0x66fb20u));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fb20u)); // a0
}

// inputGetLogitechCombo(int)
TMB_ROUTINE(0x1d9c00, "inputGetLogitechCombo__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 2) + 0x670470u));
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
    call.leave(a0, pad << 5);
    const int16_t raw = call.read<int16_t>(ctlpadBuf + (pad << 5) + 2);
    call.leave64(v1, sx(static_cast<uint32_t>(static_cast<int32_t>(raw))));
    call.leave64(a1, ~call.reg64(v1));
    call.leave64(v0, ~call.reg64(v1));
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
    if (call.read<uint32_t>(sym::padReady + (pad << 2)) != 0 && axis < 4)
        value = call.read<uint8_t>(sym::ctlpadBuf + (pad << 5) + 4 + axis);
    call.leave(3, value); // v1
    call.ret(value);
}

// bool inputAnyKey(int pad): whether a ready pad has anything pressed: its buttons (inputGetPadButtons), or with the
// pad in its normal mode (padInputMode 0 and no USB device) the buttons alone; otherwise the analog sticks too
// (inputGetPadAnalog). s0 the pad, s1 the answer.
TMB_ROUTINE(0x1d8380, "inputAnyKey__Fi", calls, v0)
{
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
        call.move(s0, a0);
        const uint32_t ready = sym::padReady + (call.reg(s0) << 2);
        call.leave(v1, ready);
        call.leave(v0, call.read<uint32_t>(ready));
        call.leave(s1, 0);
        if (call.reg64(v0) == 0)
            return finish();
        call.leave(v0, call.read<uint32_t>(sym::padInputMode));
        if (call.reg64(v0) != 0)
            goto buttons;
        if (call.callGuest(8, kUsingUSB, kUSB))
            return;
        [[fallthrough]];
    }
    case kUSB:
        if (call.reg64(v0) == 0)
            goto buttons;
        call.move(a0, s0);
        if (call.callGuest(8, kGetPadButtons, kButtonsOnly))
            return;
        [[fallthrough]];
    case kButtonsOnly:
        call.leave(s1, call.reg64(v0) != 0);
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
        call.move(s1, a0);
        const uint32_t ready = sym::padReady + (call.reg(s1) << 2);
        call.leave(v1, ready);
        call.leave(v0, call.read<uint32_t>(ready));
        call.leave(s0, 0);
        if (call.reg64(v0) == 0)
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
                call.leave(v0, value << (8 * (done - 1)));
                call.leave64(s0, call.reg64(s0) | call.reg64(v0));
            }
            else
            {
                call.leave(v1, 0xffffff);
                call.leave(v0, call.reg(v0) << 24);
                call.leave64(s0, (call.reg64(s0) & 0xffffff) | call.reg64(v0));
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kAnyKey = 0x1d8380, kAsked = 0x1d8744;
    if (call.from != kAsked)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(a1, a0);
        call.leave(v1, call.reg(a1) << 2);
        call.leave(s0, sym::keyWasAlreadyDown + (call.reg(a1) << 2));
        call.leave(a0, call.read<uint32_t>(call.reg(s0)));
        call.leave(v0, 0);
        if (call.reg64(a0) != 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.move(a0, a1);
        if (call.callGuest(8, kAnyKey, kAsked))
            return;
    }
    call.leave(v1, 1);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(s0), 1);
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
    const uint32_t device = call.read<uint32_t>(sym::usbDeviceId + (call.reg(a0) << 2));
    call.leave(a0, device);
    call.leave(v0, 0xffffffffu);
    if (device == 0xffffffffu)
        return;
    const uint32_t effect = call.read<uint32_t>(call.reg(a1));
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
    const uint32_t slot = call.reg(a0) << 2;
    call.leave(v1, slot);
    call.leave(a2, sym::springOffset + slot);
    call.leave(a3, sym::springDeadband + slot);
    call.leave(t1, sym::springCoefficient + slot);
    call.move(t2, a1);
    call.leave(v0, sym::springSaturation);
    call.leave(a1, call.read<uint32_t>(call.reg(a2)));
    call.leave(a2, call.read<uint32_t>(call.reg(a3)));
    call.leave(v1, slot + sym::springSaturation);
    call.leave(t0, call.read<uint32_t>(call.reg(t1)));
    call.move(a3, t2);
    call.write<uint32_t>(call.reg(v1), call.reg(t2));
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
    if (call.from != kStopped)
    {
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}});
        call.leave(v0, sym::smallActuatorStarted);
        call.move(s1, a0);
        call.leave(v1, (call.reg(s1) << 2) + sym::smallActuatorStarted);
        call.leave(s0, sym::smallActuatorEffectId);
        call.leave(s2, call.reg(s1) << 3);
        call.leave(a1, call.reg(s2) + call.reg(s0));
        call.write<uint32_t>(call.reg(v1), 0);
        if (call.callGuest(8, dru_kInputStopLgEffect, kStopped))
            return;
    }
    call.leave(s0, call.reg(s0) + 4);
    call.move(a0, s1);
    call.leave(a1, call.reg(s2) + call.reg(s0));
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(dru_kInputStopLgEffect);
}
TMB_RESUMES(0x1d9900, 0x1d9940u);

// void inputStartLgSmallActuatorEffect(int pad): when smallActuatorStarted[pad] is 0: set to 1, and inputStartLgEffect
// on the pad's two small-actuator effect ids, the second by a tail jump. s0 the id table, s1 pad * 8, s2 the pad.
TMB_ROUTINE(0x1d9870, "inputStartLgSmallActuatorEffect__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kStarted = 0x1d98c4;
    const auto restore = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (call.from != kStarted)
    {
        call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
        call.leave(v0, sym::smallActuatorStarted);
        call.move(s2, a0);
        call.leave(v1, (call.reg(s2) << 2) + sym::smallActuatorStarted);
        const uint32_t started = call.read<uint32_t>(call.reg(v1));
        call.leave(a0, started);
        if (started != 0)
            return restore();
        call.leave(s0, sym::smallActuatorEffectId);
        call.leave(s1, call.reg(s2) << 3);
        call.leave(v0, 1);
        call.leave(a1, call.reg(s1) + call.reg(s0));
        call.move(a0, s2);
        call.write<uint32_t>(call.reg(v1), 1);
        if (call.callGuest(8, dru_kInputStartLgEffect, kStarted))
            return;
    }
    call.leave(s0, call.reg(s0) + 4);
    call.move(a0, s2);
    call.leave(a1, call.reg(s1) + call.reg(s0));
    restore();
    call.tailGuest(dru_kInputStartLgEffect);
}
TMB_RESUMES(0x1d9870, 0x1d98c4u);

// int inputScaleAnalogButton(int value, int min, int max): s = min + (int)(value / 255.0f * (max - min)); 0 when |s|
// is under 10, max when max < |s|, else s. v1 |s|.
TMB_ROUTINE(0x1d9148, "inputScaleAnalogButton__Fiii", leaf, v0)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t k255 = 0x437f0000; // 255.0f
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    f[2] = bozo::ps2f::fromInt(call.reg(a0));
    call.leave(at, k255);
    f[3] = k255;
    f[1] = bozo::ps2f::fromInt(call.reg(a1));
    f[0] = bozo::ps2f::fromInt(call.reg(a2));
    f[2] = bozo::fdiv(ctx, f[2], f[3]);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[0] = bozo::ps2f::toInt(f[2]);
    call.leave(v0, f[0]);
    const uint32_t scaled = call.reg(a1) + call.reg(v0);
    call.leave(a1, scaled);
    call.leave(v1, static_cast<int32_t>(scaled) < 0 ? 0u - scaled : scaled);
    const int64_t size = static_cast<int64_t>(call.reg64(v1));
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
    if (call.from != kCleared)
    {
        call.open64(0x50, {{s1, 0x10}, {s0, 0}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}});
        call.leave(v0, sym::ctlpadBuf);
        call.move(s1, a0);
        call.leave(s0, (call.reg(s1) << 5) + sym::ctlpadBuf);
        call.move(a0, s0);
        call.leave(s2, call.read<uint8_t>(call.reg(s0) + 1));
        call.leave(a1, 0);
        call.leave(s3, call.read<uint8_t>(call.reg(s0)));
        call.leave(a2, 0x20);
        if (call.callGuest(8, kMemset, kCleared))
            return;
    }
    call.leave(v1, sym::padReady);
    call.leave(s1, call.reg(s1) << 2);
    call.write<uint8_t>(call.reg(s0) + 1, static_cast<uint8_t>(call.reg(s2)));
    call.write<uint8_t>(call.reg(s0), static_cast<uint8_t>(call.reg(s3)));
    call.leave(s1, call.reg(s1) + sym::padReady);
    call.write<uint32_t>(call.reg(s1), 0);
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
        call.write<uint32_t>(sym::padInputMode, call.reg(a0));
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
        call.write<uint32_t>(call.reg(v0), 0);
        call.leave(s0, call.reg(s0) - 1);
        call.write<uint32_t>(call.reg(v1), call.reg(a2));
        call.leave(v0, call.reg(v0) + 4);
        call.write<uint32_t>(call.reg(a0), call.reg(a1));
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
            call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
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
    const auto value = [&](uint32_t address) { return call.read<uint32_t>(address); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a0);
        const uint32_t slot = call.reg(s1) << 2;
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t k2 = 0x40000000; // 2.0f
    call.move(a3, a1);
    const uint32_t pad = call.reg(a3);
    call.leave(a2, pad << 2);
    const uint32_t ready = call.read<uint32_t>(sym::padReady + (pad << 2));
    call.leave(v1, ready);
    call.leave(a1, 0);
    if (ready == 0)
        return call.move(v0, a1);
    const uint32_t alternate = call.read<uint32_t>(sym::alternateButtons + (pad << 2));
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
        const uint32_t pressure = call.read<uint8_t>(sym::ctlpadBuf + offset + 8);
        call.leave(a1, pressure);
        f[0] = bozo::ps2f::fromInt(pressure) & 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (bozo::fcond(ctx))
            call.leave(a1, 0);
    }
    call.move(v0, a1);
}
