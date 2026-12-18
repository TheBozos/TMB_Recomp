// TMB decompilation: view.c's accessors (the split-screen views: one per player, up to four).
#include "globals.h"
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstddef>

namespace g = tmb::decomp::globals;
namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

namespace
{
    // viewInfo[4]: 16 bytes a view.
    struct ViewInfo
    {
        uint32_t viewCs; // the view's camera system (_cs *)
        uint32_t def;    // its viewport definition (ViewDef *)
        int32_t mode;    // 14: rear view, small; 15: rear view, large
        uint32_t pad;
    };
    static_assert(sizeof(ViewInfo) == 16);
    // The viewport definition a view points at (only the fields read here).
    struct ViewDef
    {
        uint8_t head[4];
        uint16_t width, height; // +4, +6
        uint8_t mid[0x10];
        int32_t centerX, centerY; // +0x18, +0x1c
    };
    static_assert(offsetof(ViewDef, centerX) == 0x18);

    constexpr int kRearSmall = 14, kRearLarge = 15;

    uint32_t infoAddress(uint32_t view) { return g::viewInfo + (view << 4); }
    ViewInfo info(const Call &call, uint32_t view) { return call.read<ViewInfo>(infoAddress(view)); }
}

// int viewGetCurView(void)
TMB_ROUTINE(0x1fd230, "viewGetCurView__Fv", leaf, v0)
{
    call.ret(call.read<int32_t>(g::viewCurView));
}

// _cs *viewGetViewCs(int view)
TMB_ROUTINE(0x1fd238, "viewGetViewCs__Fi", leaf, v0)
{
    const uint32_t view = call.arg(0);
    call.ret(info(call, view).viewCs);

    call.leave(4, infoAddress(view)); // a0: the entry's address
}

// float *viewGetWeTrans(int view): the translation part of the view's world context.
TMB_ROUTINE(0x1fd2e8, "viewGetWeTrans__Fi", leaf, v0)
{
    const int64_t product = static_cast<int64_t>(static_cast<int32_t>(call.arg(0))) * 0xf0;
    call.ret(static_cast<uint32_t>(product) + g::worldCtx + 0x20);

    // mult leaves HI/LO; v1 held the stride, a0 the offset.
    call.ctx->lo = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(product)));
    call.ctx->hi = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(product >> 32)));
    call.leave(3, 0xf0);
    call.leave(4, static_cast<uint32_t>(product));
}

// ViewDb *viewGetDb(int view)
TMB_ROUTINE(0x1fdb68, "viewGetDb__Fi", leaf, v0)
{
    const int64_t product = static_cast<int64_t>(static_cast<int32_t>(call.arg(0))) * 0x360;
    call.ret(static_cast<uint32_t>(product) + g::viewDb);

    call.ctx->lo = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(product)));
    call.ctx->hi = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(product >> 32)));
    call.leave(3, 0x360);
    call.leave(4, static_cast<uint32_t>(product));
}

// int viewGetNumViews(void)
TMB_ROUTINE(0x1fdb80, "viewGetNumViews__Fv", leaf, v0)
{
    call.ret(call.read<int32_t>(g::viewNumViews));
}

// int viewIsRearView(int view): the view shows the rear view, small or large.
TMB_ROUTINE(0x1fdb90, "viewIsRearView__Fi", leaf, v0)
{
    const uint32_t view = call.arg(0);
    const int32_t mode = info(call, view).mode;
    // sltiu after the subtraction: (mode - 14) as unsigned below 2.
    call.ret(static_cast<uint32_t>(mode) - kRearSmall < 2u);

    call.leave(3, infoAddress(view));
    call.leave(4, view << 4);
}

// int viewIsRearViewSmall(int view)
TMB_ROUTINE(0x1fdc00, "viewIsRearViewSmall__Fi", leaf, v0)
{
    const uint32_t view = call.arg(0);
    call.ret(info(call, view).mode == kRearSmall);

    call.leave(3, infoAddress(view));
    call.leave(4, view << 4);
}

// int viewIsRearViewLarge(int view)
TMB_ROUTINE(0x1fdc20, "viewIsRearViewLarge__Fi", leaf, v0)
{
    const uint32_t view = call.arg(0);
    call.ret(info(call, view).mode == kRearLarge);

    call.leave(3, infoAddress(view));
    call.leave(4, view << 4);
}

