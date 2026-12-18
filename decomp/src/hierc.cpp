// TMB decompilation: hierc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// hierSetKlod(float)
TMB_ROUTINE(0x1d5058, "hierSetKlod__Ff", leaf, none)
{
    call.write<float>(sym::hierKlod, call.farg(0));
}

// hierGetKlod()
TMB_ROUTINE(0x1d5060, "hierGetKlod__Fv", leaf, f0)
{
    const float hierKlod = call.read<float>(sym::hierKlod);
    call.retFloat(hierKlod);
}

// hierGetBigBufAddr()
TMB_ROUTINE(0x1d5068, "hierGetBigBufAddr__Fv", leaf, v0)
{
    call.ret(0x564a80u);
}

// hierDisableFov()
TMB_ROUTINE(0x1d4e48, "hierDisableFov__Fv", leaf, v0)
{
    call.write<int32_t>(sym::gDisableFov, 1);
    call.ret(1u);
}

// hierSetCsEpNode(_cs *, _hierhead *)
TMB_ROUTINE(0x1d4ed8, "hierSetCsEpNode__FP3_csP9_hierhead", leaf, none)
{
    call.write<int32_t>(call.arg(0), static_cast<int32_t>(call.arg(1)));
}

// hierCsGetList()
TMB_ROUTINE(0x1d4f20, "hierCsGetList__Fv", leaf, v0)
{
    const int32_t csListHead = call.read<int32_t>(sym::csListHead);
    call.ret(csListHead);
}

// hierSetTraversalCallback(PFP3_csP11_hierobjectPA3_fP8_fvector_v)
TMB_ROUTINE(0x1d4f40, "hierSetTraversalCallback__FPFP3_csP11_hierobjectPA3_fP8_fvector_v", leaf, none)
{
    call.write<int32_t>(sym::gTraversalCallback, static_cast<int32_t>(call.arg(0)));
}

// hierSetCameraVehiclePos(_fvector *, int)
TMB_ROUTINE(0x1d5028, "hierSetCameraVehiclePos__FP8_fvectori", leaf, v0)
{
    const uint32_t arg1 = call.arg(1);
    const float value = call.read<float>(call.arg(0));
    call.write<float>(((call.arg(1) << 4) + sym::cameraVehiclePos.address), value);
    const float value2 = call.read<float>(call.arg(0) + 0x4u);
    call.write<float>(((call.arg(1) << 4) + sym::cameraVehiclePos.address) + 0x4u, value2);
    const float value3 = call.read<float>(call.arg(0) + 0x8u);
    call.write<float>(((call.arg(1) << 4) + sym::cameraVehiclePos.address) + 0x8u, value3);
    call.ret(sym::cameraVehiclePos.address);
    call.retFloat(value2);

    // The registers the original leaves.
    call.leave(5, ((arg1 << 4) + sym::cameraVehiclePos.address)); // a1
    call.leaveF(0, value2);
    call.leaveF(1, value3);
}

// void hierSetSwitch(_hierswitch *sw, int n): a switch node (type 6 in the low 6 bits of its first word) shows its
// child n (+8), when it has more than n (+0xb).
TMB_ROUTINE(0x1d4ff8, "hierSetSwitch__FP11_hierswitchi", leaf, none)
{
    const uint32_t sw = call.arg(0);
    call.leave(3, 6); // v1
    if (call.reg64(4) == 0)
        return;
    call.leave(2, call.read<uint32_t>(sw) & 0x3f);
    if (call.reg(2) != 6)
        return;
    const uint8_t children = call.read<uint8_t>(sw + 0xb);
    const bool inRange = static_cast<int64_t>(call.reg64(5)) < children;
    call.leave(2, inRange);
    if (inRange)
        call.write<uint8_t>(sw + 8, static_cast<uint8_t>(call.arg(1)));
}

// hierRegisterLocator(unsigned int, int)
TMB_ROUTINE(0x1d4400, "hierRegisterLocator__FUii", leaf, v0)
{
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(call.arg(0) - 0x1d4cu))) < 0x20ull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0x4c0000u);

        // The registers the original leaves.
        call.leave(3, call.arg(0) - 0x1d4cu); // v1
    }
    else
    {
        call.write<int32_t>(((call.arg(0) - 0x1d4cu << 2) + sym::FxToKill.address), static_cast<int32_t>(call.arg(1)));
        call.ret(sym::FxToKill.address);

        // The registers the original leaves.
        call.leave(3, ((call.arg(0) - 0x1d4cu << 2) + sym::FxToKill.address)); // v1
    }
}

// hierCsPtLightMe(_cs *, int)
TMB_ROUTINE(0x1d4ee0, "hierCsPtLightMe__FP3_csi", leaf, v0)
{
    if (call.arg64(0) == 0)
    {
        call.ret(1u);
    }
    else
    {
        call.write<int8_t>(call.arg(0) + 0xfu, 1);
        call.ret(1u);
    }
}

// hierSetCsDrawMe(_cs *, unsigned char)
TMB_ROUTINE(0x1d4f28, "hierSetCsDrawMe__FP3_csUc", leaf, none)
{
    const uint32_t arg1 = call.arg(1);
    if (call.arg64(0) == 0)
    {

        // The registers the original leaves.
        call.leave(5, (arg1 & 0xffu)); // a1
    }
    else
    {
        call.write<int8_t>(call.arg(0) + 0xcu, static_cast<int8_t>((call.arg(1) & 0xffu)));

        // The registers the original leaves.
        call.leave(5, (arg1 & 0xffu)); // a1
    }
}

