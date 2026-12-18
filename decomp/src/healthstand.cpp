// TMB decompilation: healthstand, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// init__Q212HealthStands5Stand
TMB_ROUTINE(0x1371e0, "init__Q212HealthStands5Stand", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0x6cu, 0);
    call.write<int32_t>(call.arg(0) + 0x4u, -1);
    call.write<uint32_t>(call.arg(0) + 0x74u, 0x3f800000u);
    call.write<int32_t>(call.arg(0), 0);
    call.write<int32_t>(call.arg(0) + 0x8u, 0);
    call.write<int32_t>(call.arg(0) + 0xcu, 0);
    call.write<int32_t>(call.arg(0) + 0x70u, 0);
    call.ret(sym::o_heap_size.address);
    call.retBits(0x3f800000u);

    // The registers the original leaves.
    call.leave(1, 0x3f800000u); // at
    call.leaveFBits(0, 0x3f800000u);
}

// HealthStands::prisonShipHasDocked()
TMB_ROUTINE(0x1375e8, "prisonShipHasDocked__12HealthStands", leaf, v0)
{
    call.write<int32_t>(sym::normalLevelOrPrisonShipDocked, 1);
    call.ret(1u);
}

// healthStandSetInert(int)
TMB_ROUTINE(0x136d40, "healthStandSetInert__Fi", leaf, v0)
{
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0x70u));
    call.write<int32_t>((product + sym::healthStand.address) + 0x68u, 0);
    call.ret(sym::healthStand.address);

    // The registers the original leaves.
    call.leave(3, 0x70u); // v1
    call.leave(4, (product + sym::healthStand.address)); // a0
}

// healthStandSetPrimed(int)
TMB_ROUTINE(0x136d60, "healthStandSetPrimed__Fi", leaf, v0)
{
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0x70u));
    call.write<int32_t>((product + sym::healthStand.address) + 0x68u, 1);
    call.write<int32_t>((product + sym::healthStand.address) + 0x64u, 0);
    call.ret(sym::healthStand.address);

    // The registers the original leaves.
    call.leave(3, 1u); // v1
    call.leave(4, (product + sym::healthStand.address)); // a0
}

// void HealthStands::tweakerCallback(void *): HealthStands::CheckTweakers, jumped to.
TMB_ROUTINE(0x137268, "tweakerCallback__12HealthStandsPv", calls, none)
{
    constexpr uint32_t kCheckTweakers = 0x137270;
    call.jumpGuest(kCheckTweakers);
}

// void HealthStands::InitBeforeDbLoad(void): each of the four stands (0x80 bytes each from this + 0x10) reset
// (HealthStands::Stand::init); the count at +0 and numHealthStands then 0. s0 the stand, s1 the stands left, s2 this.
TMB_ROUTINE(0x137210, "InitBeforeDbLoad__12HealthStands", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kStandInit = 0x1371e0, kLoop = 0x137230, kDone = 0x13723c
    };
    bool resumed = call.from == kDone;
    if (call.from == 0)
    {
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        call.move(s2, a0);
        call.leave(s1, 4);
        call.leave(s0, call.reg(s2) + 0x10);
    }
    else if (call.from != kLoop && !resumed)
        return;
    for (;;)
    {
        if (!resumed)
        {
            call.move(a0, s0);
            call.leave(s1, call.reg(s1) - 1);
            if (call.callGuest(8, kStandInit, kDone))
                return;
        }
        resumed = false;
        const bool more = call.reg64(s1) != 0;
        call.leave(s0, call.reg(s0) + 0x80);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.write<uint32_t>(call.reg(s2), 0);
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.write<uint32_t>(sym::numHealthStands, 0);
}
TMB_RESUMES(0x137210, 0x137230u, 0x13723cu);