// int viewIsRearLargeActive(void)
TMB_ROUTINE(0x1fdc40, "viewIsRearLargeActive__Fv", leaf, v0)
{
    call.ret(call.read<int32_t>(g::viewRearLargeActive));
}

// void viewGetCenter(int view, int *x, int *y)
TMB_ROUTINE(0x1fddb0, "viewGetCenter__FiPiT1", leaf, none)
{
    const uint32_t view = call.arg(0);
    const uint32_t def = info(call, view).def;
    const int32_t x = call.read<int32_t>(def + offsetof(ViewDef, centerX));
    call.write<int32_t>(call.arg(1), x);
    const int32_t y = call.read<int32_t>(def + offsetof(ViewDef, centerY));
    call.write<int32_t>(call.arg(2), y);

    call.leave(2, y);
    call.leave(3, x);
    call.leave(4, def);
}

// void viewGetWH(int view, int *width, int *height)
TMB_ROUTINE(0x1fddd8, "viewGetWH__FiPiT1", leaf, none)
{
    const uint32_t view = call.arg(0);
    const uint32_t def = info(call, view).def;
    const uint32_t w = call.read<uint16_t>(def + offsetof(ViewDef, width));
    const uint32_t h = call.read<uint16_t>(def + offsetof(ViewDef, height));
    call.write<uint32_t>(call.arg(1), w);
    call.write<uint32_t>(call.arg(2), h);

    call.leave(2, h);
    call.leave(3, def);
    call.leave(4, w);
}

// ViewDef *viewGetDef(int view)
TMB_ROUTINE(0x1fe560, "viewGetDef__Fi", leaf, v0)
{
    const uint32_t view = call.arg(0);
    call.ret(info(call, view).def);

    call.leave(3, infoAddress(view));
    call.leave(4, view << 4);
}

// viewGetRot(int)
TMB_ROUTINE(0x1fd170, "viewGetRot__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 4) + sym::viewInfo.address));
    call.ret(value + 0x60u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 4) + sym::viewInfo.address)); // a0
}

// viewGetMat(int)
TMB_ROUTINE(0x1fd190, "viewGetMat__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 4) + sym::viewInfo.address));
    call.ret(value + 0x20u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 4) + sym::viewInfo.address)); // a0
}

// viewGetTrans(int)
TMB_ROUTINE(0x1fd1b0, "viewGetTrans__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 4) + sym::viewInfo.address));
    call.ret(value + 0x10u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 4) + sym::viewInfo.address)); // a0
}

// viewSetRot(_fvector *, int)
TMB_ROUTINE(0x1fd1d0, "viewSetRot__FP8_fvectori", leaf, v0)
{
    const uint32_t arg1 = call.arg(1);
    const float value = call.read<float>(call.arg(0));
    const int32_t value2 = call.read<int32_t>(((call.arg(1) << 4) + sym::viewInfo.address));
    call.write<float>(value2 + 0x60u, value);
    const float value3 = call.read<float>(call.arg(0) + 0x4u);
    call.write<float>(value2 + 0x64u, value3);
    const float value4 = call.read<float>(call.arg(0) + 0x8u);
    call.write<float>(value2 + 0x68u, value4);
    call.ret(value2);
    call.retFloat(value3);

    // The registers the original leaves.
    call.leave(5, ((arg1 << 4) + sym::viewInfo.address)); // a1
    call.leaveF(0, value3);
    call.leaveF(1, value4);
}

// viewSetTrans(_fvector *, int)
TMB_ROUTINE(0x1fd200, "viewSetTrans__FP8_fvectori", leaf, v0)
{
    const uint32_t arg1 = call.arg(1);
    const float value = call.read<float>(call.arg(0));
    const int32_t value2 = call.read<int32_t>(((call.arg(1) << 4) + sym::viewInfo.address));
    call.write<float>(value2 + 0x10u, value);
    const float value3 = call.read<float>(call.arg(0) + 0x4u);
    call.write<float>(value2 + 0x14u, value3);
    const float value4 = call.read<float>(call.arg(0) + 0x8u);
    call.write<float>(value2 + 0x18u, value4);
    call.ret(value2);
    call.retFloat(value3);

    // The registers the original leaves.
    call.leave(5, ((arg1 << 4) + sym::viewInfo.address)); // a1
    call.leaveF(0, value3);
    call.leaveF(1, value4);
}

