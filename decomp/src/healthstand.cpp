// TMB decompilation: healthstand, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/HealthStand.h"
using tmb::decomp::records::HealthStand;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/hierhead.h"
using tmb::decomp::records::hierhead;
#include "records/TheGame.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::TheGame;
using tmb::decomp::records::Camera;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "records/HealthStandRecord.h"
#include "frames/healthstand.h"
#include "records/HealthStandSlot.h"
#include "records/TdResult.h"
#include "records/HealthStands.h"
#include "records/Vehicle.h"
#include "records/FVector.h"
#include "records/Camera.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::GameConst;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using tmb::decomp::records::HealthStandRecord;
using namespace tmb::decomp::frames;
using tmb::decomp::records::HealthStandSlot;
using tmb::decomp::records::TdResult;
using tmb::decomp::records::HealthStands;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::FVector;

// init__Q212HealthStands5Stand
TMB_ROUTINE(0x1371e0, "init__Q212HealthStands5Stand", leaf, v0)
{
    const uint32_t healthStandSlot = call.arg(0);
    // type: healthStandSlot HealthStandSlot
    as<HealthStandSlot>(healthStandSlot)->armed = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<HealthStandSlot>(healthStandSlot)->id = std::bit_cast<uint32_t>(static_cast<int32_t>(-1));
    as<HealthStandSlot>(healthStandSlot)->radarPulse = 0x3f800000u;
    as<HealthStandSlot>(healthStandSlot)->state = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<HealthStandSlot>(healthStandSlot)->timer = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<HealthStandSlot>(healthStandSlot)->car = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<HealthStandSlot>(healthStandSlot)->healthPerFrame = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(sym::o_heap_size.address);
    call.retBits(0x3f800000u);

    // The registers the original leaves.
    call.leave(1, 0x3f800000u); // at
    call.leaveFBits(0, 0x3f800000u);
}

// int HealthStands::prisonShipHasDocked(void)
TMB_ROUTINE(0x1375e8, "prisonShipHasDocked__12HealthStands", leaf, v0)
{
    sdata->normalLevelOrPrisonShipDocked = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
    call.ret(1u);
}

// int healthStandSetInert(int standIndex)
TMB_ROUTINE(0x136d40, "healthStandSetInert__Fi", leaf, v0)
{
    const uint32_t standOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0x70u));
    as<HealthStand>((standOffset + sym::healthStand.address) + 0x68u - 0x8)->z = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(sym::healthStand.address);

    // The registers the original leaves.
    call.leave(3, 0x70u); // v1
    call.leave(4, (standOffset + sym::healthStand.address)); // a0
}

// int healthStandSetPrimed(int standIndex)
TMB_ROUTINE(0x136d60, "healthStandSetPrimed__Fi", leaf, v0)
{
    const uint32_t standOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0x70u));
    as<HealthStand>((standOffset + sym::healthStand.address) + 0x68u - 0x8)->z = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
    as<HealthStand>((standOffset + sym::healthStand.address) + 0x64u - 0x4)->y = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(sym::healthStand.address);

    // The registers the original leaves.
    call.leave(3, 1u); // v1
    call.leave(4, (standOffset + sym::healthStand.address)); // a0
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
    const RegVar standsLeft{call, s1}; // s1, role 1,2
    uint32_t healthStandsSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    bool resumed = call.from == kDone;
    if (call.from == 0)
    {
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        {
            {
                const uint64_t healthStands = call.reg64(a0);
                const uint32_t healthStandsPlus16 = static_cast<uint32_t>(healthStands) + 0x10;
                const uint64_t healthStandsCopy = healthStands;
                healthStandsSaved = static_cast<uint32_t>(healthStandsCopy);
                call.leave(s0, healthStandsPlus16);
                standsLeft = 4;
                call.leave64(s2, healthStandsCopy);
            }
        }
    }
    else if (call.from != kLoop && !resumed)
        return;
    for (;;)
    {
        if (!resumed)
        {
            call.move(a0, s0);
            standsLeft = standsLeft - 1;
            if (call.callGuest(8, kStandInit, kDone))
                return;
        }
        resumed = false;
        const bool more = standsLeft.full() != 0;
        call.leave(s0, call.reg(s0) + 0x80);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    fieldAt<&HealthStands::healthStandCount>(healthStandsSaved) = 0;
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    sdata->numHealthStands = 0;
}
TMB_RESUMES(0x137210, 0x137230u, 0x13723cu);

