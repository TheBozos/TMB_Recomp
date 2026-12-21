// TMB decompilation: view.c's accessors (the split-screen views: one per player, up to four).
#include "globals.h"
#include "symbols.h"
#include "records/GameConst.h"
#include "records/GameData.h"
#include "records/HierCsPool.h"
#include "records/ViewDefRec.h"
using tmb::decomp::records::GameConst;
using tmb::decomp::records::GameData;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::ViewDefRec;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/hierhead.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::hierhead;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "records/FloatCell.h"
#include "records/Vu1Constants.h"
#include "records/ViewSlot.h"
#include "records/Matrix4.h"
#include "records/FVector.h"
#include "frames/view.h"
#include "records/ViewportDef.h"
#include "records/IncognitoEntertainmentGs.h"
#include "bozo/recomp.h"

#include <cstddef>

namespace g = tmb::decomp::globals;
namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::IntCell;
using tmb::decomp::records::FloatCell;
using tmb::decomp::records::Vu1Constants;
using tmb::decomp::fieldAt;
using tmb::decomp::element;
using tmb::decomp::records::ViewSlot;
using tmb::decomp::records::Matrix4;
using tmb::decomp::records::FVector;
using namespace tmb::decomp::frames;
using tmb::decomp::records::ViewportDef;
using tmb::decomp::records::IncognitoEntertainmentGs;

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
    const int64_t ctxOffset = static_cast<int64_t>(static_cast<int32_t>(call.arg(0))) * 0xf0;
    call.ret(static_cast<uint32_t>(ctxOffset) + g::worldCtx + 0x20);

    // mult leaves HI/LO; v1 held the stride, a0 the offset.
    call.ctx->lo = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(ctxOffset)));
    call.ctx->hi = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(ctxOffset >> 32)));
    call.leave(3, 0xf0);
    call.leave(4, static_cast<uint32_t>(ctxOffset));
}

// ViewDb *viewGetDb(int view)
TMB_ROUTINE(0x1fdb68, "viewGetDb__Fi", leaf, v0)
{
    const int64_t dbOffset = static_cast<int64_t>(static_cast<int32_t>(call.arg(0))) * 0x360;
    call.ret(static_cast<uint32_t>(dbOffset) + g::viewDb);

    call.ctx->lo = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(dbOffset)));
    call.ctx->hi = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(dbOffset >> 32)));
    call.leave(3, 0x360);
    call.leave(4, static_cast<uint32_t>(dbOffset));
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
    as<IntCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(x));
    const int32_t y = call.read<int32_t>(def + offsetof(ViewDef, centerY));
    as<IntCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(y));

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
    as<IntCell>(call.arg(1))->value = w;
    as<IntCell>(call.arg(2))->value = h;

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
    const int32_t viewCs = std::bit_cast<int32_t>(element<&GameData::viewInfo>(((call.arg(0) << 4) + sym::viewInfo.address)));
    call.ret(viewCs + 0x60u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 4) + sym::viewInfo.address)); // a0
}

// int viewGetMat(int viewIndex)
TMB_ROUTINE(0x1fd190, "viewGetMat__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t viewCs = std::bit_cast<int32_t>(element<&GameData::viewInfo>(((call.arg(0) << 4) + sym::viewInfo.address)));
    call.ret(viewCs + 0x20u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 4) + sym::viewInfo.address)); // a0
}

// int viewGetTrans(int viewIndex)
TMB_ROUTINE(0x1fd1b0, "viewGetTrans__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t viewCs = std::bit_cast<int32_t>(element<&GameData::viewInfo>(((call.arg(0) << 4) + sym::viewInfo.address)));
    call.ret(viewCs + 0x10u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 4) + sym::viewInfo.address)); // a0
}

// viewSetRot(_fvector *, int)
TMB_ROUTINE(0x1fd1d0, "viewSetRot__FP8_fvectori", leaf, v0)
{
    const uint32_t fvector = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    const float rotX = as<FVector>(fvector)->x;
    const int32_t viewCs = std::bit_cast<int32_t>(element<&GameData::viewInfo>(((call.arg(1) << 4) + sym::viewInfo.address)));
    // type: value2 HierCsPool
    as<HierCsPool>(viewCs)->pitch = std::bit_cast<uint32_t>(static_cast<float>(rotX));
    const float rotY = as<FVector>(fvector)->y;
    as<HierCsPool>(viewCs)->roll = std::bit_cast<uint32_t>(static_cast<float>(rotY));
    const float rotZ = as<FVector>(fvector)->z;
    as<HierCsPool>(viewCs)->yaw = std::bit_cast<uint32_t>(static_cast<float>(rotZ));
    call.ret(viewCs);
    call.retFloat(rotY);

    // The registers the original leaves.
    call.leave(5, ((arg1 << 4) + sym::viewInfo.address)); // a1
    call.leaveF(0, rotY);
    call.leaveF(1, rotZ);
}

// viewSetTrans(_fvector *, int)
TMB_ROUTINE(0x1fd200, "viewSetTrans__FP8_fvectori", leaf, v0)
{
    const uint32_t fvector = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    const float posX = as<FVector>(fvector)->x;
    const int32_t viewCs = std::bit_cast<int32_t>(element<&GameData::viewInfo>(((call.arg(1) << 4) + sym::viewInfo.address)));
    // type: value2 HierCsPool
    as<HierCsPool>(viewCs)->positionX = std::bit_cast<uint32_t>(static_cast<float>(posX));
    const float posY = as<FVector>(fvector)->y;
    as<HierCsPool>(viewCs)->positionY = std::bit_cast<uint32_t>(static_cast<float>(posY));
    const float posZ = as<FVector>(fvector)->z;
    as<HierCsPool>(viewCs)->positionZ = std::bit_cast<uint32_t>(static_cast<float>(posZ));
    call.ret(viewCs);
    call.retFloat(posY);

    // The registers the original leaves.
    call.leave(5, ((arg1 << 4) + sym::viewInfo.address)); // a1
    call.leaveF(0, posY);
    call.leaveF(1, posZ);
}

// int viewGetWorldToScreenMat(int viewIndex)
TMB_ROUTINE(0x1fde28, "viewGetWorldToScreenMat__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.ret(((call.arg(0) << 6) + sym::worldToScreenMat.address));

    // The registers the original leaves.
    call.leave(4, (arg0 << 6)); // a0
}

// void viewSetAmbientFactor(float factor)
TMB_ROUTINE(0x1fdf80, "viewSetAmbientFactor__Ff", leaf, none)
{
    sdata->viewAmbientFactor = call.farg(0);
}

// viewSetAmbientVol(int, float, float, float, float)
TMB_ROUTINE(0x1fd2a0, "viewSetAmbientVol__Fiffff", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    element<&GameData::s_viewAmbientVolBlend>(((call.arg(0) << 2) + sym::s_viewAmbientVolBlend.address)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(0)));
    element<&GameData::s_viewAmbientVolRed>(((call.arg(0) << 2) + sym::s_viewAmbientVolRed.address)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(1)));
    element<&GameData::s_viewAmbientVolGreen>(((call.arg(0) << 2) + sym::s_viewAmbientVolGreen.address)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(2)));
    element<&GameData::s_viewAmbientVolBlue>(((call.arg(0) << 2) + sym::s_viewAmbientVolBlue.address)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(3)));
    call.ret(((call.arg(0) << 2) + sym::s_viewAmbientVolBlend.address));

    // The registers the original leaves.
    call.leave(3, ((arg0 << 2) + sym::s_viewAmbientVolRed.address)); // v1
    call.leave(4, ((arg0 << 2) + sym::s_viewAmbientVolGreen.address)); // a0
    call.leave(5, ((arg0 << 2) + sym::s_viewAmbientVolBlue.address)); // a1
    call.leave(6, sym::s_viewAmbientVolGreen.address); // a2
}

// int viewGetBgColor(int &red, int &green, int &blue, int &alpha)
TMB_ROUTINE(0x1fdb38, "viewGetBgColor__FRiT0T0T0", leaf, v0)
{
    const uint8_t viewDb_1b0 = call.read<uint8_t>(sym::viewDb + 0x1b0u);
    as<IntCell>(call.arg(0))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(static_cast<uint32_t>(viewDb_1b0))));
    const uint8_t viewDb_1b1 = element<&GameData::viewDb>(sym::viewDb + 0x1b0).byte1;
    as<IntCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(static_cast<uint32_t>(viewDb_1b1))));
    const uint8_t viewDb_1b2 = call.read<uint8_t>(sym::viewDb + 0x1b2u);
    as<IntCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(static_cast<uint32_t>(viewDb_1b2))));
    const uint8_t viewDb_1b3 = call.read<uint8_t>(sym::viewDb + 0x1b3u);
    as<IntCell>(call.arg(3))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(static_cast<uint32_t>(viewDb_1b3))));
    call.ret(static_cast<uint32_t>(viewDb_1b2));

    // The registers the original leaves.
    call.leave(3, static_cast<uint32_t>(viewDb_1b3)); // v1
    call.leave(8, sym::viewDb.address); // t0
}

// int viewGetZBuffParams(int viewIndex, float *zNear, float *zFar)
TMB_ROUTINE(0x1fde00, "viewGetZBuffParams__FiPfT1", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const float zNear = std::bit_cast<float>(element<&GameData::viewScreenMats>(((call.arg(0) << 6) + sym::viewScreenMats.address) + 0x28u));
    as<FloatCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<float>(zNear));
    const float zFar = std::bit_cast<float>(element<&GameData::viewScreenMats>(((call.arg(0) << 6) + sym::viewScreenMats.address) + 0x2cu));
    as<FloatCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<float>(zFar));
    call.ret(sym::viewScreenMats.address);
    call.retFloat(zNear);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 6) + sym::viewScreenMats.address)); // a0
    call.leaveF(0, zNear);
    call.leaveF(1, zFar);
}

// float viewGetAmbient(float *red, float *green, float *blue)
TMB_ROUTINE(0x1fdf60, "viewGetAmbient__FPfT0T0", leaf, f0)
{
    const float viewAmbientRed = sdata->viewAmbientRed;
    as<FloatCell>(call.arg(0))->value = std::bit_cast<uint32_t>(static_cast<float>(viewAmbientRed));
    const float viewAmbientGreen = sdata->viewAmbientGreen;
    as<FloatCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<float>(viewAmbientGreen));
    const float viewAmbientBlue = std::bit_cast<float>(sdata->viewAmbientBlue);
    as<FloatCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<float>(viewAmbientBlue));
    call.retFloat(viewAmbientBlue);

    // The registers the original leaves.
    call.leaveF(1, viewAmbientGreen);
}

// viewGetWorldCtx(int)
TMB_ROUTINE(0x1fd250, "viewGetWorldCtx__Fi", leaf, v0)
{
    const uint32_t ctxOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0xf0u));
    call.ret((ctxOffset + sym::worldCtx.address));

    // The registers the original leaves.
    call.leave(3, 0xf0u); // v1
    call.leave(4, ctxOffset); // a0
}

// viewGetWeMat(int)
TMB_ROUTINE(0x1fd300, "viewGetWeMat__Fi", leaf, v0)
{
    const uint32_t ctxOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0xf0u));
    call.ret((ctxOffset + 0x4a1250u));

    // The registers the original leaves.
    call.leave(3, 0xf0u); // v1
    call.leave(4, ctxOffset); // a0
}

// viewGetSky(int)
TMB_ROUTINE(0x1fd408, "viewGetSky__Fi", leaf, v0)
{
    const uint32_t ctxOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0xf0u));
    const int32_t sky = std::bit_cast<int32_t>(element<&GameData::worldCtx>((ctxOffset + sym::worldCtx.address) + 0x4u));
    call.ret(sky);

    // The registers the original leaves.
    call.leave(3, 0xf0u); // v1
    call.leave(4, (ctxOffset + sym::worldCtx.address)); // a0
}

// int viewSetAmbient(float red, float green, float blue)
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
            const float viewAmbientFactor = sdata->viewAmbientFactor;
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
                sdata->viewAmbientRed = f1;
                sdata->viewAmbientGreen = f0;
                sdata->viewAmbientBlue = std::bit_cast<uint32_t>(static_cast<float>(f2));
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

// int viewGetFov(int viewIndex, float *fovX, float *fovY)
TMB_ROUTINE(0x1fdf88, "viewGetFov__FiPfT1", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t viewport = std::bit_cast<int32_t>(element<&GameData::viewInfo>((sym::viewInfo.address + (call.arg(0) << 4)) + 0x4u));
    // type: value ViewportDef
    const float baseFov = std::bit_cast<float>(as<ViewportDef>(viewport)->fovBase);
    as<FloatCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<float>(baseFov));
    const float screenScale = std::bit_cast<float>(element<&GameData::viewScreenMats>(((call.arg(0) << 6) + sym::viewScreenMats.address) + 0x14u));
    const float f0 = ps2::div(screenScale, baseFov);
    as<FloatCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<float>(f0));
    call.ret((sym::viewInfo.address + (call.arg(0) << 4)));
    call.retFloat(f0);

    // The registers the original leaves.
    call.leave(3, viewport); // v1
    call.leave(4, ((arg0 << 6) + sym::viewScreenMats.address)); // a0
    call.leave(7, sym::viewScreenMats.address); // a3
    call.leaveF(0, f0);
    call.leaveF(1, baseFov);
}