// _cs *csCreate(void): the next coordinate system from the pool (hierCsPool, 0xa0 bytes each, 800 of them;
// gNextCs counts them out), initialised (hierInitCs); none when they are all used. s0 the new one.
TMB_ROUTINE(0x1d4e58, "csCreate__Fv", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kInitCs = 0x1d4f48, kInitialised = 0x1d4e8c;
    auto *ctx = call.ctx;
    if (call.from != kInitialised)
    {
        const int32_t next = call.read<int32_t>(sym::gNextCs);
        call.leave(v1, static_cast<uint32_t>(next));
        call.open64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(v0, next < 800);
        if (next >= 800)
        {
            call.leave(v0, 0);
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        }
        call.leave(v0, sym::hierCsPool);
        call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(next), 0xa0));
        call.leave(s0, call.reg(s0) + sym::hierCsPool);
        call.move(a0, s0);
        if (call.callGuest(8, kInitCs, kInitialised))
            return;
    }
    call.leave(v1, call.read<uint32_t>(sym::gNextCs) + 1);
    call.move(v0, s0);
    call.write<uint32_t>(sym::gNextCs, call.reg(v1));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d4e58, 0x1d4e8cu);

// void hierCsAddToCsList(_cs *cs): the coordinate system put at the head of the list (csListHead, linked by +0x90);
// a null one is reported (printf of the message at 0x4f2a10, tail-jumped to).
TMB_ROUTINE(0x1d4eb8, "hierCsAddToCsList__FP3_cs", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4
    };
    call.leave(v0, call.read<uint32_t>(sym::csListHead));
    const uint32_t cs = call.reg(a0);
    if (cs == 0)
    {
        call.leave(a0, 0x4f2a10);
        call.tailGuest(0x21d1c8);
        return;
    }
    call.write<uint32_t>(sym::csListHead, cs);
    call.write<uint32_t>(cs + 0x90, call.reg(v0));
}

// int hierGetLastGSCtx(void): lastGsCtx.
TMB_ROUTINE(0x1d28e8, "hierGetLastGSCtx__Fv", leaf, v0)
{
    call.ret(call.read<uint32_t>(sym::lastGsCtx));
}
TMB_WAITS(0x1d28e8);

// void hierCharInstNode(_animCharInstance *inst, _hierstack *stack, _hierhead **next): an instance with a hierarchy
// (+0x28) has it pushed: hierPushAsm(inst + 0x2c, stack +0x10 (u16), hierarchy, stack +0x12 (u16), stack +0x18,
// stack +0x1c (float), inst), jumped to.
TMB_ROUTINE(0x1d4118, "hierCharInstNode__FP17_animCharInstanceP10_hierstackPP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    constexpr uint32_t kPush = 0x1d4858;
    call.leave(a2, call.read<uint32_t>(call.reg(a0) + 0x28));
    call.move(v0, a1);
    if (call.reg64(a2) == 0)
        return;
    const uint32_t stack = call.reg(v0);
    call.move(t1, a0);
    call.ctx->fu[12] = call.read<uint32_t>(stack + 0x1c);
    call.leave(a1, call.read<uint16_t>(stack + 0x10));
    call.leave(a0, call.reg(a0) + 0x2c);
    call.leave(a3, call.read<uint16_t>(stack + 0x12));
    call.leave(t0, call.read<uint32_t>(stack + 0x18));
    call.jumpGuest(kPush);
}

// void hierTerrainNode(_terrainnode *node, _hierhead **next, _hierstack *stack): the next node (+0xbc) kept in *next;
// a node with more than one entry (+4) has the rest pushed: hierPushAsm(node + 0xc0, stack +0x10 (u16), entries - 1,
// stack +0x12 (u16), stack +0x18, stack +0x1c (float), stack +0x20), jumped to. t2 the stack.
TMB_ROUTINE(0x1d4148, "hierTerrainNode__FP12_terrainnodePP9_hierheadP10_hierstack", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    constexpr uint32_t kPush = 0x1d4858;
    const uint32_t node = call.reg(a0);
    call.leave(v0, call.read<uint32_t>(node + 0xbc));
    call.move(t2, a2);
    call.leave(v1, call.read<uint32_t>(node + 4));
    call.leave(a2, call.reg(v1) - 1);
    call.write<uint32_t>(call.reg(a1), call.reg(v0));
    if (call.reg64(a2) == 0)
        return;
    const uint32_t stack = call.reg(t2);
    call.leave(t1, call.read<uint32_t>(stack + 0x20));
    call.leave(a0, node + 0xc0);
    call.leave(a1, call.read<uint16_t>(stack + 0x10));
    call.leave(a3, call.read<uint16_t>(stack + 0x12));
    call.leave(t0, call.read<uint32_t>(stack + 0x18));
    call.ctx->fu[12] = call.read<uint32_t>(stack + 0x1c);
    call.jumpGuest(kPush);
}

// void hierCsPoolInit(void): the pool's count (gNextCs) and the cs list (csListHead) cleared, the cs list array set up
// (InitCsListArray), g_largeCsList cleared.
TMB_ROUTINE(0x1d4ef8, "hierCsPoolInit__Fv", calls, none)
{
    enum
    {
        ra = 31
    };
    enum : uint32_t
    {
        kInitCsListArray = 0x201d70, kDone = 0x1d4f0c
    };
    if (call.from != kDone)
    {
        call.write<uint32_t>(sym::gNextCs, 0);
        call.open64(0x10, {{ra, 0}});
        call.write<uint32_t>(sym::csListHead, 0);
        if (call.callGuest(8, kInitCsListArray, kDone))
            return;
    }
    call.write<uint32_t>(sym::g_largeCsList, 0);
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1d4ef8, 0x1d4f0cu);