// void HealthStands::CheckTweakers(void): when +0xc is set, each of the four stands (0x80 bytes each from this +
// 0x10) whose index (+4) is not -1 is primed (healthStandSetPrimed). s0 the stand, s1 the stands left, s2 -1.
TMB_ROUTINE(0x137270, "CheckTweakers__12HealthStands", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kSetPrimed = 0x136d60, kLoop = 0x137298, kPrimed = 0x1372ac, kEnd = 0x1372b4
    };
    bool resumed = call.from == kPrimed;
    if (call.from == 0)
    {
        call.open64(0x40, {{s0, 0}, {ra, 0x30}, {s2, 0x20}, {s1, 0x10}});
        const uint32_t on = call.read<uint32_t>(call.reg(a0) + 0xc);
        call.leave(v0, on);
        call.leave(s0, call.reg(a0) + 0x10);
        if (on != 0)
        {
            call.leave(s1, 4);
            call.leave(s2, 0xffffffffu);
        }
        else
            return call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    }
    else if (call.from == kEnd)
        return call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    else if (call.from != kLoop && !resumed)
        return;
    for (;;)
    {
        if (!resumed)
        {
            call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
            const bool none = call.reg64(a0) == call.reg64(s2);
            call.leave(s1, call.reg(s1) - 1);
            if (!none && call.callGuest(8, kSetPrimed, kPrimed))
                return;
        }
        resumed = false;
        const bool more = call.reg64(s1) != 0;
        call.leave(s0, call.reg(s0) + 0x80);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x137270, 0x137298u, 0x1372acu, 0x1372b4u);

// void healthStandSetFiring(int stand, _fvector *at, int value): the stand's record (0x70 bytes each in healthStand)
// takes at (+0x58), value (+0x60, +0x64) and state 2 (+0x68); its four words at +0x40 are each the high word of the
// random seed germ stepped (germ = germ * 0x41c64e6d + 0x3039, __muldi3). s0 the word, s1 the words left, t0 the
// seed.
TMB_ROUTINE(0x136d88, "healthStandSetFiring__FiP8_fvectori", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kMulDi3 = 0x217ae8, kLoop = 0x136dd0, kStepped = 0x136de0
    };
    constexpr uint32_t kRecordSize = 0x70, kMultiplier = 0x41c64e6d;
    bool resumed = call.from == kStepped;
    if (call.from == 0)
    {
        call.leave(v1, kRecordSize);
        call.leave64(a0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a0), kRecordSize));
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(v1, sym::healthStand + 0x40);
        call.leave(a3, 2);
        call.leave(s1, 3);
        const uint32_t record = call.reg(a0) + sym::healthStand;
        call.leave(v0, record);
        call.leave64(t0, call.read<uint64_t>(sym::germ));
        call.leave(s0, call.reg(a0) + call.reg(v1));
        call.write<uint32_t>(record + 0x60, call.reg(a2));
        call.write<uint32_t>(record + 0x68, call.reg(a3));
        call.write<uint32_t>(record + 0x58, call.reg(a1));
        call.write<uint32_t>(record + 0x64, call.reg(a2));
    }
    else if (call.from != kLoop && !resumed)
        return;
    for (;;)
    {
        if (!resumed)
        {
            call.leave(a1, kMultiplier);
            call.move(a0, t0);
            if (call.callGuest(8, kMulDi3, kStepped))
                return;
        }
        resumed = false;
        call.leave(s1, call.reg(s1) - 1);
        const uint64_t seed = call.reg64(v0) + 0x3039;
        call.leave64(t0, seed);
        call.leave(v0, static_cast<uint32_t>(seed));
        call.write<uint64_t>(sym::germ, seed);
        call.write<uint32_t>(call.reg(s0), call.reg(v0));
        const bool more = static_cast<int64_t>(call.reg64(s1)) >= 0;
        call.leave(s0, call.reg(s0) + 4);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x136d88, 0x136dd0u, 0x136de0u);
TMB_WAITS(0x136d88);