// viewGetWorldToScreenMat(int)
TMB_ROUTINE(0x1fde28, "viewGetWorldToScreenMat__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.ret(((call.arg(0) << 6) + sym::worldToScreenMat.address));

    // The registers the original leaves.
    call.leave(4, (arg0 << 6)); // a0
}

// viewSetAmbientFactor(float)
TMB_ROUTINE(0x1fdf80, "viewSetAmbientFactor__Ff", leaf, none)
{
    call.write<float>(sym::viewAmbientFactor, call.farg(0));
}

// viewSetAmbientVol(int, float, float, float, float)
TMB_ROUTINE(0x1fd2a0, "viewSetAmbientVol__Fiffff", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<float>(((call.arg(0) << 2) + sym::s_viewAmbientVolBlend.address), call.farg(0));
    call.write<float>(((call.arg(0) << 2) + sym::s_viewAmbientVolRed.address), call.farg(1));
    call.write<float>(((call.arg(0) << 2) + sym::s_viewAmbientVolGreen.address), call.farg(2));
    call.write<float>(((call.arg(0) << 2) + sym::s_viewAmbientVolBlue.address), call.farg(3));
    call.ret(((call.arg(0) << 2) + sym::s_viewAmbientVolBlend.address));

    // The registers the original leaves.
    call.leave(3, ((arg0 << 2) + sym::s_viewAmbientVolRed.address)); // v1
    call.leave(4, ((arg0 << 2) + sym::s_viewAmbientVolGreen.address)); // a0
    call.leave(5, ((arg0 << 2) + sym::s_viewAmbientVolBlue.address)); // a1
    call.leave(6, sym::s_viewAmbientVolGreen.address); // a2
}

// viewGetBgColor(RiT0T0T0)
TMB_ROUTINE(0x1fdb38, "viewGetBgColor__FRiT0T0T0", leaf, v0)
{
    const uint8_t viewDb_1b0 = call.read<uint8_t>(sym::viewDb + 0x1b0u);
    call.write<int32_t>(call.arg(0), static_cast<int32_t>(static_cast<uint32_t>(viewDb_1b0)));
    const uint8_t viewDb_1b1 = call.read<uint8_t>(sym::viewDb + 0x1b1u);
    call.write<int32_t>(call.arg(1), static_cast<int32_t>(static_cast<uint32_t>(viewDb_1b1)));
    const uint8_t viewDb_1b2 = call.read<uint8_t>(sym::viewDb + 0x1b2u);
    call.write<int32_t>(call.arg(2), static_cast<int32_t>(static_cast<uint32_t>(viewDb_1b2)));
    const uint8_t viewDb_1b3 = call.read<uint8_t>(sym::viewDb + 0x1b3u);
    call.write<int32_t>(call.arg(3), static_cast<int32_t>(static_cast<uint32_t>(viewDb_1b3)));
    call.ret(static_cast<uint32_t>(viewDb_1b2));

    // The registers the original leaves.
    call.leave(3, static_cast<uint32_t>(viewDb_1b3)); // v1
    call.leave(8, sym::viewDb.address); // t0
}

// viewGetZBuffParams(iPfT1)
TMB_ROUTINE(0x1fde00, "viewGetZBuffParams__FiPfT1", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const float value = call.read<float>(((call.arg(0) << 6) + sym::viewScreenMats.address) + 0x28u);
    call.write<float>(call.arg(1), value);
    const float value2 = call.read<float>(((call.arg(0) << 6) + sym::viewScreenMats.address) + 0x2cu);
    call.write<float>(call.arg(2), value2);
    call.ret(sym::viewScreenMats.address);
    call.retFloat(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 6) + sym::viewScreenMats.address)); // a0
    call.leaveF(0, value);
    call.leaveF(1, value2);
}

