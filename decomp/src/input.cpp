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