// void HealthStands::CheckTweakers(void): when +0xc is set, each of the four stands (0x80 bytes each from this +
// 0x10) whose index (+4) is not -1 is primed (healthStandSetPrimed). s0 the stand, s1 the stands left, s2 -1.
TMB_ROUTINE(0x137270, "CheckTweakers__12HealthStands", calls, none)
{
    uint32_t id;
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kSetPrimed = 0x136d60, kLoop = 0x137298, kPrimed = 0x1372ac, kEnd = 0x1372b4
    };
    const RegVar standsThis{call, a0}; // a0, role 0
    const RegVar standSlot{call, s0}; // s0, role 1,2
    const RegVar standsLeft{call, s1}; // s1, role 1,2
    uint32_t healthStandSlot = call.reg(s0); // what s0 holds (a resume re-enters here)
    bool resumed = call.from == kPrimed;
    if (call.from == 0)
    {
        call.open64(0x40, {{s0, 0}, {ra, 0x30}, {s2, 0x20}, {s1, 0x10}});
        const uint32_t on = as<HealthStands>(standsThis)->charges;
        {
            const uint32_t firstSlot = standsThis + 0x10;
            healthStandSlot = firstSlot;
            call.leave(v0, on);
            standSlot = firstSlot;
        }
        if (on != 0)
        {
            standsLeft = 4;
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
            // type: s0 HealthStandSlot
            id = as<HealthStandSlot>(healthStandSlot)->id;
            call.leave(a0, id);
            const bool none = wide(id) == call.reg64(s2);
            standsLeft = standsLeft - 1;
            if (!none && call.callGuest(8, kSetPrimed, kPrimed))
                return;
        }
        resumed = false;
        const bool more = standsLeft.full() != 0;
        standSlot = healthStandSlot + 0x80;
        healthStandSlot = standSlot;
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
    uint32_t wordsRemaining;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kMulDi3 = 0x217ae8, kLoop = 0x136dd0, kStepped = 0x136de0
    };
    constexpr uint32_t kRecordSize = 0x70, kMultiplier = 0x41c64e6d;
    const RegVar germProduct{call, v0}; // v0, role 2
    const RegVar standIndex{call, a0}; // a0, role 0
    const RegVar recordOffset{call, a0}; // a0, role 1
    const RegVar fireTargetAt{call, a1}; // a1, role 0
    const RegVar fireCount{call, a2}; // a2, role 0
    const RegVar seedWordAt{call, s0}; // s0
    const RegVar seedWordsLeft{call, s1}; // s1
    uint32_t seedSlotAt = seedWordAt; // what s0 holds (a resume re-enters here)
    uint32_t wordsLeft = seedWordsLeft; // what s1 holds (a resume re-enters here)
    bool resumed = call.from == kStepped;
    if (call.from == 0)
    {
        call.leave(v1, kRecordSize);
        recordOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, standIndex, kRecordSize));
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint32_t wordsBase = sym::healthStand + 0x40;
            const uint32_t record = recordOffset + sym::healthStand;
            // type: record HealthStandRecord
            const uint64_t germ = sdata->germ;
            const uint32_t standWords = recordOffset + wordsBase;
            as<HealthStandRecord>(record)->arcLength = fireCount;
            as<HealthStandRecord>(record)->state = 2u;
            as<HealthStandRecord>(record)->fireTarget = fireTargetAt;
            as<HealthStandRecord>(record)->countdown = fireCount;
            call.leave(v0, record);
            call.leave(v1, wordsBase);
            call.leave(a3, 2);
            call.leave64(t0, germ);
            seedWordAt = standWords;
            seedSlotAt = seedWordAt;
            seedWordsLeft = 3;
            wordsLeft = seedWordsLeft;
        }
    }
    else if (call.from != kLoop && !resumed)
        return;
    for (;;)
    {
        if (!resumed)
        {
            if (call.callGuest(8, kMulDi3, kStepped, {argIn(a1, kMultiplier), argIn64(a0, call.reg64(t0))}))
                return;
        }
        {
            resumed = false;
            wordsRemaining = wordsLeft - 1;
            const uint64_t seed = germProduct.full() + 0x3039;
            const uint64_t seedWide = seed;
            const uint32_t seedWord = static_cast<uint32_t>(seed);
            sdata->germ = seed;
            call.write<uint32_t>(seedSlotAt, seedWord);
            call.leave(v0, seedWord);
            call.leave64(t0, seedWide);
            seedWordsLeft = wordsRemaining;
            wordsLeft = seedWordsLeft;
        }
        const bool more = static_cast<int64_t>(wide(wordsRemaining)) >= 0;
        seedWordAt = seedSlotAt + 4;
        seedSlotAt = seedWordAt;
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
    const RegVar inertFrames{call, v1}; // v1, role 2
    const RegVar standsLeft{call, s2}; // s2, role 1,2
    const RegVar standAt{call, s0}; // s0
    uint32_t standCursor = standAt; // what s0 holds (a resume re-enters here)
    uint32_t framesPerSecond = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t inertState = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    // Where the loop's body starts: its head, after the call, or at its test.
    int part;
    switch (call.from)
    {
    case 0:
        call.open64(0x70, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x60}});
        {
            {
                const uint64_t healthStands = call.reg64(a0);
                const uint32_t firstSlot = static_cast<uint32_t>(healthStands) + 0x10;
                const uint32_t inertSeconds = fieldAt<&HealthStands::inertSeconds>(static_cast<uint32_t>(healthStands) + 0x4);
                part = 0;
                const uint64_t healthStandsCopy = healthStands;
                self = static_cast<uint32_t>(healthStandsCopy);
                call.leave(a0, inertSeconds);
                standAt = firstSlot;
                standCursor = standAt;
                call.leave64(s1, healthStandsCopy);
                standsLeft = 4;
                call.leave(s3, 0x3c);
                framesPerSecond = call.reg(s3);
                call.leave(s4, 1);
                inertState = call.reg(s4);
                call.leave(s5, 2);
            }
        }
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
            const uint32_t stand = standCursor;
            const int32_t state = std::bit_cast<int32_t>(element<&HealthStands::stands>(stand).state);
            call.leave(v0, static_cast<uint32_t>(state));
            standsLeft = standsLeft - 1;
            call.leave(v1, state < 2);
            if (state >= 2)
            {
                inertFrames.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a0), framesPerSecond));
                if (state == 2)
                {
                    element<&HealthStands::stands>(stand).car = 0;
                    element<&HealthStands::stands>(stand).state = inertState;
                    call.leave(a0, element<&HealthStands::stands>(stand).id);
                    element<&HealthStands::stands>(stand).timer = inertFrames;
                    if (call.callGuest(8, kSetInert, kInert))
                        return;
                    part = 1;
                }
            }
        }
        if (part == 1)
            call.leave(a0, as<HealthStands>(self)->inertSeconds);
        const bool more = standsLeft.full() != 0;
        standAt = standCursor + 0x80;
        standCursor = standAt;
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
    uint32_t standInit;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kCopyMatrix = 0x1daff8, kStandInit = 0x136c70, kSetPrimed = 0x136d60,
        kCopied = 0x137328, kMatrixCopied = 0x137334, kInited = 0x137340, kPrimed = 0x13734c, kEnd = 0x137358
    };
    const RegVar standsThis{call, a0}; // a0, role 0
    const RegVar standPosition{call, s1}; // s1, role 1
    const RegVar standMatrix{call, s2}; // s2, role 1
    const RegVar standNode{call, s3}; // s3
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
        const uint32_t index = (as<hierhead>(standNode)->word >> 7) & 0x7ff;
        call.leave(v0, index);
        call.leave(v1, index < 4);
        call.move(a1, a2);
        if (index >= 4)
            return finish();
        const uint32_t stand = standsThis + (index << 7) + 0x10;
        call.leave(s0, stand);
        standPosition = stand + 0x50;
        standMatrix = stand + 0x10;
        if (call.callGuest(8, kCopyVector, kCopied, {argIn64(a0, standPosition.full())}))
            return;
        [[fallthrough]];
    }
    case kCopied:
        if (call.callGuest(8, kCopyMatrix, kMatrixCopied, {argIn64(a1, call.reg64(s4)), argIn64(a0, standMatrix.full())}))
            return;
        [[fallthrough]];
    case kMatrixCopied:
        if (call.callGuest(8, kStandInit, kInited, {argIn64(a0, standPosition.full()), argIn64(a1, standMatrix.full())}))
            return;
        [[fallthrough]];
    case kInited:
        standInit = call.reg(v0);
        fieldAt<&HealthStandSlot::id>(call.reg(s0) + 0x4) = standInit;
        if (call.callGuest(8, kSetPrimed, kPrimed, {argIn64(a0, call.reg64(v0))}))
            return;
        [[fallthrough]];
    case kPrimed:
        call.leave(v0, as<hierhead>(standNode)->word & 0x7f);
        as<hierhead>(standNode)->word = call.reg(v0);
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
    uint32_t numHealthStands;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kAddVector = 0x1daef0, kLoop = 0x136cd8, kTurned = 0x136ce8, kAdded = 0x136d08
    };
    constexpr uint32_t kRecordSize = 0x70;
    const RegVar recordOffset{call, v0}; // v0, role 1,4
    const RegVar newCount{call, v1}; // v1, role 4
    const RegVar cornersLeft{call, s0}; // s0, role 1,2
    const RegVar standRecordSize{call, s5}; // s5, role 1
    const RegVar cornerAt{call, s3}; // s3
    uint32_t recordSizeSaved = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t corner = cornerAt; // what s3 holds (a resume re-enters here)
    // Where the loop's body starts: its head, after the turn, after the add.
    int part;
    switch (call.from)
    {
    case 0:
    {
        const uint32_t count = sdata->numHealthStands;
        call.leave(a2, kRecordSize);
        call.open64(0x80, {{s4, 0x50}, {s1, 0x20}, {s5, 0x60}, {s3, 0x40}, {s2, 0x30}, {s0, 0x10}, {ra, 0x70}});
        recordOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, count, kRecordSize));
        {
            const uint32_t healthStandTable = sym::healthStand;
            const uint64_t at2 = call.reg64(a0);
            const uint64_t mat = call.reg64(a1);
            const uint32_t record = recordOffset + sym::healthStand;
            // type: record HealthStandRecord
            as<HealthStandRecord>(record)->state = 0;
            const uint32_t cornerPoints = sym::points_789;
            as<HealthStandRecord>(record)->at = static_cast<uint32_t>(at2);
            const uint32_t recordSize = kRecordSize;
            as<HealthStandRecord>(record)->mat = static_cast<uint32_t>(mat);
            part = 0;
            call.leave(v0, record);
            call.leave(v1, healthStandTable);
            call.leave(a0, 0x240000);
            call.leave(a1, cornerPoints);
            cornersLeft = 3;
            call.leave64(s1, mat);
            call.leave(s2, cornerPoints);
            cornerAt = healthStandTable;
            corner = cornerAt;
            call.leave64(s4, at2);
            standRecordSize = recordSize;
            recordSizeSaved = standRecordSize;
        }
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
            cornersLeft = cornersLeft - 1;
            numHealthStands = sdata->numHealthStands;
            call.leave(a0, numHealthStands);
            call.move(a1, sp);
            call.move(a2, s4);
            recordOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, numHealthStands, recordSizeSaved));
            call.leave(a0, recordOffset + corner);
            cornerAt = corner + 0x10;
            corner = cornerAt;
            if (call.callGuest(8, kAddVector, kAdded))
                return;
        }
        const bool more = static_cast<int64_t>(cornersLeft.full()) >= 0;
        call.move(a1, s2);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
        part = 0;
    }
    const uint32_t count = sdata->numHealthStands;
    call.leave(v0, count);
    newCount = count + 1;
    call.close64(0x80, {{ra, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    sdata->numHealthStands = newCount;
}
TMB_RESUMES(0x136c70, 0x136cd8u, 0x136ce8u, 0x136d08u);
// void HealthStands::handleTrigger(_tdResult *hit, Vehicle *car, bool inside): a car at a health stand (the stand
// record this + 0x10 + 128 * hit->+6, u16). Only player cars (+0x580 == 1). Entering a free stand (state +0 == 0)
// sets its +0x6c = 1. A stand armed that way (+0x6c set), still free, with charges left (+0xc) and a damaged car
// (health +0x3f4 below its maximum +0x3f0): one charge used, the stand fires (state 2, +0xc = car, +8 = +8 * 60
// frames, +0x70 = (max - health) / frames, +0x74 = 0, healthStandSetFiring(stand +4, car position, frames)) and +0x6c
// is cleared; the last charge also sets every other stand (4, 128 bytes apart) with an id (+4 != -1) inert.
// s0 this, s1 the stand, t0 the car, s2 the count.
TMB_ROUTINE(0x1379f8, "handleTrigger__12HealthStandsP9_tdResultP7Vehicleb", calls, none)
{
    uint32_t health;
    uint32_t maxHealth;
    uint32_t healthMissing;
    uint32_t fireFramesF;
    uint32_t healthPerFrame;
    uint32_t state2;
    uint32_t state3;
    uint32_t charges;
    uint32_t fireSeconds;
    uint32_t id2;
    uint32_t state;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHealthStandSetInert = 0x136d40, kHealthStandSetFiring = 0x136d88, kAfterHealthStandSetFiring = 0x137ad8, kAfterHealthStandSetInert = 0x137b0c, kNextStand = 0x137af0
    };
    const RegVar isArmed{call, v0}; // v0, role 4
    const RegVar chargesLeft{call, v0}; // v0, role 6,7,10
    const RegVar fireFrames{call, v1}; // v1, role 3
    const RegVar trigger{call, a1}; // a1, role 0
    const RegVar armState{call, a1}; // a1, role 1
    const RegVar triggerStands{call, s0}; // s0, role 1
    const RegVar otherStand{call, s0}; // s0, role 2,3
    const RegVar hitStand{call, s1}; // s1, role 1
    const RegVar standsLeft{call, s2}; // s2, role 2,3
    const RegVar triggerCar{call, t0}; // t0
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t healthStandSlot = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterHealthStandSetFiring:
        goto afterHealthStandSetFiring;
    case kNextStand:
        goto nextStand;
    case kAfterHealthStandSetInert:
        goto afterHealthStandSetInert;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x10}, {s0, 0}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}});
    {
        {
            const uint64_t vehicle = call.reg64(a2);
            const uint64_t healthStands = call.reg64(a0);
            const uint32_t kind = as<TdResult>(trigger)->kind;
            state = as<Vehicle>(static_cast<uint32_t>(vehicle))->state;
            const uint32_t kindOffset = kind << 7;
            const uint32_t slotOffset = kindOffset + 0x10;
            const uint32_t hitSlot = static_cast<uint32_t>(healthStands) + slotOffset;
            const uint32_t stateArg = state;
            const uint64_t vehicleWide = vehicle;
            const uint64_t healthStandsCopy = healthStands;
            healthStandSlot = hitSlot;
            call.leave(v0, slotOffset);
            call.leave(v1, 1);
            armState = stateArg;
            triggerCar.setFull(vehicleWide);
            triggerStands.setFull(healthStandsCopy);
            self = triggerStands;
            hitStand = hitSlot;
        }
    }
    if (wide(state) != 1ull)
        goto done;
    if (call.reg64(a3) == 0)
    {
        // type: s1 HealthStandSlot
        call.leave(v0, as<HealthStandSlot>(healthStandSlot)->armed);
    }
    else
    {
        // type: s1 HealthStandSlot
        state2 = as<HealthStandSlot>(healthStandSlot)->state;
        call.leave(v0, state2);
        if (wide(state2) != 0)
        {
            // type: s1 HealthStandSlot
            isArmed = as<HealthStandSlot>(healthStandSlot)->armed;
            goto checkArmed;
        }
        // type: s1 HealthStandSlot
        as<HealthStandSlot>(healthStandSlot)->armed = armState;
        goto done;
    }
