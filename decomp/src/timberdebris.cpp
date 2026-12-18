// TMB decompilation: timberdebris, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// skipInstanceProxy(_hierhead *)
TMB_ROUTINE(0x189788, "skipInstanceProxy__FP9_hierhead", leaf, v0)
{
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>((value & 0xfffc0000u)) != 1747451904)
    {
        call.ret(call.arg(0));

        // The registers the original leaves.
        call.leave(3, (value & 0xfffc0000u)); // v1
        call.leave(4, 0x68280000u); // a0
        call.leave64(5, arg64_0); // a1
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x20u);
        call.ret(value2);

        // The registers the original leaves.
        call.leave(3, (value & 0xfffc0000u)); // v1
        call.leave(4, 0x68280000u); // a0
        call.leave64(5, arg64_0); // a1
    }
}

// void TimberDebrisPool::InitBefore(void): the pool's 10 debris records (0x110 bytes each) get +0x0 and +0x8 cleared.
// a0 walks the records, v0 counts down from 10.
TMB_ROUTINE(0x189580, "InitBefore__16TimberDebrisPool", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4
    };
    constexpr uint32_t kNext = 0x189588, kDebrisSize = 0x110;
    if (call.from == 0)
        call.leave(v0, 10);
    else if (call.from != kNext)
        return;
    for (;;)
    {
        const uint32_t debris = call.reg(a0);
        call.write<uint32_t>(debris, 0);
        call.leave(v0, call.reg(v0) - 1);
        call.write<uint32_t>(debris + 0x8, 0);
        call.leave(a0, debris + kDebrisSize);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x189580, 0x189588u);

// void TimberDebrisPool::InitAfter(void): each of the 10 records gets a new cs (csCreate) at +0x8, added to the cs
// list (hierCsAddToCsList). s0 walks the records, s1 counts down from 10.
TMB_ROUTINE(0x1895b0, "InitAfter__16TimberDebrisPool", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58, kAddToCsList = 0x1d4eb8, kNext = 0x1895c8, kCreated = 0x1895d0, kAdded = 0x1895dc
    };
    constexpr uint32_t kDebrisSize = 0x110;
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(s1, 10);
        call.move(s0, a0);
    }
    else if (from != kNext && from != kCreated && from != kAdded)
        return;
    for (;;)
    {
        if (from == 0 || from == kNext)
        {
            call.leave(s1, call.reg(s1) - 1);
            if (call.callGuest(8, kCsCreate, kCreated))
                return;
            from = kCreated;
        }
        if (from == kCreated)
        {
            call.write<uint32_t>(call.reg(s0) + 0x8, call.reg(v0));
            call.move(a0, v0);
            if (call.callGuest(8, kAddToCsList, kAdded))
                return;
        }
        const bool more = call.reg64(s1) != 0;
        call.leave(s0, call.reg(s0) + kDebrisSize);
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
        from = 0;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1895b0, 0x1895c8u, 0x1895d0u, 0x1895dcu);
TMB_WAITS(0x1895b0);

// void TimberDebrisPool::Update(void): TimberDebris::Update on each of the 10 records whose +0x0 is set. s0 walks
// the records, s1 counts down from 10; v0 holds the next record's +0x0.
TMB_ROUTINE(0x1895f8, "Update__16TimberDebrisPool", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kDebrisUpdate = 0x189948, kNext = 0x189618, kUpdated = 0x189630
    };
    constexpr uint32_t kDebrisSize = 0x110;
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(s1, 10);
        call.move(s0, a0);
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    }
    else if (from != kNext && from != kUpdated)
        return;
    for (;;)
    {
        if (from != kUpdated)
        {
            call.move(a0, s0);
            call.leave(s1, call.reg(s1) - 1);
            const bool active = call.reg64(v0) != 0;
            call.leave(s0, call.reg(s0) + kDebrisSize);
            if (active && call.callGuest(8, kDebrisUpdate, kUpdated))
                return;
        }
        if (call.reg64(s1) == 0)
            break;
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        if (call.checkpoint(32, kNext))
            return;
        from = 0;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1895f8, 0x189618u, 0x189630u);
TMB_WAITS(0x1895f8);

