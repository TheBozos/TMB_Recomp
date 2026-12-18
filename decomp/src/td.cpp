// TMB decompilation: td, the tree descent: the straight-line routines (first written by tools/tmb_decomp_simple.py
// from the lifted ones: reads and writes by name, the registers the original leaves at the end) and the sphere test
// written by hand.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// tdInit()
TMB_ROUTINE(0x1eeb20, "tdInit__Fv", leaf, none)
{
    call.write<int32_t>(0x4fbf68u, 0);
}

// tdSetEpNode(_hierhead *)
TMB_ROUTINE(0x1eeb28, "tdSetEpNode__FP9_hierhead", leaf, none)
{
    call.write<int32_t>(0x4fbf68u, static_cast<int32_t>(call.arg(0)));
}

// bool tdSphereTest(_fvector *a, float, float rangeSquared, _fvector *b): b within the range of a. The difference
// b - a is kept in the 16 bytes under the stack pointer (the original's local vector).
TMB_ROUTINE(0x1eeed8, "tdSphereTest__FP8_fvectorffT0", leaf, v0)
{
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t a = call.arg(0), b = call.arg(1), local = call.sp() - 0x10;
    f[4] = call.read<uint32_t>(a + 4);
    f[3] = bozo::fsub(ctx, call.read<uint32_t>(b + 4), f[4]);
    f[1] = call.read<uint32_t>(a);
    f[2] = bozo::fsub(ctx, call.read<uint32_t>(b), f[1]);
    f[5] = call.read<uint32_t>(a + 8);
    f[0] = bozo::fsub(ctx, call.read<uint32_t>(b + 8), f[5]);
    call.write<uint32_t>(local + 4, f[3]);
    call.write<uint32_t>(local, f[2]);
    call.write<uint32_t>(local + 8, f[0]);
    f[4] = bozo::fmul(ctx, f[3], f[3]);
    f[1] = bozo::fmul(ctx, f[2], f[2]);
    f[2] = bozo::fmul(ctx, f[0], f[0]);
    f[1] = bozo::fadd(ctx, bozo::fadd(ctx, f[1], f[4]), f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[13]));
    call.ret(bozo::fcond(ctx) ? 1 : 0);
}

// tdPop(_tdstack *, _hierhead **)
TMB_ROUTINE(0x1eeba0, "tdPop__FP8_tdstackPP9_hierhead", leaf, v0)
{
    const int32_t tdStackIdx = call.read<int32_t>(sym::tdStackIdx);
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, tdStackIdx, 0x30u));
    if (static_cast<int32_t>(tdStackIdx) <= 0)
    {
        call.write<int32_t>(sym::tdStackIdx, static_cast<int32_t>(tdStackIdx - 0x1u));
        call.ret(tdStackIdx - 0x1u);

        // The registers the original leaves.
        call.leave(3, product); // v1
        call.leave(6, tdStackIdx - 0x1u); // a2
        call.leave(7, (product + 0x746870u)); // a3
    }
    else
    {
        const float value = call.read<float>((product + 0x746870u));
        const int32_t value2 = call.read<int32_t>((product + 0x746870u) + 0x10u);
        call.write<float>(call.arg(0), value);
        const int32_t value3 = call.read<int32_t>(value2);
        const float value4 = call.read<float>((product + 0x746870u) + 0x4u);
        const uint16_t value5 = call.read<uint16_t>((product + 0x746870u) + 0x1au);
        call.write<float>(call.arg(0) + 0x4u, value4);
        call.write<int32_t>(call.arg(1), static_cast<int32_t>(value3));
        const float value6 = call.read<float>((product + 0x746870u) + 0x8u);
        call.write<int16_t>(call.arg(0) + 0x1au, static_cast<int16_t>(static_cast<uint32_t>(value5)));
        call.write<float>(call.arg(0) + 0x8u, value6);
        const uint8_t value7 = call.read<uint8_t>((product + 0x746870u) + 0x1eu);
        call.write<int8_t>(call.arg(0) + 0x1eu, static_cast<int8_t>(static_cast<uint32_t>(value7)));
        const int32_t value8 = call.read<int32_t>((product + 0x746870u) + 0x14u);
        const int32_t value9 = call.read<int32_t>((product + 0x746870u) + 0x20u);
        call.write<int32_t>(call.arg(0) + 0x20u, static_cast<int32_t>(value9));
        call.write<int32_t>((product + 0x746870u) + 0x14u, static_cast<int32_t>(value8 - 0x1u));
        if (static_cast<int32_t>(value8 - 0x1u) != 0)
        {
            const int32_t value10 = call.read<int32_t>((product + 0x746870u) + 0x10u);
            const int32_t tdStackIdx2 = call.read<int32_t>(sym::tdStackIdx);
            call.write<int32_t>((product + 0x746870u) + 0x10u, static_cast<int32_t>(value10 + 0x4u));
            call.ret(tdStackIdx2);
            call.retFloat(value6);

            // The registers the original leaves.
            call.leave(3, value8 - 0x1u); // v1
            call.leave(6, tdStackIdx2); // a2
            call.leave(7, (product + 0x746870u)); // a3
            call.leaveF(0, value6);
        }
        else
        {
            const int32_t tdStackIdx2 = call.read<int32_t>(sym::tdStackIdx);
            call.write<int32_t>(sym::tdStackIdx, static_cast<int32_t>(tdStackIdx2 - 0x1u));
            call.ret(tdStackIdx2 - 0x1u);
            call.retFloat(value6);

            // The registers the original leaves.
            call.leave(3, value8 - 0x1u); // v1
            call.leave(6, tdStackIdx2 - 0x1u); // a2
            call.leave(7, (product + 0x746870u)); // a3
            call.leaveF(0, value6);
        }
    }
}