// void HealthStands::cleanup(void): each of the four stands (0x80 bytes each from this + 0x10) in state (+0) 2 goes
// to state 1 with +0xc 0 and +8 the index of this (+4) times 0x3c, and its own index (+4) is made inert
// (healthStandSetInert). s0 the stand, s1 this, s2 the stands left, s3 0x3c, s4 1, s5 2.
TMB_ROUTINE(0x137b30, "cleanup__12HealthStands", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, ra = 31
    };
    enum : uint32_t
    {
        kSetInert = 0x136d40, kLoop = 0x137b70, kInert = 0x137ba4, kNext = 0x137ba8
    };
    // Where the loop's body starts: its head, after the call, or at its test.
    int part;
    switch (call.from)
    {
    case 0:
        call.open64(0x70, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x60}});
        call.leave(s5, 2);
        call.leave(s4, 1);
        call.leave(s3, 0x3c);
        call.leave(s2, 4);
        call.move(s1, a0);
        call.leave(s0, call.reg(s1) + 0x10);
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 4));
        part = 0;
        break;
    case kLoop: part = 0; break;
    case kInert: part = 1; break;
    case kNext: part = 2; break;
    default: return;
    }
    for (;;)
    {
        if (part == 0)
        {
            const uint32_t stand = call.reg(s0);
            const int32_t state = call.read<int32_t>(stand);
            call.leave(v0, static_cast<uint32_t>(state));
            call.leave(s2, call.reg(s2) - 1);
            call.leave(v1, state < 2);
            if (state >= 2)
            {
                call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a0), call.reg(s3)));
                if (state == 2)
                {
                    call.write<uint32_t>(stand + 0xc, 0);
                    call.write<uint32_t>(stand, call.reg(s4));
                    call.leave(a0, call.read<uint32_t>(stand + 4));
                    call.write<uint32_t>(stand + 8, call.reg(v1));
                    if (call.callGuest(8, kSetInert, kInert))
                        return;
                    part = 1;
                }
            }
        }
        if (part == 1)
            call.leave(a0, call.read<uint32_t>(call.reg(s1) + 4));
        const bool more = call.reg64(s2) != 0;
        call.leave(s0, call.reg(s0) + 0x80);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
        part = 0;
    }
    call.close64(0x70, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x137b30, 0x137b70u, 0x137ba4u, 0x137ba8u);

// void HealthStands::addStand(_hierhead *node, _fvector *at, float (*mat)[3]): for a node whose index (bits 7 to 17
// of its first word) is under 4, that stand (0x80 bytes each from this + 0x10) takes at (+0x50) and mat (+0x10,
// mathfCopyVector, mathfCopyMatrix), is set up (healthStandInit, its index kept at +4) and primed
// (healthStandSetPrimed); the node's index bits are then cleared. s0 the stand, s1 its +0x50, s2 its +0x10, s3 node,
// s4 mat.
TMB_ROUTINE(0x1372d0, "addStand__12HealthStandsP9_hierheadP8_fvectorPA3_f", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kCopyMatrix = 0x1daff8, kStandInit = 0x136c70, kSetPrimed = 0x136d60,
        kCopied = 0x137328, kMatrixCopied = 0x137334, kInited = 0x137340, kPrimed = 0x13734c, kEnd = 0x137358
    };
    const auto finish = [&] {
        call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {ra, 0x50}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.move(s4, a3);
        call.move(s3, a1);
        const uint32_t index = (call.read<uint32_t>(call.reg(s3)) >> 7) & 0x7ff;
        call.leave(v0, index);
        call.leave(v1, index < 4);
        call.move(a1, a2);
        if (index >= 4)
            return finish();
        const uint32_t stand = call.reg(a0) + (index << 7) + 0x10;
        call.leave(s0, stand);
        call.leave(s1, stand + 0x50);
        call.leave(s2, stand + 0x10);
        call.move(a0, s1);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        [[fallthrough]];
    }
    case kCopied:
        call.move(a1, s4);
        call.move(a0, s2);
        if (call.callGuest(8, kCopyMatrix, kMatrixCopied))
            return;
        [[fallthrough]];
    case kMatrixCopied:
        call.move(a0, s1);
        call.move(a1, s2);
        if (call.callGuest(8, kStandInit, kInited))
            return;
        [[fallthrough]];
    case kInited:
        call.write<uint32_t>(call.reg(s0) + 4, call.reg(v0));
        call.move(a0, v0);
        if (call.callGuest(8, kSetPrimed, kPrimed))
            return;
        [[fallthrough]];
    case kPrimed:
        call.leave(v0, call.read<uint32_t>(call.reg(s3)) & 0x7f);
        call.write<uint32_t>(call.reg(s3), call.reg(v0));
        [[fallthrough]];
    case kEnd:
        finish();
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x1372d0, 0x137328u, 0x137334u, 0x137340u, 0x13734cu, 0x137358u);