// void hierInitCs(_cs *cs): a coordinate system cleared: +0 and +0x90 (the list link) 0, the bytes +0xc..+0xf 0, +0x60..
// +0x68 0, the bytes +8..+0xb 0x80; its matrix at +0x20 the unit one (mathfUnitMatrix); then +0x94 1.0f, +0x10..+0x18 0,
// +0x70..+0x7c -1, +0x80..+0x8c 1.0f, the bytes +0x9c..+0x9f 0xff. s0 the cs.
TMB_ROUTINE(0x1d4f48, "hierInitCs__FP3_cs", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kUnitMatrix = 0x1db098, kUnit = 0x1d4f98
    };
    constexpr uint32_t kFrame = 0x20, kOne = 0x3f800000;
    if (call.from != kUnit)
    {
        call.open64(kFrame, {{s0, 0}, {ra, 0x10}});
        call.leave(v0, 0x80);
        call.move(s0, a0);
        const uint32_t cs = call.reg(s0);
        call.write<uint32_t>(cs, 0);
        call.leave(a0, cs + 0x20);
        call.write<uint8_t>(cs + 0xc, 0);
        call.write<uint8_t>(cs + 0xd, 0);
        call.write<uint8_t>(cs + 0xe, 0);
        call.write<uint8_t>(cs + 0xf, 0);
        call.write<uint32_t>(cs + 0x90, 0);
        call.write<uint32_t>(cs + 0x60, 0);
        call.write<uint32_t>(cs + 0x64, 0);
        call.write<uint32_t>(cs + 0x68, 0);
        call.write<uint8_t>(cs + 0xb, 0x80);
        call.write<uint8_t>(cs + 0x8, 0x80);
        call.write<uint8_t>(cs + 0x9, 0x80);
        call.write<uint8_t>(cs + 0xa, 0x80);
        if (call.callGuest(8, kUnitMatrix, kUnit))
            return;
    }
    const uint32_t cs = call.reg(s0);
    call.leave(at, kOne);
    call.ctx->fu[0] = kOne;
    call.leave(v0, 0xffffffff);
    call.write<uint8_t>(cs + 0x9f, 0xff);
    call.write<uint32_t>(cs + 0x94, kOne);
    call.write<uint32_t>(cs + 0x10, 0);
    call.write<uint32_t>(cs + 0x14, 0);
    call.write<uint32_t>(cs + 0x18, 0);
    for (uint32_t i = 0; i < 4; ++i)
        call.write<uint32_t>(cs + 0x70 + 4 * i, 0xffffffff);
    for (uint32_t i = 0; i < 4; ++i)
        call.write<uint32_t>(cs + 0x80 + 4 * i, kOne);
    call.write<uint8_t>(cs + 0x9c, 0xff);
    call.write<uint8_t>(cs + 0x9d, 0xff);
    call.write<uint8_t>(cs + 0x9e, 0xff);
    call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d4f48, 0x1d4f98u);

// void hierKillLocator(int locator, unsigned int *word): the locator's effect (FxToKill[locator]) killed
// (particleKillFx), the word's address kept there instead, and the locator put in the word's bits 18 and up (its low 18
// bits kept). s0 the slot, s1 the word, s2 the locator.
TMB_ROUTINE(0x1d4390, "hierKillLocator", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kKillFx = 0x1e70b0, kKilled = 0x1d43c4
    };
    constexpr uint32_t kFrame = 0x40;
    if (call.from != kKilled)
    {
        call.open64(kFrame, {{s2, 0x20}, {s0, 0}, {s1, 0x10}, {ra, 0x30}});
        call.leave(v0, sym::FxToKill);
        call.move(s2, a0);
        call.leave(s0, (call.reg(s2) << 2) + sym::FxToKill);
        call.move(s1, a1);
        call.leave(a0, call.read<uint32_t>(call.reg(s0)));
        if (call.callGuest(8, kKillFx, kKilled))
            return;
    }
    const uint32_t word = call.reg(s1);
    call.write<uint32_t>(call.reg(s0), word);
    call.leave(v1, 0x3ffff);
    call.leave(v0, (call.read<uint32_t>(word) & 0x3ffff) | (call.reg(s2) << 18));
    call.write<uint32_t>(word, call.reg(v0));
    call.close64(kFrame, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d4390, 0x1d43c4u);

// void hierClearLocatorListForReplay(void): every slot of FxToKill (32) emptied (-1); a slot holding a word's address
// (not below 0x40, not -1) has that word's locator (its bits 18 and up) moved up by 0x1d4c. a0 the slot's value, a1
// the slot, a2 -1, a3 0x3ffff, t0 the end.
TMB_ROUTINE(0x1d4428, "hierClearLocatorListForReplay__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kNext = 0x1d4448;
    if (call.from != kNext)
    {
        call.leave(v0, 0x4c0000);
        call.leave(a1, sym::FxToKill);
        call.leave(t0, sym::FxToKill + 0x80);
        call.leave(a2, 0xffffffff);
        call.leave(a3, 0x3ffff);
        call.leave(a0, call.read<uint32_t>(call.reg(a1)));
    }
    for (;;)
    {
        call.leave(v0, call.reg64(a0) < 0x40);
        if (call.reg64(v0) == 0 && call.reg64(a0) != call.reg64(a2))
        {
            const uint32_t word = call.reg(a0);
            call.leave(v1, call.read<uint32_t>(word));
            call.leave(v0, ((call.reg(v1) >> 18) + 0x1d4c) << 18);
            call.leave(v1, (call.reg(v1) & call.reg(a3)) | call.reg(v0));
            call.write<uint32_t>(word, call.reg(v1));
        }
        call.write<uint32_t>(call.reg(a1), call.reg(a2));
        call.leave(a1, call.reg(a1) + 4);
        call.leave(v0, static_cast<int32_t>(call.reg(a1)) < static_cast<int32_t>(call.reg(t0)));
        if (call.reg64(v0) == 0)
            return;
        call.leave(a0, call.read<uint32_t>(call.reg(a1)));
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x1d4428, 0x1d4448u);

// void hierInit(void): farPlaneDist 4096.0f, hierClipRange 5.0f, hierKlod 1.0f; worldCtx's four 0xf0-byte entries have
// their first four words cleared; every FxToKill slot emptied (-1, from the last); gDisableFov cleared; the cs pool set
// up (hierCsPoolInit); then ctxSetUpGSCtx, jumped to.
TMB_ROUTINE(0x1d4c88, "hierInit__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kCsPoolInit = 0x1d4ef8, kSetUpGSCtx = 0x201cd0, kClearCtx = 0x1d4cc0, kClearFx = 0x1d4cf8, kPooled = 0x1d4d1c
    };
    constexpr uint32_t kFrame = 0x10, kFar = 0x45800000, kClip = 0x40a00000, kOne = 0x3f800000;
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case kClearCtx:
        goto clearCtx;
    case kClearFx:
        goto clearFx;
    case kPooled:
        goto pooled;
    default:
        break;
    }
    f[2] = kFar;
    call.open64(kFrame, {{ra, 0}});
    f[1] = kClip;
    call.leave(at, kOne);
    f[0] = kOne;
    call.leave(v1, sym::worldCtx);
    call.leave(a0, sym::worldCtx + 0x3c0);
    call.write<uint32_t>(sym::farPlaneDist, f[2]);
    call.write<uint32_t>(sym::hierClipRange, f[1]);
    call.write<uint32_t>(sym::hierKlod, f[0]);