// tdPush(_hierhead **, _fvector *, unsigned int, _animCharInstance *)
TMB_ROUTINE(0x1eec38, "tdPush__FPP9_hierheadP8_fvectorUiP17_animCharInstance", leaf, v0)
{
    const int32_t tdStackIdx = call.read<int32_t>(sym::tdStackIdx);
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, tdStackIdx, 0x30u));
    const float value = call.read<float>(call.arg(1));
    const uint8_t tdCurStack_1e = call.read<uint8_t>(sym::tdCurStack + 0x1eu);
    const uint16_t tdCurStack_1a = call.read<uint16_t>(sym::tdCurStack + 0x1au);
    call.write<float>((product + sym::tdStack.address), value);
    call.write<int32_t>((product + sym::tdStack.address) + 0x14u, static_cast<int32_t>(call.arg(2)));
    const float value2 = call.read<float>(call.arg(1) + 0x4u);
    call.write<int32_t>((product + sym::tdStack.address) + 0x10u, static_cast<int32_t>(call.arg(0)));
    call.write<float>((product + sym::tdStack.address) + 0x4u, value2);
    call.write<int32_t>((product + sym::tdStack.address) + 0x20u, static_cast<int32_t>(call.arg(3)));
    const float value3 = call.read<float>(call.arg(1) + 0x8u);
    call.write<int8_t>((product + sym::tdStack.address) + 0x1eu, static_cast<int8_t>(static_cast<uint32_t>(tdCurStack_1e)));
    call.write<float>((product + sym::tdStack.address) + 0x8u, value3);
    call.write<int16_t>((product + sym::tdStack.address) + 0x1au, static_cast<int16_t>(static_cast<uint32_t>(tdCurStack_1a)));
    call.write<int32_t>(sym::tdStackIdx, static_cast<int32_t>(tdStackIdx + 0x1u));
    call.ret(sym::tdCurStack.address);
    call.retFloat(value3);

    // The registers the original leaves.
    call.leave(3, (product + sym::tdStack.address)); // v1
    call.leave(8, sym::tdStack.address); // t0
    call.leave(9, tdStackIdx + 0x1u); // t1
    call.leave(10, static_cast<uint32_t>(tdCurStack_1e)); // t2
    call.leave(11, static_cast<uint32_t>(tdCurStack_1a)); // t3
    call.leaveF(0, value3);
}