checkArmed:
    call.leave64(ra, as<HealthStandsHandleTriggerFrame>(call.sp())->savedRa);
    if (isArmed.full() == 0)
        goto notArmed;
    // type: s1 HealthStandSlot
    state3 = as<HealthStandSlot>(healthStandSlot)->state;
    call.leave(v0, state3);
    call.leave64(s3, as<HealthStandsHandleTriggerFrame>(call.sp())->savedS3);
    if (wide(state3) != 0)
        goto busy;
    charges = as<HealthStands>(self)->charges;
    chargesLeft = charges;
    call.leave64(s2, as<HealthStandsHandleTriggerFrame>(call.sp())->savedS2);
    if (wide(charges) == 0)
        goto noCharges;
    health = as<Vehicle>(triggerCar)->health;
    f[1] = health;
    maxHealth = as<Vehicle>(triggerCar)->maxHealth;
    f[0] = maxHealth;
    bozo::fcompare(ctx, bozo::ps2f::eq(health, maxHealth));
    call.leave(a0, 0x3c);
    if (!bozo::fcond(ctx))
    {
        fireSeconds = as<HealthStands>(self)->fireSeconds;
        call.leave(v1, fireSeconds);
        healthMissing = bozo::fsub(ctx, maxHealth, health);
        chargesLeft = chargesLeft - 0x1;
        fireFrames.setFull(bozo::mult(ctx->hi, ctx->lo, fireSeconds, 0x3cu));
        {
            as<HealthStands>(self)->charges = chargesLeft;
            const uint32_t cs = as<Vehicle>(triggerCar)->cs;
            // type: s1 HealthStandSlot
            as<HealthStandSlot>(healthStandSlot)->radarPulse = 0;
            const uint32_t id = as<HealthStandSlot>(healthStandSlot)->id;
            const uint32_t csPlus16 = cs + 0x10;
            f[1] = fireFrames;
            fireFramesF = bozo::ps2f::fromInt(f[1]);
            f[1] = fireFramesF;
            as<HealthStandSlot>(healthStandSlot)->state = 2u;
            const uint64_t firingValue = fireFrames.full();
            as<HealthStandSlot>(healthStandSlot)->car = triggerCar;
            as<HealthStandSlot>(healthStandSlot)->timer = fireFrames;
            healthPerFrame = bozo::fdiv(ctx, healthMissing, fireFramesF);
            f[0] = healthPerFrame;
            as<HealthStandSlot>(healthStandSlot)->healthPerFrame = healthPerFrame;
            call.leave(v0, 2);
            if (call.callGuest(8, kHealthStandSetFiring, kAfterHealthStandSetFiring, {argIn(a0, id), argIn(a1, csPlus16), argIn64(a2, firingValue)})) return;
        }
    afterHealthStandSetFiring:
        chargesLeft = as<HealthStands>(self)->charges;
    }
    // type: s1 HealthStandSlot
    as<HealthStandSlot>(healthStandSlot)->armed = 0;
    if (chargesLeft.full() != 0)
        goto done;
    otherStand = self + 0x10;
    self = otherStand;
    standsLeft = 4;
    call.leave(s3, 0xffffffff);
nextStand:
    standsLeft = standsLeft - 0x1;
    if (otherStand.full() != hitStand.full())
    {
        id2 = as<HealthStandSlot>(self)->id;
        call.leave(a0, id2);
        if (wide(id2) == call.reg64(s3))
            goto afterHealthStandSetInert;
         if (call.callGuest(8, kHealthStandSetInert, kAfterHealthStandSetInert)) return;
    }
afterHealthStandSetInert:
    otherStand = self + 0x80;
    self = otherStand;
    if (standsLeft.full() != 0)
    {
        if (call.checkpoint(32, kNextStand)) return;
        goto nextStand;
    }
done:
    call.leave64(ra, as<HealthStandsHandleTriggerFrame>(call.sp())->savedRa);
notArmed:
    call.leave64(s3, as<HealthStandsHandleTriggerFrame>(call.sp())->savedS3);
busy:
    call.leave64(s2, as<HealthStandsHandleTriggerFrame>(call.sp())->savedS2);
noCharges:
    {
        const uint64_t savedS1 = as<HealthStandsHandleTriggerFrame>(call.sp())->savedS1;
        healthStandSlot = static_cast<uint32_t>(savedS1);
        const uint64_t savedS0 = as<HealthStandsHandleTriggerFrame>(call.sp())->savedS0;
        call.leave64(s0, savedS0);
        self = call.reg(s0);
        call.leave64(s1, savedS1);
    }
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x1379f8, 0x137ad8u, 0x137af0u, 0x137b0cu);
TMB_WAITS(0x1379f8);

// void HealthStands::InitAfterDbLoad(int mode): sets normalLevelOrPrisonShipDocked = 1. In game mode 3 (game +0x1a8000
// + 0x6650) the stands are spent (+0xc = 0) and the four (+0x10, 128 bytes apart) with an id (+4 != -1) set inert.
// Otherwise +4 = 20, +8 = 1 and the charges +0xc by the player count (game +0x1a8000 + 0x6654): 1 -> 2, 0 -> 3,
// 2 -> 1, others unchanged; the stands with an id are primed (healthStandSetPrimed). The mode (0..14, through the
// table at 0x4e5660; above, the last case) picks one of three copies of that code; the 6th case gives 2 charges to 0
// players.
// a2 this, a1 the mode, s0 the stand, s1 the count, s2 -1.
TMB_ROUTINE(0x137378, "InitAfterDbLoad__12HealthStandsi", calls, none)
{
    uint32_t id;
    uint32_t id2;
    uint32_t id3;
    uint32_t id4;
    uint64_t healthStands;
    uint32_t difficulty;
    uint32_t difficulty2;
    uint32_t difficulty3;
    uint32_t gameMode;
    uint32_t initAfterDbLoadJumps3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHealthStandSetInert = 0x136d40, kHealthStandSetPrimed = 0x136d60, kAfterHealthStandSetInert = 0x1373dc, kAfterHealthStandSetPrimed1 = 0x13749c, kAfterHealthStandSetPrimed2 = 0x13752c, kAfterHealthStandSetPrimed3 = 0x1375c4, kInertStand = 0x1373c8, kPrimeStandA = 0x137488, kPrimeStandB = 0x137518, kPrimeStandC = 0x1375b0
    };
    const RegVar modeInRange{call, v0}; // v0, role 3
    const RegVar difficultyLevel{call, v1}; // v1, role 5,7,9
    const RegVar standsThis{call, a2}; // a2
    const RegVar gameBase{call, a3}; // a3
    const RegVar standSlot{call, s0}; // s0
    const RegVar slotsLeft{call, s1}; // s1
    uint32_t healthStandSlot = standSlot; // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kInertStand:
        goto inertStand;
    case kAfterHealthStandSetInert:
        goto afterHealthStandSetInert;
    case kPrimeStandA:
        goto primeStandA;
    case kAfterHealthStandSetPrimed1:
        goto afterHealthStandSetPrimed1;
    case kPrimeStandB:
        goto primeStandB;
    case kAfterHealthStandSetPrimed2:
        goto afterHealthStandSetPrimed2;
    case kPrimeStandC:
        goto primeStandC;
    case kAfterHealthStandSetPrimed3:
        goto afterHealthStandSetPrimed3;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0}, {ra, 0x30}, {s2, 0x20}, {s1, 0x10}});
    {
        {
            const uint32_t game = sdata->game;
            const uint64_t thisArg = call.reg64(a0);
            const uint32_t gameHigh = game + 0x1a8000u;
            const uint32_t firstSlot = static_cast<uint32_t>(thisArg) + 0x10;
            gameMode = fieldAt<&TheGame::gameMode>(gameHigh + 0x6650);
            sdata->normalLevelOrPrisonShipDocked = 1u;
            const uint32_t gameModeArg = gameMode;
            healthStands = thisArg;
            healthStandSlot = firstSlot;
            call.leave(v0, 3);
            call.leave(v1, 1);
            call.leave(a0, gameModeArg);
            standsThis.setFull(healthStands);
            gameBase = game;
            standSlot = firstSlot;
        }
    }
    if (wide(gameMode) == 3ull)
    {
        as<HealthStands>(static_cast<uint32_t>(healthStands))->charges = 0;
        slotsLeft = 4;
        call.leave(s2, 0xffffffff);
        while (true)
        {
    inertStand:
            // type: s0 HealthStandSlot
            id = as<HealthStandSlot>(healthStandSlot)->id;
            call.leave(a0, id);
            slotsLeft = slotsLeft - 0x1;
            if (wide(id) != call.reg64(s2))
            {
                 if (call.callGuest(8, kHealthStandSetInert, kAfterHealthStandSetInert)) return;
            }
        afterHealthStandSetInert:
            standSlot = healthStandSlot + 0x80;
            healthStandSlot = standSlot;
            if (slotsLeft.full() == 0)
                break;
            if (call.checkpoint(32, kInertStand)) return;
        }
        call.leave64(ra, as<HealthStandsInitAfterDbLoadFrame>(call.sp())->savedRa);
        goto done;
    }
    modeInRange = call.reg64(a1) < 0xfull;
    {
        const bool c = modeInRange.full() == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto modeC;
    }
    {
        const uint32_t jumpOffset = call.reg(a1) << 2;
        const uint32_t jumpTableBase = call.reg(v0) + 0x5660;
        const uint32_t jumpEntryAt = jumpOffset + jumpTableBase;
        initAfterDbLoadJumps3 = element<&GameConst::initAfterDbLoadJumps3>(jumpEntryAt);
        call.leave(v0, jumpTableBase);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, initAfterDbLoadJumps3);
    }
    {
        const uint32_t target = initAfterDbLoadJumps3;
        switch (target) { case 0x137410: goto modeA; case 0x1374ac: goto modeB; case 0x13753c: goto modeC; default: break; }
        call.jumpGuest(target);
        return;
    }
modeA:
    {
        fieldAt<&HealthStands::inertSeconds>(standsThis + 0x4) = 0x14u;
        const uint32_t gameHigh2 = gameBase + 0x1a8000u;
        difficulty = fieldAt<&TheGame::difficulty>(gameHigh2 + 0x6654);
        fieldAt<&HealthStands::fireSeconds>(standsThis + 0x8) = 1u;
        call.leave(v0, gameHigh2);
        difficultyLevel = difficulty;
        call.leave(a0, 1);
    }
    if (wide(difficulty) == 1ull)
        goto onePlayerA;
    call.leave(v0, static_cast<int64_t>(difficultyLevel.full()) < 2);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, 2);
    }
    else
    {
        slotsLeft = 4;
        if (difficultyLevel.full() == 0)
            goto noPlayersA;
        call.leave(s2, 0xffffffff);
        goto primeStandA;
    }
    slotsLeft = 4;
    if (difficultyLevel.full() == call.reg64(v0))
        goto twoPlayersA;
    call.leave(s2, 0xffffffff);
    goto primeStandA;