clearCtx:
    call.write<uint32_t>(call.reg(v1) + 4, 0);
    call.write<uint32_t>(call.reg(v1) + 8, 0);
    call.write<uint32_t>(call.reg(v1) + 0xc, 0);
    call.write<uint32_t>(call.reg(v1), 0);
    call.leave(v1, call.reg(v1) + 0xf0);
    call.leave(v0, static_cast<int32_t>(call.reg(v1)) < static_cast<int32_t>(call.reg(a0)));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kClearCtx))
            return;
        goto clearCtx;
    }
    call.leave(a0, 0xffffffff);
    call.leave(v0, sym::FxToKill + 0x7c);
    call.leave(v1, 0x1f);
clearFx:
    call.write<uint32_t>(call.reg(v0), call.reg(a0));
    call.leave(v1, call.reg(v1) - 1);
    call.leave(v0, call.reg(v0) - 4);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        if (call.checkpoint(32, kClearFx))
            return;
        goto clearFx;
    }
    call.write<uint32_t>(sym::gDisableFov, 0);
    if (call.callGuest(8, kCsPoolInit, kPooled))
        return;
pooled:
    call.close64(kFrame, {{ra, 0}});
    call.jumpGuest(kSetUpGSCtx);
}
TMB_RESUMES(0x1d4c88, 0x1d4cc0u, 0x1d4cf8u, 0x1d4d1cu);
TMB_WAITS(0x1d4c88);