// bool viewGameIsInRearViewMode(void): a view in either rear-view mode (a1 the next view, a2 the count).
TMB_ROUTINE(0x1fdbb0, "viewGameIsInRearViewMode__Fv", calls, v0)
{
    uint32_t viewInfoAt;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x1fdbc8;
    const RegVar viewInfoBase{call, v0}; // v0, role 1
    const RegVar numViews{call, a2}; // a2, role 1
    const RegVar viewIndex{call, a1}; // a1
    if (call.from != kNext)
    {
        numViews = call.read<uint32_t>(g::viewNumViews);
        viewIndex = 0;
        if (static_cast<int32_t>(numViews) <= 0)
            return call.ret(0);
        call.leave(a3, 0x4e0000);
        viewInfoBase = g::viewInfo;
    }
    for (;;)
    {
        {
            const uint32_t viewOffset = viewIndex << 4;
            viewInfoAt = viewInfoBase + viewOffset;
            call.leave(v0, viewInfoAt);
            call.leave(a0, viewOffset);
        }
        const int32_t mode = call.read<int32_t>(viewInfoAt + offsetof(ViewInfo, mode));
        const bool rear = static_cast<uint32_t>(mode - kRearSmall) < 2;
        call.leave(v1, rear);
        viewIndex = viewIndex + 1;
        if (rear)
            return call.ret(1);
        const bool more = static_cast<int32_t>(viewIndex) < static_cast<int32_t>(numViews);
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
    const uint32_t layout = element<&GameData::viewInfo>(sym::viewInfo + 0x8);
    call.leave(a0, layout);
    call.leave(v1, layout < 17);
    if (layout >= 17)
        return call.ret(0);
    {
        const uint32_t jumpAt = kTable + (layout << 2);
        const uint32_t viewGetScreenDisplayJumps = element<&GameConst::viewGetScreenDisplayJumps>(jumpAt);
        call.leave(v1, jumpAt);
        call.leave(a0, viewGetScreenDisplayJumps);
    }
    call.ret(kDisplay[layout]);
}

// void viewApplySwap(float (*matrix)[3], float (*source)[3]): src with its second and third rows swapped, the new
// second row negated (rows 0 and 3 copied whole).
TMB_ROUTINE(0x1fd8e8, "viewApplySwap__FPA3_fT0", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5
    };
    const RegVar matrixArg{call, a0}; // a0, role 0
    const RegVar srcArg{call, a1}; // a1, role 0
    uint32_t *f = call.ctx->fu;
    const uint32_t m = matrixArg, src = srcArg;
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

// int viewSetVUPacketMat(float (*firstMatrix)[3], float (*secondMatrix)[3], float (*thirdMatrix)[3])
TMB_ROUTINE(0x1fd638, "viewSetVUPacketMat__FPA3_fT0T0", leaf, v0)
{
    // type: a2 Matrix4
    // type: a1 Matrix4
    // type: a0 Matrix4
    const int32_t firstM00 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m00);
    call.write<int32_t>(0x233648u, static_cast<int32_t>(firstM00));
    const int32_t firstM10 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m10);
    call.write<int32_t>(0x23364cu, static_cast<int32_t>(firstM10));
    const int32_t firstM20 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m20);
    call.write<int32_t>(0x233650u, static_cast<int32_t>(firstM20));
    const int32_t firstM30 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m30);
    call.write<int32_t>(0x233654u, static_cast<int32_t>(firstM30));
    const int32_t firstM01 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m01);
    call.write<int32_t>(0x233658u, static_cast<int32_t>(firstM01));
    const int32_t firstM11 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m11);
    call.write<int32_t>(0x23365cu, static_cast<int32_t>(firstM11));
    const int32_t firstM21 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m21);
    call.write<int32_t>(0x233660u, static_cast<int32_t>(firstM21));
    const int32_t firstM31 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m31);
    call.write<int32_t>(0x233664u, static_cast<int32_t>(firstM31));
    const int32_t firstM02 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m02);
    call.write<int32_t>(0x233668u, static_cast<int32_t>(firstM02));
    const int32_t firstM12 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m12);
    call.write<int32_t>(0x23366cu, static_cast<int32_t>(firstM12));
    const int32_t firstM22 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m22);
    call.write<int32_t>(0x233670u, static_cast<int32_t>(firstM22));
    const int32_t firstM32 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m32);
    call.write<int32_t>(0x233674u, static_cast<int32_t>(firstM32));
    const int32_t firstM03 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m03);
    call.write<int32_t>(0x233678u, static_cast<int32_t>(firstM03));
    const int32_t firstM13 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m13);
    call.write<int32_t>(0x23367cu, static_cast<int32_t>(firstM13));
    const int32_t firstM23 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m23);
    call.write<int32_t>(0x233680u, static_cast<int32_t>(firstM23));
    const int32_t firstM33 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m33);
    call.write<int32_t>(0x233684u, static_cast<int32_t>(firstM33));
    const int32_t secondM00 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m00);
    call.write<int32_t>(0x233690u, static_cast<int32_t>(secondM00));
    const int32_t secondM10 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m10);
    call.write<int32_t>(0x233694u, static_cast<int32_t>(secondM10));
    const int32_t secondM20 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m20);
    call.write<int32_t>(0x233698u, static_cast<int32_t>(secondM20));
    const int32_t secondM30 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m30);
    call.write<int32_t>(0x23369cu, static_cast<int32_t>(secondM30));
    const int32_t secondM01 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m01);
    call.write<int32_t>(0x2336a0u, static_cast<int32_t>(secondM01));
    const int32_t secondM11 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m11);
    call.write<int32_t>(0x2336a4u, static_cast<int32_t>(secondM11));
    const int32_t secondM21 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m21);
    call.write<int32_t>(0x2336a8u, static_cast<int32_t>(secondM21));
    const int32_t secondM31 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m31);
    call.write<int32_t>(0x2336acu, static_cast<int32_t>(secondM31));
    const int32_t secondM02 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m02);
    call.write<int32_t>(0x2336b0u, static_cast<int32_t>(secondM02));
    const int32_t secondM12 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m12);
    call.write<int32_t>(0x2336b4u, static_cast<int32_t>(secondM12));
    const int32_t secondM22 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m22);
    call.write<int32_t>(0x2336b8u, static_cast<int32_t>(secondM22));
    const int32_t secondM32 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m32);
    call.write<int32_t>(0x2336bcu, static_cast<int32_t>(secondM32));
    const int32_t secondM03 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m03);
    call.write<int32_t>(0x2336c0u, static_cast<int32_t>(secondM03));
    const int32_t secondM13 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m13);
    call.write<int32_t>(0x2336c4u, static_cast<int32_t>(secondM13));
    const int32_t secondM23 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m23);
    call.write<int32_t>(0x2336c8u, static_cast<int32_t>(secondM23));
    const int32_t secondM33 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m33);
    call.write<int32_t>(0x2336ccu, static_cast<int32_t>(secondM33));
    const int32_t thirdM00 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m00);
    call.write<int32_t>(0x233738u, static_cast<int32_t>(thirdM00));
    const int32_t thirdM10 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m10);
    call.write<int32_t>(0x23373cu, static_cast<int32_t>(thirdM10));
    const int32_t thirdM20 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m20);
    call.write<int32_t>(0x233740u, static_cast<int32_t>(thirdM20));
    const int32_t thirdM30 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m30);
    call.write<int32_t>(0x233744u, static_cast<int32_t>(thirdM30));
    const int32_t thirdM01 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m01);
    call.write<int32_t>(0x233748u, static_cast<int32_t>(thirdM01));
    const int32_t thirdM11 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m11);
    call.write<int32_t>(0x23374cu, static_cast<int32_t>(thirdM11));
    const int32_t thirdM21 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m21);
    call.write<int32_t>(0x233750u, static_cast<int32_t>(thirdM21));
    const int32_t thirdM31 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m31);
    call.write<int32_t>(0x233754u, static_cast<int32_t>(thirdM31));
    const int32_t thirdM02 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m02);
    call.write<int32_t>(0x233758u, static_cast<int32_t>(thirdM02));
    const int32_t thirdM12 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m12);
    call.write<int32_t>(0x23375cu, static_cast<int32_t>(thirdM12));
    const int32_t thirdM22 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m22);
    call.write<int32_t>(0x233760u, static_cast<int32_t>(thirdM22));
    const int32_t thirdM32 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m32);
    call.write<int32_t>(0x233764u, static_cast<int32_t>(thirdM32));
    const int32_t thirdM03 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m03);
    call.write<int32_t>(0x233768u, static_cast<int32_t>(thirdM03));
    const int32_t thirdM13 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m13);
    call.write<int32_t>(0x23376cu, static_cast<int32_t>(thirdM13));
    const int32_t thirdM23 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m23);
    call.write<int32_t>(0x233770u, static_cast<int32_t>(thirdM23));
    const int32_t thirdM33 = std::bit_cast<int32_t>(as<Matrix4>(call.arg(2))->m33);
    call.write<int32_t>(0x233774u, static_cast<int32_t>(thirdM33));
    const int32_t firstM00Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m00);
    call.write<int32_t>(0x233f68u, static_cast<int32_t>(firstM00Copy));
    const int32_t firstM10Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m10);
    call.write<int32_t>(0x233f6cu, static_cast<int32_t>(firstM10Copy));
    const int32_t firstM20Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m20);
    call.write<int32_t>(0x233f70u, static_cast<int32_t>(firstM20Copy));
    const int32_t firstM30Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m30);
    call.write<int32_t>(0x233f74u, static_cast<int32_t>(firstM30Copy));
    const int32_t firstM01Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m01);
    call.write<int32_t>(0x233f78u, static_cast<int32_t>(firstM01Copy));
    const int32_t firstM11Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m11);
    call.write<int32_t>(0x233f7cu, static_cast<int32_t>(firstM11Copy));
    const int32_t firstM21Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m21);
    call.write<int32_t>(0x233f80u, static_cast<int32_t>(firstM21Copy));
    const int32_t firstM31Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m31);
    call.write<int32_t>(0x233f84u, static_cast<int32_t>(firstM31Copy));
    const int32_t firstM02Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m02);
    call.write<int32_t>(0x233f88u, static_cast<int32_t>(firstM02Copy));
    const int32_t firstM12Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m12);
    call.write<int32_t>(0x233f8cu, static_cast<int32_t>(firstM12Copy));
    const int32_t firstM22Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m22);
    call.write<int32_t>(0x233f90u, static_cast<int32_t>(firstM22Copy));
    const int32_t firstM32Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m32);
    call.write<int32_t>(0x233f94u, static_cast<int32_t>(firstM32Copy));
    const int32_t firstM03Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m03);
    call.write<int32_t>(0x233f98u, static_cast<int32_t>(firstM03Copy));
    const int32_t firstM13Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m13);
    call.write<int32_t>(0x233f9cu, static_cast<int32_t>(firstM13Copy));
    const int32_t firstM23Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m23);
    call.write<int32_t>(0x233fa0u, static_cast<int32_t>(firstM23Copy));
    const int32_t firstM33Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(0))->m33);
    call.write<int32_t>(0x233fa4u, static_cast<int32_t>(firstM33Copy));
    const int32_t secondM00Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m00);
    call.write<int32_t>(0x233fb0u, static_cast<int32_t>(secondM00Copy));
    const int32_t secondM10Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m10);
    call.write<int32_t>(0x233fb4u, static_cast<int32_t>(secondM10Copy));
    const int32_t secondM20Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m20);
    call.write<int32_t>(0x233fb8u, static_cast<int32_t>(secondM20Copy));
    const int32_t secondM30Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m30);
    call.write<int32_t>(0x233fbcu, static_cast<int32_t>(secondM30Copy));
    const int32_t secondM01Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m01);
    call.write<int32_t>(0x233fc0u, static_cast<int32_t>(secondM01Copy));
    const int32_t secondM11Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m11);
    call.write<int32_t>(0x233fc4u, static_cast<int32_t>(secondM11Copy));
    const int32_t secondM21Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m21);
    call.write<int32_t>(0x233fc8u, static_cast<int32_t>(secondM21Copy));
    const int32_t secondM31Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m31);
    call.write<int32_t>(0x233fccu, static_cast<int32_t>(secondM31Copy));
    const int32_t secondM02Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m02);
    call.write<int32_t>(0x233fd0u, static_cast<int32_t>(secondM02Copy));
    const int32_t secondM12Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m12);
    call.write<int32_t>(0x233fd4u, static_cast<int32_t>(secondM12Copy));
    const int32_t secondM22Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m22);
    call.write<int32_t>(0x233fd8u, static_cast<int32_t>(secondM22Copy));
    const int32_t secondM32Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m32);
    call.write<int32_t>(0x233fdcu, static_cast<int32_t>(secondM32Copy));
    const int32_t secondM03Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m03);
    call.write<int32_t>(0x233fe0u, static_cast<int32_t>(secondM03Copy));
    const int32_t secondM13Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m13);
    call.write<int32_t>(0x233fe4u, static_cast<int32_t>(secondM13Copy));
    const int32_t secondM23Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m23);
    call.write<int32_t>(0x233fe8u, static_cast<int32_t>(secondM23Copy));
    const int32_t secondM33Copy = std::bit_cast<int32_t>(as<Matrix4>(call.arg(1))->m33);
    call.write<int32_t>(0x233fecu, static_cast<int32_t>(secondM33Copy));
    call.ret(secondM23Copy);

    // The registers the original leaves.
    call.leave(3, secondM33Copy); // v1
    call.leave(7, 0x233648u); // a3
    call.leave(8, 0x233690u); // t0
    call.leave(9, 0x233738u); // t1
    call.leave(10, 0x233f68u); // t2
    call.leave(11, 0x233fb0u); // t3
    call.leave(12, 0x230000u); // t4
    call.leave(13, 0x230000u); // t5
    call.leave(14, 0x230000u); // t6
    call.leave(15, 0x230000u); // t7
}

// ---- Drafted by hand from the lifted routines (drafts/u) ------------------------------------------------------------

namespace
{
    // worldCtx: 4 entries of 0xf0 bytes (one a view); +4, +8 and +0xc pointers to the sky's camera systems (_cs *).
    constexpr uint32_t dru_kWorldCtxSize = 0xf0;

    // viewSetSkyNode's loop over the four worldCtx entries: the node (a0) stored in the first word of the object the
    // entry's pointer at `field` points to, when there is one. v0 the entry's field, a1 counting down from 3, v1 the
    // pointer.
    void dru_viewSetSkyNodes(const Call &call, uint32_t field, uint32_t loop, bool resumed)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5
        };
        if (!resumed)
        {
            call.leave(a1, 3);
            call.leave(v0, sym::worldCtx + field);
        }
        for (;;)
        {
            const uint32_t object = element<&GameData::worldCtx>(call.reg(v0));
            call.leave(v1, object);
            if (object != 0)
                // type: object HierCsPool
                as<HierCsPool>(object)->epNode = call.reg(a0);
            call.leave(a1, call.reg(a1) - 1);
            call.leave(v0, call.reg(v0) + dru_kWorldCtxSize);
            if (static_cast<int32_t>(call.reg(a1)) < 0)
                return;
            if (call.checkpoint(32, loop))
                return;
        }
    }

    // viewSetBgColor and viewSetTODBgColor (unsigned long r, g, b, a): unless todActive() says otherwise (`fillWhenTod`:
    // fill when it is active, else when it is not), the GS RGBAQ value r | g << 8 | b << 16 | a << 24 | 1.0f << 32
    // written to each of the 4 views' draw buffers (viewDb, 0x360 bytes a view) at +0x1b0 and +0x320; then the four
    // values, cut to 32 bits, stored in the globals given. s0-s3 g, b, a, r; a1 the buffer, t1 its end, v1 the value.
    // `raAfterCall`: the original reloads ra right after todActive (viewSetBgColor), else only after its loop.
    struct DruBackground
    {
        bool fillWhenTod, raAfterCall;
        uint32_t asked, loop;
        uint32_t r, g, b, a;
    };
    void dru_viewSetBackground(const Call &call, const DruBackground &bg)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
        };
        constexpr uint32_t kTodActive = 0x1f7c00;
        constexpr uint64_t kQ = 0xfe00ull << 46; // 1.0f in the upper word
        const auto loadRa = [&] { call.leave64(ra, as<Dru_viewSetBackgroundFrame>(call.sp())->savedRa); };
        const auto cut = [&] {
            call.leave(a0, call.reg(s3));
            call.leave(t0, call.reg(s0));
            call.leave(a2, call.reg(s1));
            call.leave(a3, call.reg(s2));
        };
        if (call.from == bg.loop)
            goto fill;
        if (call.from == 0)
        {
            call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
            call.move(s3, a0);
            call.move(s2, a3);
            call.move(s1, a2);
            call.move(s0, a1);
            if (call.callGuest(8, kTodActive, bg.asked))
                return;
        }
        else if (call.from != bg.asked)
            return;
        {
            const bool active = call.reg64(v0) != 0;
            if (bg.raAfterCall)
                loadRa();
            if (active != bg.fillWhenTod)
            {
                cut();
                loadRa();
                goto store;
            }
            const uint64_t value = call.reg64(s3) | (call.reg64(s2) << 24) | (call.reg64(s1) << 16) |
                                   (call.reg64(s0) << 8) | kQ;
            call.leave64(v1, value);
            call.leave(a1, sym::viewDb + 0x1b0);
            call.leave(t1, sym::viewDb + 0x1b0 + 0xd80);
            cut();
        }
    fill:
        for (;;)
        {
            const uint32_t at = call.reg(a1);
            call.write<uint64_t>(at, call.reg64(v1));
            call.write<uint64_t>(at + 0x170, call.reg64(v1));
            call.leave(a1, at + 0x360);
            const bool more = static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(t1));
            call.leave(v0, more);
            if (!more)
                break;
            if (call.checkpoint(32, bg.loop))
                return;
        }
        loadRa();
    store:
        call.close64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.write<uint32_t>(bg.r, call.reg(a0));
        call.write<uint32_t>(bg.g, call.reg(t0));
        call.write<uint32_t>(bg.b, call.reg(a2));
        call.write<uint32_t>(bg.a, call.reg(a3));
    }
}

// void viewGetTOD(int *timeOfDayOn, float *minutesPerSecond, _todInfo14 *todInfo): todGetTOD with the same arguments
// (a jump).
TMB_ROUTINE(0x1fd160, "viewGetTOD__FPiPfP10_todInfo14", calls, none)
{
    call.jumpGuest(0x1f7c10); // todGetTOD__FPiPfP10_todInfo14
}

// void viewSetTOD(int setTimeOfDay, float minutesPerSecond, void *todData, float version): todSetTOD with the same
// arguments (a jump).
TMB_ROUTINE(0x1fd168, "viewSetTOD__FifPvf", calls, none)
{
    call.jumpGuest(0x1f7e40); // todSetTOD__FifPvf
}

// void viewSetNumViews(int numViews): viewNumViews = n.
TMB_ROUTINE(0x1fdb88, "viewSetNumViews__Fi", leaf, none)
{
    sdata->viewNumViews = call.arg(0);
}
TMB_WAITS(0x1fdb88);

// int viewIsRearSmallActive(void): viewRearSmallActive.
TMB_ROUTINE(0x1fdc48, "viewIsRearSmallActive__Fv", leaf, v0)
{
    call.ret(sdata->viewRearSmallActive);
}
TMB_WAITS(0x1fdc48);

// int viewGetRearViewConfig(void): viewRearViewConfig.
TMB_ROUTINE(0x1fdc50, "viewGetRearViewConfig__Fv", leaf, v0)
{
    call.ret(sdata->viewRearViewConfig);
}
TMB_WAITS(0x1fdc50);

// void viewTweakInit(void): does nothing.
TMB_ROUTINE(0x1fde98, "viewTweakInit__Fv", leaf, none)
{
}
TMB_WAITS(0x1fde98);

// _viewDef *viewGetDefByName(_viewports v): &viewDef[v] (0xb0 bytes each; the mult leaves HI/LO).
TMB_ROUTINE(0x1fe578, "viewGetDefByName__F10_viewports", leaf, v0)
{
    enum
    {
        v1 = 3, a0 = 4
    };
    const RegVar viewportArg{call, a0}; // a0, role 0
    const RegVar defOffset{call, a0}; // a0, role 1
    auto *ctx = call.ctx;
    call.leave(v1, 0xb0);
    defOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewportArg, 0xb0));
    call.ret(sym::viewDef + defOffset);
}
TMB_WAITS(0x1fe578);

// void viewSetWorldEpNode(_hierhead *node): the first word of each of the 4 worldCtx entries set to the node, the
// last entry first. v0 the entry, v1 counting down from 3.
TMB_ROUTINE(0x1fd268, "viewSetWorldEpNode__FP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kLoop = 0x1fd278;
    const RegVar ctxCursor{call, v0}; // v0, role 1
    const RegVar ctxLeft{call, v1}; // v1, role 1,2
    const RegVar nodeArg{call, a0}; // a0, role 0
    if (call.from != kLoop)
    {
        ctxLeft = 3;
        ctxCursor = sym::worldCtx + 3 * dru_kWorldCtxSize;
    }
    for (;;)
    {
        element<&GameData::worldCtx>(ctxCursor) = nodeArg;
        ctxLeft = ctxLeft - 1;
        call.leave(v0, ctxCursor - dru_kWorldCtxSize);
        if (static_cast<int32_t>(ctxLeft) < 0)
            return;
        if (call.checkpoint(32, kLoop))
            return;
    }
}
TMB_RESUMES(0x1fd268, 0x1fd278u);