// viewGetAmbient(PfT0T0)
TMB_ROUTINE(0x1fdf60, "viewGetAmbient__FPfT0T0", leaf, f0)
{
    const float viewAmbientRed = call.read<float>(sym::viewAmbientRed);
    call.write<float>(call.arg(0), viewAmbientRed);
    const float viewAmbientGreen = call.read<float>(sym::viewAmbientGreen);
    call.write<float>(call.arg(1), viewAmbientGreen);
    const float viewAmbientBlue = call.read<float>(sym::viewAmbientBlue);
    call.write<float>(call.arg(2), viewAmbientBlue);
    call.retFloat(viewAmbientBlue);

    // The registers the original leaves.
    call.leaveF(1, viewAmbientGreen);
}

// viewGetWorldCtx(int)
TMB_ROUTINE(0x1fd250, "viewGetWorldCtx__Fi", leaf, v0)
{
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0xf0u));
    call.ret((product + sym::worldCtx.address));

    // The registers the original leaves.
    call.leave(3, 0xf0u); // v1
    call.leave(4, product); // a0
}

// viewGetWeMat(int)
TMB_ROUTINE(0x1fd300, "viewGetWeMat__Fi", leaf, v0)
{
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0xf0u));
    call.ret((product + 0x4a1250u));

    // The registers the original leaves.
    call.leave(3, 0xf0u); // v1
    call.leave(4, product); // a0
}

// viewGetSky(int)
TMB_ROUTINE(0x1fd408, "viewGetSky__Fi", leaf, v0)
{
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0xf0u));
    const int32_t value = call.read<int32_t>((product + sym::worldCtx.address) + 0x4u);
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, 0xf0u); // v1
    call.leave(4, (product + sym::worldCtx.address)); // a0
}

// viewSetAmbient(float, float, float)
TMB_ROUTINE(0x1fdef8, "viewSetAmbient__Ffff", leaf, v0)
{
    const bool isSet = ps2::less(call.farg(0), ps2::value(0x0u));
    if (isSet)
    {
        call.ret(0x2336d8u);
        call.retBits(0u);

        // The registers the original leaves.
        call.leaveFBits(0, 0u);
        call.leaveCondition(isSet);
    }
    else
    {
        const bool isSet2 = ps2::less(call.farg(1), ps2::value(0x0u));
        if (isSet2)
        {
            call.ret(0x2336d8u);
            call.retBits(0u);

            // The registers the original leaves.
            call.leaveFBits(0, 0u);
            call.leaveCondition(isSet2);
        }
        else
        {
            const bool isSet3 = ps2::less(call.farg(2), ps2::value(0x0u));
            const float viewAmbientFactor = call.read<float>(sym::viewAmbientFactor);
            if (isSet3)
            {
                call.ret(0x2336d8u);
                call.retFloat(viewAmbientFactor);

                // The registers the original leaves.
                call.leaveF(0, viewAmbientFactor);
                call.leaveCondition(isSet3);
            }
            else
            {
                const float f2 = ps2::mul(call.farg(2), viewAmbientFactor);
                const float f1 = ps2::mul(call.farg(0), viewAmbientFactor);
                const float f0 = ps2::mul(call.farg(1), viewAmbientFactor);
                call.write<float>(0x233710u, f2);
                call.write<float>(0x233708u, f1);
                call.write<float>(0x23370cu, f0);
                call.write<float>(sym::viewAmbientRed, f1);
                call.write<float>(sym::viewAmbientGreen, f0);
                call.write<float>(sym::viewAmbientBlue, f2);
                call.ret(0x2336d8u);
                call.retFloat(f0);

                // The registers the original leaves.
                call.leaveF(0, f0);
                call.leaveF(1, f1);
                call.leaveF(2, f2);
                call.leaveCondition(isSet3);
            }
        }
    }
}

// viewGetFov(iPfT1)
TMB_ROUTINE(0x1fdf88, "viewGetFov__FiPfT1", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>((sym::viewInfo.address + (call.arg(0) << 4)) + 0x4u);
    const float value2 = call.read<float>(value);
    call.write<float>(call.arg(1), value2);
    const float value3 = call.read<float>(((call.arg(0) << 6) + sym::viewScreenMats.address) + 0x14u);
    const float f0 = ps2::div(value3, value2);
    call.write<float>(call.arg(2), f0);
    call.ret((sym::viewInfo.address + (call.arg(0) << 4)));
    call.retFloat(f0);

    // The registers the original leaves.
    call.leave(3, value); // v1
    call.leave(4, ((arg0 << 6) + sym::viewScreenMats.address)); // a0
    call.leave(7, sym::viewScreenMats.address); // a3
    call.leaveF(0, f0);
    call.leaveF(1, value2);
}