noPlayersA:
    call.leave(v0, 3);
    // type: a2 HealthStands
    as<HealthStands>(standsThis)->charges = 3u;
    goto primeA;
onePlayerA:
    call.leave(v0, 2);
    fieldAt<&HealthStands::charges>(standsThis + 0xc) = 2u;
    goto primeA;
twoPlayersA:
    // type: a2 HealthStands
    as<HealthStands>(standsThis)->charges = call.reg(a0);
primeA:
    slotsLeft = 4;
    call.leave(s2, 0xffffffff);
primeStandA:
    // type: s0 HealthStandSlot
    id2 = as<HealthStandSlot>(healthStandSlot)->id;
    call.leave(a0, id2);
    slotsLeft = slotsLeft - 0x1;
    if (wide(id2) != call.reg64(s2))
    {
         if (call.callGuest(8, kHealthStandSetPrimed, kAfterHealthStandSetPrimed1)) return;
    }
afterHealthStandSetPrimed1:
    standSlot = healthStandSlot + 0x80;
    healthStandSlot = standSlot;
    if (slotsLeft.full() != 0)
    {
        if (call.checkpoint(32, kPrimeStandA)) return;
        goto primeStandA;
    }
    call.leave64(ra, as<HealthStandsInitAfterDbLoadFrame>(call.sp())->savedRa);
    goto done;
modeB:
    {
        // type: a2 HealthStands
        as<HealthStands>(standsThis)->inertSeconds = 0x14u;
        const uint32_t gameHigh3 = gameBase + 0x1a8000u;
        difficulty2 = fieldAt<&TheGame::difficulty>(gameHigh3 + 0x6654);
        // type: a2 HealthStands
        as<HealthStands>(standsThis)->fireSeconds = 1u;
        call.leave(v0, gameHigh3);
        difficultyLevel = difficulty2;
        call.leave(a0, 1);
    }
    if (wide(difficulty2) == 1ull)
        goto onePlayerB;
    call.leave(v0, static_cast<int64_t>(difficultyLevel.full()) < 2);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, 2);
    }
    else
    {
        slotsLeft = 4;
        if (difficultyLevel.full() == 0)
            goto noPlayersB;
        call.leave(s2, 0xffffffff);
        goto primeStandB;
    }
    slotsLeft = 4;
    if (difficultyLevel.full() == call.reg64(v0))
        goto onePlayerB;
    call.leave(s2, 0xffffffff);
    goto primeStandB;
noPlayersB:
    call.leave(v0, 2);
    // type: a2 HealthStands
    as<HealthStands>(standsThis)->charges = 2u;
    goto primeB;
onePlayerB:
    // type: a2 HealthStands
    as<HealthStands>(standsThis)->charges = call.reg(a0);
primeB:
    slotsLeft = 4;
    call.leave(s2, 0xffffffff);
primeStandB:
    // type: s0 HealthStandSlot
    id3 = as<HealthStandSlot>(healthStandSlot)->id;
    call.leave(a0, id3);
    slotsLeft = slotsLeft - 0x1;
    if (wide(id3) != call.reg64(s2))
    {
         if (call.callGuest(8, kHealthStandSetPrimed, kAfterHealthStandSetPrimed2)) return;
    }
afterHealthStandSetPrimed2:
    standSlot = healthStandSlot + 0x80;
    healthStandSlot = standSlot;
    if (slotsLeft.full() != 0)
    {
        if (call.checkpoint(32, kPrimeStandB)) return;
        goto primeStandB;
    }
    call.leave64(ra, as<HealthStandsInitAfterDbLoadFrame>(call.sp())->savedRa);
    goto done;
modeC:
    {
        // type: a2 HealthStands
        as<HealthStands>(standsThis)->inertSeconds = 0x14u;
        const uint32_t gameHigh4 = gameBase + 0x1a8000u;
        difficulty3 = fieldAt<&TheGame::difficulty>(gameHigh4 + 0x6654);
        // type: a2 HealthStands
        as<HealthStands>(standsThis)->fireSeconds = 1u;
        call.leave(v0, gameHigh4);
        difficultyLevel = difficulty3;
        call.leave(a0, 1);
    }
    if (wide(difficulty3) == 1ull)
        goto onePlayerC;
    call.leave(v0, static_cast<int64_t>(difficultyLevel.full()) < 2);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, 2);
    }
    else
    {
        slotsLeft = 4;
        if (difficultyLevel.full() == 0)
            goto noPlayersC;
        call.leave(s2, 0xffffffff);
        goto primeStandC;
    }
    slotsLeft = 4;
    if (difficultyLevel.full() == call.reg64(v0))
        goto twoPlayersC;
    call.leave(s2, 0xffffffff);
    goto primeStandC;
noPlayersC:
    call.leave(v0, 3);
    // type: a2 HealthStands
    as<HealthStands>(standsThis)->charges = 3u;
    goto primeC;
onePlayerC:
    call.leave(v0, 2);
    // type: a2 HealthStands
    as<HealthStands>(standsThis)->charges = 2u;
    goto primeC;
twoPlayersC:
    // type: a2 HealthStands
    as<HealthStands>(standsThis)->charges = call.reg(a0);
primeC:
    slotsLeft = 4;
    call.leave(s2, 0xffffffff);
primeStandC:
    // type: s0 HealthStandSlot
    id4 = as<HealthStandSlot>(healthStandSlot)->id;
    call.leave(a0, id4);
    slotsLeft = slotsLeft - 0x1;
    if (wide(id4) != call.reg64(s2))
    {
         if (call.callGuest(8, kHealthStandSetPrimed, kAfterHealthStandSetPrimed3)) return;
    }
afterHealthStandSetPrimed3:
    standSlot = healthStandSlot + 0x80;
    healthStandSlot = standSlot;
    if (slotsLeft.full() != 0)
    {
        if (call.checkpoint(32, kPrimeStandC)) return;
        goto primeStandC;
    }
    call.leave64(ra, as<HealthStandsInitAfterDbLoadFrame>(call.sp())->savedRa);
done:
    {
        const uint64_t savedS2 = as<HealthStandsInitAfterDbLoadFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<HealthStandsInitAfterDbLoadFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<HealthStandsInitAfterDbLoadFrame>(call.sp())->savedS0;
        healthStandSlot = static_cast<uint32_t>(savedS0);
        standSlot.setFull(savedS0);
        slotsLeft.setFull(savedS1);
        call.leave64(s2, savedS2);
    }
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x137378, 0x1373c8u, 0x1373dcu, 0x137488u, 0x13749cu, 0x137518u, 0x13752cu, 0x1375b0u, 0x1375c4u);