// void hierBurnManKludge(_hiergroup *node, int view, float (*matrix)[4]): the burning man's point: the VU0's eo vector
// (vu0GetEoAsm into sp) through the matrix (the routine at 0x1da298, into sp + 0x10), plus the view's translation
// (viewGetTrans; mathfAddVector), given to particleSetBurningManPoint with the node's bits 7..17 (+0). s0 sp + 0x10,
// s1 the matrix, s2 the view, s3 the node.
TMB_ROUTINE(0x1d4188, "hierBurnManKludge", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kGetEo = 0x1d5090, kTransform = 0x1da298, kViewGetTrans = 0x1fd1b0, kAddVector = 0x1daef0,
        kSetBurningMan = 0x1e38f0, kGotEo = 0x1d41b4, kTransformed = 0x1d41c8, kGotTrans = 0x1d41d0,
        kAdded = 0x1d41e0, kDone = 0x1d41f4
    };
    constexpr uint32_t kFrame = 0x70;
    switch (call.from)
    {
    case kGotEo:
        goto gotEo;
    case kTransformed:
        goto transformed;
    case kGotTrans:
        goto gotTrans;
    case kAdded:
        goto added;
    case kDone:
        goto done;
    default:
        break;
    }
    call.open64(kFrame, {{s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {ra, 0x60}});
    call.move(s3, a0);
    call.move(s2, a1);
    call.move(s1, a2);
    call.leave(a0, call.sp());
    if (call.callGuest(8, kGetEo, kGotEo))
        return;
gotEo:
    call.leave(s0, call.sp() + 0x10);
    call.move(a0, s1);
    call.move(a2, s0);
    call.leave(a1, call.sp());
    if (call.callGuest(8, kTransform, kTransformed))
        return;
transformed:
    call.move(a0, s2);
    if (call.callGuest(8, kViewGetTrans, kGotTrans))
        return;
gotTrans:
    call.move(a0, s0);
    call.move(a1, s0);
    call.move(a2, v0);
    if (call.callGuest(8, kAddVector, kAdded))
        return;
added:
    call.move(a0, s0);
    call.leave(a1, (call.read<uint32_t>(call.reg(s3)) >> 7) & 0x7ff);
    if (call.callGuest(8, kSetBurningMan, kDone))
        return;
done:
    call.close64(kFrame, {{ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1d4188, 0x1d41b4u, 0x1d41c8u, 0x1d41d0u, 0x1d41e0u, 0x1d41f4u);
TMB_WAITS(0x1d4188);

// int hierTranslateNode(_hiertranslate *node, _hierstackinfo *info, _hierstack *stack, _hierhead **next): a node with
// children (+8, u16) adds its translation (+0x10; vu0AddTranslateAsm), counts an eo (eoCnt, its low half into stack
// +0x12), its own eo (+4) kept in stack +0x18 when it has one; the first child (+0x1c) into *next, the others pushed
// (hierPushAsm(node + 0x20, stack +0x10 (u16), children - 1, eoCnt, stack +0x18, stack +0x1c (float), stack +0x20)).
// 1 when it had children, else 0. s0 the node, s1 the stack, s2 next.
TMB_ROUTINE(0x1d3d58, "hierTranslateNode__FP14_hiertranslateP14_hierstackinfoP10_hierstackPP9_hierhead", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kAddTranslate = 0x1d5098, kPush = 0x1d4858, kTranslated = 0x1d3d88, kPushed = 0x1d3dd8
    };
    constexpr uint32_t kFrame = 0x40;
    switch (call.from)
    {
    case kTranslated:
        goto translated;
    case kPushed:
        goto pushed;
    default:
        break;
    }
    call.open64(kFrame, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    call.move(s2, a3);
    call.move(s0, a0);
    call.leave(v0, call.read<uint16_t>(call.reg(s0) + 8));
    call.move(s1, a2);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(a0, call.reg(s0) + 0x10);
    if (call.callGuest(8, kAddTranslate, kTranslated))
        return;
translated:
    {
        const uint32_t node = call.reg(s0), stack = call.reg(s1);
        call.leave(v0, call.read<uint32_t>(sym::eoCnt) + 1);
        call.leave(a0, call.read<uint32_t>(node + 4));
        call.write<uint32_t>(sym::eoCnt, call.reg(v0));
        call.leave(v1, call.read<uint16_t>(sym::eoCnt));
        call.write<uint16_t>(stack + 0x12, static_cast<uint16_t>(call.reg(v1)));
        if (call.reg64(a0) != 0)
            call.write<uint32_t>(stack + 0x18, call.reg(a0));
        call.leave(v0, call.read<uint32_t>(node + 0x1c));
        call.leave(v1, call.read<uint16_t>(node + 8));
        call.leave(a2, call.reg(v1) - 1);
        call.write<uint32_t>(call.reg(s2), call.reg(v0));
        if (static_cast<int64_t>(call.reg64(a2)) <= 0)
            goto pushed;
        call.leave(t1, call.read<uint32_t>(stack + 0x20));
        call.leave(a0, node + 0x20);
        call.leave(a1, call.read<uint16_t>(stack + 0x10));
        call.leave(a3, call.read<uint32_t>(sym::eoCnt));
        call.leave(t0, call.read<uint32_t>(stack + 0x18));
        call.ctx->fu[12] = call.read<uint32_t>(stack + 0x1c);
        if (call.callGuest(8, kPush, kPushed))
            return;
    }
pushed:
    call.leave(v0, 1);
done:
    call.close64(kFrame, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d3d58, 0x1d3d88u, 0x1d3dd8u);
TMB_WAITS(0x1d3d58);

// int hierRotateNode(_hierrotate *node, _hierstack *stack, _hierhead **next): a node with children (+8, u16) applies its
// rotation (+0x10; vu0HierRotateAsm with stack +0x10 (u16)), counts an eo (eoCnt, its low half into stack +0x12), its
// own eo (+4) kept in stack +0x18 when it has one, stack +0x10 counted up; the first child (+0x50) into *next, the
// others pushed after the VU0 is done (vu0WaitForIt; hierPushAsm(node + 0x54, stack +0x10, children - 1, eoCnt, stack
// +0x18, stack +0x1c (float), stack +0x20)). 1 when it had children, else 0. s0 the stack, s1 the node, s2 the others'
// count, s3 next.
TMB_ROUTINE(0x1d3e00, "hierRotateNode__FP11_hierrotateP10_hierstackPP9_hierhead", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kRotate = 0x1d47f8, kWaitVu0 = 0x1d5080, kPush = 0x1d4858, kRotated = 0x1d3e38, kWaited = 0x1d3e80,
        kPushed = 0x1d3ea0
    };
    constexpr uint32_t kFrame = 0x50;
    switch (call.from)
    {
    case kRotated:
        goto rotated;
    case kWaited:
        goto waited;
    case kPushed:
        goto pushed;
    default:
        break;
    }
    call.open64(kFrame, {{s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x40}, {s2, 0x20}});
    call.move(s3, a2);
    call.move(s1, a0);
    call.leave(v0, call.read<uint16_t>(call.reg(s1) + 8));
    call.move(s0, a1);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(a1, call.read<uint16_t>(call.reg(s0) + 0x10));
    call.leave(a0, call.reg(s1) + 0x10);
    if (call.callGuest(8, kRotate, kRotated))
        return;
rotated:
    {
        const uint32_t node = call.reg(s1), stack = call.reg(s0);
        call.leave(v0, call.read<uint32_t>(sym::eoCnt) + 1);
        call.leave(a0, call.read<uint32_t>(node + 4));
        call.write<uint32_t>(sym::eoCnt, call.reg(v0));
        call.leave(v1, call.read<uint16_t>(sym::eoCnt));
        call.write<uint16_t>(stack + 0x12, static_cast<uint16_t>(call.reg(v1)));
        if (call.reg64(a0) != 0)
            call.write<uint32_t>(stack + 0x18, call.reg(a0));
        call.leave(v0, call.read<uint16_t>(stack + 0x10) + 1);
        call.leave(v1, call.read<uint16_t>(node + 8));
        call.leave(a0, call.read<uint32_t>(node + 0x50));
        call.leave(s2, call.reg(v1) - 1);
        call.write<uint16_t>(stack + 0x10, static_cast<uint16_t>(call.reg(v0)));
        call.write<uint32_t>(call.reg(s3), call.reg(a0));
        if (static_cast<int64_t>(call.reg64(s2)) <= 0)
            goto pushed;
        if (call.callGuest(8, kWaitVu0, kWaited))
            return;
    }
waited:
    {
        const uint32_t stack = call.reg(s0);
        call.leave(t1, call.read<uint32_t>(stack + 0x20));
        call.leave(a0, call.reg(s1) + 0x54);
        call.leave(a1, call.read<uint16_t>(stack + 0x10));
        call.move(a2, s2);
        call.leave(a3, call.read<uint32_t>(sym::eoCnt));
        call.leave(t0, call.read<uint32_t>(stack + 0x18));
        call.ctx->fu[12] = call.read<uint32_t>(stack + 0x1c);
        if (call.callGuest(8, kPush, kPushed))
            return;
    }
pushed:
    call.leave(v0, 1);
done:
    call.close64(kFrame, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d3e00, 0x1d3e38u, 0x1d3e80u, 0x1d3ea0u);

// int hierGroupNode(_hiergroup *node, _hierstack *stack, _hierhead **next, int view): the burning man's group (its
// first word's top 14 bits 0x2f28 << 2) only places the burning man (hierBurnManKludge with the matrix of stack +0x10,
// hierGetMatStackAsm), 0. Otherwise a group with children (+8, u16) and its flag +0xa bit 0 is tested against the view
// (hierFovTest2Asm on +0x10 with stack +0x10; vu0FovTestResAsm unless flag bit 2): when seen, its eo (+4) kept in
// stack +0x18 when it has one, the first child (+0x20) into *next, the others pushed (hierPushAsm(node + 0x24, stack
// +0x10, children - 1, stack +0x12, stack +0x18, stack +0x1c (float), stack +0x20)), 1; else 0. s0 the node, s1 the
// stack, s2 the view, s3 next.
TMB_ROUTINE(0x1d3878, "hierGroupNode__FP10_hiergroupP10_hierstackPP9_hierheadi", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kGetMatStack = 0x201eec, kBurnMan = 0x1d4188, kFovTest = 0x201ed0, kFovResult = 0x1d4820, kPush = 0x1d4858,
        kGotMatrix = 0x1d38bc, kBurnt = 0x1d38cc, kTested = 0x1d38fc, kSeen = 0x1d3914, kPushed = 0x1d3958
    };
    constexpr uint32_t kFrame = 0x50, kBurnManGroup = 0x2f280000, kTypeMask = 0xfffc0000;
    switch (call.from)
    {
    case kGotMatrix:
        goto gotMatrix;
    case kBurnt:
        goto burnt;
    case kTested:
        goto tested;
    case kSeen:
        goto seen;
    case kPushed:
        goto pushed;
    default:
        break;
    }
    call.open64(kFrame, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
    call.leave(v0, kBurnManGroup);
    call.move(s3, a2);
    call.move(s2, a3);
    call.move(s0, a0);
    call.leave(a0, kTypeMask);
    call.leave(v1, call.read<uint32_t>(call.reg(s0)) & kTypeMask);
    call.move(s1, a1);
    if (call.reg64(v1) != call.reg64(v0))
        goto group;
    call.leave(a0, call.read<uint16_t>(call.reg(s1) + 0x10));
    if (call.callGuest(8, kGetMatStack, kGotMatrix))
        return;
gotMatrix:
    call.move(a0, s0);
    call.move(a1, s2);
    call.move(a2, v0);
    if (call.callGuest(8, kBurnMan, kBurnt))
        return;
burnt:
    call.leave(v0, 0);
    goto done;
group:
    {
        const uint32_t node = call.reg(s0);
        const bool empty = call.read<uint16_t>(node + 8) == 0;
        call.leave(v0, 0);
        if (empty)
            goto done;
        call.leave(v0, call.read<uint16_t>(node + 0xa) & 1);
        const bool testable = call.reg64(v0) != 0;
        call.leave(v0, 0);
        if (!testable)
            goto done;
        call.leave(a1, call.read<uint16_t>(call.reg(s1) + 0x10));
        call.leave(a0, node + 0x10);
        if (call.callGuest(8, kFovTest, kTested))
            return;
    }
tested:
    {
        call.leave(v0, call.read<uint16_t>(call.reg(s0) + 0xa) & 4);
        const bool always = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (always)
            goto seen;
        if (call.callGuest(8, kFovResult, kSeen))
            return;
    }
seen:
    {
        const bool hidden = call.reg64(v0) == 0;
        call.leave(v0, 0);
        if (hidden)
            goto done;
        const uint32_t node = call.reg(s0), stack = call.reg(s1);
        call.leave(v0, call.read<uint32_t>(node + 4));
        if (call.reg64(v0) != 0)
            call.write<uint32_t>(stack + 0x18, call.reg(v0));
        call.leave(v0, call.read<uint32_t>(node + 0x20));
        call.leave(v1, call.read<uint16_t>(node + 8));
        call.leave(a2, call.reg(v1) - 1);
        call.write<uint32_t>(call.reg(s3), call.reg(v0));
        if (static_cast<int64_t>(call.reg64(a2)) <= 0)
            goto pushed;
        call.leave(t1, call.read<uint32_t>(stack + 0x20));
        call.leave(a0, node + 0x24);
        call.leave(a1, call.read<uint16_t>(stack + 0x10));
        call.leave(a3, call.read<uint16_t>(stack + 0x12));
        call.leave(t0, call.read<uint32_t>(stack + 0x18));
        call.ctx->fu[12] = call.read<uint32_t>(stack + 0x1c);
        if (call.callGuest(8, kPush, kPushed))
            return;
    }
pushed:
    call.leave(v0, 1);
done:
    call.close64(kFrame, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d3878, 0x1d38bcu, 0x1d38ccu, 0x1d38fcu, 0x1d3914u, 0x1d3958u);
TMB_WAITS(0x1d3878);

// int hierLod(_hierlod *lod, float distance, _hierhead **next, _hierstack *stack, _hierstackinfo *info): the first of
// the lod's levels (+4 their count, u16; 16 bytes each from +0x20: its near distance, its far one, its node) whose far
// distance is beyond the given one: its node into *next, the lod's eo (+8) kept in stack +0x18 when it has one. Past
// its near distance (when positive) and with a level after it, the two are blended: t = 1 - (d - near) / (far - near);
// over 0.5 the next level's node goes to *next and this one is pushed with weight 2 * (1 - t), else this one stays and
// the next is pushed with weight 2t (hierPushAsm(level's node address, stack +0x10, 1, stack +0x12, stack +0x18, 1.0f,
// stack +0x20), the weight in stack +0x1c); the last level keeps t in stack +0x1c. 1 when a level was found, else 0.
// a2 the level, a3 the lod, t1 the count, t2 the stack, t3 next, f3 the distance.
TMB_ROUTINE(0x1d4960, "hierLod__FP8_hierlodfPP9_hierheadP10_hierstackP14_hierstackinfo", calls, v0)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, ra = 31
    };
    enum : uint32_t
    {
        kPush = 0x1d4858, kLevel = 0x1d4990, kPushed = 0x1d4a84
    };
    constexpr uint32_t kFrame = 0x10, kOne = 0x3f800000, kHalf = 0x3f000000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kLevel:
        goto level;
    case kPushed:
        goto pushed;
    default:
        break;
    }
    call.open64(kFrame, {{ra, 0}});
    call.move(a3, a0);
    call.move(t2, a2);
    f[3] = f[12];
    call.move(t3, a1);
    call.leave(t1, call.read<uint16_t>(call.reg(a3) + 4));
    call.leave(a2, 0);
    if (call.reg64(t1) == 0)
        goto none;
    call.leave(v1, call.reg(a3) + 0x24);
    call.leave(a0, call.reg(a2) << 4);
level:
    {
        call.leave(v0, call.reg(v1) + call.reg(a0));
        f[2] = call.read<uint32_t>(call.reg(v0));
        bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[2]));
        const bool within = bozo::fcond(ctx);
        call.leave(t0, call.reg(a3) + 0x28);
        if (!within)
            goto nextLevel;
    }
    {
        const uint32_t stack = call.reg(t2);
        call.leave(a1, call.read<uint32_t>(call.reg(a3) + 8));
        call.leave(v0, call.reg(t0) + call.reg(a0));
        call.leave(v1, call.read<uint32_t>(call.reg(v0)));
        call.write<uint32_t>(call.reg(t3), call.reg(v1));
        if (call.reg64(a1) != 0)
            call.write<uint32_t>(stack + 0x18, call.reg(a1));
        call.leave(v0, call.reg(a3) + call.reg(a0));
        f[0] = 0;
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x20);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        const bool positive = bozo::fcond(ctx);
        call.leave(v0, 1);
        if (!positive)
            goto finish;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[3]));
        const bool past = bozo::fcond(ctx);
        call.leave(v1, call.reg(a2) + 1);
        if (!past)
            goto finish;
        f[0] = bozo::fsub(ctx, f[2], f[1]);
        call.leave(at, kOne);
        f[12] = kOne;
        f[1] = bozo::fsub(ctx, f[3], f[1]);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(t1)));
        f[1] = bozo::fdiv(ctx, f[1], f[0]);
        f[1] = bozo::fsub(ctx, f[12], f[1]);
        if (call.reg64(v0) == 0)
        {
            call.write<uint32_t>(stack + 0x1c, f[1]);
            call.leave(v0, 1);
            goto finish;
        }
        call.leave(at, kHalf);
        f[0] = kHalf;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        const bool nearer = bozo::fcond(ctx);
        call.leave(v0, call.reg(v1) << 4);
        if (nearer)
        {
            f[0] = bozo::fsub(ctx, f[12], f[1]);
            call.leave(v0, call.reg(t0) + call.reg(v0));
            call.leave(a0, call.reg(a0) + call.reg(a3));
            call.leave(v1, call.read<uint32_t>(call.reg(v0)));
            call.leave(a0, call.reg(a0) + 0x28);
            f[0] = bozo::fadd(ctx, f[0], f[0]);
            call.leave(t1, call.read<uint32_t>(stack + 0x20));
            call.leave(a1, call.read<uint16_t>(stack + 0x10));
            call.leave(a2, 1);
            call.leave(a3, call.read<uint16_t>(stack + 0x12));
            call.leave(t0, call.read<uint32_t>(stack + 0x18));
            call.write<uint32_t>(call.reg(t3), call.reg(v1));
        }
        else
        {
            f[0] = bozo::fadd(ctx, f[1], f[1]);
            call.leave(a0, call.reg(a0) + call.reg(a3));
            call.leave(t1, call.read<uint32_t>(stack + 0x20));
            call.leave(a0, call.reg(a0) + 0x38);
            call.leave(a1, call.read<uint16_t>(stack + 0x10));
            call.leave(a2, 1);
            call.leave(a3, call.read<uint16_t>(stack + 0x12));
            call.leave(t0, call.read<uint32_t>(stack + 0x18));
        }
        call.write<uint32_t>(stack + 0x1c, f[0]);
        if (call.callGuest(8, kPush, kPushed))
            return;
    }