// bool viewGameIsInRearViewMode(void): a view in either rear-view mode (a1 the next view, a2 the count).
TMB_ROUTINE(0x1fdbb0, "viewGameIsInRearViewMode__Fv", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x1fdbc8;
    if (call.from != kNext)
    {
        call.leave(a2, call.read<uint32_t>(g::viewNumViews));
        call.leave(a1, 0);
        if (static_cast<int32_t>(call.reg(a2)) <= 0)
            return call.ret(0);
        call.leave(a3, 0x4e0000);
        call.leave(v0, g::viewInfo);
    }
    for (;;)
    {
        call.leave(a0, call.reg(a1) << 4);
        call.leave(v0, call.reg(v0) + call.reg(a0));
        const int32_t mode = call.read<int32_t>(call.reg(v0) + offsetof(ViewInfo, mode));
        const bool rear = static_cast<uint32_t>(mode - kRearSmall) < 2;
        call.leave(v1, rear);
        call.leave(a1, call.reg(a1) + 1);
        if (rear)
            return call.ret(1);
        const bool more = static_cast<int32_t>(call.reg(a1)) < static_cast<int32_t>(call.reg(a2));
        call.leave(v0, g::viewInfo);
        if (!more)
            return call.ret(0);
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x1fdbb0, 0x1fdbc8u);

// int viewGetScreenDisplay(void): how the screen is split for the current view layout (viewInfo + 8; the original's
// jump table at 0x4f35c0): 2 for layouts 1, 2, 5, 6, 15, 16; 1 for 3, 4, 7, 8; 0 otherwise.
TMB_ROUTINE(0x1fe510, "viewGetScreenDisplay__Fv", leaf, v0)
{
    enum
    {
        v1 = 3, a0 = 4
    };
    static constexpr uint8_t kDisplay[17] = {0, 2, 2, 1, 1, 2, 2, 1, 1, 0, 0, 0, 0, 0, 0, 2, 2};
    constexpr uint32_t kTable = 0x4f35c0;
    const uint32_t layout = call.read<uint32_t>(sym::viewInfo + 8);
    call.leave(a0, layout);
    call.leave(v1, layout < 17);
    if (layout >= 17)
        return call.ret(0);
    call.leave(v1, kTable + (layout << 2));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    call.ret(kDisplay[layout]);
}

// void viewApplySwap(float m[4][4], float src[4][4]): src with its second and third rows swapped, the new second
// row negated (rows 0 and 3 copied whole).
TMB_ROUTINE(0x1fd8e8, "viewApplySwap__FPA3_fT0", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5
    };
    uint32_t *f = call.ctx->fu;
    const uint32_t m = call.reg(a0), src = call.reg(a1);
    uint32_t quad[4];
    for (int i = 0; i < 4; ++i)
        quad[i] = call.read<uint32_t>(src + 0x30 + 4 * i);
    for (uint32_t i = 0; i < 4; ++i)
        call.write<uint32_t>(m + 4 * i, call.read<uint32_t>(src + 4 * i));
    for (uint32_t i = 0; i < 4; ++i)
        call.write<uint32_t>(m + 0x30 + 4 * i, quad[i]);
    call.leaveQuad(v0, quad);
    for (uint32_t i = 0; i < 4; ++i)
    {
        f[i & 1] = call.read<uint32_t>(src + 0x20 + 4 * i) ^ 0x80000000u;
        call.write<uint32_t>(m + 0x10 + 4 * i, f[i & 1]);
    }
    for (uint32_t i = 0; i < 4; ++i)
    {
        f[i & 1] = call.read<uint32_t>(src + 0x10 + 4 * i);
        call.write<uint32_t>(m + 0x20 + 4 * i, f[i & 1]);
    }
}