// void healthStandsUpdate(void): the stands' sparks. For each of numHealthStands records (healthStand, 0x70 bytes):
// state 1 (+0x68, sparking idle): when the countdown +0x64 runs out it restarts at 17..80 (germ LCG: x * 0x41c64e6d +
// 12345, through __muldi3), with +0x60 = 7, +0x40 a random seed and two different random corners +0x6c/+0x6e (0..3);
// else it counts down. While +0x64 <= +0x60 and the game is not paused (game +0x198000 + 0x60c0 == 0) an electric arc
// joins the corners (particleElectricArc(stand + 16 * corner a, + 16 * b, colours from 19 * count, 0, 2, 0.0001, 0.4
// - 0.02 * count, 1, seed, 1)); at the start the sparky sound plays at corner a. State 2 (fading): +0x64 counts down
// and the fraction left (1 below 2) drives four arcs from each corner to +0x58 (alpha 255 * fraction, random seeds,
// sizes 0.75 / 0.25 / 0.5 of it); at 0 the state is cleared. s1 the stand, s3 the index, s4 the count (then the arc
// count), s0 the corner, s5 the alpha bits, f20 the fraction.
TMB_ROUTINE(0x136e18, "healthStandsUpdate__Fv", calls, none)
{
    uint32_t c0_02;
    uint32_t c0_4;
    uint32_t arcSizeDrop;
    uint32_t alphaF;
    uint32_t alphaInt;
    uint32_t z;
    uint32_t y3;
    uint32_t cornerA3;
    uint32_t y4;
    uint32_t x4;
    uint32_t countdown3;
    uint32_t moreStands;
    uint32_t healthStandCount;
    uint32_t numHealthStands;
    uint32_t countdown2Below2;
    uint32_t xBelowY;
    uint64_t cornerB3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSoundPlayHealthStandSparky = 0x185d48, kParticleElectricArc = 0x1e74c0, kMuldi3 = 0x217ae8, kAfterMuldi31 = 0x136e8c, kAfterMuldi32 = 0x136eb8, kAfterMuldi33 = 0x136edc, kAfterMuldi34 = 0x136f04, kAfterParticleElectricArc1 = 0x137010, kAfterSoundPlayHealthStandSparky = 0x137034, kAfterMuldi35 = 0x13712c, kAfterParticleElectricArc2 = 0x137170, kNextArc = 0x137118, kNextStand = 0x136e58
    };
    const RegVar arcCount{call, t0}; // t0, role 5
    const RegVar germProduct{call, v0}; // v0, role 5,7,9,11,25
    const RegVar arcLen{call, v0}; // v0, role 23
    const RegVar fadeCountdown{call, a0}; // a0, role 11
    const RegVar compareCorner{call, s0}; // s0, role 1
    const RegVar arcCorner{call, s0}; // s0, role 2,3
    const RegVar standRecord{call, s1}; // s1, role 1,2
    const RegVar numStands{call, s4}; // s4, role 1,2,5,6
    const RegVar arcsLeft{call, s4}; // s4, role 3,4
    const RegVar standIndex{call, s3}; // s3
    uint32_t corner = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t index = standIndex; // what s3 holds (a resume re-enters here)
    uint32_t healthStandRecord = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &fraction = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kNextStand:
        goto nextStand;
    case kAfterMuldi31:
        goto afterMuldi31;
    case kAfterMuldi32:
        goto afterMuldi32;
    case kAfterMuldi33:
        goto afterMuldi33;
    case kAfterMuldi34:
        goto afterMuldi34;
    case kAfterParticleElectricArc1:
        goto afterParticleElectricArc1;
    case kAfterSoundPlayHealthStandSparky:
        goto afterSoundPlayHealthStandSparky;
    case kNextArc:
        goto nextArc;
    case kAfterMuldi35:
        goto afterMuldi35;
    case kAfterParticleElectricArc2:
        goto afterParticleElectricArc2;
    default:
        return;
    }
    call.open64(0x90, {{s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {ra, 0x60}, {s5, 0x50}, {s2, 0x20}, {s0, 0}});
    {
        {
            numHealthStands = sdata->numHealthStands;
            // healthStand;
            as<HealthStandsUpdateFrame>(call.sp())->savedF22 = f[22];
            as<HealthStandsUpdateFrame>(call.sp())->savedF21 = f[21];
            as<HealthStandsUpdateFrame>(call.sp())->savedF20 = f[20];
            healthStandRecord = sym::healthStand.address;
            const uint32_t standCount = numHealthStands;
            call.leave(v0, 0x240000);
            standRecord = sym::healthStand.address;
            standIndex = 0;
            index = standIndex;
            numStands = standCount;
        }
    }
    if (static_cast<int64_t>(wide(numHealthStands)) <= 0)
        goto done;
nextStand:
    // type: s1 HealthStandRecord
    z = as<HealthStand>(healthStandRecord + 0x60)->z;
    call.leave(v1, z);
    {
        const bool c = wide(z) != 1ull;
        call.leave(v0, 2);
        if (c)
            goto checkFading;
    }
    y3 = as<HealthStand>(healthStandRecord + 0x60)->y;
    {
        const bool c = wide(y3) != 0;
        call.leave(v0, y3 - 0x1);
        if (c)
            goto countDown;
    }
    {
        const uint64_t germ = sdata->germ;
        as<HealthStand>(healthStandRecord + 0x60)->x = 7u;
        call.leave(v0, 7);
        if (call.callGuest(8, kMuldi3, kAfterMuldi31, {argIn64(a0, germ), argIn64(a1, 0x41c64e6dull)})) return;
    }
afterMuldi31:
    {
        const uint64_t germ3 = germProduct.full() + 0x3039ull;
        const uint64_t germLow6 = germ3 & 0x3full;
        const uint64_t countdownStart = germLow6 + 0x11ull;
        sdata->germ = germ3;
        const uint64_t countdownShifted = countdownStart << 32;
        const uint64_t y2 = static_cast<uint64_t>(static_cast<int64_t>(countdownShifted) >> 32);
        as<HealthStand>(healthStandRecord + 0x60)->y = static_cast<uint32_t>(y2);
        call.leave64(v0, germ3);
        call.leave64(v1, y2);
        if (call.callGuest(8, kMuldi3, kAfterMuldi32, {argIn64(a0, germ3), argIn64(a1, 0x41c64e6dull)})) return;
    }
afterMuldi32:
    {
        const uint64_t germ5 = germProduct.full() + 0x3039ull;
        const uint64_t germShifted2 = germ5 << 32;
        const uint64_t x3 = static_cast<uint64_t>(static_cast<int64_t>(germShifted2) >> 32);
        as<HealthStand>(healthStandRecord + 0x40)->x = static_cast<uint32_t>(x3);
        sdata->germ = germ5;
        call.leave64(v0, germ5);
        call.leave64(v1, x3);
        if (call.callGuest(8, kMuldi3, kAfterMuldi33, {argIn64(a0, germ5), argIn64(a1, 0x41c64e6dull)})) return;
    }
afterMuldi33:
    {
        const uint64_t germ6 = germProduct.full() + 0x3039ull;
        const uint64_t germHigh = germ6 >> 16;
        const uint64_t cornerAMasked = germHigh & 0x3ull;
        sdata->germ = germ6;
        const uint64_t cornerA2 = cornerAMasked & 0xffffull;
        as<HealthStand>(healthStandRecord + 0x60)->cornerA = static_cast<uint32_t>(cornerA2);
        call.leave64(v0, germ6);
        call.leave64(v1, cornerAMasked);
        call.leave64(a0, germ6);
        call.leave64(a1, 0x41c64e6dull);
        compareCorner.setFull(cornerA2);
        corner = compareCorner;
    }
    if (call.callGuest(8, kMuldi3, kAfterMuldi34)) return;
afterMuldi34:
    {
        const uint64_t germ7 = germProduct.full() + 0x3039ull;
        const uint64_t germHigh2 = germ7 >> 16;
        sdata->germ = germ7;
        const uint64_t cornerBMasked = germHigh2 & 0x3ull;
        cornerB3 = cornerBMasked & 0xffffull;
        as<HealthStand>(healthStandRecord + 0x60)->cornerB = static_cast<uint32_t>(cornerB3);
        call.leave64(v0, germ7);
        call.leave64(v1, cornerB3);
    }
    if (cornerB3 != compareCorner.full())
        goto checkArc;
    {
        const uint32_t nextCorner = corner + 1;
        const uint64_t cornerB2 = wide(nextCorner) & 0x3ull;
        as<HealthStand>(healthStandRecord + 0x60)->cornerB = static_cast<uint32_t>(cornerB2);
        call.leave64(v0, cornerB2);
    }
    goto checkArc;
countDown:
    as<HealthStand>(healthStandRecord + 0x60)->y = call.reg(v0);
checkArc:
    {
        const uint32_t y = as<HealthStand>(healthStandRecord + 0x60)->y;
        const uint32_t x = as<HealthStand>(healthStandRecord + 0x60)->x;
        xBelowY = wide(x) < wide(y);
        call.leave(v0, xBelowY);
        arcCount = y;
    }
    if (wide(xBelowY) != 0)
    {
        standIndex = index + 1;
        index = standIndex;
        goto next;
    }
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHigh = game + 0x198000u;
        healthStandCount = fieldAt<&HealthStands::healthStandCount>(gameHigh + 0x60c0);
        call.leave(v0, gameHigh);
        call.leave64(v1, 0x198000ull);
        call.leave(a0, healthStandCount);
    }
    if (wide(healthStandCount) != 0)
    {
        standIndex = index + 1;
        index = standIndex;
        goto next;
    }
    call.leave(a1, 0x13);
    cornerA3 = as<HealthStand>(healthStandRecord + 0x60)->cornerA;
    call.leave(v1, cornerA3);
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, arcCount, 0x13u));
    {
        const uint32_t cornerB = as<HealthStand>(healthStandRecord + 0x60)->cornerB;
        const uint32_t cornerAOffset2 = cornerA3 << 4;
        const uint32_t cornerBOffset = cornerB << 4;
        const uint32_t cornerAAt = healthStandRecord + cornerAOffset2;
        const uint32_t alphaShifted = call.reg(a1) << 24;
        const uint32_t cornerBAt = healthStandRecord + cornerBOffset;
        const uint32_t colourTop = 0x85000000u - alphaShifted;
        const uint64_t colourB = wide(alphaShifted) | 0x804060ull;
        const uint64_t colourA = wide(colourTop) | 0x804060ull;
        call.leave(v0, cornerBOffset);
        call.leave(v1, cornerAOffset2);
        call.leave64(a0, 0x804060ull);
        call.leave(a1, alphaShifted);
        call.leave(a2, colourTop);
        call.leave64(a3, colourA);
        call.leave(t1, cornerAAt);
        call.leave(t2, cornerBAt);
        call.leave64(t3, colourB);
    }
    if (static_cast<int64_t>(arcCount.full()) >= 0)
    {
        f[1] = arcCount;
        f[1] = bozo::ps2f::fromInt(f[1]);
         goto arc;
    }
    {
        const uint32_t halved = arcCount >> 1;
        const uint64_t lowBit = arcCount.full() & 0x1ull;
        const uint64_t halvedRounded = lowBit | wide(halved);
        {
            const uint32_t halfCountInt = static_cast<uint32_t>(halvedRounded);
            const uint32_t halfCountF = bozo::ps2f::fromInt(halfCountInt);
            const uint32_t countF = bozo::fadd(ctx, halfCountF, halfCountF);
            f[1] = countF;
        }
        call.leave64(v0, halvedRounded);
        call.leave(v1, halved);
    }
arc:
    {
        c0_02 = 0x3ca3d70au; // 0.02f
        const uint64_t from2 = call.reg64(t1);
        c0_4 = 0x3ecccccdu; // 0.4f
        f[0] = c0_4;
        const uint64_t cornerBArg = call.reg64(t2);
        arcSizeDrop = bozo::fmul(ctx, f[1], c0_02);
        f[13] = 0x40000000u;
        f[12] = 0;
        const uint64_t colour0 = call.reg64(t3);
        f[14] = 0x38d1b717u; // 0.0001f
        f[15] = bozo::fsub(ctx, c0_4, arcSizeDrop);
        const uint32_t x2 = as<HealthStand>(healthStandRecord + 0x40)->x;
        call.leave(at, 0x40000000);
        if (call.callGuest(8, kParticleElectricArc, kAfterParticleElectricArc1, {argIn64(a0, from2), argIn64(a1, cornerBArg), argIn64(a2, colour0), argIn(t0, 1), argIn(t1, x2), argIn(t2, 1)})) return;
    }
afterParticleElectricArc1:
    y4 = as<HealthStand>(healthStandRecord + 0x60)->y;
    call.leave(v1, y4);
    x4 = as<HealthStand>(healthStandRecord + 0x60)->x;
    call.leave(v0, x4);
    standIndex = index + 1;
    index = standIndex;
    if (wide(y4) != wide(x4))
        goto nextAfterSound;
    {
        const uint32_t cornerA = as<HealthStand>(healthStandRecord + 0x60)->cornerA;
        const uint32_t nextRecord = healthStandRecord + 0x70;
        const uint32_t cornerAOffset = cornerA << 4;
        const uint32_t where = healthStandRecord + cornerAOffset;
        call.leave(a0, where);
        call.leave(s2, nextRecord);
    }
    if (call.callGuest(8, kSoundPlayHealthStandSparky, kAfterSoundPlayHealthStandSparky)) return;
afterSoundPlayHealthStandSparky:
    numStands = sdata->numHealthStands;
    goto loopCheck;