// void TimberDebris::Deactivate(void): +0x0 cleared; its cs (+0x8) gets byte +0xc and word +0x0 cleared and its
// angles (+0x60) from its matrix (+0x20) by mathfRPHFromMatrix; then a tail jump to TheGame::BlowDebris(game,
// skipInstanceProxy(+0x4's +0x10), &cs + 0x10, &cs + 0x60, f12 = f13 = the float at 0x4f9408, t0 = 0, f14 = f15 =
// the float at 0x4f940c, t1 = 360).
TMB_ROUTINE(0x189c08, "Deactivate__12TimberDebris", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kRPHFromMatrix = 0x1dbc60, kSkipInstanceProxy = 0x189788, kBlowDebris = 0x10de38,
        kAngled = 0x189c38, kSkipped = 0x189c44
    };
    constexpr uint32_t kBlowSize = 0x4f9408, kBlowSpeed = 0x4f940c;
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self, 0);
        call.leave(v0, call.read<uint32_t>(self + 0x8));
        call.write<uint8_t>(call.reg(v0) + 0xc, 0);
        const uint32_t cs = call.read<uint32_t>(self + 0x8);
        call.leave(a1, cs + 0x60);
        call.write<uint32_t>(cs, 0);
        call.leave(a0, cs + 0x20);
        if (call.callGuest(8, kRPHFromMatrix, kAngled))
            return;
    }
        [[fallthrough]];
    case kAngled:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x4));
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x10));
        if (call.callGuest(8, kSkipInstanceProxy, kSkipped))
            return;
        [[fallthrough]];
    case kSkipped:
    {
        const uint32_t cs = call.read<uint32_t>(call.reg(s0) + 0x8);
        call.move(a1, v0);
        f[12] = call.read<uint32_t>(kBlowSize);
        call.leave(t0, 0);
        f[14] = call.read<uint32_t>(kBlowSpeed);
        call.leave(a3, cs + 0x60);
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave(a2, cs + 0x10);
        f[13] = f[12];
        f[15] = f[14];
        call.leave(t1, 0x168);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.jumpGuest(kBlowDebris);
        return;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x189c08, 0x189c38u, 0x189c44u);
TMB_WAITS(0x189c08);

// float TimberDebris::TestHAT(_fvector *pos, _fvector *normal): by the type of the debris's hierarchy (+0x4's first
// word, bits 7..17): type 0, the normal set to (0, 0, 1) (mathfSetFVector) and the terrain's quick height at pos
// (terrainGetQuickHAT); type 1, hdHatTest(pos, normal, 0); any other type 0. s0 keeps pos.
TMB_ROUTINE(0x1898c0, "TestHAT__12TimberDebrisP8_fvectorT1", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kQuickHAT = 0x1f02b8, kHatTest = 0x1cec90,
        kNormalSet = 0x189918, kTerrainAsked = 0x189920, kHatTested = 0x189934
    };
    constexpr uint32_t kOne = 0x3f800000;
    uint32_t *f = call.ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a1);
        call.leave(v1, call.read<uint32_t>(call.arg(0) + 0x4));
        call.leave(v0, call.read<uint32_t>(call.reg(v1)) >> 7);
        const uint32_t type = call.reg(v0) & 0x7ff;
        call.leave(v1, type);
        call.move(a1, a2);
        if (type == 0)
        {
            f[12] = 0;
            call.move(a0, a1);
            call.leave(at, kOne);
            f[14] = kOne;
            f[13] = f[12];
            if (call.callGuest(8, kSetFVector, kNormalSet))
                return;
            break;
        }
        call.leave(v0, 1);
        if (type == 1)
        {
            call.move(a0, s0);
            call.leave(a2, 0);
            if (call.callGuest(8, kHatTest, kHatTested))
                return;
            return finish();
        }
        f[0] = 0;
        return finish();
    }
    case kNormalSet:
        break;
    case kTerrainAsked:
    case kHatTested:
        return finish();
    default:
        return;
    }
    // kNormalSet
    call.move(a0, s0);
    if (call.callGuest(8, kQuickHAT, kTerrainAsked))
        return;
    finish();
}
TMB_RESUMES(0x1898c0, 0x189918u, 0x189920u, 0x189934u);
TMB_WAITS(0x1898c0);