// void viewToggleRearViewConfig(void): viewRearViewConfig = !viewRearViewConfig, then viewToggleSplitScreen(true,
// false) twice (the second a jump).
TMB_ROUTINE(0x1fdc58, "viewToggleRearViewConfig__Fv", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, ra = 31
    };
    enum : uint32_t
    {
        kViewToggleSplitScreen = 0x1fe348, kToggled = 0x1fdc78
    };
    if (call.from != kToggled)
    {
        const uint32_t config = sdata->viewRearViewConfig;
        call.open64(0x10, {{ra, 0}});
        {
            const uint32_t viewRearViewConfig = config == 0;
            sdata->viewRearViewConfig = viewRearViewConfig;
            call.leave(v0, viewRearViewConfig);
            call.leave(a0, 1);
            call.leave(a1, 0);
        }
        if (call.callGuest(8, kViewToggleSplitScreen, kToggled))
            return;
    }
    call.close64(0x10, {{ra, 0}});
    call.jumpGuest(kViewToggleSplitScreen, {argIn(a0, 1), argIn(a1, 0)});
}
TMB_RESUMES(0x1fdc58, 0x1fdc78u);
TMB_WAITS(0x1fdc58);

// void viewInit(void): the 4 viewInfo entries (16 bytes each) zeroed, todInit(), viewRearLargeActive and
// viewRearSmallActive 0. v0 the entry, v1 counting down from 3.
TMB_ROUTINE(0x1fde40, "viewInit__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, ra = 31
    };
    enum : uint32_t
    {
        kTodInit = 0x1f6c60, kClear = 0x1fde58, kInitialised = 0x1fde80
    };
    const RegVar slotCursor{call, v0}; // v0, role 1
    const RegVar slotsLeft{call, v1}; // v1, role 1,2
    switch (call.from)
    {
    case 0:
        call.open64(0x10, {{ra, 0}});
        slotsLeft = 3;
        slotCursor = sym::viewInfo;
        [[fallthrough]];
    case kClear:
        for (;;)
        {
            const uint32_t entry = slotCursor;
            // type: entry ViewSlot
            as<ViewSlot>(entry)->viewCs = 0;
            slotsLeft = slotsLeft - 1;
            as<ViewSlot>(entry)->def = 0;
            as<ViewSlot>(entry)->mode = 0;
            as<ViewSlot>(entry)->pad = 0;
            call.leave(v0, entry + 0x10);
            if (static_cast<int32_t>(slotsLeft) < 0)
                break;
            if (call.checkpoint(32, kClear))
                return;
        }
        if (call.callGuest(8, kTodInit, kInitialised))
            return;
        [[fallthrough]];
    case kInitialised:
        call.close64(0x10, {{ra, 0}});
        sdata->viewRearLargeActive = 0;
        sdata->viewRearSmallActive = 0;
        break;
    default:
        return;
    }
}
TMB_RESUMES(0x1fde40, 0x1fde58u, 0x1fde80u);

// void viewTweakSetFov(void): for each view, viewSetFov(view, viewFovH, viewGetDef(view)'s float at +0x20). s0 the
// view.
TMB_ROUTINE(0x1fdea0, "viewTweakSetFov__Fv", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kViewGetDef = 0x1fe560, kViewSetFov = 0x1fdfc8, kLoop = 0x1fdeb8, kGotDef = 0x1fdec0, kFovSet = 0x1fded4
    };
    const RegVar viewDefPtr{call, v0}; // v0, role 2
    const RegVar viewNumber{call, s0}; // s0
    uint32_t view = viewNumber; // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        const int32_t views = std::bit_cast<int32_t>(sdata->viewNumViews);
        call.leave(v0, static_cast<uint32_t>(views));
        viewNumber = 0;
        view = viewNumber;
        if (views <= 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        break;
    }
    case kLoop:
        break;
    case kGotDef:
        goto gotDef;
    case kFovSet:
        goto fovSet;
    default:
        return;
    }
    for (;;)
    {
        if (call.callGuest(8, kViewGetDef, kGotDef, {argIn64(a0, viewNumber.full())}))
            return;
    gotDef:
    // type: v0 ViewportDef
        call.ctx->fu[13] = std::bit_cast<uint32_t>(as<ViewportDef>(viewDefPtr)->fov);
        call.move(a0, s0);
        call.ctx->fu[12] = sdata->viewFovH;
        viewNumber = view + 1;
        view = viewNumber;
        if (call.callGuest(8, kViewSetFov, kFovSet))
            return;
    fovSet:
        {
            const int32_t views = std::bit_cast<int32_t>(sdata->viewNumViews);
            const bool more = static_cast<int32_t>(view) < views;
            call.leave(v0, more);
            if (!more)
                break;
        }
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1fdea0, 0x1fdeb8u, 0x1fdec0u, 0x1fded4u);
TMB_WAITS(0x1fdea0);