checkFading:
    if (call.reg64(v1) != call.reg64(v0))
    {
        standIndex = index + 1;
        index = standIndex;
        goto next;
    }
    {
        const uint32_t countdown = as<HealthStandRecord>(healthStandRecord)->countdown;
        const uint32_t countdown2 = countdown - 0x1;
        countdown2Below2 = wide(countdown2) < 0x2ull;
        as<HealthStandRecord>(healthStandRecord)->countdown = countdown2;
        call.leave(v0, countdown2Below2);
        fadeCountdown = countdown2;
    }
    if (wide(countdown2Below2) != 0)
    {
        call.leave(at, 0x3f800000); // 1.0f
        fraction = 0x3f800000u;
         goto fadeArcs;
    }
    call.leave(v1, fadeCountdown >> 1);
    if (static_cast<int64_t>(fadeCountdown.full()) >= 0)
    {
        f[14] = fadeCountdown;
        f[14] = bozo::ps2f::fromInt(f[14]);
        call.leave(v0, as<HealthStandRecord>(healthStandRecord)->arcLength);
    }
    else
    {
        const uint64_t lowBit2 = fadeCountdown.full() & 0x1ull;
        const uint64_t roundedBits = lowBit2 | call.reg64(v1);
        {
            const uint32_t halfFadeInt = static_cast<uint32_t>(roundedBits);
            const uint32_t halfFadeF = bozo::ps2f::fromInt(halfFadeInt);
            const uint32_t fadeF = bozo::fadd(ctx, halfFadeF, halfFadeF);
            f[14] = fadeF;
        }
        const uint32_t arcLength = as<HealthStandRecord>(healthStandRecord)->arcLength;
        arcLen = arcLength;
    }
    call.leave(v1, arcLen >> 1);
    if (static_cast<int64_t>(arcLen.full()) >= 0)
    {
        {
            const uint32_t arcLenInt = arcLen;
            const uint32_t arcLenF = bozo::ps2f::fromInt(arcLenInt);
            const uint32_t fadeFraction = bozo::fdiv(ctx, f[14], arcLenF);
            f[0] = arcLenF;
            fraction = fadeFraction;
        }
    }
    else
    {
        const uint64_t lowBit3 = arcLen.full() & 0x1ull;
        const uint64_t roundedBits2 = lowBit3 | call.reg64(v1);
        {
            const uint32_t halfArcLenInt = static_cast<uint32_t>(roundedBits2);
            const uint32_t halfArcLenF = bozo::ps2f::fromInt(halfArcLenInt);
            const uint32_t bigArcLenF = bozo::fadd(ctx, halfArcLenF, halfArcLenF);
            const uint32_t fadeFraction2 = bozo::fdiv(ctx, f[14], bigArcLenF);
            f[0] = bigArcLenF;
            fraction = fadeFraction2;
        }
    }
fadeArcs:
    {
        const uint32_t nextIndex = index + 1;
        f[22] = 0x3e800000u;
        const uint32_t nextRecord2 = healthStandRecord + 0x70;
        alphaF = bozo::fmul(ctx, fraction, 0x437f0000u);
        f[0] = alphaF;
        f[21] = 0x3f000000u;
        const uint64_t prevRecord = standRecord.full();
        alphaInt = bozo::ps2f::toInt(alphaF);
        f[1] = alphaInt;
        const uint32_t asIntCopy = alphaInt;
        const uint32_t asIntHigh = asIntCopy << 16;
        call.leave(at, 0x3f000000);
        call.leave(v0, asIntCopy);
        arcCorner.setFull(prevRecord);
        corner = arcCorner;
        call.leave(s2, nextRecord2);
        standIndex = nextIndex;
        index = standIndex;
        arcsLeft = 3;
        call.leave(s5, asIntHigh);
    }
    while (true)
    {
nextArc:
        {
            const uint64_t germ2 = sdata->germ;
            const uint32_t standsLeft = arcsLeft - 0x1;
            call.leave64(a0, germ2);
            call.leave64(a1, 0x41c64e6dull);
            arcsLeft = standsLeft;
        }
        if (call.callGuest(8, kMuldi3, kAfterMuldi35)) return;
    afterMuldi35:
        {
            f[14] = bozo::fmul(ctx, fraction, f[22]);
            const uint64_t germ4 = germProduct.full() + 0x3039ull;
            f[15] = bozo::fmul(ctx, fraction, f[21]);
            const uint32_t fireTarget = as<HealthStandRecord>(healthStandRecord)->fireTarget;
            f[12] = 0;
            f[13] = 0x3f400000u;
            const uint64_t from = arcCorner.full();
            const uint64_t germShifted = germ4 << 32;
            const uint64_t seed = static_cast<uint64_t>(static_cast<int64_t>(germShifted) >> 32);
            sdata->germ = germ4;
            const uint64_t colour1 = call.reg64(s5) | 0xf0ull;
            call.leave(at, 0x3f400000);
            call.leave64(v0, germ4);
            if (call.callGuest(8, kParticleElectricArc, kAfterParticleElectricArc2, {argIn64(a0, from), argIn(a1, fireTarget), argIn64(a2, 0xffffffff80f06060ull), argIn64(a3, colour1), argIn(t0, 5), argIn64(t1, seed), argIn(t2, 2)})) return;
        }
    afterParticleElectricArc2:
        arcCorner = corner + 0x10;
        corner = arcCorner;
        if (static_cast<int64_t>(arcsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kNextArc)) return;
    }
    countdown3 = as<HealthStandRecord>(healthStandRecord)->countdown;
    call.leave(v0, countdown3);
    if (wide(countdown3) == 0)
    {
        as<HealthStandRecord>(healthStandRecord)->state = 0;
        goto reloadCount;
    }
    numStands = sdata->numHealthStands;
    goto loopCheck;
nextAfterSound:
    call.leave(s2, healthStandRecord + 0x70);
    goto reloadCount;
next:
    call.leave(s2, healthStandRecord + 0x70);
    goto loopCheck;
reloadCount:
    numStands = sdata->numHealthStands;
loopCheck:
    {
        moreStands = static_cast<int64_t>(standIndex.full()) < static_cast<int64_t>(numStands.full());
        const uint64_t nextRecordSaved = call.reg64(s2);
        healthStandRecord = static_cast<uint32_t>(nextRecordSaved);
        call.leave(v0, moreStands);
        standRecord.setFull(nextRecordSaved);
    }
    if (wide(moreStands) != 0)
    {
        if (call.checkpoint(32, kNextStand)) return;
        goto nextStand;
    }