// int healthStandInit(_fvector *at, float (*mat)[3]): a new stand record (0x70 bytes each in healthStand, number
// numHealthStands) holding at (+0x50) and mat (+0x54), state 0 (+0x68); its four corners (+0, 0x10 bytes each) are
// the four offsets of points_789 turned by mat (mathfMulVec into sp) plus at (mathfAddVector). numHealthStands then
// counts it. s0 the corners left, s1 mat, s2 the offset after this one, s3 the corner, s4 at, s5 0x70.
TMB_ROUTINE(0x136c70, "healthStandInit__FP8_fvectorPA3_f", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kAddVector = 0x1daef0, kLoop = 0x136cd8, kTurned = 0x136ce8, kAdded = 0x136d08
    };
    constexpr uint32_t kRecordSize = 0x70;
    // Where the loop's body starts: its head, after the turn, after the add.
    int part;
    switch (call.from)
    {
    case 0:
    {
        const uint32_t count = call.read<uint32_t>(sym::numHealthStands);
        call.leave(a2, kRecordSize);
        call.open64(0x80, {{s4, 0x50}, {s1, 0x20}, {s5, 0x60}, {s3, 0x40}, {s2, 0x30}, {s0, 0x10}, {ra, 0x70}});
        call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, count, kRecordSize));
        call.leave(v1, sym::healthStand);
        call.move(s4, a0);
        call.move(s1, a1);
        const uint32_t record = call.reg(v0) + sym::healthStand;
        call.leave(v0, record);
        call.leave(a0, 0x240000);
        call.move(s3, v1);
        call.write<uint32_t>(record + 0x68, 0);
        call.leave(s2, sym::points_789);
        call.write<uint32_t>(record + 0x50, call.reg(s4));
        call.leave(s5, kRecordSize);
        call.write<uint32_t>(record + 0x54, call.reg(s1));
        call.leave(s0, 3);
        call.move(a1, s2);
        part = 0;
        break;
    }
    case kLoop: part = 0; break;
    case kTurned: part = 1; break;
    case kAdded: part = 2; break;
    default: return;
    }
    for (;;)
    {
        if (part == 0)
        {
            call.move(a0, s1);
            call.move(a2, sp);
            call.leave(s2, call.reg(s2) + 0x10);
            if (call.callGuest(8, kMulVec, kTurned))
                return;
            part = 1;
        }
        if (part == 1)
        {
            call.leave(s0, call.reg(s0) - 1);
            call.leave(a0, call.read<uint32_t>(sym::numHealthStands));
            call.move(a1, sp);
            call.move(a2, s4);
            call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a0), call.reg(s5)));
            call.leave(a0, call.reg(v0) + call.reg(s3));
            call.leave(s3, call.reg(s3) + 0x10);
            if (call.callGuest(8, kAddVector, kAdded))
                return;
        }
        const bool more = static_cast<int64_t>(call.reg64(s0)) >= 0;
        call.move(a1, s2);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
        part = 0;
    }
    const uint32_t count = call.read<uint32_t>(sym::numHealthStands);
    call.leave(v0, count);
    call.leave(v1, count + 1);
    call.close64(0x80, {{ra, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    call.write<uint32_t>(sym::numHealthStands, call.reg(v1));
}
TMB_RESUMES(0x136c70, 0x136cd8u, 0x136ce8u, 0x136d08u);