pushed:
    call.leave(v0, 1);
    goto finish;
nextLevel:
    call.leave(a2, call.reg(a2) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < static_cast<int64_t>(call.reg64(t1)));
    call.leave(a0, call.reg(a2) << 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kLevel))
            return;
        goto level;
    }
none:
    call.leave(v0, 0);
finish:
    call.close64(kFrame, {{ra, 0}});
}
TMB_RESUMES(0x1d4960, 0x1d4990u, 0x1d4a84u);
TMB_WAITS(0x1d4960);

// void hierParticleNode(HierParticleEmitter *emitter, int view, float (*matrix)[4]): an emitter whose fx is made
// (bit 36 of its doubleword at +0x58) only follows, when bit 32 is set: the matrix copied into +0x60
// (mathfCopyMatrix), its position (+0xa0) the VU0's eo vector (vu0GetEoAsm) through the matrix (the routine at
// 0x1da298) plus the view's translation (viewGetTrans; mathfAddVector). Otherwise its fx is made at the eo vector plus
// its offset (+0x10) through the matrix plus the view's translation (particleCreateModeledFx), the fx registered as the
// locator in bits 18..31 of its first doubleword (hierRegisterLocator), and bit 36 set. s0 sp + 0x10, s1 the emitter,
// s2 the matrix, s3 the view, s4 bit 36.
TMB_ROUTINE(0x1d4498, "hierParticleNode", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kCopyMatrix = 0x1daff8, kGetEo = 0x1d5090, kTransform = 0x1da298, kViewGetTrans = 0x1fd1b0,
        kAddVector = 0x1daef0, kCreateFx = 0x1e6980, kRegisterLocator = 0x1d4400,
        kCopied = 0x1d44f4, kFollowEo = 0x1d4500, kFollowTransformed = 0x1d4514, kFollowTrans = 0x1d451c,
        kFollowed = 0x1d452c, kGotEo = 0x1d453c, kOffset = 0x1d454c, kTransformed = 0x1d4560, kGotTrans = 0x1d4568,
        kPlaced = 0x1d4578, kCreated = 0x1d4584, kRegistered = 0x1d459c
    };
    constexpr uint32_t kFrame = 0x80;
    constexpr uint64_t kMade = 1ull << 36, kFollows = 1ull << 32;
    switch (call.from)
    {
    case kCopied:
        goto copied;
    case kFollowEo:
        goto followEo;
    case kFollowTransformed:
        goto followTransformed;
    case kFollowTrans:
        goto followTrans;
    case kFollowed:
        goto done;
    case kGotEo:
        goto gotEo;
    case kOffset:
        goto offset;
    case kTransformed:
        goto transformed;
    case kGotTrans:
        goto gotTrans;
    case kPlaced:
        goto placed;
    case kCreated:
        goto created;
    case kRegistered:
        goto registered;
    default:
        break;
    }
    {
        call.open64(kFrame, {{s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {ra, 0x70}, {s0, 0x20}});
        call.leave64(s4, kMade);
        call.move(s3, a1);
        call.move(s1, a0);
        call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 0x58));
        call.leave64(v0, call.reg64(v1) & call.reg64(s4));
        call.move(s2, a2);
        if (call.reg64(v0) == 0)
            goto create;
        call.leave64(v0, call.reg64(v1) & kFollows);
        if (call.reg64(v0) == 0)
            goto done;
        call.leave(a0, call.reg(s1) + 0x60);
        call.move(a1, s2);
        if (call.callGuest(8, kCopyMatrix, kCopied))
            return;
    }