done:
    {
        const uint64_t savedRa = as<HealthStandsUpdateFrame>(call.sp())->savedRa;
        const uint64_t savedS5 = as<HealthStandsUpdateFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<HealthStandsUpdateFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<HealthStandsUpdateFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<HealthStandsUpdateFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<HealthStandsUpdateFrame>(call.sp())->savedS1;
        healthStandRecord = static_cast<uint32_t>(savedS1);
        const uint64_t savedS0 = as<HealthStandsUpdateFrame>(call.sp())->savedS0;
        f[22] = as<HealthStandsUpdateFrame>(call.sp())->savedF22;
        f[21] = as<HealthStandsUpdateFrame>(call.sp())->savedF21;
        f[20] = as<HealthStandsUpdateFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        corner = call.reg(s0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        standIndex.setFull(savedS3);
        index = standIndex;
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x136e18, 0x136e58u, 0x136e8cu, 0x136eb8u, 0x136edcu, 0x136f04u, 0x137010u, 0x137034u, 0x137118u, 0x13712cu, 0x137170u);
TMB_WAITS(0x136e18);

// void HealthStands::update(void): with normalLevelOrPrisonShipDocked set, for each of the four stands (this +0x10,
// 128 bytes apart) by state (+0): 0 primed: with charges (+0xc) each player (game +0x150000 + 0x4b0 players, 0xa00
// bytes apart from game +0x1abe50) gets a radar signal (addRadarSignal(player, 0x13e2, +0x50, 2, 1.0)). 1 inert:
// counts +8 down; with charges the radar pulse +0x74 grows by 1 / (+4 * 60) (in doubles) and signals at that size; at
// 0 the state goes 0 and, with charges, the stand is primed. 2 firing: the car (+0xc) gains +0x70 health, and with a
// destructible (+0x2068) takes a zero hit (vehicleTakeHit(+0x2068, sp (0, 1, 0, 0), ceil(health), 0, car id, car
// +0x1d0, car +0x220)) to refresh it; +8 counts down: at 0 the car's health is restored, state 1, +0xc cleared, +8 =
// +4 * 60 and the stand set inert; before that the car is held still (+0x2c4 = 0) and eased onto the stand (+0x50,
// +0x54; smoothEasyIn 0.05, 0.01). Each stand then updates its sound (updateHealthStandSound(+0x60, +0x50, state)).
// Finally healthStandsUpdate. fp this, s1 the stand, s4 the count, s0/s3 the player, s7 the position, f20 the pulse,
// f22/f21 the easing.
TMB_ROUTINE(0x1375f8, "update__12HealthStands", calls, none)
{
    uint32_t health;
    uint32_t health2;
    uint32_t healthCeilInt;
    uint32_t normalLevelOrPrisonShipDocked;
    uint32_t charges;
    uint32_t charges2;
    uint32_t inertSeconds2;
    uint32_t charges3;
    uint32_t destructible0;
    uint32_t inertSeconds;
    uint32_t playerBelow;
    uint32_t playerBelow2;
    uint32_t standId;
    uint32_t viewCount;
    uint32_t viewCount3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kVehicleTakeHit = 0x125430, kHealthStandSetInert = 0x136d40, kHealthStandSetPrimed = 0x136d60, kHealthStandsUpdate = 0x136e18, kAddRadarSignal = 0x1402a0, kUpdateHealthStandSound = 0x185da8, kVehicleRestoreHealth = 0x1ae0c8, kSmoothEasyIn = 0x1ee1c8, kCeilf = 0x2137d8, kDpadd = 0x217f58, kDpdiv = 0x2182c0, kLitodp = 0x218590, kDptofp = 0x2187e8, kFptodp = 0x219b38, kMemset21d0b8 = 0x21d0b8, kAfterAddRadarSignal1 = 0x13770c, kAfterFptodp = 0x137764, kAfterLitodp = 0x137778, kAfterDpdiv = 0x137788, kAfterDpadd = 0x137794, kAfterDptofp = 0x13779c, kAfterAddRadarSignal2 = 0x1377f0, kAfterHealthStandSetPrimed = 0x137848, kAfterClear = 0x137888, kAfterCeilf = 0x1378a4, kAfterVehicleTakeHit = 0x1378cc, kAfterVehicleRestoreHealth = 0x1378f8, kAfterHealthStandSetInert = 0x13791c, kAfterSmoothEasyIn1 = 0x13794c, kAfterSmoothEasyIn2 = 0x137968, kAfterUpdateHealthStandSound = 0x1379a8, kAfterHealthStandsUpdate = 0x1379b8, kSignalPrimed = 0x1376e0, kSignalInert = 0x1377c8, kNextStand = 0x137660
    };
    const RegVar countdownLeft{call, v0}; // v0, role 31
    const RegVar inertFrames{call, v0}; // v0, role 35
    const RegVar standVehicle{call, v0}; // v0, role 38,40
    const RegVar standState{call, v1}; // v1, role 1
    const RegVar playerOffset{call, a0}; // a0, role 1,9
    const RegVar primedPlayer{call, s0}; // s0, role 1,2
    const RegVar gameRecord{call, s0}; // s0, role 4
    const RegVar firingVehicle{call, s0}; // s0, role 5
    const RegVar gameBase{call, s3}; // s3, role 1
    const RegVar inertPlayer{call, s3}; // s3, role 2,3
    const RegVar standsLeft{call, s4}; // s4, role 1,10
    const RegVar standSound{call, s4}; // s4, role 2,3,4,5,6,7,8,9
    const RegVar healthStands{call, fp}; // fp, role 1
    const RegVar standCursor{call, s1}; // s1
    uint32_t stand = standCursor; // what s1 holds (a resume re-enters here)
    uint32_t count = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(fp); // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &roundedUp = f[0]; // f0, role 12
    uint32_t &easedPosition = f[0]; // f0, role 16,17
    uint32_t &healthStep = f[1]; // f1, role 9
    uint32_t &pulse = f[20]; // f20
    uint32_t &easeStep = f[21]; // f21
    uint32_t &easeRate = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kNextStand:
        goto nextStand;
    case kSignalPrimed:
        goto signalPrimed;
    case kAfterAddRadarSignal1:
        goto afterAddRadarSignal1;
    case kAfterFptodp:
        goto afterFptodp;
    case kAfterLitodp:
        goto afterLitodp;
    case kAfterDpdiv:
        goto afterDpdiv;
    case kAfterDpadd:
        goto afterDpadd;
    case kAfterDptofp:
        goto afterDptofp;
    case kSignalInert:
        goto signalInert;
    case kAfterAddRadarSignal2:
        goto afterAddRadarSignal2;
    case kAfterHealthStandSetPrimed:
        goto afterHealthStandSetPrimed;
    case kAfterClear:
        goto afterClear;
    case kAfterCeilf:
        goto afterCeilf;
    case kAfterVehicleTakeHit:
        goto afterVehicleTakeHit;
    case kAfterVehicleRestoreHealth:
        goto afterVehicleRestoreHealth;
    case kAfterHealthStandSetInert:
        goto afterHealthStandSetInert;
    case kAfterSmoothEasyIn1:
        goto afterSmoothEasyIn1;
    case kAfterSmoothEasyIn2:
        goto afterSmoothEasyIn2;
    case kAfterUpdateHealthStandSound:
        goto afterUpdateHealthStandSound;
    case kAfterHealthStandsUpdate:
        goto afterHealthStandsUpdate;
    default:
        return;
    }
    call.open64(0xe0, {{fp, 0xa0}, {ra, 0xb0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    normalLevelOrPrisonShipDocked = sdata->normalLevelOrPrisonShipDocked;
    call.leave(v0, normalLevelOrPrisonShipDocked);
    healthStands.setFull(call.reg64(a0));
    self = healthStands;
    as<HealthStandsUpdate2Frame>(call.sp())->savedF22 = f[22];
    as<HealthStandsUpdate2Frame>(call.sp())->savedF21 = f[21];
    as<HealthStandsUpdate2Frame>(call.sp())->savedF20 = f[20];
    if (wide(normalLevelOrPrisonShipDocked) == 0)
        goto afterHealthStandsUpdate;
    {
        easeRate = 0x3d4ccccdu; // 0.05f
        as<HealthStandsUpdate2Frame>(call.sp())->playerBase = 0x1a0000u;
        const uint32_t firstStand = self + 0x10;
        easeStep = 0x3c23d70au; // 0.01f
        as<HealthStandsUpdate2Frame>(call.sp())->playerBase = 0x1abe50u;
        standCursor = firstStand;
        stand = standCursor;
        standsLeft = 4;
        count = standsLeft;
    }
nextStand:
    standState = call.read<uint32_t>(stand);
    {
        const bool c = standState.full() == 1ull;
        call.leave(v0, static_cast<int64_t>(standState.full()) < 2);
        if (c)
            goto inert;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (!c)
        {
            call.leave(s5, count - 0x1);
            if (standState.full() == 0)
                goto primed;
            call.leave(s6, stand + 0x50);
            goto otherState;
        }
    }
    call.leave(s5, count - 0x1);
    if (standState.full() == call.reg64(v0))
        goto firing;
    call.leave(s6, stand + 0x50);
    goto otherState;
primed:
    call.leave(v0, call.read<uint32_t>(stand + 4));
    call.leave(v1, 0xffffffff);
    call.leave(s6, stand + 0x50);
    if (call.reg64(v0) == 0xffffffffffffffffull)
        goto otherState;
    charges = fieldAt<&HealthStands::charges>(self + 0xc);
    call.leave(v0, charges);
    gameBase = sdata->game;
    if (wide(charges) == 0)
        goto noCharges;
    {
        const uint32_t standAt = stand + 0x50;
        const uint32_t gameHigh = gameBase + 0x150000u;
        viewCount = fieldAt<&Camera::viewCount>(gameHigh + 0x4b0);
        call.leave(v0, gameHigh);
        call.leave(v1, viewCount);
        primedPlayer = 0;
        call.leave(s6, standAt);
        call.leave(s7, standAt);
    }
    if (static_cast<int64_t>(wide(viewCount)) <= 0)
        goto noPlayers;
    call.leave(s5, count - 0x1);
    call.leave(s2, stand + 0x80);
    standSound = stand + 0x60;
    count = standSound;
    call.leave(v0, as<HealthStandsUpdate2Frame>(call.sp())->playerBase);
signalPrimed:
    {
        f[12] = 0x3f800000u;
        const uint64_t pos = call.reg64(s7);
        call.leave(at, 0x3f800000);
        call.leave(a1, 0x13e2);
        call.leave64(a2, pos);
    }
    ctx->lo = call.reg64(v0);
    call.leave(a3, 2);
    call.leave(v0, 0xa00);
    playerOffset.setFull(bozo::madd(ctx->hi, ctx->lo, primedPlayer, 0xa00u));
    primedPlayer = primedPlayer + 1;
    if (call.callGuest(8, kAddRadarSignal, kAfterAddRadarSignal1, {argIn(a0, gameBase + playerOffset)})) return;
afterAddRadarSignal1:
    {
        const uint32_t gameHigh3 = gameBase + 0x150000u;
        const uint32_t viewCount2 = fieldAt<&Camera::viewCount>(gameHigh3 + 0x4b0);
        playerBelow = static_cast<int64_t>(primedPlayer.full()) < static_cast<int64_t>(wide(viewCount2));
        call.leave(v1, gameHigh3);
    }
    {
        const bool c = wide(playerBelow) != 0;
        call.leave(v0, as<HealthStandsUpdate2Frame>(call.sp())->playerBase);
        if (c)
        {
            if (call.checkpoint(32, kSignalPrimed)) return;
            goto signalPrimed;
        }
    }
    call.leave(a2, fieldAt<&HealthStandSlot::state>(stand));
    goto sound;
inert:
    {
        const uint32_t timer = call.read<uint32_t>(stand + 8);
        standId = call.read<uint32_t>(stand + 4);
        const uint32_t timerNext = timer - 0x1;
        call.write<uint32_t>(stand + 8, timerNext);
        const uint32_t countMinus1 = count - 0x1;
        call.leave(v0, 0xffffffffu);
        call.leave(v1, standId);
        call.leave(s5, countMinus1);
    }
    if (wide(standId) == 0xffffffffffffffffull)
        goto inertNoCharges;
    charges2 = as<HealthStands>(self)->charges;
    call.leave(v0, charges2);
    call.leave(s6, stand + 0x50);
    if (wide(charges2) == 0)
        goto inertNoCharges;
    f[12] = call.read<uint32_t>(stand + 0x74);
    call.move(s7, s6);
    inertPlayer = 0;
    if (call.callGuest(8, kFptodp, kAfterFptodp)) return;
afterFptodp:
    inertSeconds2 = as<HealthStands>(self)->inertSeconds;
    call.leave(a0, inertSeconds2);
    call.leave(v1, 0x3c);
    call.move(s0, v0);
    if (call.callGuest(8, kLitodp, kAfterLitodp, {argIn64(a0, bozo::mult(ctx->hi, ctx->lo, inertSeconds2, 0x3cu))})) return;
afterLitodp:
    {
        const uint64_t lhs = 0xffc0ull << 46;
        const uint64_t rhs = call.reg64(v0);
        if (call.callGuest(8, kDpdiv, kAfterDpdiv, {argIn64(a0, lhs), argIn64(a1, rhs)})) return;
    }
afterDpdiv:
    if (call.callGuest(8, kDpadd, kAfterDpadd, {argIn64(a0, call.reg64(s0)), argIn64(a1, call.reg64(v0))})) return;
afterDpadd:
    if (call.callGuest(8, kDptofp, kAfterDptofp, {argIn64(a0, call.reg64(v0))})) return;
afterDptofp:
    {
        const uint32_t game = sdata->game;
        pulse = f[0];
        const uint32_t gameHigh2 = game + 0x150000u;
        call.write<uint32_t>(stand + 0x74, pulse);
        // type: gameHigh2 TheGame 0x150000
        viewCount3 = element<&TheGame::camera>(gameHigh2 - 0x3f30).viewCount;
        const uint32_t countMinus12 = count - 0x1;
        call.leave(v0, gameHigh2);
        call.leave(v1, viewCount3);
        gameRecord = game;
        call.leave(s5, countMinus12);
    }
    if (static_cast<int64_t>(wide(viewCount3)) <= 0)
        goto inertNoPlayers;
    call.leave(s2, stand + 0x80);
    standSound = stand + 0x60;
    count = standSound;
    call.leave(v0, as<HealthStandsUpdate2Frame>(call.sp())->playerBase);
signalInert:
    call.leave(a1, 0x13e2);
    call.move(a2, s7);
    call.leave(a3, 2);
    ctx->lo = call.reg64(v0);
    f[12] = pulse;
    call.leave(v0, 0xa00);
    playerOffset.setFull(bozo::madd(ctx->hi, ctx->lo, inertPlayer, 0xa00u));
    inertPlayer = inertPlayer + 1;
    if (call.callGuest(8, kAddRadarSignal, kAfterAddRadarSignal2, {argIn(a0, gameRecord + playerOffset)})) return;
afterAddRadarSignal2:
    {
        const uint32_t gameHigh4 = gameRecord + 0x150000u;
        // type: gameHigh4 TheGame 0x150000
        const uint32_t viewCount4 = element<&TheGame::camera>(gameHigh4 - 0x3f30).viewCount;
        playerBelow2 = static_cast<int64_t>(inertPlayer.full()) < static_cast<int64_t>(wide(viewCount4));
        call.leave(v1, gameHigh4);
    }
    {
        const bool c = wide(playerBelow2) != 0;
        call.leave(v0, as<HealthStandsUpdate2Frame>(call.sp())->playerBase);
        if (c)
        {
            if (call.checkpoint(32, kSignalInert)) return;
            goto signalInert;
        }
    }
    call.leave(v0, call.read<uint32_t>(stand + 8));
    goto checkCountdown;
inertNoCharges:
    call.leave(s6, stand + 0x50);
    standSound = stand + 0x60;
    count = standSound;
    call.leave(s2, stand + 0x80);
    goto readCountdown;
inertNoPlayers:
    call.leave(s2, stand + 0x80);
    standSound = stand + 0x60;
    count = standSound;
readCountdown:
    call.leave(v0, call.read<uint32_t>(stand + 8));
checkCountdown:
    if (call.reg64(v0) != 0)
    {
        call.leave(a2, call.read<uint32_t>(stand));
        goto sound;
    }
    charges3 = as<HealthStands>(self)->charges;
    call.leave(v0, charges3);
    call.write<uint32_t>(stand, 0);
    if (wide(charges3) == 0)
        goto readState;
    if (call.callGuest(8, kHealthStandSetPrimed, kAfterHealthStandSetPrimed, {argIn(a0, call.read<uint32_t>(stand + 4))})) return;
afterHealthStandSetPrimed:
    call.leave(a2, call.read<uint32_t>(stand));
    goto sound;
firing:
    {
        const uint32_t vehicle = call.read<uint32_t>(stand + 0xc);
        healthStep = call.read<uint32_t>(stand + 0x70);
        // type: vehicle Vehicle
        health = as<Vehicle>(vehicle)->health;
        const uint32_t timer2 = call.read<uint32_t>(stand + 8);
        health2 = bozo::fadd(ctx, health, healthStep);
        f[0] = health2;
        destructible0 = as<Vehicle>(vehicle)->destructible0;
        const uint32_t timerNext2 = timer2 - 0x1;
        call.write<uint32_t>(stand + 8, timerNext2);
        as<Vehicle>(vehicle)->health = health2;
        call.leave(v0, timerNext2);
        call.leave(v1, vehicle);
        call.leave(a0, destructible0);
    }
    if (wide(destructible0) != 0)
    {
        if (call.callGuest(8, kMemset21d0b8, kAfterClear, {argIn64(a0, call.reg64(sp)), argIn(a1, 0), argIn(a2, 0x10)})) return;
    afterClear:
        {
            f[0] = 0x3f800000u;
            as<HealthStandsUpdate2Frame>(call.sp())->hitVectorY = 0x3f800000u;
            const uint32_t vehicle2 = call.read<uint32_t>(stand + 0xc);
            // type: vehicle2 Vehicle
            f[12] = as<Vehicle>(vehicle2)->health;
            call.leave(at, 0x3f800000);
            firingVehicle = vehicle2;
        }
        if (call.callGuest(8, kCeilf, kAfterCeilf)) return;
    afterCeilf:
        {
            const uint32_t vehicle3 = call.read<uint32_t>(stand + 0xc);
            healthCeilInt = bozo::ps2f::toInt(roundedUp);
            f[1] = healthCeilInt;
            const uint32_t damageBits = healthCeilInt;
            const uint32_t destructible02 = as<Vehicle>(firingVehicle)->destructible0;
            const uint64_t stackArg = call.reg64(sp);
            // type: vehicle3 Vehicle
            const uint32_t carId = as<Vehicle>(vehicle3)->carId;
            const uint32_t driveAnglesAt = vehicle3 + offsetof(Vehicle, driveAngles);
            const uint32_t positionAt = vehicle3 + offsetof(Vehicle, position);
            if (call.callGuest(8, kVehicleTakeHit, kAfterVehicleTakeHit, {argIn(a0, destructible02), argIn64(a1, stackArg), argIn(a2, damageBits), argIn(a3, 0), argIn(t0, carId), argIn(t1, positionAt), argIn(t2, driveAnglesAt)})) return;
        }
    }
afterVehicleTakeHit:
    countdownLeft = call.read<uint32_t>(stand + 8);
    if (countdownLeft.full() != 0)
    {
        call.leave(v0, call.read<uint32_t>(stand + 0xc));
    }
    else
    {
        {
            const uint32_t chargesLeft = call.read<uint32_t>(stand + 0xc);
            const uint32_t countMinus13 = count - 0x1;
            f[12] = 0x3f800000u;
            const uint32_t standAt2 = stand + 0x50;
            const uint32_t standPlus60 = stand + 0x60;
            const uint32_t followingStand = stand + 0x80;
            call.leave(at, 0x3f800000);
            call.leave(a0, chargesLeft);
            call.leave(s2, followingStand);
            standSound = standPlus60;
            count = standSound;
            call.leave(s5, countMinus13);
            call.leave(s6, standAt2);
        }
        if (call.callGuest(8, kVehicleRestoreHealth, kAfterVehicleRestoreHealth)) return;
    afterVehicleRestoreHealth:
        {
            inertSeconds = as<HealthStands>(self)->inertSeconds;
            call.write<uint32_t>(stand, 1u);
            call.write<uint32_t>(stand + 0xc, 0);
            call.leave(v0, inertSeconds);
            call.leave(v1, 0x3c);
        }
        inertFrames.setFull(bozo::mult(ctx->hi, ctx->lo, inertSeconds, 0x3cu));
        call.leave(a0, call.read<uint32_t>(stand + 4));
        call.write<uint32_t>(stand + 8, inertFrames);
        if (call.callGuest(8, kHealthStandSetInert, kAfterHealthStandSetInert)) return;
    afterHealthStandSetInert:
        call.leave(a2, call.read<uint32_t>(stand));
        goto sound;
    }
    f[14] = easeRate;
    f[15] = easeStep;
    call.leave(s5, count - 0x1);
    // type: v0 Vehicle
    as<Vehicle>(call.reg(v0))->speed = 0;
    call.leave(s6, stand + 0x50);
    f[12] = as<Vehicle>(call.reg(v0))->positionWord;
    standSound = stand + 0x60;
    count = standSound;
    f[13] = std::bit_cast<uint32_t>(as<FVector>(stand + 0x50)->x);
    call.leave(s2, stand + 0x80);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn1)) return;
afterSmoothEasyIn1:
    standVehicle = call.read<uint32_t>(stand + 0xc);
    f[14] = easeRate;
    f[15] = easeStep;
    // type: v0 Vehicle
    as<Vehicle>(standVehicle)->positionWord = easedPosition;
    f[12] = as<Vehicle>(standVehicle)->positionWord4;
    f[13] = std::bit_cast<uint32_t>(as<FVector>(stand + 0x50)->y);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2)) return;