// void tdColTriggerNode(_hiercollisiontrigger *trigger, _fvector *point, _tdResult *results): when the point is inside
// the trigger's tree (+8; bspPointTest not 0x200), the trigger is added to the results (8 bytes each, gNumVols of
// them): the trigger, then its id and kind from its first word (bits 18 up and 7 to 17), or with none there
// (no bits from 18 up) the current stack's (tdCurStack +0x1a, +0x1e). s0 the trigger, s1 the results.
TMB_ROUTINE(0x1eeff0, "tdColTriggerNode__FP21_hiercollisiontriggerP8_fvectorP9_tdResult", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kPointTest = 0x2015c8, kTested = 0x1ef010, kOutside = 0x200;
    if (call.from != kTested)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a2);
        call.move(s0, a0);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 8));
        if (call.callGuest(8, kPointTest, kTested)) // bspPointTest
            return;
    }
    const bool outside = call.reg64(v0) == kOutside;
    call.leave(v1, kOutside);
    const uint32_t count = call.read<uint32_t>(sym::gNumVols);
    call.leave(v0, count);
    if (!outside)
    {
        const uint32_t trigger = call.reg(s0);
        const uint32_t entry = (count << 3) + call.reg(s1);
        call.leave(a1, count);
        call.leave(a2, entry);
        call.write<uint32_t>(entry, trigger);
        const uint32_t word = call.read<uint32_t>(trigger);
        call.leave(v1, word >> 18);
        if ((word & 0xfffc0000u) != 0)
        {
            call.write<uint16_t>(entry + 4, static_cast<uint16_t>(word >> 18));
            const uint32_t kind = (call.read<uint32_t>(trigger) >> 7) & 0x7ff;
            call.write<uint16_t>(entry + 6, static_cast<uint16_t>(kind));
        }
        else
        {
            call.leave(v0, sym::tdCurStack);
            call.leave(v1, call.read<uint16_t>(sym::tdCurStack + 0x1a));
            call.write<uint16_t>(entry + 4, static_cast<uint16_t>(call.reg(v1)));
            call.leave(a0, call.read<uint8_t>(sym::tdCurStack + 0x1e));
            call.write<uint16_t>(entry + 6, static_cast<uint16_t>(call.reg(a0)));
        }
        call.leave(v0, count + 1);
        call.write<uint32_t>(sym::gNumVols, count + 1);
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1eeff0, 0x1ef010u);

// int tdTest(_fvector *point, _tdResult *results): the trigger volumes holding the point, into results; their count
// (gNumVols). With a tree (tdEpNode), the stack is reset (tdStackIdx 0, tdCurStack's id +0x1a and kind +0x1e cleared),
// the root pushed (tdPush(&tdEpNode, point, 1, 0)) and walked (tdTraverse). s0 point, s1 results.
TMB_ROUTINE(0x1eeb30, "tdTest__FP8_fvectorP9_tdResult", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kPush = 0x1eec38, kTraverse = 0x1eec98, kPushed = 0x1eeb7c, kWalked = 0x1eeb88
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(v0, call.read<uint32_t>(sym::tdEpNode));
        call.move(s1, a1);
        call.move(s0, a0);
        call.write<uint32_t>(sym::gNumVols, 0);
        if (call.reg64(v0) == 0)
            break;
        call.leave(v0, sym::tdCurStack);
        call.write<uint32_t>(sym::tdStackIdx, 0);
        call.leave(a0, sym::tdEpNode);
        call.write<uint8_t>(sym::tdCurStack + 0x1e, 0);
        call.move(a1, s0);
        call.write<uint16_t>(sym::tdCurStack + 0x1a, 0);
        call.leave(a2, 1);
        call.leave(a3, 0);
        if (call.callGuest(8, kPush, kPushed))
            return;
        [[fallthrough]];
    case kPushed:
        call.move(a0, s0);
        call.move(a1, s1);
        if (call.callGuest(8, kTraverse, kWalked))
            return;
        break;
    default:
        break;
    }
    call.leave(v0, call.read<uint32_t>(sym::gNumVols));
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1eeb30, 0x1eeb7cu, 0x1eeb88u);