// void viewComputeNormal(_fvector *out, _fvector *a, _fvector *b, _fvector *c): the unit normal of the triangle:
// mathfSubVector(sp, b, a), mathfSubVector(sp + 0x10, c, a), mathfCrossProduct(sp + 0x20, sp, sp + 0x10),
// mathfNormalize(out, sp + 0x20) (each with its destination first). s0 sp + 0x10, s1 c then sp + 0x20, s2 a, s3 out.
TMB_ROUTINE(0x1fe2c0, "viewComputeNormal__FP8_fvectorT0T0T0", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfSubVector = 0x1daf28, kMathfCrossProduct = 0x1da6a8, kMathfNormalize = 0x1da778,
        kFirst = 0x1fe2f4, kSecond = 0x1fe308, kCrossed = 0x1fe31c, kNormalized = 0x1fe328
    };
    const RegVar crossResult{call, s1}; // s1, role 2
    const RegVar edgeVec{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x80, {{s2, 0x50}, {s3, 0x60}, {s1, 0x40}, {s0, 0x30}, {ra, 0x70}});
        call.move(s2, a1);
        call.move(s3, a0);
        call.move(a1, a2);
        call.move(a2, s2);
        call.move(s1, a3);
        if (call.callGuest(8, kMathfSubVector, kFirst, {argIn64(a0, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kFirst:
        edgeVec = call.sp() + 0x10;
        if (call.callGuest(8, kMathfSubVector, kSecond, {argIn64(a1, call.reg64(s1)), argIn64(a2, call.reg64(s2)), argIn64(a0, edgeVec.full())}))
            return;
        [[fallthrough]];
    case kSecond:
        crossResult = call.sp() + 0x20;
        if (call.callGuest(8, kMathfCrossProduct, kCrossed, {argIn64(a2, edgeVec.full()), argIn64(a0, crossResult.full()), argIn64(a1, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kCrossed:
        if (call.callGuest(8, kMathfNormalize, kNormalized, {argIn64(a0, call.reg64(s3)), argIn64(a1, crossResult.full())}))
            return;
        [[fallthrough]];
    case kNormalized:
        call.close64(0x80, {{ra, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
        break;
    default:
        return;
    }
}
TMB_RESUMES(0x1fe2c0, 0x1fe2f4u, 0x1fe308u, 0x1fe31cu, 0x1fe328u);

// void viewSetSkyNode(_hierhead *node, int which): the node stored in the camera systems at worldCtx +4 (which 0),
// +8 (1) or +0xc (2) of the 4 entries (dru_viewSetSkyNodes); another `which` does nothing (its branch back to the
// return is a checkpoint).
TMB_ROUTINE(0x1fd590, "viewSetSkyNode__FP9_hierheadi", calls, none)
{
    enum
    {
        v0 = 2, a1 = 5
    };
    enum : uint32_t
    {
        kLoop0 = 0x1fd5a8, kNone = 0x1fd5c0, kLoop1 = 0x1fd5e0, kLoop2 = 0x1fd618
    };
    const RegVar whichArg{call, a1}; // a1, role 3
    switch (call.from)
    {
    case 0:
        break;
    case kLoop0:
        return dru_viewSetSkyNodes(call, 4, kLoop0, true);
    case kLoop1:
        return dru_viewSetSkyNodes(call, 8, kLoop1, true);
    case kLoop2:
        return dru_viewSetSkyNodes(call, 0xc, kLoop2, true);
    default:
        return;
    }
    const uint64_t which = whichArg.full();
    call.leave(v0, 1);
    if (which == 0)
        return dru_viewSetSkyNodes(call, 4, kLoop0, false);
    call.leave(v0, 2);
    if (which == 1)
        return dru_viewSetSkyNodes(call, 8, kLoop1, false);
    call.leave(v0, 0x4a0000);
    if (which != 2)
    {
        if (call.checkpoint(32, kNone))
            return;
        return;
    }
    dru_viewSetSkyNodes(call, 0xc, kLoop2, false);
}
TMB_RESUMES(0x1fd590, 0x1fd5a8u, 0x1fd5c0u, 0x1fd5e0u, 0x1fd618u);

// void viewSetBgColor(unsigned long red, unsigned long green, unsigned long blue, unsigned long alpha): when the time
// of day is not active, the GS background colour in the views' draw buffers (dru_viewSetBackground); viewBgR/G/B/A =
// r, g, b, a.
TMB_ROUTINE(0x1fd950, "viewSetBgColor__FUlUlUlUl", calls, none)
{
    dru_viewSetBackground(call, {false, true, 0x1fd97c, 0x1fd9d8, sym::viewBgR, sym::viewBgG, sym::viewBgB,
                                 sym::viewBgA});
}
TMB_RESUMES(0x1fd950, 0x1fd97cu, 0x1fd9d8u);

// void viewSetTODBgColor(unsigned long red, unsigned long green, unsigned long blue, unsigned long alpha): the same
// when the time of day is active; viewTODBgR/G/B/A.
TMB_ROUTINE(0x1fda48, "viewSetTODBgColor__FUlUlUlUl", calls, none)
{
    dru_viewSetBackground(call, {true, false, 0x1fda74, 0x1fdac8, sym::viewTODBgR, sym::viewTODBgG, sym::viewTODBgB,
                                 sym::viewTODBgA});
}
TMB_RESUMES(0x1fda48, 0x1fda74u, 0x1fdac8u);
// void viewCreate(_viewports viewport, int view): sets up a view (viewInfo[view], 16 bytes: +0 cs, +4 the viewport
// definition, +8 the viewport, +0xc the previous one). +0xc = the old +8, a cs is created (csCreate) when +0 is 0,
// +8 = viewport, +4 = viewDef (0x4def80) + viewport * 0xb0. ieGsInitAA(1) for viewports 5..8, else ieGsInitAA(0);
// ieGsSetDefDBuffDc(viewDb (0x4e0340) + view * 0x360, viewport != 9, the definition, 2, 0x31, 1). Viewport 0x11 gets
// the clear colour 0x3f80000080000000 at the db's +0x1b0 and +0x320; others the RGBQ word (Q 0x3f800000 in bits
// 46..) built from viewBgR/G/B/A, or viewTODBgR/G/B/A when todActive(), with the B/G/R swap the original makes for
// +0x320. The four 64-bit rectangle words +0xc0, +0x140, +0x230, +0x2b0 are built from the definition's x (+4), y
// (+6), w (+0xc), h (+0xe) (x | (x + w - 1) << 16 | y << 32 | (y + h - 1) << 48 in the original's mixes). Tail jump
// viewSetFov(view, def +0, def +0x20). s1 viewport, s2 view, s0 the viewInfo entry, s3 the definition, s4 the db.
TMB_ROUTINE(0x1fca00, "viewCreate__F10_viewportsi", calls, none)
{
    uint32_t modeBelow9;
    uint32_t viewInfo3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58, kIeGsSetDefDBuffDc = 0x1d61e8, kIeGsInitAA = 0x1d6a38, kTodActive = 0x1f7c00, kViewSetFov = 0x1fdfc8, kCsMade = 0x1fca4c, kAaOn = 0x1fca9c, kAaOff = 0x1fcaac, kDbSet = 0x1fcacc, kTodChecked = 0x1fcafc
    };
    const RegVar bgRed{call, v1}; // v1, role 9
    const RegVar bgAlpha{call, t0}; // t0, role 7
    const RegVar bgBlue{call, t1}; // t1, role 7
    const RegVar qOneMask{call, t2}; // t2, role 7
    const RegVar newCs{call, v0}; // v0, role 2
    const RegVar todOn{call, v0}; // v0, role 10
    const RegVar viewportArg{call, a0}; // a0, role 0
    const RegVar defOffset{call, a0}; // a0, role 3
    const RegVar viewArg{call, a1}; // a1, role 0
    const RegVar dbOffset{call, a1}; // a1, role 3
    const RegVar notKind9{call, a1}; // a1, role 7
    const RegVar viewInfoSlot{call, s0}; // s0, role 1
    const RegVar viewportKind{call, s1}; // s1, role 1
    const RegVar viewNumber{call, s2}; // s2, role 1
    const RegVar viewportDefAt{call, s3}; // s3, role 1
    const RegVar doubleBuffer{call, s4}; // s4, role 1
    uint32_t db = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t viewportDefSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x60, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCsMade:
        goto csMade;
    case kAaOn:
        goto aaOn;
    case kAaOff:
        goto aaOff;
    case kDbSet:
        goto dbSet;
    case kTodChecked:
        goto todChecked;
    default:
        return;
    }
    call.open64(0x60, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}});
    {
        // viewInfo;
        const uint64_t view = viewArg.full();
        const uint32_t viewOffset = static_cast<uint32_t>(view) << 4;
        const uint32_t viewInfoAt = viewOffset + sym::viewInfo.address;
        const uint64_t viewport = viewportArg.full();
        const uint32_t viewInfo2 = element<&GameData::viewInfo>(viewInfoAt + 0x8);
        viewInfo3 = element<&GameData::viewInfo>(viewInfoAt);
        element<&GameData::viewInfo>(viewInfoAt + 0xc) = viewInfo2;
        call.leave(v0, viewInfo2);
        call.leave(v1, viewInfo3);
        viewInfoSlot = viewInfoAt;
        viewportKind.setFull(viewport);
        viewNumber.setFull(view);
    }
    if (wide(viewInfo3) == 0)
    {
         if (call.callGuest(8, kCsCreate, kCsMade)) return;
    csMade:
        element<&GameData::viewInfo>(viewInfoSlot) = newCs;
    }
    call.leave(a0, 0xb0);
    call.leave(a1, 0x360);
    defOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewportKind, 0xb0u));
    dbOffset.setFull(bozo::mult(ctx->hi1, ctx->lo1, viewNumber, 0x360u));
    {
        // viewDef;
        // viewDb;
        {
            element<&GameData::viewInfo>(viewInfoSlot + 0x8) = viewportKind;
            modeBelow9 = static_cast<int64_t>(viewportKind.full()) < 9;
            const uint32_t viewportDef = defOffset + sym::viewDef.address;
            // type: viewportDef ViewportDef
            const uint32_t dbAt = dbOffset + sym::viewDb.address;
            element<&GameData::viewInfo>(viewInfoSlot + 0x4) = viewportDef;
            const uint32_t modeBelow9Copy = modeBelow9;
            viewportDefSaved = viewportDef;
            call.leave(v0, sym::viewDef.address);
            call.leave(v1, sym::viewDb.address);
            call.leave(a2, modeBelow9Copy);
            viewportDefAt = viewportDef;
            doubleBuffer = dbAt;
            db = doubleBuffer;
        }
    }
    if (wide(modeBelow9) != 0)
    {
        call.leave(v0, static_cast<int64_t>(viewportKind.full()) < 5);
        if (call.reg64(v0) != 0)
            goto noAa;
        if (call.callGuest(8, kIeGsInitAA, kAaOn, {argIn(a0, 1)})) return;
    aaOn:
        call.leave64(a1, viewportKind.full() ^ 0x9ull);
        goto setDb;
    }
noAa:
    if (call.callGuest(8, kIeGsInitAA, kAaOff, {argIn(a0, 0)})) return;
aaOff:
    notKind9.setFull(viewportKind.full() ^ 0x9ull);
setDb:
    if (call.callGuest(8, kIeGsSetDefDBuffDc, kDbSet, {argIn64(a0, doubleBuffer.full()), argIn(a1, 0 < notKind9.full()), argIn64(a2, viewportDefAt.full()), argIn(a3, 2), argIn(t0, 0x31), argIn(t1, 1)})) return;
dbSet:
    call.leave(v0, 0x11);
    if (viewportKind.full() == 0x11ull)
    {
        {
            const uint64_t oneShifted = 0x3f800000ull << 16;
            const uint64_t oneShiftedTagged = oneShifted | 0x8000ull;
            const uint64_t clear1Rgbaq = oneShiftedTagged << 16;
            as<IncognitoEntertainmentGs>(db)->clear1Rgbaq = clear1Rgbaq;
            as<IncognitoEntertainmentGs>(db)->clear0Rgbaq = clear1Rgbaq;
            call.leave64(v0, clear1Rgbaq);
        }
    }
    else
    {
         if (call.callGuest(8, kTodActive, kTodChecked)) return;
    todChecked:
        call.leave(t1, sdata->viewTODBgB);
        if (todOn.full() == 0)
        {
            {
                const uint32_t viewBgB = sdata->viewBgB;
                const uint64_t qOneBits = 0xfe00ull << 46;
                const uint32_t viewBgG = sdata->viewBgG;
                const uint32_t viewBgR = sdata->viewBgR;
                const uint32_t viewBgA = sdata->viewBgA;
                call.leave(v1, viewBgR);
                call.leave(a1, viewBgG);
                call.leave(a2, viewBgB);
                call.leave(a3, viewBgG);
                call.leave(t0, viewBgA);
                bgBlue = viewBgB;
                call.leave64(t2, qOneBits);
            }
        }
        else
        {
            const uint64_t qOneBits2 = 0xfe00ull << 46;
            const uint32_t viewTODBgG = sdata->viewTODBgG;
            const uint32_t viewTODBgR = sdata->viewTODBgR;
            const uint64_t todBlue = bgBlue.full();
            const uint32_t viewTODBgA = sdata->viewTODBgA;
            bgRed = viewTODBgR;
            call.leave(a1, viewTODBgG);
            call.leave64(a2, todBlue);
            call.leave(a3, viewTODBgG);
            bgAlpha = viewTODBgA;
            qOneMask.setFull(qOneBits2);
        }
        {
            const uint64_t red1 = bgRed.full();
            const uint64_t blue0Shifted = bgBlue.full() << 16;
            const uint64_t green0Shifted = call.reg64(a1) << 8;
            const uint64_t blue1Shifted = call.reg64(a2) << 16;
            const uint64_t green1Shifted = call.reg64(a3) << 8;
            const uint64_t alpha1 = bgAlpha.full();
            const uint64_t blueGreen0 = blue0Shifted | green0Shifted;
            const uint64_t redQ1 = red1 | qOneMask.full();
            const uint64_t blueGreen1 = blue1Shifted | green1Shifted;
            const uint64_t redQ0 = bgRed.full() | qOneMask.full();
            const uint64_t rgbq0 = redQ0 | blueGreen0;
            const uint64_t rgbq1 = redQ1 | blueGreen1;
            const uint64_t alpha0Shifted = bgAlpha.full() << 24;
            const uint64_t alpha1Shifted = alpha1 << 24;
            const uint64_t clear0Rgbaq = rgbq0 | alpha0Shifted;
            const uint64_t clear1Rgbaq2 = rgbq1 | alpha1Shifted;
            as<IncognitoEntertainmentGs>(db)->clear0Rgbaq = clear0Rgbaq;
            as<IncognitoEntertainmentGs>(db)->clear1Rgbaq = clear1Rgbaq2;
        }
    }
    {
        const uint32_t highHalf = as<ViewDefRec>(viewportDefSaved + 0x4)->highHalf;
        const uint64_t dbIndexSaved = viewNumber.full();
        const uint32_t width = as<ViewportDef>(viewportDefSaved)->width;
        const uint32_t highHalf2 = as<ViewDefRec>(viewportDefSaved + 0xc)->highHalf;
        const uint32_t offsetX = as<ViewportDef>(viewportDefSaved)->offsetX;
        const uint32_t highHalf3 = as<ViewDefRec>(viewportDefSaved + 0xc)->highHalf;
        const uint32_t highHalf2PlusHighHalf = highHalf2 + highHalf;
        const uint32_t offsetX2 = as<ViewportDef>(viewportDefSaved)->offsetX;
        const uint32_t offsetXPlusWidth = offsetX + width;
        const uint32_t highHalf4 = as<ViewDefRec>(viewportDefSaved + 0xc)->highHalf;
        const uint32_t highHalf3PlusHighHalf = highHalf3 + highHalf;
        const uint32_t offsetX2PlusWidth = offsetX2 + width;
        const uint32_t highHalf5 = as<ViewDefRec>(viewportDefSaved + 0xc)->highHalf;
        const uint32_t highHalf4PlusHighHalf = highHalf4 + highHalf;
        const uint32_t offsetX3 = as<ViewportDef>(viewportDefSaved)->offsetX;
        const uint32_t offsetX4 = as<ViewportDef>(viewportDefSaved)->offsetX;
        const uint32_t highHalf6 = as<ViewDefRec>(viewportDefSaved + 0xc)->highHalf;
        const uint32_t offsetX5 = as<ViewportDef>(viewportDefSaved)->offsetX;
        const uint32_t offsetX4PlusWidth = offsetX4 + width;
        const uint32_t highHalf6PlusHighHalf = highHalf6 + highHalf;
        const uint32_t offsetX5PlusWidth = offsetX5 + width;
        const uint32_t highHalf2PlusHighHalfMinus1 = highHalf2PlusHighHalf - 0x1;
        const uint32_t offsetXPlusWidthMinus1 = offsetXPlusWidth - 0x1;
        const uint32_t highHalf3PlusHighHalfMinus1 = highHalf3PlusHighHalf - 0x1;
        const uint32_t offsetX2PlusWidthMinus1 = offsetX2PlusWidth - 0x1;
        const uint32_t highHalf4PlusHighHalfMinus1 = highHalf4PlusHighHalf - 0x1;
        const uint32_t offsetX4PlusWidthMinus1 = offsetX4PlusWidth - 0x1;
        const uint32_t highHalf6PlusHighHalfMinus1 = highHalf6PlusHighHalf - 0x1;
        const uint32_t offsetX5PlusWidthMinus1 = offsetX5PlusWidth - 0x1;
        const uint64_t scissor01Y1 = wide(highHalf2PlusHighHalfMinus1) << 48;
        const uint64_t scissor01X1 = wide(offsetXPlusWidthMinus1) << 16;
        const uint64_t scissor11Y1 = wide(highHalf3PlusHighHalfMinus1) << 48;
        const uint64_t scissor11X1 = wide(offsetX2PlusWidthMinus1) << 16;
        const uint64_t scissor02Y1 = wide(highHalf4PlusHighHalfMinus1) << 48;
        const uint64_t scissor02X1 = wide(offsetX4PlusWidthMinus1) << 16;
        const uint64_t scissor12Y1 = wide(highHalf6PlusHighHalfMinus1) << 48;
        const uint64_t scissor12X1 = wide(offsetX5PlusWidthMinus1) << 16;
        const uint64_t scissor01Y0 = wide(highHalf5) << 32;
        const uint64_t scissor11Y0 = wide(highHalf5) << 32;
        const uint64_t scissor02Y0 = wide(highHalf5) << 32;
        const uint64_t scissor12Y0 = wide(highHalf5) << 32;
        const uint64_t scissor01High = scissor01Y0 | scissor01X1;
        const uint64_t scissor01Low = wide(offsetX3) | scissor01Y1;
        const uint64_t scissor11Low = wide(offsetX3) | scissor11Y1;
        const uint64_t scissor11High = scissor11Y0 | scissor11X1;
        const uint64_t scissor02Low = wide(offsetX3) | scissor02Y1;
        const uint64_t scissor02High = scissor02Y0 | scissor02X1;
        const uint64_t scissor12Low = wide(offsetX3) | scissor12Y1;
        const uint64_t scissor12High = scissor12Y0 | scissor12X1;
        const uint64_t draw01Scissor = scissor01Low | scissor01High;
        const uint64_t draw11Scissor = scissor11Low | scissor11High;
        const uint64_t draw02Scissor = scissor02Low | scissor02High;
        const uint64_t draw12Scissor = scissor12Low | scissor12High;
        as<IncognitoEntertainmentGs>(db)->draw01Scissor = draw01Scissor;
        as<IncognitoEntertainmentGs>(db)->draw11Scissor = draw11Scissor;
        f[13] = std::bit_cast<uint32_t>(as<ViewDefRec>(viewportDefSaved + 0x20)->word);
        f[12] = std::bit_cast<uint32_t>(as<ViewDefRec>(viewportDefSaved)->word);
        as<IncognitoEntertainmentGs>(db)->draw12Scissor = draw12Scissor;
        as<IncognitoEntertainmentGs>(db)->draw02Scissor = draw02Scissor;
        call.leave64(v0, scissor12X1);
        call.leave64(v1, scissor12Y1);
        call.leave64(a0, dbIndexSaved);
        call.leave64(a1, scissor02X1);
        call.leave64(a2, scissor02Y1);
        call.leave64(a3, scissor11X1);
        call.leave64(t0, draw12Scissor);
        call.leave64(t1, scissor11Y1);
        call.leave64(t2, scissor01X1);
        call.leave64(t3, scissor01Y1);
        call.leave64(t4, scissor12High);
        call.leave64(t5, draw02Scissor);
        call.leave64(t6, scissor11High);
        call.leave64(t7, scissor02High);
        call.leave64(s0, draw11Scissor);
        call.leave64(s1, draw01Scissor);
        call.leave64(s2, scissor01High);
    }
    finish();
    call.jumpGuest(kViewSetFov);
    return;
}
TMB_RESUMES(0x1fca00, 0x1fca4cu, 0x1fca9cu, 0x1fcaacu, 0x1fcaccu, 0x1fcafcu);
TMB_WAITS(0x1fca00);

// void viewUpdate(int view): viewCurView = view; the view's cs (viewInfo[view] +0), world context worldCtx + view *
// 0xf0. For rear views (viewport 14 or 15, viewInfo +8): the cs rotation = (-(rearViewRot.x + 0.0349066f), 0,
// rearViewRot.z + 3.14159f) (mathfRotMatrixRPH), position = rearViewPos + (0, 0, 4.0f), viewport 14 also negates
// the matrix's first row (+0x20..+0x28); hierSetCameraVehiclePos(position, view). Then viewApplySwap(ctx + 0x30,
// cs matrix), ctx +0x20..+0x28 = -position, vu0MulMatrixTP3x3(ctx + 0x70, def + 0x30, matrix) and (ctx + 0xb0, def +
// 0x70, matrix); worldToScreenMat, viewClipView, viewFovView [view * 0x40] = vu0MulMatrix4x4 of viewScreenMats,
// viewClipMats, viewFovMats [view] with ctx + 0x30; mathfTransposeMatrix(0x230010, worldToScreen); its translation
// row (+0x30..+0x3c of 0x230010) -= the columns dotted with viewGetTrans(view); viewSetVUPacketMat(worldToScreen,
// clip, fov). The ambient light (0x2336d8 +0x30..+0x38) = viewAmbientRed/Green/Blue * (1 - blend) + blend *
// s_viewAmbientVol{Red,Green,Blue}[view] (blend s_viewAmbientVolBlend[view]), and 0x233050..58 = 0.3f times the
// ambient colour (blue twice, as the original). With todActive() or todSetTimeActive(): viewTimeOfDay =
// todGetCurrentTOD(), todGetAmbient(&viewTODAmbientRed/Green/Blue), each TOD ambient = itself * (1 - blend) + blend
// * vol, the blend word = 0, tail jump todUpdate(view). fp view, s7 the viewInfo entry, s1 the world context, s0 the
// cs, s2 its matrix, s4 ctx + 0x30, s3 view * 0x40, f20 1 - blend (saved at sp+0xa0).
TMB_ROUTINE(0x1fccb8, "viewUpdate__Fi", calls, none)
{
    uint32_t c0_0349066;
    uint32_t rearPitchRaw;
    uint32_t piRadians;
    uint32_t positionZ;
    uint32_t positionY;
    uint32_t positionZ2;
    uint32_t worldCtx;
    uint32_t worldCtx2;
    uint32_t positionX8;
    uint32_t worldCtx3;
    uint32_t positionY2;
    uint32_t worldCtx4;
    uint32_t positionZ3;
    uint32_t worldCtx5;
    uint32_t positionX9;
    uint32_t positionY3;
    uint32_t positionX10;
    uint32_t s_viewAmbientVolBlend;
    uint32_t oneMinusBlend;
    uint32_t s_viewAmbientVolRed;
    uint32_t s_viewAmbientVolGreen;
    uint32_t s_viewAmbientVolBlend2;
    uint32_t viewTODAmbientRed2;
    uint32_t viewTODAmbientGreen2;
    uint32_t viewTODAmbientBlue2;
    uint32_t viewInfo3;
    uint64_t viewCurView;
    uint32_t curViewInfoAt;
    uint32_t viewInfo2Minus14Below2;
    uint32_t viewInfo4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHierSetCameraVehiclePos = 0x1d5028, kMathfTransposeMatrix = 0x1da918, kMathfRotMatrixRPH = 0x1db230, kVu0MulMatrixTP3x3 = 0x1dcc68, kVu0MulMatrix4x4 = 0x1dcd50, kTodUpdate = 0x1f7088, kTodActive = 0x1f7c00, kTodSetTimeActive = 0x1f7c08, kTodGetCurrentTOD = 0x1f83f8, kTodGetAmbient = 0x1f8448, kViewGetTrans = 0x1fd1b0, kViewSetVUPacketMat = 0x1fd638, kViewApplySwap = 0x1fd8e8, kRearRotated = 0x1fcd68, kRearPlaced = 0x1fcdd0, kSwapped = 0x1fcdf0, kCtxMatrix1 = 0x1fce30, kCtxMatrix2 = 0x1fce44, kWorldToScreen = 0x1fce68, kClip = 0x1fce8c, kFov = 0x1fceb0, kTransposed = 0x1fcebc, kHaveTrans = 0x1fcec4, kPacketSet = 0x1fcfb4, kTodChecked = 0x1fd074, kTodTimeChecked = 0x1fd084, kHaveTod = 0x1fd094, kHaveTodAmbient = 0x1fd0a8
    };
    const RegVar viewTrans{call, v0}; // v0, role 14
    const RegVar todOn{call, v0}; // v0, role 17
    const RegVar todTimeOn{call, v0}; // v0, role 18
    const RegVar viewArg{call, a0}; // a0, role 0
    const RegVar ctxOffset{call, a0}; // a0, role 2
    const RegVar viewInfoAt{call, s0}; // s0, role 1
    const RegVar worldToScreenAt{call, s0}; // s0, role 2
    const RegVar blendVolAt{call, s0}; // s0, role 3
    const RegVar worldCtxEntry{call, s1}; // s1, role 1
    const RegVar fovViewAt{call, s1}; // s1, role 2
    const RegVar greenVolAt{call, s1}; // s1, role 3
    const RegVar csMatrix{call, s2}; // s2, role 2
    const RegVar redVolAt{call, s2}; // s2, role 4
    const RegVar viewMatOffset{call, s3}; // s3, role 1
    const RegVar blueVolAt{call, s3}; // s3, role 2
    const RegVar worldMatrix{call, s4}; // s4, role 1,2
    const RegVar curViewInfo{call, s7}; // s7, role 1
    const RegVar curView{call, fp}; // fp, role 1
    const RegVar vuConstants{call, s6}; // s6
    uint32_t curViewInfoAtSaved = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t hierCsPool = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t cs = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t worldContext = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t viewCurViewSaved = call.reg(fp); // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &timeOfDay = f[0]; // f0, role 20
    uint32_t &negZ = f[2]; // f2, role 4
    uint32_t &keepShare = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kRearRotated:
        goto rearRotated;
    case kRearPlaced:
        goto rearPlaced;
    case kSwapped:
        goto swapped;
    case kCtxMatrix1:
        goto ctxMatrix1;
    case kCtxMatrix2:
        goto ctxMatrix2;
    case kWorldToScreen:
        goto worldToScreen;
    case kClip:
        goto clip;
    case kFov:
        goto fov;
    case kTransposed:
        goto transposed;
    case kHaveTrans:
        goto haveTrans;
    case kPacketSet:
        goto packetSet;
    case kTodChecked:
        goto todChecked;
    case kTodTimeChecked:
        goto todTimeChecked;
    case kHaveTod:
        goto haveTod;
    case kHaveTodAmbient:
        goto haveTodAmbient;
    default:
        return;
    }
    call.open64(0xb0, {{fp, 0x80}, {s7, 0x70}, {s1, 0x10}, {ra, 0x90}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        // viewInfo;
        viewCurView = viewArg.full();
        const uint32_t viewOffset = static_cast<uint32_t>(viewCurView) << 4;
        curViewInfoAt = viewOffset + sym::viewInfo.address;
        call.leave(v0, sym::viewInfo.address);
        call.leave(v1, viewOffset);
        call.leave(a0, 0xf0);
        curViewInfo = curViewInfoAt;
        curViewInfoAtSaved = curViewInfo;
        curView.setFull(viewCurView);
        viewCurViewSaved = curView;
    }
    ctxOffset.setFull(bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(viewCurView), 0xf0u));
    {
        // worldCtx;
        const uint32_t worldCtxAt = ctxOffset + sym::worldCtx.address;
        as<ViewUpdateFrame>(call.sp())->savedF20 = f[20];
        sdata->viewCurView = static_cast<uint32_t>(viewCurView);
        const uint32_t viewInfo2 = element<&GameData::viewInfo>(curViewInfoAt + 0x8);
        const uint32_t viewInfo2Minus14 = viewInfo2 - 0xe;
        viewInfo2Minus14Below2 = wide(viewInfo2Minus14) < 0x2ull;
        viewInfo3 = element<&GameData::viewInfo>(curViewInfoAt);
        call.leave(v0, sym::worldCtx.address);
        call.leave(v1, viewInfo2Minus14Below2);
        viewInfoAt = viewInfo3;
        cs = viewInfoAt;
        worldCtxEntry = worldCtxAt;
        worldContext = worldCtxEntry;
    }
    if (wide(viewInfo2Minus14Below2) != 0)
    {
        {
            c0_0349066 = 0x3d0efa35u; // 0.0349066f
            f[1] = call.read<uint32_t>(0x4e0000u - 0x2e0);
            // rearViewRot;
            const uint32_t matrixRow0At = viewInfo3 + offsetof(HierCsPool, matrixRow0);
            as<HierCsPool>(viewInfo3)->roll = 0;
            // rearViewRot;
            rearPitchRaw = bozo::fadd(ctx, f[1], c0_0349066);
            piRadians = 0x40490fdbu; // 3.14159f
            f[2] = piRadians;
            const uint32_t rotationAt = viewInfo3 + offsetof(HierCsPool, rotation);
            {
                const uint32_t pitch = rearPitchRaw ^ 0x80000000;
                as<HierCsPool>(viewInfo3)->pitch = pitch;
                const uint32_t rearViewRot2 = element<&GameData::rearViewRot>(sym::rearViewRot.address + 0x8);
                const uint32_t rearYaw = bozo::fadd(ctx, rearViewRot2, piRadians);
                as<HierCsPool>(viewInfo3)->yaw = rearYaw;
                f[0] = rearYaw;
                f[1] = pitch;
            }
            call.leave(v0, sym::rearViewRot.address);
            call.leave(a0, matrixRow0At);
            call.leave(a1, rotationAt);
            call.leave(s2, matrixRow0At);
        }
        if (call.callGuest(8, kMathfRotMatrixRPH, kRearRotated)) return;
    rearRotated:
        {
            {
                const uint32_t positionX11 = call.read<uint32_t>(0x4e0000u - 0x2f0);
                 // rearViewPos;
                 // rearViewPos;
                viewInfo4 = element<&GameData::viewInfo>(curViewInfoAtSaved + 0x8);
                as<HierCsPool>(cs)->positionX = positionX11;
                const uint32_t rearViewPos2 = element<&GameData::rearViewPos>(sym::rearViewPos.address + 0x4);
                as<HierCsPool>(cs)->positionY = rearViewPos2;
                const uint32_t rearViewPos3 = element<&GameData::rearViewPos>(sym::rearViewPos.address + 0x8);
                const uint32_t rearPosZ = bozo::fadd(ctx, rearViewPos3, 0x40800000u);
                as<HierCsPool>(cs)->positionZ = rearPosZ;
                f[0] = rearPosZ;
                f[1] = rearViewPos2;
                f[2] = 0x40800000u;
            }
            call.leave(at, 0x40800000);
            call.leave(v0, sym::rearViewPos.address);
            call.leave(v1, 0xe);
            call.leave(a0, viewInfo4);
        }
        if (wide(viewInfo4) == 0xeull)
        {
            positionZ = as<HierCsPool>(cs + 0x8)->positionZ;
            positionY = as<HierCsPool>(cs + 0x10)->positionY;
            positionZ2 = as<HierCsPool>(cs + 0x10)->positionZ;
            worldCtx = positionZ ^ 0x80000000;
            f[0] = worldCtx;
            worldCtx2 = positionY ^ 0x80000000;
            f[1] = worldCtx2;
            negZ = positionZ2 ^ 0x80000000;
            element<&GameData::worldCtx>(cs + 0x20) = worldCtx;
            element<&GameData::worldCtx>(cs + 0x24) = worldCtx2;
            call.write<uint32_t>(cs + 0x28, negZ);
        }
        if (call.callGuest(8, kHierSetCameraVehiclePos, kRearPlaced, {argIn(a0, cs + 0x10), argIn64(a1, curView.full())})) return;
    rearPlaced:
        worldMatrix = worldContext + 0x30;
    }
    else
    {
        csMatrix = cs + 0x20;
        worldMatrix = worldContext + 0x30;
    }
    call.move(a1, s2);
    call.move(a0, s4);
    viewMatOffset = viewCurViewSaved << 6;
    if (call.callGuest(8, kViewApplySwap, kSwapped)) return;
swapped:
    {
        positionX8 = as<HierCsPool>(cs)->positionX;
        const uint32_t dest = worldContext + 0x70;
        const uint32_t viewInfo5 = element<&GameData::viewInfo>(curViewInfoAtSaved + 0x4);
        const uint64_t rhs = csMatrix.full();
        worldCtx3 = positionX8 ^ 0x80000000;
        const uint32_t viewInfo5Plus48 = viewInfo5 + 0x30;
        element<&GameData::worldCtx>(worldContext + 0x20) = worldCtx3;
        positionY2 = as<HierCsPool>(cs)->positionY;
        worldCtx4 = positionY2 ^ 0x80000000;
        f[0] = worldCtx4;
        element<&GameData::worldCtx>(worldContext + 0x24) = worldCtx4;
        positionZ3 = as<HierCsPool>(cs)->positionZ;
        worldCtx5 = positionZ3 ^ 0x80000000;
        f[1] = worldCtx5;
        element<&GameData::worldCtx>(worldContext + 0x28) = worldCtx5;
        call.leave(a0, dest);
        call.leave(a1, viewInfo5Plus48);
        call.leave64(a2, rhs);
        call.leave(s5, 0x230000);
        hierCsPool = call.reg(s5);
        vuConstants = 0x230010u;
    }
    if (call.callGuest(8, kVu0MulMatrixTP3x3, kCtxMatrix1)) return;
ctxMatrix1:
    {
        const uint32_t viewInfo6 = element<&GameData::viewInfo>(curViewInfoAtSaved + 0x4);
        const uint32_t dest2 = worldContext + 0xb0;
        const uint64_t rhs2 = csMatrix.full();
        const uint32_t lhs = viewInfo6 + 0x70;
        if (call.callGuest(8, kVu0MulMatrixTP3x3, kCtxMatrix2, {argIn(a0, dest2), argIn(a1, lhs), argIn64(a2, rhs2)})) return;
    }
ctxMatrix2:
    {
        // worldToScreenMat;
        // viewScreenMats;
        const uint32_t dest3 = viewMatOffset + sym::worldToScreenMat.address;
        const uint32_t lhs2 = viewMatOffset + sym::viewScreenMats.address;
        const uint64_t rhs3 = worldMatrix.full();
        call.leave(a0, dest3);
        call.leave(a1, lhs2);
        call.leave64(a2, rhs3);
        worldToScreenAt = dest3;
        cs = worldToScreenAt;
    }
    if (call.callGuest(8, kVu0MulMatrix4x4, kWorldToScreen)) return;
worldToScreen:
    {
        // viewClipView;
        // viewClipMats;
        const uint32_t dest5 = viewMatOffset + sym::viewClipView.address;
        const uint32_t lhs3 = viewMatOffset + sym::viewClipMats.address;
        const uint64_t rhs4 = worldMatrix.full();
        call.leave(a0, dest5);
        call.leave(a1, lhs3);
        call.leave64(a2, rhs4);
        call.leave(s2, dest5);
    }
    if (call.callGuest(8, kVu0MulMatrix4x4, kClip)) return;
clip:
    {
        // viewFovView;
        // viewFovMats;
        const uint32_t dest4 = viewMatOffset + sym::viewFovView.address;
        const uint32_t lhs4 = viewMatOffset + sym::viewFovMats.address;
        const uint64_t rhs5 = worldMatrix.full();
        call.leave(a0, dest4);
        call.leave(a1, lhs4);
        call.leave64(a2, rhs5);
        fovViewAt = dest4;
        worldContext = fovViewAt;
    }
    if (call.callGuest(8, kVu0MulMatrix4x4, kFov)) return;
fov:
    if (call.callGuest(8, kMathfTransposeMatrix, kTransposed, {argIn64(a0, vuConstants.full()), argIn64(a1, worldToScreenAt.full())})) return;
transposed:
    if (call.callGuest(8, kViewGetTrans, kHaveTrans, {argIn64(a0, curView.full())})) return;
haveTrans:
    // type: s6 Vu1Constants 0x10
    positionX9 = as<HierCsPool>(viewTrans - 0x10)->positionX;
    call.move(a0, s0);
    positionY3 = as<HierCsPool>(viewTrans - 0x10)->positionY;
    call.move(a1, s2);
    positionX10 = as<HierCsPool>(hierCsPool)->positionX;
    call.move(a2, s1);
    {
        const uint32_t positionX = as<HierCsPool>(vuConstants)->positionX;
        const uint32_t transXTerm1 = bozo::fmul(ctx, positionX10, positionX9);
        const uint32_t positionZ10 = as<HierCsPool>(viewTrans - 0x10)->positionZ;
        const uint32_t transXTerm2 = bozo::fmul(ctx, positionX, positionY3);
        const uint32_t positionY5 = as<HierCsPool>(vuConstants + 0xc)->positionY;
        const uint32_t positionX2 = as<HierCsPool>(vuConstants + 0x20)->positionX;
        const uint32_t transXTerm3 = bozo::fmul(ctx, positionY5, positionZ10);
        const uint32_t positionZ11 = as<HierCsPool>(vuConstants - 0x14)->positionZ;
        const uint32_t transXPartial = bozo::fadd(ctx, transXTerm1, transXTerm2);
        const uint32_t positionY6 = as<HierCsPool>(vuConstants)->positionY;
        const uint32_t positionX3 = as<HierCsPool>(vuConstants + 0x14)->positionX;
        const uint32_t positionY7 = as<HierCsPool>(vuConstants + 0x20)->positionY;
        const uint32_t transXDot = bozo::fadd(ctx, transXPartial, transXTerm3);
        const uint32_t positionZ12 = as<HierCsPool>(vuConstants - 0x10)->positionZ;
        const uint32_t positionX4 = as<HierCsPool>(vuConstants + 0x8)->positionX;
        const uint32_t viewMatZZ = call.read<uint32_t>(vuConstants + 0x28);
        const uint32_t transRowX = bozo::fsub(ctx, positionX2, transXDot);
        const uint32_t viewMatTransZ = call.read<uint32_t>(vuConstants + 0x38);
        const uint32_t viewMatXW = call.read<uint32_t>(vuConstants + 0xc);
        const uint32_t viewMatYW = call.read<uint32_t>(vuConstants + 0x1c);
        call.write<uint32_t>(vuConstants + 0x30, transRowX);
        const uint32_t viewMatZW = call.read<uint32_t>(vuConstants + 0x2c);
        const uint32_t positionX5 = as<HierCsPool>(viewTrans - 0x10)->positionX;
        const uint32_t positionY8 = as<HierCsPool>(viewTrans - 0x10)->positionY;
        const uint32_t transYTerm1 = bozo::fmul(ctx, positionZ11, positionX5);
        const uint32_t positionZ13 = as<HierCsPool>(viewTrans - 0x10)->positionZ;
        const uint32_t transYTerm2 = bozo::fmul(ctx, positionY6, positionY8);
        const uint32_t viewMatTransW = call.read<uint32_t>(vuConstants + 0x3c);
        const uint32_t transYTerm3 = bozo::fmul(ctx, positionX3, positionZ13);
        const uint32_t transYPartial = bozo::fadd(ctx, transYTerm1, transYTerm2);
        const uint32_t transYDot = bozo::fadd(ctx, transYPartial, transYTerm3);
        const uint32_t transRowY = bozo::fsub(ctx, positionY7, transYDot);
        call.write<uint32_t>(vuConstants + 0x34, transRowY);
        const uint32_t positionX6 = as<HierCsPool>(viewTrans - 0x10)->positionX;
        const uint32_t positionY9 = as<HierCsPool>(viewTrans - 0x10)->positionY;
        const uint32_t transZTerm1 = bozo::fmul(ctx, positionZ12, positionX6);
        const uint32_t positionZ14 = as<HierCsPool>(viewTrans - 0x10)->positionZ;
        const uint32_t transZTerm2 = bozo::fmul(ctx, positionX4, positionY9);
        const uint32_t transZTerm3 = bozo::fmul(ctx, viewMatZZ, positionZ14);
        const uint32_t transZPartial = bozo::fadd(ctx, transZTerm1, transZTerm2);
        const uint32_t transZDot = bozo::fadd(ctx, transZPartial, transZTerm3);
        const uint32_t transRowZ = bozo::fsub(ctx, viewMatTransZ, transZDot);
        call.write<uint32_t>(vuConstants + 0x38, transRowZ);
        const uint32_t positionX7 = as<HierCsPool>(viewTrans - 0x10)->positionX;
        const uint32_t positionY10 = as<HierCsPool>(viewTrans - 0x10)->positionY;
        const uint32_t transWTerm1 = bozo::fmul(ctx, viewMatXW, positionX7);
        const uint32_t positionZ15 = as<HierCsPool>(viewTrans - 0x10)->positionZ;
        const uint32_t transWTerm2 = bozo::fmul(ctx, viewMatYW, positionY10);
        const uint32_t transWTerm3 = bozo::fmul(ctx, viewMatZW, positionZ15);
        const uint32_t transWPartial = bozo::fadd(ctx, transWTerm1, transWTerm2);
        const uint32_t transWDot = bozo::fadd(ctx, transWPartial, transWTerm3);
        const uint32_t transRowW = bozo::fsub(ctx, viewMatTransW, transWDot);
        call.write<uint32_t>(vuConstants + 0x3c, transRowW);
        f[0] = positionX7;
        f[1] = positionZ15;
        f[2] = positionY10;
        f[3] = transZDot;
        f[4] = transWDot;
        f[5] = positionZ13;
        f[6] = transYTerm2;
        f[7] = transYTerm3;
        f[8] = transRowY;
        f[9] = transZTerm2;
        f[10] = transZTerm3;
        f[11] = transRowZ;
        f[12] = transRowW;
        f[13] = transWTerm3;
        f[14] = transWTerm2;
    }
    if (call.callGuest(8, kViewSetVUPacketMat, kPacketSet)) return;
packetSet:
    {
        const uint32_t viewWordOffset = viewCurViewSaved << 2;
        // s_viewAmbientVolBlend;
        const uint32_t volBlendAt = viewWordOffset + sym::s_viewAmbientVolBlend.address;
        s_viewAmbientVolBlend = element<&GameData::s_viewAmbientVolBlend>(volBlendAt);
        // s_viewAmbientVolRed;
        // s_viewAmbientVolGreen;
        oneMinusBlend = bozo::fsub(ctx, 0x3f800000u, s_viewAmbientVolBlend);
        keepShare = oneMinusBlend;
        const uint32_t volRedAt = viewWordOffset + sym::s_viewAmbientVolRed.address;
        // s_viewAmbientVolBlue;
        const uint32_t volGreenAt = viewWordOffset + sym::s_viewAmbientVolGreen.address;
        s_viewAmbientVolRed = element<&GameData::s_viewAmbientVolRed>(volRedAt);
        s_viewAmbientVolGreen = element<&GameData::s_viewAmbientVolGreen>(volGreenAt);
        const uint32_t volBlueAt = viewWordOffset + sym::s_viewAmbientVolBlue.address;
        {
            const uint32_t baseAmbientRed = std::bit_cast<uint32_t>(sdata->viewAmbientRed);
            const uint32_t volRedShare = bozo::fmul(ctx, s_viewAmbientVolBlend, s_viewAmbientVolRed);
            const uint32_t baseAmbientGreen = std::bit_cast<uint32_t>(sdata->viewAmbientGreen);
            const uint32_t volGreenShare = bozo::fmul(ctx, s_viewAmbientVolBlend, s_viewAmbientVolGreen);
            const uint32_t s_viewAmbientVolBlue2 = element<&GameData::s_viewAmbientVolBlue>(volBlueAt);
            const uint32_t keptRed = bozo::fmul(ctx, baseAmbientRed, oneMinusBlend);
            const uint32_t viewAmbientBlue = sdata->viewAmbientBlue;
            const uint32_t keptGreen = bozo::fmul(ctx, baseAmbientGreen, oneMinusBlend);
            const uint32_t volBlueShare = bozo::fmul(ctx, s_viewAmbientVolBlend, s_viewAmbientVolBlue2);
            const uint32_t c0_3 = 0x3e99999au; // 0.3f
            const uint32_t keptBlue = bozo::fmul(ctx, viewAmbientBlue, oneMinusBlend);
            const uint32_t viewAmbientBlue2 = sdata->viewAmbientBlue;
            const uint32_t mixedRed = bozo::fadd(ctx, keptRed, volRedShare);
            const uint32_t mixedGreen = bozo::fadd(ctx, keptGreen, volGreenShare);
             // type: vu1Constants Vu1Constants 0x36d8
            const uint32_t mixedBlue = bozo::fadd(ctx, keptBlue, volBlueShare);
             // type: vu1Constants2 Vu1Constants
            const uint32_t dimRed = bozo::fmul(ctx, baseAmbientRed, c0_3);
            as<Vu1Constants>(0x2336d8u - 0x36d8)->ambientRed = mixedRed;
            const uint32_t dimBlue = bozo::fmul(ctx, viewAmbientBlue2, c0_3);
            as<Vu1Constants>(0x2336d8u - 0x36d8)->ambientGreen = mixedGreen;
            const uint32_t dimGreen = bozo::fmul(ctx, baseAmbientGreen, c0_3);
            as<Vu1Constants>(0x2336d8u - 0x36d8)->ambientBlue = mixedBlue;
            f[0] = volRedShare;
            f[1] = volGreenShare;
            f[2] = mixedBlue;
            f[3] = c0_3;
            f[4] = dimBlue;
            f[5] = s_viewAmbientVolBlue2;
            f[6] = mixedRed;
            f[7] = mixedGreen;
            f[8] = volBlueShare;
            f[9] = dimRed;
            f[10] = dimGreen;
        }
        call.write<uint32_t>(0x230000u + 0x50, f[9]);
        call.write<uint32_t>(0x230050u + 8, f[4]);
        call.write<uint32_t>(0x230050u + 4, f[10]);
        call.leave(at, 0x3f800000);
        call.leave(v0, 0x2336d8u);
        call.leave(v1, 0x230000u);
        call.leave(a0, sym::s_viewAmbientVolGreen.address);
        call.leave(a1, viewWordOffset);
        blendVolAt = volBlendAt;
        cs = blendVolAt;
        greenVolAt = volGreenAt;
        worldContext = greenVolAt;
        redVolAt = volRedAt;
        blueVolAt = volBlueAt;
        vuConstants = 0x230050u;
    }
    if (call.callGuest(8, kTodActive, kTodChecked)) return;
todChecked:
    if (todOn.full() == 0)
    {
         if (call.callGuest(8, kTodSetTimeActive, kTodTimeChecked)) return;
    todTimeChecked:
        call.leave64(ra, as<ViewUpdateFrame>(call.sp())->savedRa);
        if (todTimeOn.full() == 0)
            goto done;
    }
     if (call.callGuest(8, kTodGetCurrentTOD, kHaveTod)) return;
haveTod:
    call.leave(a0, sym::viewTODAmbientRed);
    call.leave(a1, sym::viewTODAmbientGreen);
    call.leave(a2, sym::viewTODAmbientBlue);
    sdata->viewTimeOfDay = timeOfDay;
    if (call.callGuest(8, kTodGetAmbient, kHaveTodAmbient)) return;
haveTodAmbient:
    s_viewAmbientVolBlend2 = element<&GameData::s_viewAmbientVolBlend>(cs);
    call.move(a0, fp);
    {
        const uint32_t s_viewAmbientVolRed2 = element<&GameData::s_viewAmbientVolRed>(redVolAt);
        const uint32_t s_viewAmbientVolBlue3 = element<&GameData::s_viewAmbientVolBlue>(blueVolAt);
        const uint32_t s_viewAmbientVolGreen2 = element<&GameData::s_viewAmbientVolGreen>(worldContext);
        const uint32_t volRedShare2 = bozo::fmul(ctx, s_viewAmbientVolBlend2, s_viewAmbientVolRed2);
        const uint32_t viewTODAmbientRed = sdata->viewTODAmbientRed;
        const uint32_t volBlueShare2 = bozo::fmul(ctx, s_viewAmbientVolBlend2, s_viewAmbientVolBlue3);
        const uint32_t viewTODAmbientGreen = sdata->viewTODAmbientGreen;
        const uint32_t volGreenShare2 = bozo::fmul(ctx, s_viewAmbientVolBlend2, s_viewAmbientVolGreen2);
        const uint32_t viewTODAmbientBlue = sdata->viewTODAmbientBlue;
        const uint32_t keptTodRed = bozo::fmul(ctx, viewTODAmbientRed, keepShare);
        const uint32_t keptTodGreen = bozo::fmul(ctx, viewTODAmbientGreen, keepShare);
        element<&GameData::s_viewAmbientVolBlend>(cs) = 0;
        const uint32_t keptTodBlue = bozo::fmul(ctx, viewTODAmbientBlue, keepShare);
        f[0] = keptTodBlue;
        f[1] = volGreenShare2;
        f[2] = keptTodRed;
        f[3] = keptTodGreen;
        f[4] = volBlueShare2;
        f[5] = volRedShare2;
        f[6] = s_viewAmbientVolGreen2;
    }
    call.leave64(ra, as<ViewUpdateFrame>(call.sp())->savedRa);
    viewTODAmbientRed2 = bozo::fadd(ctx, f[2], f[5]);
    f[2] = viewTODAmbientRed2;
    call.leave64(fp, as<ViewUpdateFrame>(call.sp())->savedFp);
    viewTODAmbientGreen2 = bozo::fadd(ctx, f[3], f[1]);
    f[3] = viewTODAmbientGreen2;
    call.leave64(s7, as<ViewUpdateFrame>(call.sp())->savedS7);
    viewTODAmbientBlue2 = bozo::fadd(ctx, f[0], f[4]);
    f[0] = viewTODAmbientBlue2;
    vuConstants.setFull(as<ViewUpdateFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ViewUpdateFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ViewUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ViewUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ViewUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ViewUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ViewUpdateFrame>(call.sp())->savedS0);
    f[20] = as<ViewUpdateFrame>(call.sp())->savedF20;
    sdata->viewTODAmbientRed = viewTODAmbientRed2;
    sdata->viewTODAmbientBlue = viewTODAmbientBlue2;
    sdata->viewTODAmbientGreen = viewTODAmbientGreen2;
    call.leave(sp, call.sp() + 0xb0);
    call.jumpGuest(kTodUpdate);
    return;
done:
    call.leave64(fp, as<ViewUpdateFrame>(call.sp())->savedFp);
    call.leave64(s7, as<ViewUpdateFrame>(call.sp())->savedS7);
    vuConstants.setFull(as<ViewUpdateFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ViewUpdateFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ViewUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ViewUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ViewUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ViewUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ViewUpdateFrame>(call.sp())->savedS0);
    f[20] = as<ViewUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1fccb8, 0x1fcd68u, 0x1fcdd0u, 0x1fcdf0u, 0x1fce30u, 0x1fce44u, 0x1fce68u, 0x1fce8cu, 0x1fceb0u, 0x1fcebcu, 0x1fcec4u, 0x1fcfb4u, 0x1fd074u, 0x1fd084u, 0x1fd094u, 0x1fd0a8u);
TMB_WAITS(0x1fccb8);

// void viewSetSkyEntry(_hierhead *sky, int view): the world context worldCtx + view * 0xf0 gets cses at +4, +8, +0xc
// (csCreate for each that is 0). When the sky's first word has none of the bits 0x3ff80: cs +4's +0 = sky, cs +8's
// +0 = 0. When those bits are exactly 0x200: cs +0xc's +0 = sky. For view 0, tail jump todSetSkyEntry(sky). s1 sky,
// s2 view, s0 the context.
TMB_ROUTINE(0x1fd318, "viewSetSkyEntry__FP9_hierheadi", calls, none)
{
    uint32_t worldCtx;
    uint32_t worldCtx5;
    uint64_t typeMask;
    uint64_t viewIndex;
    uint64_t skyType;
    uint32_t worldCtx2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58, kTodSetSkyEntry = 0x1f8468, kSkyCs = 0x1fd358, kSecondCs = 0x1fd370, kThirdCs = 0x1fd388
    };
    const RegVar ctxTable{call, v0}; // v0, role 1
    const RegVar newCs{call, v0}; // v0, role 2,5,7
    const RegVar existingCs{call, v0}; // v0, role 6
    const RegVar skyWord{call, v1}; // v1, role 6
    const RegVar skyArg{call, a0}; // a0, role 0
    const RegVar viewArg{call, a1}; // a1, role 0
    const RegVar ctxOffset{call, a1}; // a1, role 2
    const RegVar ctxEntry{call, s0}; // s0, role 1
    const RegVar skyHier{call, s1}; // s1, role 1
    uint32_t skySaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t context = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kSkyCs:
        goto skyCs;
    case kSecondCs:
        goto secondCs;
    case kThirdCs:
        goto thirdCs;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    {
        // worldCtx;
        viewIndex = viewArg.full();
        ctxTable = sym::worldCtx.address;
        call.leave(a1, 0xf0);
        call.leave64(s2, viewIndex);
    }
    ctxOffset.setFull(bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(viewIndex), 0xf0u));
    {
        const uint32_t ctxEntryAt = ctxOffset + ctxTable;
        worldCtx2 = element<&GameData::worldCtx>(ctxEntryAt + 0x4);
        const uint64_t sky = skyArg.full();
        call.leave(v1, worldCtx2);
        ctxEntry = ctxEntryAt;
        context = ctxEntry;
        skyHier.setFull(sky);
        skySaved = skyHier;
    }
    if (wide(worldCtx2) == 0)
    {
         if (call.callGuest(8, kCsCreate, kSkyCs)) return;
    skyCs:
        element<&GameData::worldCtx>(context + 0x4) = newCs;
    }
    worldCtx = element<&GameData::worldCtx>(context + 0x8);
    call.leave(v0, worldCtx);
    if (wide(worldCtx) != 0)
    {
        call.leave(v0, element<&GameData::worldCtx>(context + 0xc));
    }
    else
    {
         if (call.callGuest(8, kCsCreate, kSecondCs)) return;
    secondCs:
        element<&GameData::worldCtx>(context + 0x8) = newCs;
        existingCs = element<&GameData::worldCtx>(context + 0xc);
    }
    if (existingCs.full() != 0)
    {
        call.leave(v1, as<hierhead>(skySaved)->word);
    }
    else
    {
         if (call.callGuest(8, kCsCreate, kThirdCs)) return;
    thirdCs:
        element<&GameData::worldCtx>(context + 0xc) = newCs;
        skyWord = as<hierhead>(skySaved)->word;
    }
    {
        typeMask = 0x3ff80ull;
        skyType = skyWord.full() & typeMask;
        const uint64_t skyTypeCopy = skyWord.full() & typeMask;
        call.leave64(v0, skyType);
        call.leave64(v1, skyTypeCopy);
        call.leave64(a0, typeMask);
    }
    if (skyType == 0)
    {
        const uint32_t worldCtx3 = element<&GameData::worldCtx>(context + 0x4);
        const uint32_t worldCtx4 = element<&GameData::worldCtx>(context + 0x8);
        as<HierCsPool>(worldCtx3)->epNode = skySaved;
        as<HierCsPool>(worldCtx4)->epNode = 0;
        const uint32_t skyHeadWord = as<hierhead>(skySaved)->word;
        const uint64_t skyType2 = wide(skyHeadWord) & typeMask;
        call.leave64(v1, skyType2);
    }
    call.leave(v0, 0x200);
    if (call.reg64(v1) == 0x200ull)
    {
        worldCtx5 = element<&GameData::worldCtx>(context + 0xc);
        call.leave(v0, worldCtx5);
        // type: v0 HierCsPool
        as<HierCsPool>(worldCtx5)->epNode = skySaved;
    }
    call.leave64(ra, as<ViewSetSkyEntryFrame>(call.sp())->savedRa);
    if (call.reg64(s2) == 0)
    {
        call.move(a0, s1);
        call.leave64(s2, as<ViewSetSkyEntryFrame>(call.sp())->savedS2);
        call.leave64(s1, as<ViewSetSkyEntryFrame>(call.sp())->savedS1);
        call.leave64(s0, as<ViewSetSkyEntryFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x40);
        call.jumpGuest(kTodSetSkyEntry);
        return;
    }
    call.leave64(s2, as<ViewSetSkyEntryFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ViewSetSkyEntryFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ViewSetSkyEntryFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1fd318, 0x1fd358u, 0x1fd370u, 0x1fd388u);