afterSmoothEasyIn2:
    standVehicle = call.read<uint32_t>(stand + 0xc);
    // type: v0 Vehicle
    as<Vehicle>(standVehicle)->positionWord4 = easedPosition;
    goto readState;
noCharges:
    call.leave(s5, count - 0x1);
    call.leave(s6, stand + 0x50);
otherState:
    standSound = stand + 0x60;
    count = standSound;
    call.leave(s2, stand + 0x80);
    goto readState;
noPlayers:
    call.leave(s5, count - 0x1);
    call.leave(s2, stand + 0x80);
    standSound = stand + 0x60;
    count = standSound;
readState:
    call.leave(a2, call.read<uint32_t>(stand));
sound:
    call.move(a0, s4);
    call.move(a1, s6);
    standsLeft.setFull(call.reg64(s5));
    count = standsLeft;
    if (call.callGuest(8, kUpdateHealthStandSound, kAfterUpdateHealthStandSound)) return;
afterUpdateHealthStandSound:
    call.move(s1, s2);
    stand = standCursor;
    if (standsLeft.full() != 0)
    {
        if (call.checkpoint(32, kNextStand)) return;
        goto nextStand;
    }
     if (call.callGuest(8, kHealthStandsUpdate, kAfterHealthStandsUpdate)) return;
afterHealthStandsUpdate:
    call.leave64(ra, as<HealthStandsUpdate2Frame>(call.sp())->savedRa);
    call.leave64(fp, as<HealthStandsUpdate2Frame>(call.sp())->savedFp);
    call.leave64(s7, as<HealthStandsUpdate2Frame>(call.sp())->savedS7);
    call.leave64(s6, as<HealthStandsUpdate2Frame>(call.sp())->savedS6);
    call.leave64(s5, as<HealthStandsUpdate2Frame>(call.sp())->savedS5);
    call.leave64(s4, as<HealthStandsUpdate2Frame>(call.sp())->savedS4);
    call.leave64(s3, as<HealthStandsUpdate2Frame>(call.sp())->savedS3);
    call.leave64(s2, as<HealthStandsUpdate2Frame>(call.sp())->savedS2);
    standCursor.setFull(as<HealthStandsUpdate2Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HealthStandsUpdate2Frame>(call.sp())->savedS0);
    f[22] = as<HealthStandsUpdate2Frame>(call.sp())->savedF22;
    f[21] = as<HealthStandsUpdate2Frame>(call.sp())->savedF21;
    f[20] = as<HealthStandsUpdate2Frame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x1375f8, 0x137660u, 0x1376e0u, 0x13770cu, 0x137764u, 0x137778u, 0x137788u, 0x137794u, 0x13779cu, 0x1377c8u, 0x1377f0u, 0x137848u, 0x137888u, 0x1378a4u, 0x1378ccu, 0x1378f8u, 0x13791cu, 0x13794cu, 0x137968u, 0x1379a8u, 0x1379b8u);
TMB_WAITS(0x1375f8);