copied:
    call.leave(s1, call.reg(s1) + 0xa0);
    call.leave(a0, call.sp());
    if (call.callGuest(8, kGetEo, kFollowEo))
        return;
followEo:
    call.leave(s0, call.sp() + 0x10);
    call.move(a0, s2);
    call.leave(a1, call.sp());
    call.move(a2, s0);
    if (call.callGuest(8, kTransform, kFollowTransformed))
        return;
followTransformed:
    call.move(a0, s3);
    if (call.callGuest(8, kViewGetTrans, kFollowTrans))
        return;
followTrans:
    call.move(a0, s1);
    call.move(a1, s0);
    call.move(a2, v0);
    if (call.callGuest(8, kAddVector, kFollowed))
        return;
    goto done;
create:
    call.leave(a0, call.sp());
    if (call.callGuest(8, kGetEo, kGotEo))
        return;
gotEo:
    call.leave(a0, call.sp());
    call.leave(a1, call.sp());
    call.leave(a2, call.reg(s1) + 0x10);
    if (call.callGuest(8, kAddVector, kOffset))
        return;
offset:
    call.leave(s0, call.sp() + 0x10);
    call.move(a0, s2);
    call.leave(a1, call.sp());
    call.move(a2, s0);
    if (call.callGuest(8, kTransform, kTransformed))
        return;
transformed:
    call.move(a0, s3);
    if (call.callGuest(8, kViewGetTrans, kGotTrans))
        return;
gotTrans:
    call.move(a2, v0);
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kAddVector, kPlaced))
        return;
placed:
    call.move(a0, s0);
    call.move(a1, s1);
    if (call.callGuest(8, kCreateFx, kCreated))
        return;
created:
    call.move(a1, v0);
    call.leave64(a0, static_cast<uint64_t>(static_cast<int64_t>(call.read<uint64_t>(call.reg(s1)) << 14) >> 32) & 0x3fff);
    if (call.callGuest(8, kRegisterLocator, kRegistered))
        return;
registered:
    call.leave64(v0, call.read<uint64_t>(call.reg(s1) + 0x58) | call.reg64(s4));
    call.write<uint64_t>(call.reg(s1) + 0x58, call.reg64(v0));
done:
    call.close64(kFrame, {{ra, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1d4498, 0x1d44f4u, 0x1d4500u, 0x1d4514u, 0x1d451cu, 0x1d452cu, 0x1d453cu, 0x1d454cu, 0x1d4560u, 0x1d4568u, 0x1d4578u, 0x1d4584u, 0x1d459cu);
TMB_WAITS(0x1d4498);