// void TimberDebris::Init(Destructible *source): the debris takes the source's hierarchy (+0x10, its +0x14 through
// skipInstanceProxy, kept at +0x4; the source's type, its first word >> 18, at +0x100; the source's byte +0x8 set,
// the debris hierarchy's cleared), attaches it to its cs (+0x8: hierSetCsEpNode; byte +0xc set, +0xd cleared), places
// the cs at the source's position (+0x20, mathfCopyVector) and angles (+0x30, mathfRotMatrixRPH), and sets up its
// rigid body (+0x10: its +0x30 the cs; initCylindrical(10, 25, 2, 50); setCenterOfMass(0, 0, 6); reset); then a tail
// jump to TimberDebrisSound::initTimberDebrisSound(+0x104). s0 this, s1 source, s2 source's hierarchy, s3 the body,
// s4 = 1.
TMB_ROUTINE(0x1897b8, "Init__12TimberDebrisP12Destructible", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kSkipInstanceProxy = 0x189788, kSetCsEpNode = 0x1d4ed8, kCopyVector = 0x1daf88, kRotMatrixRPH = 0x1db230,
        kInitCylindrical = 0x1ed1b0, kSetCenterOfMass = 0x1ecfc8, kReset = 0x1ed320, kInitSound = 0x186168,
        kSkipped = 0x1897f0, kAttached = 0x18981c, kPlaced = 0x18983c, kTurned = 0x18984c, kShaped = 0x189878,
        kCentered = 0x189890, kReady = 0x189898
    };
    uint32_t *f = call.ctx->fu;
    const auto cs = [&] { return call.read<uint32_t>(call.reg(s0) + 0x8); };
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x50}, {s2, 0x20}});
        call.leave(s4, 1);
        call.move(s1, a1);
        call.move(s0, a0);
        call.leave(s3, call.reg(s0) + 0x10);
        call.leave(s2, call.read<uint32_t>(call.reg(s1) + 0x10));
        call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x14));
        if (call.callGuest(8, kSkipInstanceProxy, kSkipped))
            return;
        [[fallthrough]];
    case kSkipped:
    {
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self + 0x4, call.reg(v0));
        call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x10));
        call.leave(v0, call.read<uint32_t>(call.reg(v1)) >> 18);
        call.write<uint32_t>(self + 0x100, call.reg(v0));
        call.write<uint8_t>(call.reg(s2) + 0x8, static_cast<uint8_t>(call.reg(s4)));
        call.leave(v0, call.read<uint32_t>(self + 0x4));
        call.write<uint8_t>(call.reg(v0) + 0x8, 0);
        call.leave(a0, cs());
        call.leave(a1, call.read<uint32_t>(self + 0x4));
        if (call.callGuest(8, kSetCsEpNode, kAttached))
            return;
    }
        [[fallthrough]];
    case kAttached:
        call.leave(v1, cs());
        call.leave(a1, call.reg(s1) + 0x20);
        call.write<uint8_t>(call.reg(v1) + 0xc, static_cast<uint8_t>(call.reg(s4)));
        call.leave(v0, cs());
        call.write<uint8_t>(call.reg(v0) + 0xd, 0);
        call.leave(a0, cs() + 0x10);
        if (call.callGuest(8, kCopyVector, kPlaced))
            return;
        [[fallthrough]];
    case kPlaced:
        call.leave(a0, cs() + 0x20);
        call.leave(a1, call.reg(s1) + 0x30);
        if (call.callGuest(8, kRotMatrixRPH, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        call.leave(v0, cs());
        call.move(a0, s3);
        f[12] = 0x41200000; // 10
        call.leave(a1, 2);
        f[13] = 0x41c80000; // 25
        call.leave(at, 0x42480000);
        f[14] = 0x42480000; // 50
        call.write<uint32_t>(call.reg(s3) + 0x30, call.reg(v0));
        if (call.callGuest(8, kInitCylindrical, kShaped))
            return;
        [[fallthrough]];
    case kShaped:
        f[12] = 0;
        call.move(a0, s3);
        call.leave(at, 0x40c00000);
        f[14] = 0x40c00000; // 6
        f[13] = f[12];
        if (call.callGuest(8, kSetCenterOfMass, kCentered))
            return;
        [[fallthrough]];
    case kCentered:
        call.move(a0, s3);
        if (call.callGuest(8, kReset, kReady))
            return;
        [[fallthrough]];
    case kReady:
        call.leave(a0, call.reg(s0) + 0x104);
        call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.jumpGuest(kInitSound);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1897b8, 0x1897f0u, 0x18981cu, 0x18983cu, 0x18984cu, 0x189878u, 0x189890u, 0x189898u);
TMB_WAITS(0x1897b8);