// void viewSetSkyTrans(fvector *position, int view): each of the three sky cses (+4, +8, +0xc of worldCtx + view *
// 0xf0) that exists gets position (+0x10..+0x18); in rear view mode (viewGameIsInRearViewMode) for view 0 the
// matching cs of view 1's context (+0xf4, +0xf8, +0xfc of worldCtx) gets it too. s0 position, s1 view, s2 worldCtx,
// s3 0x4a0000.
TMB_ROUTINE(0x1fd428, "viewSetSkyTrans__FP8_fvectori", calls, none)
{
    uint32_t positionX;
    uint32_t positionY;
    uint32_t positionZ;
    uint32_t positionX2;
    uint32_t positionY2;
    uint32_t positionZ2;
    uint32_t positionX3;
    uint32_t positionY3;
    uint32_t positionZ3;
    uint32_t positionX4;
    uint32_t positionY4;
    uint32_t positionZ4;
    uint32_t positionX5;
    uint32_t positionY5;
    uint32_t positionZ5;
    uint32_t positionX6;
    uint32_t positionY6;
    uint32_t positionZ6;
    uint32_t worldCtx;
    uint32_t worldCtx2;
    uint32_t worldCtx3;
    uint32_t worldCtx5;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewGameIsInRearViewMode = 0x1fdbb0, kRear1 = 0x1fd480, kRear2 = 0x1fd4e4, kRear3 = 0x1fd548
    };
    const RegVar ctxOffset{call, v0}; // v0, role 2,7,13
    const RegVar inRearView{call, v0}; // v0, role 4,10,15
    const RegVar positionArg{call, a0}; // a0, role 0
    const RegVar viewArg{call, a1}; // a1, role 0
    const RegVar skyPosition{call, s0}; // s0, role 1
    const RegVar viewNumber{call, s1}; // s1, role 1
    const RegVar worldCtxPtr{call, s2}; // s2
    const RegVar gameDataPage{call, s3}; // s3
    uint32_t view = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t worldCtxBase = worldCtxPtr; // what s2 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &posZ = f[0]; // f0
    uint32_t &posY = f[1]; // f1
    switch (call.from)
    {
    case 0:
        break;
    case kRear1:
        goto rear1;
    case kRear2:
        goto rear2;
    case kRear3:
        goto rear3;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x10}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x40}});
    call.leave(v0, 0xf0);
    viewNumber.setFull(viewArg.full());
    view = viewNumber;
    ctxOffset.setFull(bozo::mult(ctx->hi, ctx->lo, view, 0xf0u));
    {
        // worldCtx;
        const uint32_t ctxEntryAt = ctxOffset + sym::worldCtx.address;
        worldCtx2 = element<&GameData::worldCtx>(ctxEntryAt + 0x4);
        const uint64_t position = positionArg.full();
        call.leave(v0, worldCtx2);
        skyPosition.setFull(position);
        fvector = skyPosition;
        worldCtxPtr = sym::worldCtx.address;
        worldCtxBase = worldCtxPtr;
        gameDataPage = 0x4a0000;
    }
    if (wide(worldCtx2) != 0)
    {
        positionX = as<HierCsPool>(fvector - 0x10)->positionX;
        as<HierCsPool>(worldCtx2)->positionX = positionX;
        positionY = as<HierCsPool>(fvector - 0x10)->positionY;
        posY = positionY;
        as<HierCsPool>(worldCtx2)->positionY = positionY;
        positionZ = as<HierCsPool>(fvector - 0x10)->positionZ;
        posZ = positionZ;
        as<HierCsPool>(worldCtx2)->positionZ = positionZ;
        if (call.callGuest(8, kViewGameIsInRearViewMode, kRear1)) return;
    rear1:
        {
            const bool c = inRearView.full() == 0;
            call.leave(v0, 0xf0);
            if (c)
                goto secondLoaded;
        }
        if (viewNumber.full() != 0)
        {
            worldCtxPtr = gameDataPage + 0x1220;
            worldCtxBase = worldCtxPtr;
            goto secondBase;
        }
        positionX2 = as<HierCsPool>(fvector - 0x10)->positionX;
        worldCtx = element<&GameData::worldCtx>(worldCtxBase + 0xf4);
        as<HierCsPool>(worldCtx)->positionX = positionX2;
        positionY2 = as<HierCsPool>(fvector - 0x10)->positionY;
        posY = positionY2;
        as<HierCsPool>(worldCtx)->positionY = positionY2;
        positionZ2 = as<HierCsPool>(fvector - 0x10)->positionZ;
        posZ = positionZ2;
        as<HierCsPool>(worldCtx)->positionZ = positionZ2;
    }
    call.leave(v0, 0xf0);
secondLoaded:
    worldCtxPtr = gameDataPage + 0x1220;
    worldCtxBase = worldCtxPtr;
secondBase:
    ctxOffset.setFull(bozo::mult(ctx->hi, ctx->lo, view, call.reg(v0)));
    {
        const uint32_t ctxEntryAt2 = ctxOffset + worldCtxBase;
        worldCtx3 = element<&GameData::worldCtx>(ctxEntryAt2 + 0x8);
        call.leave(v0, worldCtx3);
    }
    if (wide(worldCtx3) == 0)
    {
        call.leave(v0, 0xf0);
    }
    else
    {
        positionX3 = as<HierCsPool>(fvector - 0x10)->positionX;
        as<HierCsPool>(call.reg(v0))->positionX = positionX3;
        positionY3 = as<HierCsPool>(fvector - 0x10)->positionY;
        posY = positionY3;
        as<HierCsPool>(call.reg(v0))->positionY = positionY3;
        positionZ3 = as<HierCsPool>(fvector - 0x10)->positionZ;
        posZ = positionZ3;
        as<HierCsPool>(call.reg(v0))->positionZ = positionZ3;
        if (call.callGuest(8, kViewGameIsInRearViewMode, kRear2)) return;
    rear2:
        {
            const bool c = inRearView.full() == 0;
            call.leave(v0, 0xf0);
            if (!c)
            {
                if (viewNumber.full() != 0)
                {
                    worldCtxPtr = gameDataPage + 0x1220;
                    worldCtxBase = worldCtxPtr;
                    goto thirdBase;
                }
                {
                    positionX4 = as<HierCsPool>(fvector - 0x10)->positionX;
                    const uint32_t worldCtx4 = element<&GameData::worldCtx>(worldCtxBase + 0xf8);
                    as<HierCsPool>(worldCtx4)->positionX = positionX4;
                    positionY4 = as<HierCsPool>(fvector - 0x10)->positionY;
                    posY = positionY4;
                    as<HierCsPool>(worldCtx4)->positionY = positionY4;
                    positionZ4 = as<HierCsPool>(fvector - 0x10)->positionZ;
                    posZ = positionZ4;
                    as<HierCsPool>(worldCtx4)->positionZ = positionZ4;
                    call.leave(v0, 0xf0);
                }
            }
        }
    }
    worldCtxPtr = gameDataPage + 0x1220;
    worldCtxBase = worldCtxPtr;
thirdBase:
    ctxOffset.setFull(bozo::mult(ctx->hi, ctx->lo, view, call.reg(v0)));
    {
        const uint32_t ctxEntryAt3 = ctxOffset + worldCtxBase;
        worldCtx5 = element<&GameData::worldCtx>(ctxEntryAt3 + 0xc);
        const uint64_t savedRa = as<ViewSetSkyTransFrame>(call.sp())->savedRa;
        call.leave(v0, worldCtx5);
        call.leave64(ra, savedRa);
    }
    if (wide(worldCtx5) != 0)
    {
        positionX5 = as<HierCsPool>(fvector - 0x10)->positionX;
        as<HierCsPool>(worldCtx5)->positionX = positionX5;
        positionY5 = as<HierCsPool>(fvector - 0x10)->positionY;
        posY = positionY5;
        as<HierCsPool>(worldCtx5)->positionY = positionY5;
        positionZ5 = as<HierCsPool>(fvector - 0x10)->positionZ;
        posZ = positionZ5;
        as<HierCsPool>(worldCtx5)->positionZ = positionZ5;
        if (call.callGuest(8, kViewGameIsInRearViewMode, kRear3)) return;
    rear3:
        call.leave64(ra, as<ViewSetSkyTransFrame>(call.sp())->savedRa);
        if (inRearView.full() != 0)
        {
            gameDataPage.setFull(as<ViewSetSkyTransFrame>(call.sp())->savedS3);
            if (viewNumber.full() != 0)
                goto done;
            {
                positionX6 = as<HierCsPool>(fvector - 0x10)->positionX;
                const uint32_t worldCtx6 = element<&GameData::worldCtx>(worldCtxBase + 0xfc);
                as<HierCsPool>(worldCtx6)->positionX = positionX6;
                positionY6 = as<HierCsPool>(fvector - 0x10)->positionY;
                posY = positionY6;
                as<HierCsPool>(worldCtx6)->positionY = positionY6;
                positionZ6 = as<HierCsPool>(fvector - 0x10)->positionZ;
                posZ = positionZ6;
                as<HierCsPool>(worldCtx6)->positionZ = positionZ6;
                const uint64_t savedRa2 = as<ViewSetSkyTransFrame>(call.sp())->savedRa;
                call.leave(v0, worldCtx6);
                call.leave64(ra, savedRa2);
            }
        }
    }
    gameDataPage.setFull(as<ViewSetSkyTransFrame>(call.sp())->savedS3);
done:
    worldCtxPtr.setFull(as<ViewSetSkyTransFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ViewSetSkyTransFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ViewSetSkyTransFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x1fd428, 0x1fd480u, 0x1fd4e4u, 0x1fd548u);
TMB_WAITS(0x1fd428);

// void viewSetRearViewPos(_cs *cs, int which, float distance): only for which 0. The 16-byte offset at sp is zeroed
// (memset); with viewRearViewConfig 1 its y = (0 - distance) * 4.0f and z = 2.0f, otherwise y = distance * 2. The
// offset is turned by the cs's pitch and heading (+0x60, +0x68; mathfRotMatrixPH, mathfMulTransVec) and rearViewPos = the
// cs position (+0x10) + it; rearViewRot = the cs rotation (+0x60..+0x68). s1 cs, s0 which then sp+0x30 (the
// matrix), f20 distance (saved at sp+0xa0); sp+0x10 the turned offset, sp+0x20 the rotation.
TMB_ROUTINE(0x1fdc90, "viewSetRearViewPos__FP3_csif", calls, none)
{
    uint32_t pitch2;
    uint32_t yaw2;
    uint32_t viewRearViewConfig;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfMulTransVec = 0x1da298, kMathfRotMatrixPH = 0x1db180, kMemset = 0x21d0b8, kCleared = 0x1fdcc0, kRotated = 0x1fdd2c, kTurned = 0x1fdd3c
    };
    const RegVar rearCsArg{call, a0}; // a0, role 0
    const RegVar rotMatrixAt{call, s0}; // s0, role 2
    const RegVar rearCs{call, s1}; // s1, role 1
    uint32_t hierCsPool = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &rearDistance = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kCleared:
        goto cleared;
    case kRotated:
        goto rotated;
    case kTurned:
        goto turned;
    default:
        return;
    }
    call.open64(0xb0, {{s1, 0x80}, {s0, 0x70}, {ra, 0x90}});
    call.leave(a2, 0x10);
    rearCs.setFull(rearCsArg.full());
    hierCsPool = rearCs;
    call.move(s0, a1);
    as<ViewSetRearViewPosFrame>(call.sp())->savedF20 = f[20];
    rearDistance = f[12];
    if (call.callGuest(8, kMemset, kCleared, {argIn64(a0, call.reg64(sp)), argIn(a1, 0)})) return;
cleared:
    call.leave64(ra, as<ViewSetRearViewPosFrame>(call.sp())->savedRa);
    if (call.reg64(s0) != 0)
        goto done;
    viewRearViewConfig = sdata->viewRearViewConfig;
    call.leave(v1, viewRearViewConfig);
    call.leave(v0, 1);
    if (wide(viewRearViewConfig) != 1ull)
    {
        f[0] = bozo::fadd(ctx, rearDistance, rearDistance);
    }
    else
    {
        {
            {
                const uint32_t negDistance = bozo::fsub(ctx, 0u, rearDistance);
                as<ViewSetRearViewPosFrame>(call.sp())->offsetZ = 0x40000000u;
                const uint32_t rearOffsetY = bozo::fmul(ctx, negDistance, 0x40800000u);
                as<ViewSetRearViewPosFrame>(call.sp())->offsetY = rearOffsetY;
                f[0] = 0x40000000u;
                f[1] = rearOffsetY;
                f[2] = 0u;
                rearDistance = negDistance;
            }
            call.leave(at, 0x40000000);
        }
        goto rotate;
    }
    as<ViewSetRearViewPosFrame>(call.sp())->offsetY = f[0];
rotate:
    pitch2 = as<HierCsPool>(hierCsPool)->pitch;
    f[0] = pitch2;
    rotMatrixAt = call.sp() + offsetof(ViewSetRearViewPosFrame, rotMatrix);
    yaw2 = as<HierCsPool>(hierCsPool)->yaw;
    f[1] = yaw2;
    call.move(a0, s0);
    as<ViewSetRearViewPosFrame>(call.sp())->anglePitch = pitch2;
    call.leave(a1, call.sp() + offsetof(ViewSetRearViewPosFrame, anglePitch));
    as<ViewSetRearViewPosFrame>(call.sp())->angleYaw = yaw2;
    as<ViewSetRearViewPosFrame>(call.sp())->angleRoll = 0;
    if (call.callGuest(8, kMathfRotMatrixPH, kRotated)) return;
rotated:
    if (call.callGuest(8, kMathfMulTransVec, kTurned, {argIn64(a0, rotMatrixAt.full()), argIn64(a1, call.reg64(sp)), argIn(a2, call.sp() + offsetof(ViewSetRearViewPosFrame, turnedX))})) return;
turned:
    {
        {
            const uint32_t positionX = as<HierCsPool>(hierCsPool)->positionX;
            const uint32_t turnedX2 = as<ViewSetRearViewPosFrame>(call.sp())->turnedX;
             // rearViewPos;
            const uint32_t turnedY = as<ViewSetRearViewPosFrame>(call.sp())->turnedY;
            const uint32_t rearPosX = bozo::fadd(ctx, positionX, turnedX2);
            const uint32_t turnedZ = as<ViewSetRearViewPosFrame>(call.sp())->turnedZ;
             // rearViewRot;
            call.write<uint32_t>(0x4e0000u - 0x2f0, rearPosX);
             // rearViewPos;
            const uint32_t positionY = as<HierCsPool>(hierCsPool)->positionY;
            const uint32_t rearPosY = bozo::fadd(ctx, positionY, turnedY);
            element<&GameData::rearViewPos>(sym::rearViewPos.address + 0x4) = rearPosY;
            const uint32_t positionZ = as<HierCsPool>(hierCsPool)->positionZ;
            const uint32_t rearPosZ = bozo::fadd(ctx, positionZ, turnedZ);
            element<&GameData::rearViewPos>(sym::rearViewPos.address + 0x8) = rearPosZ;
            const uint32_t pitch = as<HierCsPool>(hierCsPool)->pitch;
            call.write<uint32_t>(0x4e0000u - 0x2e0, pitch);
             // rearViewRot;
            const uint32_t roll = as<HierCsPool>(hierCsPool)->roll;
            element<&GameData::rearViewRot>(sym::rearViewRot.address + 0x4) = roll;
            const uint32_t yaw = as<HierCsPool>(hierCsPool)->yaw;
            element<&GameData::rearViewRot>(sym::rearViewRot.address + 0x8) = yaw;
            f[0] = yaw;
            f[1] = roll;
            f[2] = turnedY;
            f[3] = turnedZ;
        }
        const uint64_t savedRa = as<ViewSetRearViewPosFrame>(call.sp())->savedRa;
        call.leave(v0, 0x4e0000);
        call.leave(v1, sym::rearViewPos.address);
        call.leave(a0, 0x4e0000);
        call.leave(a1, sym::rearViewRot.address);
        call.leave64(ra, savedRa);
    }
done:
    call.leave64(s1, as<ViewSetRearViewPosFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ViewSetRearViewPosFrame>(call.sp())->savedS0);
    f[20] = as<ViewSetRearViewPosFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1fdc90, 0x1fdcc0u, 0x1fdd2cu, 0x1fdd3cu);

// void viewSetFov(int view, float fovH, float f13): the view's definition (viewInfo[view] +4): +0 = fovH, +0x30..+0x3c
// = (0, 1.0f, 0, 0). The four side planes come from viewComputeNormal with the origin (sp+0x20, zeroed) and two
// points among (+-w/2, fovH, 0) and (+-w/2 or 0, fovH, +-h) (w, h the u16s +4, +6) into +0x40, +0x50, +0x70, +0x80,
// the 16-byte constant at 0x4f35b0 (0, 0, 200.0f, 0) giving the third point; +0x90..+0x9c = (0, -1.0f, 0, 0).
// viewFovH = fovH, viewDegrees = 2 * atanf(w / 2 / fovH) * 180 / 3.14159f. mathfViewScreenMatrix(viewScreenMats,
// viewClipMats, viewFovMats [view * 0x40], fovH, 1.0f, f13, def +0x10, def +0x14, 0.1f, 1.67772e7f, 1.0f, with sp+0
// 16384.0f, sp+8 w/2, sp+0x10 h + 16); then the matrices at +0x30 and +0x70 are each transposed in place
// (mathfCopyMatrix to sp+0x50, mathfTransposeMatrix back). s3 view (then view * 0x40), s0 the definition, s1/s2
// sp+0x40/sp+0x30 (the points), s4 def + 0x70, s5 def + 0x30; f20 fovH, f21 1.0f, f22 f13 (saved at sp+0x100..0x110).
TMB_ROUTINE(0x1fdfc8, "viewSetFov__Fiff", calls, none)
{
    uint32_t pointBX2;
    uint32_t pointAX;
    uint32_t pointBZ;
    uint32_t viewDegrees;
    uint32_t heightF;
    uint32_t negHalfWidthF2;
    uint32_t piRadians;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfTransposeMatrix = 0x1da918, kMathfCopyMatrix = 0x1daff8, kMathfViewScreenMatrix = 0x1db678, kViewComputeNormal = 0x1fe2c0, kAtanf = 0x213530, kMemset = 0x21d0b8, kCleared = 0x1fe010, kRightPlane = 0x1fe09c, kLeftPlane = 0x1fe0d4, kTopPlane = 0x1fe128, kBottomPlane = 0x1fe180, kHalfAngle = 0x1fe1b4, kScreenMatrix = 0x1fe25c, kFirstCopied = 0x1fe26c, kFirstTransposed = 0x1fe278, kSecondCopied = 0x1fe284, kSecondTransposed = 0x1fe290
    };
    const RegVar viewArg{call, a0}; // a0, role 0
    const RegVar viewportDefAt{call, s0}; // s0, role 1
    const RegVar scratchMatrix{call, s0}; // s0, role 2
    const RegVar pointB{call, s1}; // s1, role 1
    const RegVar pointA{call, s2}; // s2, role 1
    const RegVar viewIndex{call, s3}; // s3, role 1
    const RegVar clipPlanes{call, s4}; // s4, role 1
    const RegVar viewportMatrix{call, s5}; // s5, role 1
    uint32_t definition = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &atanHalf = f[0]; // f0, role 11
    uint32_t &fovH = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kCleared:
        goto cleared;
    case kRightPlane:
        goto rightPlane;
    case kLeftPlane:
        goto leftPlane;
    case kTopPlane:
        goto topPlane;
    case kBottomPlane:
        goto bottomPlane;
    case kHalfAngle:
        goto halfAngle;
    case kScreenMatrix:
        goto screenMatrix;
    case kFirstCopied:
        goto firstCopied;
    case kFirstTransposed:
        goto firstTransposed;
    case kSecondCopied:
        goto secondCopied;
    case kSecondTransposed:
        goto secondTransposed;
    default:
        return;
    }
    call.open64(0x120, {{s3, 0xc0}, {s5, 0xe0}, {s4, 0xd0}, {s2, 0xb0}, {s1, 0xa0}, {s0, 0x90}, {ra, 0xf0}});
    call.leave(a1, 0);
    call.leave(a2, 0x10);
    viewIndex.setFull(viewArg.full());
    as<ViewSetFovFrame>(call.sp())->savedF22 = f[22];
    as<ViewSetFovFrame>(call.sp())->savedF20 = f[20];
    f[22] = f[13];
    fovH = f[12];
    as<ViewSetFovFrame>(call.sp())->savedF21 = f[21];
    if (call.callGuest(8, kMemset, kCleared, {argIn(a0, call.sp() + offsetof(ViewSetFovFrame, eyePoint))})) return;
cleared:
    {
        f[21] = 0x3f800000u;
        const uint64_t rearViewPointXY = fieldAt<&GameConst::rearViewPointXY>(0x4f0000u + 0x35b0);
        const uint64_t rearViewPointZW = fieldAt<&GameConst::rearViewPointZW>(0x4f35b0u + 0x8);
        // viewInfo;
        as<ViewSetFovFrame>(call.sp())->pointAXY = rearViewPointXY;
        const uint32_t viewOffset = viewIndex << 4;
        as<ViewSetFovFrame>(call.sp())->pointAZW = rearViewPointZW;
        const uint32_t viewInfoAt = viewOffset + sym::viewInfo.address;
        const uint32_t pointAXYAt = call.sp() + offsetof(ViewSetFovFrame, pointAXY);
        const uint32_t pointBXAt = call.sp() + offsetof(ViewSetFovFrame, pointBX);
        const uint32_t viewportDef = element<&GameData::viewInfo>(viewInfoAt + 0x4);
        // type: viewportDef ViewportDef
        const uint32_t eyePointAt = call.sp() + offsetof(ViewSetFovFrame, eyePoint);
        const uint32_t width = as<ViewportDef>(viewportDef)->width;
        const uint32_t out = viewportDef + 0x40;
        as<ViewDefRec>(viewportDef)->word = std::bit_cast<int32_t>(static_cast<uint32_t>(fovH));
        const uint32_t planesAt = viewportDef + 0x70;
        const uint32_t halfWidth = width >> 1;
        as<ViewDefRec>(viewportDef + 0x34)->word = std::bit_cast<int32_t>(static_cast<uint32_t>(0x3f800000u));
        pointBX2 = bozo::ps2f::fromInt(halfWidth);
        f[0] = pointBX2;
        as<ViewDefRec>(viewportDef + 0x30)->word = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        as<ViewDefRec>(viewportDef + 0x38)->word = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        const uint32_t viewportDefPlus48 = viewportDef + 0x30;
        as<ViewDefRec>(viewportDef + 0x3c)->word = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        as<ViewSetFovFrame>(call.sp())->pointBY = fovH;
        as<ViewSetFovFrame>(call.sp())->pointBX = pointBX2;
        as<ViewSetFovFrame>(call.sp())->pointBZ = 0;
        call.leave(at, 0x3f800000);
        call.leave(v0, halfWidth);
        call.leave(v1, sym::viewInfo.address);
        call.leave(a0, out);
        call.leave(a1, eyePointAt);
        call.leave(a2, pointAXYAt);
        call.leave(a3, pointBXAt);
        viewportDefAt = viewportDef;
        definition = viewportDefAt;
        pointB = pointBXAt;
        pointA = pointAXYAt;
        clipPlanes = planesAt;
        viewportMatrix = viewportDefPlus48;
    }
    if (call.callGuest(8, kViewComputeNormal, kRightPlane)) return;
rightPlane:
    {
        const uint32_t width2 = as<ViewportDef>(definition)->width;
        const uint32_t out2 = definition + 0x50;
        as<ViewSetFovFrame>(call.sp())->pointBY = fovH;
        const uint64_t pointBSaved = pointB.full();
        const uint32_t halfWidth2 = width2 >> 1;
        const uint64_t pointASaved = pointA.full();
        const uint32_t negHalfWidth = 0 - halfWidth2;
        const uint32_t eyePointAt2 = call.sp() + offsetof(ViewSetFovFrame, eyePoint);
        {
            const uint32_t negHalfWidthInt = negHalfWidth;
            const uint32_t negHalfWidthF = bozo::ps2f::fromInt(negHalfWidthInt);
            as<ViewSetFovFrame>(call.sp())->pointBZ = 0;
            as<ViewSetFovFrame>(call.sp())->pointBX = negHalfWidthF;
            f[0] = negHalfWidthF;
        }
        call.leave(v0, negHalfWidth);
        if (call.callGuest(8, kViewComputeNormal, kLeftPlane, {argIn(a0, out2), argIn(a1, eyePointAt2), argIn64(a2, pointBSaved), argIn64(a3, pointASaved)})) return;
    }
leftPlane:
    {
        const uint32_t width3 = as<ViewportDef>(definition)->width;
        const uint64_t out4 = clipPlanes.full();
        const uint32_t highHalf = as<ViewDefRec>(definition + 0x4)->highHalf;
        const uint64_t pointASaved2 = pointA.full();
        const uint32_t halfWidth3 = width3 >> 1;
        const uint64_t pointBSaved2 = pointB.full();
        const uint32_t negHalfWidth2 = 0 - halfWidth3;
        {
            const uint32_t heightInt = highHalf;
            heightF = bozo::ps2f::fromInt(heightInt);
            const uint32_t negHalfWidthInt2 = negHalfWidth2;
            negHalfWidthF2 = bozo::ps2f::fromInt(negHalfWidthInt2);
            as<ViewSetFovFrame>(call.sp())->pointBY = fovH;
            f[0] = heightF;
            f[1] = negHalfWidthF2;
        }
        const uint32_t eyePointAt3 = call.sp() + offsetof(ViewSetFovFrame, eyePoint);
        as<ViewSetFovFrame>(call.sp())->pointAY = 0;
        as<ViewSetFovFrame>(call.sp())->pointAZ = 0;
        as<ViewSetFovFrame>(call.sp())->pointBX = 0;
        as<ViewSetFovFrame>(call.sp())->pointBZ = heightF;
        as<ViewSetFovFrame>(call.sp())->pointAX = negHalfWidthF2;
        call.leave(v0, negHalfWidth2);
        call.leave(v1, highHalf);
        if (call.callGuest(8, kViewComputeNormal, kTopPlane, {argIn64(a0, out4), argIn(a1, eyePointAt3), argIn64(a2, pointASaved2), argIn64(a3, pointBSaved2)})) return;
    }
topPlane:
    {
        const uint32_t width4 = as<ViewportDef>(definition)->width;
        const uint64_t pointBSaved3 = pointB.full();
        const uint32_t highHalf2 = as<ViewDefRec>(definition + 0x4)->highHalf;
        const uint64_t pointASaved3 = pointA.full();
        const uint32_t halfWidth4 = width4 >> 1;
        as<ViewSetFovFrame>(call.sp())->pointBY = fovH;
        const uint32_t negHalfWidth3 = 0 - halfWidth4;
        const uint32_t negHighHalf = 0 - highHalf2;
        pointAX = bozo::ps2f::fromInt(negHalfWidth3);
        f[0] = pointAX;
        const uint32_t out3 = definition + 0x80;
        pointBZ = bozo::ps2f::fromInt(negHighHalf);
        f[1] = pointBZ;
        as<ViewSetFovFrame>(call.sp())->pointAY = 0;
        as<ViewSetFovFrame>(call.sp())->pointAZ = 0;
        const uint32_t eyePointAt4 = call.sp() + offsetof(ViewSetFovFrame, eyePoint);
        as<ViewSetFovFrame>(call.sp())->pointBX = 0;
        as<ViewSetFovFrame>(call.sp())->pointAX = pointAX;
        as<ViewSetFovFrame>(call.sp())->pointBZ = pointBZ;
        call.leave(v0, negHalfWidth3);
        call.leave(v1, negHighHalf);
        if (call.callGuest(8, kViewComputeNormal, kBottomPlane, {argIn(a0, out3), argIn(a1, eyePointAt4), argIn64(a2, pointBSaved3), argIn64(a3, pointASaved3)})) return;
    }
bottomPlane:
    {
        const uint32_t width5 = as<ViewportDef>(definition)->width;
        f[0] = 0xbf800000u;
        const uint32_t halfWidth5 = width5 >> 1;
        {
            as<ViewDefRec>(definition + 0x90)->word = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            const uint32_t halfWidthInt = halfWidth5;
            const uint32_t halfWidthF = bozo::ps2f::fromInt(halfWidthInt);
            as<ViewDefRec>(definition + 0x98)->word = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            as<ViewDefRec>(definition + 0x9c)->word = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            as<ViewDefRec>(definition + 0x94)->word = std::bit_cast<int32_t>(static_cast<uint32_t>(0xbf800000u));
            const uint32_t halfWidthOverFov = bozo::fdiv(ctx, halfWidthF, fovH);
            f[12] = halfWidthOverFov;
        }
        call.leave(at, 0xbf800000u);
        call.leave(v0, halfWidth5);
    }
    if (call.callGuest(8, kAtanf, kHalfAngle)) return;
halfAngle:
    {
        {
            as<ViewSetFovFrame>(call.sp())->screenScale = 0x46800000u;
            const uint32_t halfAngleScaled = bozo::fmul(ctx, atanHalf, 0x43340000u);
            piRadians = 0x40490fdbu; // 3.14159f
            f[0] = halfAngleScaled;
            f[2] = 0x43340000u;
            f[3] = piRadians;
        }
        const uint32_t width6 = as<ViewportDef>(definition)->width;
        const uint32_t viewMatOffset = viewIndex << 6;
        f[13] = f[21];
        // viewScreenMats;
        const uint32_t halfWidth6 = width6 >> 1;
        {
            const uint32_t halfAngleDeg = bozo::fdiv(ctx, f[0], piRadians);
            const uint32_t halfWidthInt2 = halfWidth6;
            const uint32_t halfWidthF2 = bozo::ps2f::fromInt(halfWidthInt2);
             // viewClipMats;
             // viewFovMats;
            const uint32_t c0_1 = 0x3dcccccdu; // 0.1f
            const uint32_t c1_67772e07 = 0x4b7ffffau; // 1.67772e+07f
            const uint32_t f14Value = f[22];
            as<ViewSetFovFrame>(call.sp())->screenHalfWidth = halfWidthF2;
            f[0] = halfAngleDeg;
            f[14] = f14Value;
            f[17] = c0_1;
            f[18] = c1_67772e07;
        }
        const uint32_t clip = viewMatOffset + sym::viewFovMats.address;
        sdata->viewFovH = fovH;
        const uint32_t view = viewMatOffset + sym::viewScreenMats.address;
        const uint32_t highHalf3 = as<ViewDefRec>(definition + 0x4)->highHalf;
        viewDegrees = bozo::fadd(ctx, f[0], f[0]);
        f[0] = viewDegrees;
        const uint32_t proj = viewMatOffset + sym::viewClipMats.address;
        f[19] = f[13];
        const uint32_t highHalf3Plus16 = highHalf3 + 0x10;
        {
            const uint32_t centerYInt = highHalf3Plus16;
            const uint32_t centerYF = bozo::ps2f::fromInt(centerYInt);
            sdata->viewDegrees = viewDegrees;
            as<ViewSetFovFrame>(call.sp())->screenCenterY = centerYF;
            const uint32_t f15Value = std::bit_cast<uint32_t>(as<ViewDefRec>(definition + 0x10)->word);
            const uint32_t f16Value = std::bit_cast<uint32_t>(as<ViewDefRec>(definition + 0x14)->word);
            const uint32_t defFovH = std::bit_cast<uint32_t>(as<ViewDefRec>(definition)->word);
            f[1] = centerYF;
            f[12] = defFovH;
            f[15] = f15Value;
            f[16] = f16Value;
        }
        call.leave(at, 0x43340000);
        call.leave(v0, highHalf3Plus16);
        call.leave(a0, view);
        call.leave(a1, proj);
        call.leave(a2, clip);
        call.leave(s3, viewMatOffset);
    }
    if (call.callGuest(8, kMathfViewScreenMatrix, kScreenMatrix)) return;
screenMatrix:
    scratchMatrix = call.sp() + offsetof(ViewSetFovFrame, transposeScratch);
    definition = scratchMatrix;
    if (call.callGuest(8, kMathfCopyMatrix, kFirstCopied, {argIn64(a1, viewportMatrix.full()), argIn64(a0, scratchMatrix.full())})) return;
firstCopied:
    if (call.callGuest(8, kMathfTransposeMatrix, kFirstTransposed, {argIn64(a0, viewportMatrix.full()), argIn64(a1, scratchMatrix.full())})) return;
firstTransposed:
    if (call.callGuest(8, kMathfCopyMatrix, kSecondCopied, {argIn64(a0, scratchMatrix.full()), argIn64(a1, clipPlanes.full())})) return;
secondCopied:
    if (call.callGuest(8, kMathfTransposeMatrix, kSecondTransposed, {argIn64(a0, clipPlanes.full()), argIn64(a1, scratchMatrix.full())})) return;
secondTransposed:
    call.leave64(ra, as<ViewSetFovFrame>(call.sp())->savedRa);
    call.leave64(s5, as<ViewSetFovFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ViewSetFovFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ViewSetFovFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ViewSetFovFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ViewSetFovFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ViewSetFovFrame>(call.sp())->savedS0);
    f[22] = as<ViewSetFovFrame>(call.sp())->savedF22;
    f[21] = as<ViewSetFovFrame>(call.sp())->savedF21;
    f[20] = as<ViewSetFovFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x120);
    return;
}
TMB_RESUMES(0x1fdfc8, 0x1fe010u, 0x1fe09cu, 0x1fe0d4u, 0x1fe128u, 0x1fe180u, 0x1fe1b4u, 0x1fe25cu, 0x1fe26cu, 0x1fe278u, 0x1fe284u, 0x1fe290u);

// void viewToggleSplitScreen(bool split, bool f): only with fewer than 3 views (viewNumViews). Not split:
// viewRearLargeActive = viewRearSmallActive = 0; with one view it becomes 2 views: viewRearViewConfig 0 gives the
// small rear view (viewRearSmallActive = 1, viewCreate(14, 1)), else the large one (viewRearLargeActive = 1,
// viewCreate(16, 0), viewCreate(15, 1)); with two views it goes back to one (viewNumViews = 1, viewCreate(0, 0)).
// Split: from view 0's viewport (viewInfo +8) the pair: 1 -> (3, 4), 2 -> (4, 3), 3 -> (1, 2), 4 -> (2, 1),
// 5 -> (7, 8), 6 -> (8, 7), 7 -> (5, 6), 8 -> (6, 5) for views 0 and 1 (viewCreate), others nothing. Then tail jump
// MotionBlurAA::motionBlurInit(viewNumViews, 40.0f, 0.0f).
TMB_ROUTINE(0x1fe348, "viewToggleSplitScreen__Fbb", calls, none)
{
    uint32_t viewNumViews;
    uint32_t viewportType;
    uint32_t viewRearViewConfig;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMotionBlurInit = 0x1bcec8, kViewCreate = 0x1fca00, kSmallRear = 0x1fe390, kLargeRearMain = 0x1fe3a8, kLargeRear = 0x1fe3b4, kSingle = 0x1fe3cc, kFrom1 = 0x1fe408, kFrom2 = 0x1fe424, kFrom3 = 0x1fe440, kFrom4 = 0x1fe45c, kFrom5 = 0x1fe478, kFrom6 = 0x1fe494, kFrom7 = 0x1fe4b0, kSecondView = 0x1fe4bc, kFrom8 = 0x1fe4d8, kFrom8Second = 0x1fe4e4
    };
    const RegVar fewViews{call, v0}; // v0, role 1
    const RegVar viewsBefore{call, v1}; // v1, role 1
    const RegVar splitArg{call, a0}; // a0, role 0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kSmallRear:
        goto smallRear;
    case kLargeRearMain:
        goto largeRearMain;
    case kLargeRear:
        goto largeRear;
    case kSingle:
        goto single;
    case kFrom1:
        goto from1;
    case kFrom2:
        goto from2;
    case kFrom3:
        goto from3;
    case kFrom4:
        goto from4;
    case kFrom5:
        goto from5;
    case kFrom6:
        goto from6;
    case kFrom7:
        goto from7;
    case kSecondView:
        goto secondView;
    case kFrom8:
        goto from8;
    case kFrom8Second:
        goto from8Second;
    default:
        return;
    }
    viewNumViews = sdata->viewNumViews;
    viewsBefore = viewNumViews;
    call.leave(sp, call.sp() - 0x10);
    fewViews = static_cast<int64_t>(wide(viewNumViews)) < 3;
    as<ViewToggleSplitScreenFrame>(call.sp())->savedRa = call.reg64(ra);
    if (fewViews.full() == 0)
    {
        call.leave64(ra, as<ViewToggleSplitScreenFrame>(call.sp())->savedRa);
        call.leave(sp, call.sp() + 0x10);
        return;
    }
    {
        const bool c = splitArg.full() == 0;
        call.leave(a0, 1);
        if (c)
            goto split;
    }
    sdata->viewRearLargeActive = 0;
    sdata->viewRearSmallActive = 0;
    if (viewsBefore.full() == call.reg64(a0))
    {
        {
            viewRearViewConfig = sdata->viewRearViewConfig;
            sdata->viewNumViews = 2u;
            call.leave(v0, 2);
            call.leave(v1, viewRearViewConfig);
        }
        if (wide(viewRearViewConfig) == 0)
        {
            sdata->viewRearSmallActive = call.reg(a0);
            if (call.callGuest(8, kViewCreate, kSmallRear, {argIn(a1, 1), argIn(a0, 0xe)})) return;
        smallRear:
            call.leave(a0, sdata->viewNumViews);
            goto blurInit;
        }
        sdata->viewRearLargeActive = call.reg(a0);
        if (call.callGuest(8, kViewCreate, kLargeRearMain, {argIn(a1, 0), argIn(a0, 0x10)})) return;
    largeRearMain:
        if (call.callGuest(8, kViewCreate, kLargeRear, {argIn(a0, 0xf), argIn(a1, 1)})) return;
    largeRear:
        call.leave(a0, sdata->viewNumViews);
    }
    else
    {
        sdata->viewNumViews = call.reg(a0);
        if (call.callGuest(8, kViewCreate, kSingle, {argIn(a1, 0), argIn(a0, 0)})) return;
    single:
        call.leave(a0, sdata->viewNumViews);
    }
blurInit:
    {
        f[12] = 0x42200000u;
        f[13] = 0;
        const uint64_t savedRa = as<ViewToggleSplitScreenFrame>(call.sp())->savedRa;
        call.leave(at, 0x42200000);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x10);
    call.jumpGuest(kMotionBlurInit);
    return;
split:
    {
        viewportType = call.read<uint32_t>(0x4e0000u - 0x328);
        // viewInfo+0x8;
        call.leave(v0, 2);
        call.leave(v1, 1);
        call.leave(a0, viewportType);
    }
    if (wide(viewportType) == 1ull)
    {
        if (call.callGuest(8, kViewCreate, kFrom1, {argIn(a0, 3), argIn(a1, 0)})) return;
    from1:
        call.leave(a0, 4);
        goto createSecond;
    }
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto split3;
    }
    if (call.callGuest(8, kViewCreate, kFrom2, {argIn(a0, 4), argIn(a1, 0)})) return;
from2:
    call.leave(a0, 3);
    goto createSecond;
split3:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto split4;
    }
    if (call.callGuest(8, kViewCreate, kFrom3, {argIn(a0, 1), argIn(a1, 0)})) return;
from3:
    call.leave(a0, 2);
    goto createSecond;
split4:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto split5;
    }
    if (call.callGuest(8, kViewCreate, kFrom4, {argIn(a0, 2), argIn(a1, 0)})) return;
from4:
    call.leave(a0, 1);
    goto createSecond;
split5:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 6);
        if (c)
            goto split6;
    }
    if (call.callGuest(8, kViewCreate, kFrom5, {argIn(a0, 7), argIn(a1, 0)})) return;
from5:
    call.leave(a0, 8);
    goto createSecond;
split6:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 7);
        if (c)
            goto split7;
    }
    if (call.callGuest(8, kViewCreate, kFrom6, {argIn(a0, 8), argIn(a1, 0)})) return;
from6:
    call.leave(a0, 7);
    goto createSecond;
split7:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 8);
        if (c)
            goto split8;
    }
    if (call.callGuest(8, kViewCreate, kFrom7, {argIn(a0, 5), argIn(a1, 0)})) return;
from7:
    call.leave(a0, 6);
createSecond:
    if (call.callGuest(8, kViewCreate, kSecondView, {argIn(a1, 1)})) return;
secondView:
    call.leave(a0, sdata->viewNumViews);
    goto blurInitSplit;
split8:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(a0, sdata->viewNumViews);
        if (c)
            goto blurInitSplit;
    }
    if (call.callGuest(8, kViewCreate, kFrom8, {argIn(a0, 6), argIn(a1, 0)})) return;
from8:
    if (call.callGuest(8, kViewCreate, kFrom8Second, {argIn(a0, 5), argIn(a1, 1)})) return;
from8Second:
    call.leave(a0, sdata->viewNumViews);
blurInitSplit:
    {
        f[12] = 0x42200000u;
        f[13] = 0;
        const uint64_t savedRa2 = as<ViewToggleSplitScreenFrame>(call.sp())->savedRa;
        call.leave(at, 0x42200000);
        call.leave64(ra, savedRa2);
    }
    call.leave(sp, call.sp() + 0x10);
    call.jumpGuest(kMotionBlurInit);
    return;
    call.leave64(ra, as<ViewToggleSplitScreenFrame>(call.sp())->savedRa);
    call.leave(sp, call.sp() + 0x10);
    return;
}
TMB_RESUMES(0x1fe348, 0x1fe390u, 0x1fe3a8u, 0x1fe3b4u, 0x1fe3ccu, 0x1fe408u, 0x1fe424u, 0x1fe440u, 0x1fe45cu, 0x1fe478u, 0x1fe494u, 0x1fe4b0u, 0x1fe4bcu, 0x1fe4d8u, 0x1fe4e4u);
TMB_WAITS(0x1fe348);
