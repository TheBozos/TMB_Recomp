// TMB decompilation: ped, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/CorpseStrategy_s_accessoryPool.h"
#include "records/CorpseStrategy_s_corpsePool.h"
#include "records/GameConst.h"
#include "records/GameData.h"
#include "records/HierCsPool.h"
#include "records/PedPimp_s_ped.h"
#include "records/Pedestrian_s_animConfig.h"
using tmb::decomp::records::CorpseStrategy_s_accessoryPool;
using tmb::decomp::records::CorpseStrategy_s_corpsePool;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::GameData;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::PedPimp_s_ped;
using tmb::decomp::records::Pedestrian_s_animConfig;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/PedAnimConfigEntry.h"
#include "records/PedAnimConfigFile.h"
#include "records/hierhead.h"
#include "records/hierswitch.h"
using tmb::decomp::records::PedAnimConfigEntry;
using tmb::decomp::records::PedAnimConfigFile;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::hierswitch;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/Pedestrian.h"
#include "frames/ped.h"
#include "records/CorpseSlot.h"
#include "records/CorpseAccessorySlot.h"
#include "records/RigidBody.h"
#include "records/CorpseStrategy.h"
#include "records/StreamingSound.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using tmb::decomp::records::Pedestrian;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::CorpseSlot;
using tmb::decomp::records::CorpseAccessorySlot;
using tmb::decomp::records::RigidBody;
using tmb::decomp::records::CorpseStrategy;
using tmb::decomp::records::StreamingSound;
using tmb::decomp::records::FVector;

// int CorpseStrategy::init(Pedestrian *pedestrian)
// init__14CorpseStrategyP10Pedestrian
TMB_ROUTINE(0x152ec8, "init__14CorpseStrategyP10Pedestrian", leaf, v0)
{
    const uint32_t corpseStrategy = call.arg(0);
    const uint32_t pedestrian = call.arg(1);
    as<CorpseStrategy>(corpseStrategy)->ped = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(pedestrian)));
    as<CorpseStrategy>(corpseStrategy)->fx = std::bit_cast<uint32_t>(static_cast<int32_t>(-1));
    as<CorpseStrategy>(corpseStrategy)->mercyState = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<CorpseStrategy>(corpseStrategy)->corpse = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<CorpseStrategy>(corpseStrategy)->accessory = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(sym::o_heap_size.address);
}

// int Pedestrian::getDbId(void)
TMB_ROUTINE(0x10e0b8, "getDbId__10Pedestrian", leaf, v0)
{
    const uint32_t pedestrian = call.arg(0);
    const int32_t pedCs = std::bit_cast<int32_t>(as<Pedestrian>(pedestrian)->cs);
    // type: value HierCsPool
    const int32_t epNodeAddr = std::bit_cast<int32_t>(as<HierCsPool>(pedCs)->epNode);
    const int32_t headWord = std::bit_cast<int32_t>(as<hierhead>(epNodeAddr)->word);
    call.ret((static_cast<uint32_t>(headWord) >> 18));

    // The registers the original leaves.
    call.leave(3, epNodeAddr); // v1
}

// static Pedestrian *PedPimp::allocPedType(int pedType)
// allocPedType__7PedPimpi
TMB_ROUTINE(0x153568, "allocPedType__7PedPimpi", leaf, v0)
{
    const uint32_t pedPimp = call.arg(0);
    const uint32_t arg0 = pedPimp;
    const uint8_t freeCount = element<&GameData::pedPimp_s_numFreePedsByType>((pedPimp + sym::PedPimp_s_numFreePedsByType.address));
    if (static_cast<int32_t>(static_cast<uint32_t>(freeCount)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(5, 0xau); // a1
        call.leave(6, static_cast<uint32_t>(freeCount)); // a2
        call.leave(8, (call.arg(0) + sym::PedPimp_s_numFreePedsByType.address)); // t0
    }
    else
    {
        const uint32_t typeSlotBase = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0xau));
        element<&GameData::pedPimp_s_numFreePedsByType>((call.arg(0) + sym::PedPimp_s_numFreePedsByType.address)) = std::bit_cast<uint8_t>(static_cast<int8_t>(static_cast<int8_t>(static_cast<uint32_t>(freeCount) - 0x1u)));
        const uint8_t pedSlot = element<&GameData::pedPimp_s_freePedsByType>((((static_cast<uint32_t>(freeCount) - 0x1u & 0xffu) + typeSlotBase) + sym::PedPimp_s_freePedsByType.address));
        const uint32_t pedOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, static_cast<uint32_t>(pedSlot), 0x8cu));
        call.ret((pedOffset + sym::PedPimp_s_ped.address));

        // The registers the original leaves.
        call.leave(3, (((static_cast<uint32_t>(freeCount) - 0x1u & 0xffu) + typeSlotBase) + sym::PedPimp_s_freePedsByType.address)); // v1
        call.leave(4, sym::PedPimp_s_ped.address); // a0
        call.leave(5, typeSlotBase); // a1
        call.leave(6, static_cast<uint32_t>(freeCount) - 0x1u); // a2
        call.leave(7, 0x8cu); // a3
        call.leave(8, (arg0 + sym::PedPimp_s_numFreePedsByType.address)); // t0
    }
}

// static int PedPimp::getPedIndex(Pedestrian *pedestrian)
// getPedIndex__7PedPimpP10Pedestrian
TMB_ROUTINE(0x153650, "getPedIndex__7PedPimpP10Pedestrian", leaf, v0)
{
    const uint32_t pedPimp = call.arg(0);
    const uint32_t pedIndexMagic = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, (pedPimp - sym::PedPimp_s_ped.address), 0x8af8af8bu));
    call.ret((static_cast<uint32_t>(static_cast<int32_t>(pedIndexMagic) >> 2) & 0xffu));

    // The registers the original leaves.
    call.leave(3, sym::PedPimp_s_ped.address); // v1
    call.leave(5, 0x8af8af8bu); // a1
}

// static Pedestrian *PedPimp::getPedPointer(unsigned char pedIndex)
// getPedPointer__7PedPimpUc
TMB_ROUTINE(0x153678, "getPedPointer__7PedPimpUc", leaf, v0)
{
    const uint32_t pedPimp = call.arg(0);
    const uint32_t pedOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, (pedPimp & 0xffu), 0x8cu));
    call.ret((pedOffset + sym::PedPimp_s_ped.address));

    // The registers the original leaves.
    call.leave(4, pedOffset); // a0
}

// freeAccessory__14CorpseStrategyPQ214CorpseStrategy9Accessory
TMB_ROUTINE(0x153808, "freeAccessory__14CorpseStrategyPQ214CorpseStrategy9Accessory", leaf, v0)
{
    const uint32_t corpseStrategy = call.arg(0);
    const uint32_t arg0 = corpseStrategy;
    const int32_t accessoryCs = std::bit_cast<int32_t>(as<CorpseStrategy>(corpseStrategy)->vtable);
    // type: value HierCsPool
    as<HierCsPool>(accessoryCs)->drawMe = std::bit_cast<uint8_t>(static_cast<int8_t>(0));
    const uint8_t corpseStrategy_s_accessoryPool_1e1e = element<&GameData::corpseStrategy_s_accessoryPool>(sym::CorpseStrategy_s_accessoryPool).usedCount;
    element<&GameData::corpseStrategy_s_accessoryPool>(sym::CorpseStrategy_s_accessoryPool).usedCount = std::bit_cast<uint8_t>(static_cast<int8_t>(static_cast<int8_t>(static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) - 0x1u)));
    element<&CorpseStrategy_s_accessoryPool::slotList>((sym::CorpseStrategy_s_accessoryPool.address + (static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) - 0x1u & 0xffu)) + 0x1e00u) = std::bit_cast<uint8_t>(static_cast<int8_t>(static_cast<int8_t>(static_cast<uint32_t>(static_cast<int32_t>((corpseStrategy - sym::CorpseStrategy_s_accessoryPool.address)) >> 8))));
    call.ret(static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) - 0x1u);

    // The registers the original leaves.
    call.leave(3, (sym::CorpseStrategy_s_accessoryPool.address + (static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) - 0x1u & 0xffu))); // v1
    call.leave(4, static_cast<uint32_t>(static_cast<int32_t>((arg0 - sym::CorpseStrategy_s_accessoryPool.address)) >> 8)); // a0
    call.leave(5, (static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) - 0x1u & 0xffu)); // a1
}

// CorpseStrategy::grabAccessory()
TMB_ROUTINE(0x153840, "grabAccessory__14CorpseStrategy", leaf, v0)
{
    const uint8_t corpseStrategy_s_accessoryPool_1e1e = element<&GameData::corpseStrategy_s_accessoryPool>(sym::CorpseStrategy_s_accessoryPool).usedCount;
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) & 0xffu)))) < 0x1eull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e)); // v1
        call.leave(4, (static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) & 0xffu)); // a0
        call.leave(5, sym::CorpseStrategy_s_accessoryPool.address); // a1
    }
    else
    {
        element<&GameData::corpseStrategy_s_accessoryPool>(sym::CorpseStrategy_s_accessoryPool).usedCount = std::bit_cast<uint8_t>(static_cast<int8_t>(static_cast<int8_t>(static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) + 0x1u)));
        const uint8_t value = element<&CorpseStrategy_s_accessoryPool::slotList>((sym::CorpseStrategy_s_accessoryPool.address + (static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) & 0xffu)) + 0x1e00u);
        call.ret(((static_cast<uint32_t>(value) << 8) + sym::CorpseStrategy_s_accessoryPool.address));

        // The registers the original leaves.
        call.leave(3, (static_cast<uint32_t>(value) << 8)); // v1
        call.leave(4, (sym::CorpseStrategy_s_accessoryPool.address + (static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) & 0xffu))); // a0
        call.leave(5, sym::CorpseStrategy_s_accessoryPool.address); // a1
    }
}

// freeCorpse__14CorpseStrategyPQ214CorpseStrategy6Corpse
TMB_ROUTINE(0x153880, "freeCorpse__14CorpseStrategyPQ214CorpseStrategy6Corpse", leaf, v0)
{
    const uint32_t corpseStrategy = call.arg(0);
    const uint8_t corpseStrategy_s_corpsePool_925e = element<&GameData::corpseStrategy_s_corpsePool>(sym::CorpseStrategy_s_corpsePool).usedCount;
    const uint32_t corpseIndexMagic = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, (corpseStrategy - sym::CorpseStrategy_s_corpsePool.address), 0x96f96f97u));
    element<&GameData::corpseStrategy_s_corpsePool>(sym::CorpseStrategy_s_corpsePool).usedCount = std::bit_cast<uint8_t>(static_cast<int8_t>(static_cast<int8_t>(static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) - 0x1u)));
    element<&CorpseStrategy_s_corpsePool::slotList>((0x245e30u + (static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) - 0x1u & 0xffu)) + 0x1240u) = std::bit_cast<uint8_t>(static_cast<int8_t>(static_cast<int8_t>(static_cast<uint32_t>(static_cast<int32_t>(corpseIndexMagic) >> 5))));
    call.ret(static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) - 0x1u);

    // The registers the original leaves.
    call.leave(3, (0x245e30u + (static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) - 0x1u & 0xffu))); // v1
    call.leave(4, static_cast<uint32_t>(static_cast<int32_t>(corpseIndexMagic) >> 5)); // a0
    call.leave(5, (static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) - 0x1u & 0xffu)); // a1
}

// CorpseStrategy::grabCorpse()
TMB_ROUTINE(0x1538c0, "grabCorpse__14CorpseStrategy", leaf, v0)
{
    const uint8_t corpseStrategy_s_corpsePool_925e = element<&GameData::corpseStrategy_s_corpsePool>(sym::CorpseStrategy_s_corpsePool).usedCount;
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) & 0xffu)))) < 0x1eull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e)); // v1
        call.leave(4, (static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) & 0xffu)); // a0
        call.leave(5, 0x245e30u); // a1
        call.leave(6, sym::CorpseStrategy_s_corpsePool.address); // a2
    }
    else
    {
        element<&GameData::corpseStrategy_s_corpsePool>(sym::CorpseStrategy_s_corpsePool).usedCount = std::bit_cast<uint8_t>(static_cast<int8_t>(static_cast<int8_t>(static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) + 0x1u)));
        const uint8_t corpseSlot = element<&CorpseStrategy_s_corpsePool::slotList>((0x245e30u + (static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) & 0xffu)) + 0x1240u);
        const uint32_t corpseOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, static_cast<uint32_t>(corpseSlot), 0x4e0u));
        call.ret((corpseOffset + sym::CorpseStrategy_s_corpsePool.address));

        // The registers the original leaves.
        call.leave(3, 0x4e0u); // v1
        call.leave(4, corpseOffset); // a0
        call.leave(5, 0x245e30u); // a1
        call.leave(6, sym::CorpseStrategy_s_corpsePool.address); // a2
    }
}

// CorpseStrategy::isActive()
TMB_ROUTINE(0x153968, "isActive__14CorpseStrategy", leaf, v0)
{
    const uint32_t corpseStrategy = call.arg(0);
    const int32_t corpseAddr = std::bit_cast<int32_t>(as<CorpseStrategy>(corpseStrategy)->corpse);
    const bool isLess = static_cast<uint64_t>(0ll) < static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(corpseAddr)));
    call.ret(static_cast<uint32_t>(isLess));
}

// int CorpseStrategy::Corpse::isResting(void): whether the corpse has lain still long enough (+0x4d0 above 20).
TMB_ROUTINE(0x152c28, "isResting__Q214CorpseStrategy6Corpse", leaf, v0)
{
    const uint32_t corpseSlot = call.arg(0);
    // type: corpseSlot CorpseSlot
    call.leave(2, call.read<int32_t>(corpseSlot + 0x4d0) >= 21); // v0 from a0
}

// ---- Hand-drafted routines (drafts/n) ---------------------------------------------------------------------------

// void Pedestrian::AnimConfig::set(float a, float b, float c): the three floats at +0, +4 and +8 (written +8 first).
TMB_ROUTINE(0x152250, "set__Q210Pedestrian10AnimConfigfff", leaf, none)
{
    const uint32_t pedestrian_s_animConfig = call.arg(0);
    // type: pedestrian_s_animConfig Pedestrian_s_animConfig
    const uint32_t config = pedestrian_s_animConfig;
    as<Pedestrian_s_animConfig>(config)->animSpeed = call.fargBits(2);
    as<Pedestrian_s_animConfig>(config)->moveSpeed = call.fargBits(0);
    as<Pedestrian_s_animConfig>(config)->turnScale = call.fargBits(1);
}
TMB_WAITS(0x152250);

// void Pedestrian::init(void): a jump to Pedestrian::loadAnimConfig (the code that follows it).
TMB_ROUTINE(0x152260, "init__10Pedestrian", calls, none)
{
    constexpr uint32_t kLoadAnimConfig = 0x152268;
    call.jumpGuest(kLoadAnimConfig);
}
TMB_WAITS(0x152260);

// void Pedestrian::saveAnimConfig(void): does nothing.
TMB_ROUTINE(0x1523b8, "saveAnimConfig__10Pedestrian", leaf, none)
{
}
TMB_WAITS(0x1523b8);

// void Pedestrian::moveForward(float): does nothing.
TMB_ROUTINE(0x1524d8, "moveForward__10Pedestrianf", leaf, none)
{
}
TMB_WAITS(0x1524d8);

// void Pedestrian::addAttachment(_hierhead *node): the node kept by its type (bits 18..20 of its first word): type 1
// at +0x8, type 2 at +0xc; any other is reported (printf of "Unsupported ped attachment typ..." at 0x4e73c0,
// tail-jumped to). Leaves a2 the node, v1 1, v0 2, a1 the type.
TMB_ROUTINE(0x152498, "addAttachment__10PedestrianP9_hierhead", calls, none)
{
    const uint32_t pedestrian = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kPrintf = 0x21d1c8, kUnsupported = 0x4e73c0;
    const uint32_t ped = pedestrian;
    const uint32_t node = call.reg(a1);
    call.move(a2, a1);
    call.leave(v1, 1);
    const uint32_t type = (as<hierhead>(node)->word >> 18) & 7;
    call.leave(a1, type);
    call.leave(v0, 2);
    if (type == 1)
        call.write<uint32_t>(ped + 0x8, node);
    else if (type == 2)
        call.write<uint32_t>(ped + 0xc, node);
    else
    {
        call.leave(a0, kUnsupported);
        call.tailGuest(kPrintf);
    }
}
TMB_WAITS(0x152498);

// void Pedestrian::snapToGround(void): the position of the ped's cs (+0x4, its +0x10) raised by 5, dropped to the
// ground hdHatTest finds under it (its height, f0, taken off the y at cs +0x18). s0 this; the result vector at sp.
TMB_ROUTINE(0x1524e0, "snapToGround__10Pedestrian", calls, none)
{
    uint32_t positionZ2;
    uint32_t positionZ3;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    constexpr uint32_t kHatTest = 0x1cec90, kTested = 0x152518;
    constexpr uint32_t kFive = 0x40a00000;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &groundHeight = f[0]; // f0, role 2
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        {
            const uint32_t fiveBits = kFive;
            f[1] = kFive;
            const uint32_t normal = call.sp();
            const uint64_t selfWide = call.reg64(a0);
            self = static_cast<uint32_t>(selfWide);
            call.leave(at, fiveBits);
            call.leave(a1, normal);
            call.leave(a2, 0);
            call.leave64(s0, selfWide);
        }
        const uint32_t cs = as<PedPimp_s_ped>(self + 0x4)->word;
        // type: cs HierCsPool
        call.leave(v0, cs);
        positionZ2 = as<HierCsPool>(cs)->positionZ;
        call.leave(a0, cs + 0x10);
        positionZ3 = bozo::fadd(ctx, positionZ2, f[1]);
        f[0] = positionZ3;
        as<HierCsPool>(cs)->positionZ = positionZ3;
        if (call.callGuest(8, kHatTest, kTested))
            return;
    }
    else if (call.from != kTested)
        return;
    const uint32_t cs = as<PedPimp_s_ped>(self + 0x4)->word;
    // type: cs HierCsPool
    call.leave(v0, cs);
    {
        const uint32_t positionZ = as<HierCsPool>(cs)->positionZ;
        const uint32_t groundedZ = bozo::fsub(ctx, positionZ, groundHeight);
        as<HierCsPool>(cs)->positionZ = groundedZ;
        f[1] = groundedZ;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1524e0, 0x152518u);
TMB_WAITS(0x1524e0);

// void CorpseStrategy::Corpse::takeHit(_fvector &point, _fvector &direction, float force): the direction scaled by
// force * 60 (mathfScaleVector into sp), applied to the corpse's rigid body (this) at the point by
// RigidBody::resolveCollision with 0 and the constants at 0x4f8cf0 (0.7) and 0x4f8cf4 (0.65). s0 this, s1 the
// direction, s2 the point.
TMB_ROUTINE(0x1526e8, "takeHit__Q214CorpseStrategy6CorpseR8_fvectorT1f", calls, none)
{
    enum
    {
        at = 1, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kScaleVector = 0x1daf60, kResolveCollision = 0x1edc98, kScaled = 0x152720,
                       kResolved = 0x152740;
    constexpr uint32_t kSixty = 0x42700000, kRestitution = 0x3f333333 /* 0.7f */, kFriction = 0x3f266666 /* 0.65f */;
    const RegVar hitDirection{call, s1}; // s1, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &force = f[12]; // f12, role 0
    switch (call.from)
    {
    case 0:
        call.leave(at, kSixty);
        f[0] = kSixty;
        call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
        f[12] = bozo::fmul(ctx, force, f[0]);
        hitDirection.setFull(call.reg64(a2));
        call.move(s0, a0);
        call.move(s2, a1);
        if (call.callGuest(8, kScaleVector, kScaled, {argIn64(a1, hitDirection.full()), argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kScaled:
        f[12] = 0;
        call.move(a0, s0);
        f[13] = kRestitution;
        call.move(a2, s2);
        f[14] = kFriction;
        if (call.callGuest(8, kResolveCollision, kResolved, {argIn64(a3, hitDirection.full()), argIn(a1, call.sp())}))
            return;
        [[fallthrough]];
    case kResolved:
        call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
        break;
    default:
        return;
    }
}
TMB_RESUMES(0x1526e8, 0x152720u, 0x152740u);
TMB_WAITS(0x1526e8);

// void CorpseStrategy::Accessory::takeHit(_fvector &point, _fvector &direction, float force): as the corpse's, on the
// accessory's rigid body (this + 0x10), with the constants at 0x4f8d0c (0.7) and 0x4f8d10 (0.65). s0 this, s1 the
// direction, s2 the point.
TMB_ROUTINE(0x152d28, "takeHit__Q214CorpseStrategy9AccessoryR8_fvectorT1f", calls, none)
{
    enum
    {
        at = 1, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kScaleVector = 0x1daf60, kResolveCollision = 0x1edc98, kScaled = 0x152d60,
                       kResolved = 0x152d80;
    constexpr uint32_t kSixty = 0x42700000, kRestitution = 0x3f333333 /* 0.7f */, kFriction = 0x3f266666 /* 0.65f */;
    const RegVar hitDirection{call, s1}; // s1, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &force = f[12]; // f12, role 0
    switch (call.from)
    {
    case 0:
        call.leave(at, kSixty);
        f[0] = kSixty;
        call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
        f[12] = bozo::fmul(ctx, force, f[0]);
        hitDirection.setFull(call.reg64(a2));
        call.move(s0, a0);
        call.move(s2, a1);
        if (call.callGuest(8, kScaleVector, kScaled, {argIn64(a1, hitDirection.full()), argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kScaled:
        f[12] = 0;
        call.leave(a0, call.reg(s0) + 0x10);
        f[13] = kRestitution;
        call.move(a2, s2);
        f[14] = kFriction;
        if (call.callGuest(8, kResolveCollision, kResolved, {argIn64(a3, hitDirection.full()), argIn(a1, call.sp())}))
            return;
        [[fallthrough]];
    case kResolved:
        call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
        break;
    default:
        return;
    }
}
TMB_RESUMES(0x152d28, 0x152d60u, 0x152d80u);

// void CorpseStrategy::Accessory::update(void): the accessory's rigid body (this + 0x10, s0) pulled by the force at
// 0x4e7400 (0, -305.615, 0, copied to sp), its forces resolved over 1 / timerGetUpdateRate(), then cleared.
TMB_ROUTINE(0x152d98, "update__Q214CorpseStrategy9Accessory", calls, none)
{
    uint32_t rateFloat;
    uint32_t updateRate;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    constexpr uint32_t kApplyWorldForce = 0x1ed3d0, kUpdateRate = 0x1f6a40, kResolveForces = 0x1ede08,
                       kClearForces = 0x1ed380;
    constexpr uint32_t kForced = 0x152dcc, kRated = 0x152dd4, kResolved = 0x152df4, kCleared = 0x152dfc;
    constexpr uint32_t kGravity = 0x4e7400, kOne = 0x3f800000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &timeStep = f[12]; // f12
    switch (call.from)
    {
    case 0:
    {
        call.leave(v0, 0x4e0000);
        const uint64_t lo = call.read<uint64_t>(kGravity);
        const uint64_t hi = call.read<uint64_t>(kGravity + 0x8);
        call.leave64(a1, lo);
        call.leave(v1, kGravity);
        call.leave64(a2, hi);
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.leave(s0, call.reg(a0) + 0x10);
        const uint32_t sp = call.sp();
        as<Update2Frame>(sp)->gravityXY = lo;
        call.move(a0, s0);
        as<Update2Frame>(sp)->gravityZW = hi;
        if (call.callGuest(8, kApplyWorldForce, kForced, {argIn(a1, sp)}))
            return;
        [[fallthrough]];
    }
    case kForced:
        if (call.callGuest(8, kUpdateRate, kRated))
            return;
        [[fallthrough]];
    case kRated:
        updateRate = call.reg(v0);
        rateFloat = bozo::ps2f::fromInt(updateRate);
        f[0] = rateFloat;
        call.leave(at, kOne);
        timeStep = kOne;
        call.move(a0, s0);
        timeStep = bozo::fdiv(ctx, timeStep, rateFloat);
        if (call.callGuest(8, kResolveForces, kResolved))
            return;
        [[fallthrough]];
    case kResolved:
        if (call.callGuest(8, kClearForces, kCleared, {argIn64(a0, call.reg64(s0))}))
            return;
        [[fallthrough]];
    case kCleared:
        call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
        break;
    default:
        return;
    }
}
TMB_RESUMES(0x152d98, 0x152dccu, 0x152dd4u, 0x152df4u, 0x152dfcu);

// void CorpseStrategy::init(void): both pools cleared (memset: s_corpsePool 0x9260 bytes, s_accessoryPool 0x1e20),
// their free lists filled with the indices 29..0 downwards (the corpse pool's bytes +0x925d..+0x9240, the accessory
// pool's +0x1e1d..+0x1e00) and their counts (+0x925e, +0x1e1e) zeroed. s0 the corpse pool, s1 0x240000.
TMB_ROUTINE(0x152e10, "init__14CorpseStrategy", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kMemset = 0x21d0b8, kCorpsesCleared = 0x152e3c, kAccessoriesCleared = 0x152e4c,
                       kCorpseLoop = 0x152e58, kAccessoryLoop = 0x152e90;
    const RegVar corpseFreeIndex{call, v0}; // v0, role 4
    const RegVar accessoryFreeAt{call, v0}; // v0, role 6
    const RegVar corpseFreeAt{call, v1}; // v1, role 3
    const RegVar accessoryFreeIndex{call, v1}; // v1, role 5
    const uint32_t corpses = sym::CorpseStrategy_s_corpsePool, accessories = sym::CorpseStrategy_s_accessoryPool;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.leave(v0, 0x240000);
        call.leave(a1, 0);
        call.leave(s0, corpses);
        call.leave(a2, 0x9260);
        call.move(a0, s0);
        call.leave(s1, 0x240000);
        if (call.callGuest(8, kMemset, kCorpsesCleared))
            return;
        [[fallthrough]];
    case kCorpsesCleared:
        if (call.callGuest(8, kMemset, kAccessoriesCleared, {argIn(a0, accessories), argIn(a1, 0), argIn(a2, 0x1e20)}))
            return;
        [[fallthrough]];
    case kAccessoriesCleared:
        {
            const uint32_t corpseFreeEnd = corpses + 0x925d;
            [[fallthrough]];
            corpseFreeIndex = 0x1d;
            corpseFreeAt = corpseFreeEnd;
        }
    case kCorpseLoop:
        // v1 the byte, v0 its index.
        for (;;)
        {
            call.write<uint8_t>(corpseFreeAt, static_cast<uint8_t>(corpseFreeIndex));
            call.leave(v1, corpseFreeAt - 1);
            call.leave(v0, corpseFreeIndex - 1);
            if (static_cast<int32_t>(call.reg(v0)) < 0)
                break;
            if (call.checkpoint(32, kCorpseLoop))
                return;
        }
        {
            const uint32_t accessoryPool = accessories;
            const uint32_t corpseStrategy_s_corpsePool = corpses + 0x8000;
            as<CorpseStrategy_s_corpsePool>(corpseStrategy_s_corpsePool - 0x8000)->usedCount = 0;
            const uint32_t accessoryFreeEnd = accessories + 0x1e1d;
            [[fallthrough]];
            accessoryFreeAt = accessoryFreeEnd;
            accessoryFreeIndex = 0x1d;
            call.leave(a0, accessoryPool);
        }
    case kAccessoryLoop:
        // v0 the byte, v1 its index.
        for (;;)
        {
            call.write<uint8_t>(accessoryFreeAt, static_cast<uint8_t>(accessoryFreeIndex));
            call.leave(v0, accessoryFreeAt - 1);
            call.leave(v1, accessoryFreeIndex - 1);
            if (static_cast<int32_t>(call.reg(v1)) < 0)
                break;
            if (call.checkpoint(32, kAccessoryLoop))
                return;
        }
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        as<CorpseStrategy_s_accessoryPool>(call.reg(a0))->usedCount = 0;
        break;
    default:
        return;
    }
}
TMB_RESUMES(0x152e10, 0x152e3cu, 0x152e4cu, 0x152e58u, 0x152e90u);

// void CorpseStrategy::update(void): the corpse (+0x8), when there is one and it is not resting (Corpse::isResting),
// updated (Corpse::update); then the accessory (+0xc), if any (Accessory::update, jumped to). s0 this.
TMB_ROUTINE(0x1532b8, "update__14CorpseStrategy", calls, none)
{
    uint64_t isResting;
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kIsResting = 0x152c28, kCorpseUpdate = 0x152758, kAccessoryUpdate = 0x152d98;
    constexpr uint32_t kRestingAsked = 0x1532dc, kCorpseUpdated = 0x1532f0;
    const RegVar notResting{call, v0}; // v0, role 3
    const RegVar strategy{call, s0}; // s0
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t corpse = as<CorpseStrategy>(strategy)->corpse;
        call.leave(a0, corpse);
        call.leave(v0, 0);
        if (corpse == 0)
            return finish();
        if (call.callGuest(8, kIsResting, kRestingAsked))
            return;
        [[fallthrough]];
    }
    case kRestingAsked:
        isResting = call.reg64(v0);
        notResting = isResting < 1 ? 1 : 0;
        if (notResting.full() == 0)
            return finish();
        if (call.callGuest(8, kCorpseUpdate, kCorpseUpdated, {argIn(a0, as<CorpseStrategy>(strategy)->corpse)}))
            return;
        [[fallthrough]];
    case kCorpseUpdated:
    {
        const uint32_t accessory = as<CorpseStrategy>(strategy)->accessory;
        call.leave(a0, accessory);
        finish();
        if (accessory != 0)
            call.jumpGuest(kAccessoryUpdate);
        break;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x1532b8, 0x1532dcu, 0x1532f0u);
TMB_WAITS(0x1532b8);

// void CorpseStrategy::deactivate(void): the corpse (+0x8) and then the accessory (+0xc), each when there is one,
// given back: its particle effect (+0x10) killed (particleKillFx) and set to -1, its pool index pushed on its pool's
// free list (the corpse's: its offset in s_corpsePool / 0x4e0, by the multiply by 0x96f96f97 and >> 5, at pool +
// 0x9240 + the count at +0x925e, the count first lowered; the accessory's: offset >> 8, at +0x1e00 + the count at
// +0x1e1e, after the byte +0xc of its first word's record cleared), the pointer zeroed. s0 this.
TMB_ROUTINE(0x153318, "deactivate__14CorpseStrategy", calls, none)
{
    uint32_t corpse2MinusCorpses;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kKillFx = 0x1e70b0, kCorpseFxKilled = 0x15333c, kAccessoryFxKilled = 0x15339c;
    constexpr uint32_t kDivide39 = 0x96f96f97; // the inverse of 39 modulo 2^32: an exact division by 0x4e0 with >> 5
    const RegVar strategy{call, s0}; // s0, role 1
    uint32_t corpseStrategy = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    const uint32_t corpses = sym::CorpseStrategy_s_corpsePool, accessories = sym::CorpseStrategy_s_accessoryPool;
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        strategy.setFull(call.reg64(a0));
        corpseStrategy = strategy;
        const uint32_t corpse = as<CorpseStrategy>(corpseStrategy)->corpse;
        call.leave(v0, corpse);
        if (corpse == 0)
        {
            call.leave(v0, as<CorpseStrategy>(corpseStrategy)->accessory);
            break;
        }
        if (call.callGuest(8, kKillFx, kCorpseFxKilled, {argIn(a0, as<CorpseStrategy>(corpseStrategy)->fx)}))
            return;
        [[fallthrough]];
    }
    case kCorpseFxKilled:
    {
        const uint32_t self = corpseStrategy;
        {
            const uint32_t corpse2 = as<CorpseStrategy>(self)->corpse;
            as<CorpseStrategy>(self)->fx = 0xffffffffu;
            corpse2MinusCorpses = corpse2 - corpses;
            call.leave(v0, 0x8000);
            call.leave(a1, corpse2MinusCorpses);
        }
        const uint32_t base = corpses + 0x8000;
        // type: base CorpseStrategy_s_corpsePool 0x8000
        call.leave(v1, base);
        const uint32_t count = as<CorpseStrategy_s_corpsePool>(base - 0x8000)->usedCount - 1;
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, corpse2MinusCorpses, kDivide39));
        {
            as<CorpseStrategy_s_corpsePool>(base - 0x8000)->usedCount = static_cast<uint8_t>(count);
            const uint32_t countByte = count & 0xff;
            const uint32_t corpseFreeAt = base + (count & 0xff);
            const uint32_t corpseIndex = static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 5);
            call.write<uint8_t>(corpseFreeAt + 0x1240, static_cast<uint8_t>(corpseIndex));
            as<CorpseStrategy>(self)->corpse = 0;
            const uint32_t accessory2 = as<CorpseStrategy>(self)->accessory;
            call.leave(v0, accessory2);
            call.leave(v1, corpseFreeAt);
            call.leave(a0, countByte);
            call.leave(a1, corpseIndex);
        }
        break;
    }
    case kAccessoryFxKilled:
        break;
    default:
        return;
    }
    if (call.from != kAccessoryFxKilled)
    {
        if (call.reg64(v0) == 0)
            return finish();
        if (call.callGuest(8, kKillFx, kAccessoryFxKilled, {argIn(a0, as<CorpseStrategy>(corpseStrategy)->fx)}))
            return;
    }
    {
        const uint32_t self = corpseStrategy;
        const uint32_t accessory = as<CorpseStrategy>(self)->accessory;
        // type: accessory CorpseAccessorySlot
        as<CorpseStrategy>(self)->fx = 0xffffffffu;
        const uint32_t accessoryPool = accessories;
        const uint32_t record = as<CorpseAccessorySlot>(accessory)->cs;
        // type: record HierCsPool
        const uint32_t accessoryMinusAccessories = accessory - accessories;
        as<HierCsPool>(record)->drawMe = 0;
        const uint32_t accessoryIndex = static_cast<uint32_t>(static_cast<int32_t>(accessoryMinusAccessories) >> 8);
        const uint32_t count = call.read<uint8_t>(accessories + 0x1e1e) - 1;
        call.write<uint8_t>(accessories + 0x1e1e, static_cast<uint8_t>(count));
        const uint32_t countByte2 = count & 0xff;
        const uint32_t accessoryFreeAt = accessories + (count & 0xff);
        call.write<uint8_t>(accessoryFreeAt + 0x1e00, static_cast<uint8_t>(accessoryIndex));
        as<CorpseStrategy>(self)->accessory = 0;
        call.leave(v0, count);
        call.leave(v1, accessoryFreeAt);
        call.leave(a0, accessoryIndex);
        call.leave(a1, countByte2);
    }
    finish();
}
TMB_RESUMES(0x153318, 0x15333cu, 0x15339cu);

// void PedPimp::init(void): Pedestrian::init and CorpseStrategy::init, then the free counts by type
// (s_numFreePedsByType, 25 bytes, from the last) and s_numPeds zeroed, and the word +0x24 of each of the 96 peds of
// s_ped (0x8c bytes each, from the last).
TMB_ROUTINE(0x1533f0, "init__7PedPimp", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, ra = 31
    };
    constexpr uint32_t kPedInit = 0x152260, kCorpseInit = 0x152e10;
    constexpr uint32_t kPedDone = 0x153400, kCorpseDone = 0x153408, kCountsLoop = 0x153418, kPedsLoop = 0x153448;
    const RegVar entryCursor{call, v0}; // v0
    const RegVar entriesLeft{call, v1}; // v1
    switch (call.from)
    {
    case 0:
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kPedInit, kPedDone))
            return;
        [[fallthrough]];
    case kPedDone:
        if (call.callGuest(8, kCorpseInit, kCorpseDone))
            return;
        [[fallthrough]];
    case kCorpseDone:
        {
            const uint32_t lastFreeCount = sym::PedPimp_s_numFreePedsByType + 0x18;
            [[fallthrough]];
            entryCursor = lastFreeCount;
            entriesLeft = 0x18;
        }
    case kCountsLoop:
        // v0 the byte, v1 the bytes left after it.
        for (;;)
        {
            element<&GameData::pedPimp_s_numFreePedsByType>(entryCursor) = 0;
            entriesLeft = entriesLeft - 1;
            entryCursor = entryCursor - 1;
            if (static_cast<int32_t>(entriesLeft) < 0)
                break;
            if (call.checkpoint(32, kCountsLoop))
                return;
        }
        {
            sdata->PedPimp_s_numPeds = 0;
            const uint32_t pedTable = sym::PedPimp_s_ped;
            const uint32_t pedTableEnd = sym::PedPimp_s_ped + 0x33f8;
            [[fallthrough]];
            entryCursor = pedTableEnd;
            entriesLeft = 0x5f;
        }
    case kPedsLoop:
        // v0 the ped's word +0x24, v1 the peds left after it.
        for (;;)
        {
            as<PedPimp_s_ped>(entryCursor)->word = 0;
            entriesLeft = entriesLeft - 1;
            entryCursor = entryCursor - 0x8c;
            if (static_cast<int32_t>(entriesLeft) < 0)
                break;
            if (call.checkpoint(32, kPedsLoop))
                return;
        }
        call.close64(0x10, {{ra, 0}});
        break;
    default:
        return;
    }
}
TMB_RESUMES(0x1533f0, 0x153400u, 0x153408u, 0x153418u, 0x153448u);
TMB_WAITS(0x1533f0);

// void PedPimp::allocPedDbId(int dbId): PedPimp::allocPedType((dbId - 3000) >> 3).
TMB_ROUTINE(0x153548, "allocPedDbId__7PedPimpi", calls, none)
{
    enum
    {
        a0 = 4, ra = 31
    };
    constexpr uint32_t kAllocPedType = 0x153568, kAllocated = 0x15355c;
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kAllocPedType, kAllocated, {argIn(a0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a0) - 3000) >> 3))}))
            return;
    }
    else if (call.from != kAllocated)
        return;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x153548, 0x15355cu);

// void PedPimp::freePed(Pedestrian *ped): the ped's cs (+0x4) bytes +0xc and +0xd cleared, and its index
// (PedPimp::getPedIndex) pushed on its type's free list: s_freePedsByType[type * 10 + s_numFreePedsByType[type]++],
// the type (Pedestrian::getDbId() - 3000) >> 3. s0 the type (then its count's address), s1 the ped.
TMB_ROUTINE(0x1535c8, "freePed__7PedPimpP10Pedestrian", calls, none)
{
    uint32_t dbId;
    uint32_t pedIndex;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kGetDbId = 0x10e0b8, kGetPedIndex = 0x153650, kDbIdGot = 0x1535e0, kIndexGot = 0x153600;
    const RegVar typeIndex{call, s0}; // s0, role 1
    const RegVar pedArg{call, s1}; // s1, role 1
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        pedArg.setFull(call.reg64(a0));
        if (call.callGuest(8, kGetDbId, kDbIdGot))
            return;
        [[fallthrough]];
    case kDbIdGot:
        dbId = call.reg(v0);
    {
        {
            const uint32_t ped = pedArg;
            const uint32_t hierCsPool2 = call.read<uint32_t>(ped + 0x4);
            const uint32_t pedType = static_cast<uint32_t>(static_cast<int32_t>(dbId - 3000) >> 3);
            const uint64_t pedestrian = pedArg.full();
            as<HierCsPool>(hierCsPool2)->drawMe = 0;
            const uint32_t hierCsPool = call.read<uint32_t>(ped + 0x4);
            as<HierCsPool>(hierCsPool)->collideMe = 0;
            call.leave(v0, hierCsPool);
            call.leave(v1, hierCsPool2);
            call.leave64(a0, pedestrian);
            typeIndex = pedType;
        }
        if (call.callGuest(8, kGetPedIndex, kIndexGot))
            return;
        [[fallthrough]];
    }
    case kIndexGot:
        pedIndex = call.reg(v0);
    {
        call.leave(v1, 0x250000);
        call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, typeIndex, 10));
        {
            const uint32_t counter = typeIndex + sym::PedPimp_s_numFreePedsByType;
            const uint32_t count = element<&GameData::pedPimp_s_numFreePedsByType>(counter);
            const uint32_t freeSlotAt = count + call.reg(a2) + sym::PedPimp_s_freePedsByType;
            const uint32_t countNext = count + 1;
            const uint32_t freePedsTable = sym::PedPimp_s_freePedsByType;
            element<&GameData::pedPimp_s_numFreePedsByType>(counter) = static_cast<uint8_t>(count + 1);
            element<&GameData::pedPimp_s_freePedsByType>(freeSlotAt) = static_cast<uint8_t>(pedIndex);
            call.leave(v1, freeSlotAt);
            call.leave(a0, countNext);
            call.leave(a1, freePedsTable);
            call.leave(s0, counter);
        }
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        break;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x1535c8, 0x1535e0u, 0x153600u);

// bool CorpseStrategy::isDead(void): whether the corpse (+0x8) is there and resting (Corpse::isResting); false
// without one.
TMB_ROUTINE(0x153908, "isDead__14CorpseStrategy", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, ra = 31
    };
    constexpr uint32_t kIsResting = 0x152c28, kAsked = 0x153924;
    const RegVar restState{call, v0}; // v0, role 2
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        const uint32_t corpse = as<CorpseStrategy>(call.reg(a0))->corpse;
        call.leave(a0, corpse);
        call.leave(v0, 0);
        if (corpse != 0)
        {
            if (call.callGuest(8, kIsResting, kAsked))
                return;
            call.leave(v0, restState.full() != 0 ? 1 : 0);
        }
    }
    else if (call.from == kAsked)
        call.leave(v0, call.reg64(v0) != 0 ? 1 : 0);
    else
        return;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x153908, 0x153924u);

// bool CorpseStrategy::isDying(void): whether the corpse (+0x8) is there and not yet resting (Corpse::isResting);
// false without one.
TMB_ROUTINE(0x153938, "isDying__14CorpseStrategy", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, ra = 31
    };
    constexpr uint32_t kIsResting = 0x152c28, kAsked = 0x153954;
    const RegVar restState{call, v0}; // v0, role 2
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        const uint32_t corpse = as<CorpseStrategy>(call.reg(a0))->corpse;
        call.leave(a0, corpse);
        call.leave(v0, 0);
        if (corpse != 0)
        {
            if (call.callGuest(8, kIsResting, kAsked))
                return;
            call.leave(v0, restState.full() == 0 ? 1 : 0);
        }
    }
    else if (call.from == kAsked)
        call.leave(v0, call.reg64(v0) == 0 ? 1 : 0);
    else
        return;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x153938, 0x153954u);

// type_info &__tf14CorpseStrategy(void): the type_info of CorpseStrategy (__ti14CorpseStrategy), set up on first use
// as a single-inheritance one (__rtti_si: the name "14CorpseStrategy" at 0x4e7428, the base Pedestrian::Strategy's,
// __tfQ210Pedestrian8Strategy called first). s0 the type_info.
TMB_ROUTINE(0x153978, "__tf14CorpseStrategy", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    constexpr uint32_t kBaseTypeInfo = 0x1539e0, kRttiSi = 0x21ae90, kBaseDone = 0x15399c, kMade = 0x1539b0;
    constexpr uint32_t kName = 0x4e7428;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(v1, 0x750000);
        call.leave(v0, call.read<uint32_t>(sym::o__ti14CorpseStrategy));
        call.leave(s0, sym::o__ti14CorpseStrategy);
        if (call.reg64(v0) != 0)
            break;
        if (call.callGuest(8, kBaseTypeInfo, kBaseDone))
            return;
        [[fallthrough]];
    case kBaseDone:
        if (call.callGuest(8, kRttiSi, kMade, {argIn64(a0, call.reg64(s0)), argIn(a2, sym::o__tiQ210Pedestrian8Strategy), argIn(a1, kName)}))
            return;
        [[fallthrough]];
    case kMade:
        break;
    default:
        return;
    }
    call.move(v0, s0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x153978, 0x15399cu, 0x1539b0u);

// type_info &__tfQ210Pedestrian8Strategy(void): the type_info of Pedestrian::Strategy (__tiQ210Pedestrian8Strategy),
// set up on first use as a user type (__rtti_user, the name "Q210Pedestrian8Strategy" at 0x4e7440). s0 the type_info.
TMB_ROUTINE(0x1539e0, "__tfQ210Pedestrian8Strategy", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kRttiUser = 0x21aeb0, kMade = 0x153a08;
    constexpr uint32_t kName = 0x4e7440;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(v0, call.read<uint32_t>(sym::o__tiQ210Pedestrian8Strategy));
        call.leave(s0, sym::o__tiQ210Pedestrian8Strategy);
        if (call.reg64(v0) == 0)
        {
            if (call.callGuest(8, kRttiUser, kMade, {argIn64(a0, call.reg64(s0)), argIn(a1, kName)}))
                return;
        }
    }
    else if (call.from != kMade)
        return;
    call.move(v0, s0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1539e0, 0x153a08u);

// void Pedestrian::init(_hierhead *node): the attachments (+0x8, +0xc) and +0x88 cleared, a new cs (csCreate, put
// on the cs list) at +0x4 with the node as its first word, then the ten animation handles at +0x10 (0xc bytes each)
// got for the node's animation (animationGetHandle: the node's bits 18 up, its bits 7..17, the handle's index) and
// paused, and the ped added to the interactives (Interactives::Add, type 3, the cs's +0x10 its position); the
// result's low 11 bits then stored in the node's bits 7..17. s0 the handle, s1 this, s2 the index, s3 the node.
TMB_ROUTINE(0x1523c0, "init__10PedestrianP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    constexpr uint32_t kCsCreate = 0x1d4e58, kAddToCsList = 0x1d4eb8, kGetHandle = 0x1bdc20, kPause = 0x1be190,
                       kAddInteractive = 0x142d40;
    constexpr uint32_t kCreated = 0x1523f8, kListed = 0x152404, kLoop = 0x152410, kHandleGot = 0x152430,
                       kPaused = 0x152438, kAdded = 0x15245c;
    const RegVar createdCs{call, v0}; // v0, role 1
    const RegVar interactiveHandle{call, v0}; // v0, role 7
    const RegVar handleAt{call, s0}; // s0, role 1,2
    const RegVar selfPed{call, s1}; // s1, role 1
    const RegVar nodeArg{call, s3}; // s3, role 1
    const RegVar handleIndex{call, s2}; // s2
    uint32_t nodeCopySaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t index = handleIndex; // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t from = call.from;
    switch (from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x10}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x40}});
        {
            {
                const uint64_t selfWide = call.reg64(a0);
                const uint64_t node2 = call.reg64(a1);
                const uint32_t ped = static_cast<uint32_t>(selfWide);
                const uint32_t pedPlus16 = ped + 0x10;
                call.write<uint32_t>(ped + 0x8, 0);
                call.write<uint32_t>(ped + 0xc, 0);
                as<Pedestrian>(ped)->strategy = 0;
                const uint64_t selfCopy = selfWide;
                self = static_cast<uint32_t>(selfCopy);
                const uint64_t nodeCopy = node2;
                handleAt = pedPlus16;
                selfPed.setFull(selfCopy);
                handleIndex = 0;
                index = handleIndex;
                nodeArg.setFull(nodeCopy);
                nodeCopySaved = nodeArg;
            }
        }
        if (call.callGuest(8, kCsCreate, kCreated))
            return;
        [[fallthrough]];
    }
    case kCreated:
        call.move(a0, v0);
        as<PedPimp_s_ped>(self + 0x4)->word = createdCs;
        if (call.callGuest(8, kAddToCsList, kListed))
            return;
        [[fallthrough]];
    case kListed:
    {
        const uint32_t cs = as<PedPimp_s_ped>(self + 0x4)->word;
        // type: cs HierCsPool
        call.leave(v0, cs);
        as<HierCsPool>(cs)->epNode = nodeCopySaved;
        from = kLoop;
        break;
    }
    case kLoop:
    case kHandleGot:
    case kPaused:
    case kAdded:
        break;
    default:
        return;
    }
    if (from != kAdded)
    {
        for (;;)
        {
            if (from == kLoop)
            {
                const uint32_t nodeWord = as<hierhead>(nodeCopySaved)->word;
                call.move(a0, s0);
                call.move(a3, s2);
                call.leave(a2, (nodeWord >> 7) & 0x7ff);
                handleIndex = index + 1;
                index = handleIndex;
                if (call.callGuest(8, kGetHandle, kHandleGot, {argIn(a1, nodeWord >> 18)}))
                    return;
                from = kHandleGot;
            }
            if (from == kHandleGot)
            {
                if (call.callGuest(8, kPause, kPaused, {argIn64(a0, handleAt.full())}))
                    return;
            }
            const bool more = static_cast<int32_t>(index) < 10;
            call.leave(v0, more);
            handleAt = handleAt + 0xc;
            if (!more)
                break;
            if (call.checkpoint(32, kLoop))
                return;
            from = kLoop;
        }
        const uint32_t cs = as<PedPimp_s_ped>(self + 0x4)->word;
        if (call.callGuest(8, kAddInteractive, kAdded, {argIn64(a2, selfPed.full()), argIn(a0, sdata->interactives), argIn(a1, 3), argIn(a3, cs + 0x10)}))
            return;
    }
    {
        const uint32_t node = nodeCopySaved;
        const uint32_t csIndex = interactiveHandle & 0x7ff;
        const uint32_t nodeWord = (as<hierhead>(node)->word & 0xfffc007fu) | (csIndex << 7);
        const uint32_t csIndexField = csIndex << 7;
        as<hierhead>(node)->word = nodeWord;
        call.leave(v0, csIndexField);
        call.leave(v1, 0xfffc007fu);
        call.leave(a0, nodeWord);
    }
    call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1523c0, 0x1523f8u, 0x152404u, 0x152410u, 0x152430u, 0x152438u, 0x15245cu);
TMB_WAITS(0x1523c0);

// void CorpseStrategy::Accessory::init(_hierhead *node, _fvector &position, float (*matrix)[3]): the accessory's
// cs (+0x0) made when missing (csCreate, put on the cs list, kept at the rigid body's +0x30, the rigid body at +0x10),
// placed (the position to cs +0x10, the matrix to cs +0x20), given the node (hierSetCsEpNode), its bytes +0xc set and
// +0xd cleared; the rigid body an ellipsoid of 5, 5, 5, 5 (initEllipsoid) centred at 0 (setCenterOfMass) and reset
// (RigidBody::reset, jumped to). s0 this, s1 the rigid body, s2 the position, s3 the matrix, s4 the node.
TMB_ROUTINE(0x152c38, "init__Q214CorpseStrategy9AccessoryP9_hierheadR8_fvectorPA3_f", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    constexpr uint32_t kCsCreate = 0x1d4e58, kAddToCsList = 0x1d4eb8, kCopyVector = 0x1daf88,
                       kCopyMatrix = 0x1daff8, kSetEpNode = 0x1d4ed8, kInitEllipsoid = 0x1ed298,
                       kSetCenterOfMass = 0x1ecfc8, kReset = 0x1ed320;
    constexpr uint32_t kCreated = 0x152c74, kListed = 0x152c80, kPlaced = 0x152ca0, kTurned = 0x152cb0,
                       kNoded = 0x152cbc, kShaped = 0x152cec, kCentred = 0x152d00;
    constexpr uint32_t kFive = 0x40a00000;
    const RegVar createdCs{call, v0}; // v0, role 2
    const RegVar rigidBodyAt{call, s1}; // s1, role 1
    const RegVar positionArg{call, s2}; // s2, role 1
    uint32_t rigidBody = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t corpseAccessorySlot = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x50}, {s1, 0x10}});
        {
            const uint64_t node = call.reg64(a1);
            const uint64_t matrix = call.reg64(a3);
            const uint64_t selfWide = call.reg64(a0);
            corpseAccessorySlot = static_cast<uint32_t>(selfWide);
            call.leave64(s0, selfWide);
            call.leave64(s3, matrix);
            call.leave64(s4, node);
        }
        const uint32_t cs = as<CorpseAccessorySlot>(corpseAccessorySlot)->cs;
        call.leave(a0, cs);
        positionArg.setFull(call.reg64(a2));
        rigidBodyAt = corpseAccessorySlot + 0x10;
        rigidBody = rigidBodyAt;
        if (cs != 0)
        {
            if (call.callGuest(8, kCopyVector, kPlaced, {argIn64(a1, positionArg.full()), argIn(a0, cs + 0x10)}))
                return;
            goto placed;
        }
        if (call.callGuest(8, kCsCreate, kCreated))
            return;
        [[fallthrough]];
    }
    case kCreated:
        call.move(a0, v0);
        as<CorpseAccessorySlot>(corpseAccessorySlot)->cs = createdCs;
        if (call.callGuest(8, kAddToCsList, kListed))
            return;
        [[fallthrough]];
    case kListed:
    {
        const uint32_t cs = as<CorpseAccessorySlot>(corpseAccessorySlot)->cs;
        call.leave(v0, cs);
        as<CorpseAccessorySlot>(rigidBody - 0x10)->bodyFrame = cs;
        if (call.callGuest(8, kCopyVector, kPlaced, {argIn64(a1, positionArg.full()), argIn(a0, as<CorpseAccessorySlot>(corpseAccessorySlot)->cs + 0x10)}))
            return;
        [[fallthrough]];
    }
    case kPlaced:
    placed:
        if (call.callGuest(8, kCopyMatrix, kTurned, {argIn(a0, as<CorpseAccessorySlot>(corpseAccessorySlot)->cs + 0x20), argIn64(a1, call.reg64(s3))}))
            return;
        [[fallthrough]];
    case kTurned:
        if (call.callGuest(8, kSetEpNode, kNoded, {argIn(a0, as<CorpseAccessorySlot>(corpseAccessorySlot)->cs), argIn64(a1, call.reg64(s4))}))
            return;
        [[fallthrough]];
    case kNoded:
    {
        const uint32_t cs = as<CorpseAccessorySlot>(corpseAccessorySlot)->cs;
        call.leave(v1, cs);
        call.leave(at, kFive);
        f[12] = kFive;
        call.move(a0, s1);
        as<HierCsPool>(cs)->drawMe = 1;
        f[15] = f[12];
        f[13] = f[12];
        const uint32_t again = as<CorpseAccessorySlot>(corpseAccessorySlot)->cs;
        call.leave(v0, again);
        f[14] = f[12];
        as<HierCsPool>(again)->collideMe = 0;
        if (call.callGuest(8, kInitEllipsoid, kShaped))
            return;
        [[fallthrough]];
    }
    case kShaped:
        f[12] = 0;
        call.move(a0, s1);
        f[13] = 0u;
        f[14] = 0u;
        if (call.callGuest(8, kSetCenterOfMass, kCentred))
            return;
        [[fallthrough]];
    case kCentred:
        call.move(a0, s1);
        call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.jumpGuest(kReset);
        break;
    default:
        return;
    }
}
TMB_RESUMES(0x152c38, 0x152c74u, 0x152c80u, 0x152ca0u, 0x152cb0u, 0x152cbcu, 0x152cecu, 0x152d00u);

// void PedPimp::addPedEpNode(_hierhead *node): a node of type 0 (bits 18..20 of its first word) starts a new ped:
// s_ped[s_numPeds] (0x8c bytes each) initialised with it (Pedestrian::init), freed (PedPimp::freePed), and
// s_numPeds counted up. Any other node is an attachment of the last ped (addAttachment, jumped to), except when that
// ped's node is of kind 0xbc8 (its first word >> 18) and this node's word's top 14 bits are 0x2f28 (<< 18): then it is
// dropped. s0 s_ped, s1 0x8c.
TMB_ROUTINE(0x153470, "addPedEpNode__7PedPimpP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kPedInit = 0x1523c0, kFreePed = 0x1535c8, kAddAttachment = 0x152498;
    constexpr uint32_t kInitialised = 0x153518, kFreed = 0x153528;
    constexpr uint32_t kPedSize = 0x8c;
    auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        call.move(a2, a0);
        const uint32_t nodeWord = as<hierhead>(call.reg(a2))->word;
        call.leave(t0, nodeWord);
        call.leave(v0, (nodeWord >> 18) & 7);
        call.leave(v1, kPedSize);
        if (call.reg64(v0) != 0)
        {
            // An attachment: to the last ped.
            const uint32_t count = sdata->PedPimp_s_numPeds;
            call.leave(v0, 0x250000);
            call.leave(a1, 0xbc8);
            call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, count, kPedSize));
            call.leave(v0, sym::PedPimp_s_ped - kPedSize);
            const uint32_t ped = call.reg(a0) + call.reg(v0);
            // type: ped Pedestrian
            call.leave(a3, ped);
            const uint32_t cs = as<Pedestrian>(ped)->cs;
            // type: cs HierCsPool
            call.leave(v1, cs);
            const uint32_t pedNode = as<HierCsPool>(cs)->epNode;
            call.leave(a0, pedNode);
            call.leave(v0, as<hierhead>(pedNode)->word >> 18);
            if (call.reg64(v0) == 0xbc8)
            {
                call.leave(v0, nodeWord & 0xfffc0000u);
                call.leave(v1, 0x2f280000);
                if (call.reg64(v0) == 0x2f280000ull)
                    return finish();
            }
            call.move(a0, a3);
            call.move(a1, a2);
            finish();
            call.jumpGuest(kAddAttachment);
            return;
        }
        // A new ped.
        const uint32_t count = sdata->PedPimp_s_numPeds;
        call.leave(s1, kPedSize);
        call.leave(s0, 0x250000);
        call.move(a1, a2);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, count, kPedSize));
        {
            const uint32_t pedTable = sym::PedPimp_s_ped;
            const uint32_t pedAt = call.reg(a0) + pedTable;
            call.leave(a0, pedAt);
            call.leave(s0, pedTable);
        }
        if (call.callGuest(8, kPedInit, kInitialised))
            return;
        [[fallthrough]];
    }
    case kInitialised:
    {
        const uint32_t count = sdata->PedPimp_s_numPeds;
        call.leave(a0, count);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, count, call.reg(s1)));
        if (call.callGuest(8, kFreePed, kFreed, {argIn(a0, call.reg(v0) + call.reg(s0))}))
            return;
        [[fallthrough]];
    }
    case kFreed:
    {
        const uint32_t count = sdata->PedPimp_s_numPeds + 1;
        call.leave(v0, count);
        sdata->PedPimp_s_numPeds = static_cast<uint8_t>(count);
        finish();
        break;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x153470, 0x153518u, 0x153528u);
TMB_WAITS(0x153470);

// void CorpseStrategy::Corpse::init(_cs *cs, float length, float height): the corpse's rigid body (this) placed at
// the cs (its +0x10 to +0xf0, its matrix +0x20 to +0x100, the cs kept at +0x30 and +0x140), a cylinder of height *
// 0.5 and length, 2, 10 (initCylindrical) centred at (0, 0, length * 0.5) and reset; +0x4d0 cleared; six contact
// points (+0x144 = 6) set with mathfSetFVector from h = height * 0.5, y0 = 0.35 (0x4f8ce4), y1 = -0.35 (0x4f8ce8) and
// d = 0.2 (0x4f8cec): +0x1b0 (0, y0, 0), +0x1c0 (-h, y0, length), +0x1d0 (h, y0, length), +0x1e0 (-(h - d), y1, d),
// +0x1f0 (h - d, y1, d), +0x200 (0, y1, length - d); then the bytes +0x148 and +0x17a of each point cleared. s0 the
// cs, s1 this, s2 the next point; f20 h (then h - d), f21 0.5 (then d), f22 y0, f23 0, f24 length, f25 y1.
TMB_ROUTINE(0x152538, "init__Q214CorpseStrategy6CorpseP3_csff", calls, none)
{
    uint32_t lengthMinusInset;
    uint32_t nextIndex;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kCopyVector = 0x1daf88, kCopyMatrix = 0x1daff8, kInitCylindrical = 0x1ed1b0,
                       kSetCenterOfMass = 0x1ecfc8, kReset = 0x1ed320, kSetVector = 0x1dc008;
    constexpr uint32_t kPlaced = 0x152594, kTurned = 0x1525a4, kShaped = 0x1525c8, kCentred = 0x1525e0,
                       kReady = 0x1525e8, kPoint0 = 0x152608, kPoint1 = 0x152620, kPoint2 = 0x15263c,
                       kPoint3 = 0x152654, kPoint4 = 0x152668, kPoint5 = 0x152680, kLoop = 0x152698;
    constexpr uint32_t kHigh = 0x3eb33333 /* 0.35f */, kLow = 0xbeb33333 /* -0.35f */, kInset = 0x3e4ccccd /* 0.2f */;
    constexpr uint32_t kHalf = 0x3f000000, kTen = 0x41200000, kSign = 0x80000000u;
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{25, 0x68}, {24, 0x60}, {23, 0x58}, {22, 0x50}, {21, 0x48}, {20, 0x40}};
    const RegVar pointIndex{call, a0}; // a0, role 11
    const RegVar corpseBody{call, s1}; // s1, role 1
    const RegVar pointCursor{call, s2}; // s2
    uint32_t nextPoint = pointCursor; // what s2 holds (a resume re-enters here)
    uint32_t hierCsPool = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t corpseSlot = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &inset = f[21]; // f21, role 2
    uint32_t &sideOffset = f[20]; // f20
    uint32_t &upperY = f[22]; // f22
    uint32_t &zero = f[23]; // f23
    uint32_t &length = f[24]; // f24
    uint32_t &lowerY = f[25]; // f25
    const auto setVector = [&](uint32_t to, uint32_t x, uint32_t y, uint32_t z, uint32_t resume) {
        call.leave(a0, to);
        f[12] = x;
        f[13] = y;
        f[14] = z;
        return call.callGuest(8, kSetVector, resume);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x70, {{s1, 0x10}, {s2, 0x20}, {s0, 0}, {ra, 0x30}});
        {
            {
                const uint32_t sp = call.sp();
                as<InitFrame>(sp)->savedF21 = f[21];
                const uint64_t selfWide = call.reg64(a0);
                const uint32_t self = static_cast<uint32_t>(selfWide);
                const uint32_t destination = self + 0xf0;
                const uint32_t selfPlus1c0 = self + 0x1c0;
                as<InitFrame>(sp)->savedF25 = f[25];
                const uint64_t csWide = call.reg64(a1);
                as<InitFrame>(sp)->savedF24 = f[24];
                const uint32_t source = static_cast<uint32_t>(csWide) + 0x10;
                as<InitFrame>(sp)->savedF23 = f[23];
                length = f[12];
                as<InitFrame>(sp)->savedF22 = f[22];
                as<InitFrame>(sp)->savedF20 = f[20];
                const uint32_t halfBits = kHalf;
                f[21] = kHalf;
                call.write<uint32_t>(self + 0x4d0, 0);
                zero = 0;
                sideOffset = bozo::fmul(ctx, f[13], f[21]);
                const uint64_t csCopy = csWide;
                hierCsPool = static_cast<uint32_t>(csCopy);
                const uint64_t selfCopy = selfWide;
                corpseSlot = static_cast<uint32_t>(selfCopy);
                call.leave(at, halfBits);
                call.leave(a0, destination);
                call.leave(a1, source);
                call.leave64(s0, csCopy);
                corpseBody.setFull(selfCopy);
                pointCursor = selfPlus1c0;
                nextPoint = pointCursor;
            }
        }
        if (call.callGuest(8, kCopyVector, kPlaced))
            return;
        [[fallthrough]];
    }
    case kPlaced:
        upperY = kHigh;
        if (call.callGuest(8, kCopyMatrix, kTurned, {argIn(a0, corpseSlot + 0x100), argIn(a1, hierCsPool + 0x20)}))
            return;
        [[fallthrough]];
    case kTurned:
        lowerY = kLow;
        as<RigidBody>(corpseSlot)->frame = hierCsPool;
        f[12] = sideOffset;
        call.leave(at, kTen);
        f[14] = kTen;
        call.move(a0, s1);
        f[13] = length;
        if (call.callGuest(8, kInitCylindrical, kShaped, {argIn(a1, 2)}))
            return;
        [[fallthrough]];
    case kShaped:
        f[14] = bozo::fmul(ctx, length, f[21]);
        call.move(a0, s1);
        f[12] = zero;
        inset = kInset;
        f[13] = zero;
        if (call.callGuest(8, kSetCenterOfMass, kCentred))
            return;
        [[fallthrough]];
    case kCentred:
        if (call.callGuest(8, kReset, kReady, {argIn64(a0, corpseBody.full())}))
            return;
        [[fallthrough]];
    case kReady:
        call.leave(v0, 6);
        call.write<uint32_t>(corpseSlot + 0x140, hierCsPool);
        call.write<uint32_t>(corpseSlot + 0x144, 6);
        if (setVector(corpseSlot + 0x1b0, zero, upperY, zero, kPoint0))
            return;
        [[fallthrough]];
    case kPoint0:
    {
        const uint32_t to = nextPoint;
        pointCursor = corpseSlot + 0x1d0;
        nextPoint = pointCursor;
        if (setVector(to, sideOffset ^ kSign, upperY, length, kPoint1))
            return;
        [[fallthrough]];
    }
    case kPoint1:
    {
        const uint32_t x = sideOffset;
        sideOffset = bozo::fsub(ctx, sideOffset, inset);
        const uint32_t to = nextPoint;
        pointCursor = corpseSlot + 0x1e0;
        nextPoint = pointCursor;
        if (setVector(to, x, upperY, length, kPoint2))
            return;
        [[fallthrough]];
    }
    case kPoint2:
    {
        const uint32_t to = nextPoint;
        pointCursor = corpseSlot + 0x1f0;
        nextPoint = pointCursor;
        if (setVector(to, sideOffset ^ kSign, lowerY, inset, kPoint3))
            return;
        [[fallthrough]];
    }
    case kPoint3:
        if (setVector(nextPoint, sideOffset, lowerY, inset, kPoint4))
            return;
        [[fallthrough]];
    case kPoint4:
        pointCursor = corpseSlot + 0x200;
        nextPoint = pointCursor;
        lengthMinusInset = bozo::fsub(ctx, length, inset);
        f[14] = lengthMinusInset;
        if (setVector(nextPoint, zero, lowerY, f[14], kPoint5))
            return;
        [[fallthrough]];
    case kPoint5:
        call.leave(v0, call.read<uint32_t>(corpseSlot + 0x144));
        pointIndex = 0;
        if (static_cast<int32_t>(call.reg(v0)) <= 0)
            break;
        {
            const uint32_t corpseField148 = corpseSlot + 0x148;
            const uint32_t skidPlateAt = corpseSlot + 0x17a;
            const uint32_t corpseField148b = corpseField148 + 0u;
            [[fallthrough]];
            call.leave(v0, corpseField148b);
            call.leave(a1, skidPlateAt);
            call.leave(a2, corpseField148);
        }
    case kLoop:
        // a0 the point, v0 its byte +0x148, a1 the bytes +0x17a, a2 the bytes +0x148.
        for (;;)
        {
            {
                const uint32_t skidPlateEntry = call.reg(a1) + pointIndex;
                // type: v0 CorpseSlot 0x148
                element<&CorpseSlot::pointActive>(call.reg(v0)) = 0;
                nextIndex = pointIndex + 1;
                // type: skidPlateEntry CorpseSlot 0x17a
                element<&CorpseSlot::pointSkidPlate>(skidPlateEntry) = 0;
                call.leave(v1, skidPlateEntry);
                call.leave(a0, nextIndex);
            }
            const int32_t count = call.read<int32_t>(corpseSlot + 0x144);
            const bool more = static_cast<int64_t>(wide(nextIndex)) < count;
            call.leave(v0, call.reg(a2) + nextIndex);
            if (!more)
                break;
            if (call.checkpoint(32, kLoop))
                return;
        }
        break;
    default:
        return;
    }
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(call.sp() + k.offset);
    call.close64(0x70, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x152538, 0x152594u, 0x1525a4u, 0x1525c8u, 0x1525e0u, 0x1525e8u, 0x152608u, 0x152620u, 0x15263cu, 0x152654u, 0x152668u, 0x152680u, 0x152698u);
TMB_WAITS(0x152538);

// ---- Drafts (drafts/ag): ped routines written by hand from the lifted ones ----

// void Pedestrian::loadAnimConfig(void): the file named at PED_ANIM_CONFIG_FILE read to 0x900000 (the call at
// 0x1c21d0, no symbol; -2 is its failure, then the message at 0x4e7368 through the printf-like call at 0x21d1c8).
// The file starts with its version 0x10252000 (else the message at 0x4e7388 with the expected version), then a byte
// of rows (+4, at most 25) and a byte of columns (+5, at most 10), then the 12-byte entries from +6: copied (8 bytes,
// then 4, unaligned) into Pedestrian::s_animConfig, row r column c at r * 0x78 + c * 0xc. Only the low bytes of s0
// and s1 are set (their upper bits kept). s0 rows, s1 columns, a2 the row, a1 the column, t0 the entry.
TMB_ROUTINE(0x152268, "loadAnimConfig__10Pedestrian", calls, none)
{
    uint32_t columnBelowLimit;
    uint64_t columnsByte;
    uint32_t rowsBelow26;
    uint32_t rowBelowLimit;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14,
        s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kReadFile = 0x1c21d0,      // no symbol: (name, buffer), -2 on failure
        kPrintf = 0x21d1c8,        // no symbol: a printf-like call (format, ...)
        kBuffer = 0x900000,        // where the file is read
        kVersion = 0x10252000,     // the version it expects
        kReadError = 0x4e7368,     // "ERROR reading anim config file\n"
        kVersionError = 0x4e7388,  // "Expected ped anim config file version %8..."
        kRead = 0x152284,
        kReadReported = 0x15229c,
        kVersionReported = 0x1522c8,
        kRowLoop = 0x152338,
        kColumnLoop = 0x152348,
    };
    const RegVar columnIndex{call, a1}; // a1, role 4
    const RegVar rowIndex{call, a2}; // a2, role 5
    const RegVar columnCount{call, t1}; // t1, role 4
    const RegVar rowCount{call, s0}; // s0, role 1,2
    const RegVar entryCursor{call, t0}; // t0
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kRead: goto read;
    case kReadReported:
    case kVersionReported: goto done;
    case kRowLoop: goto rowLoop;
    case kColumnLoop: goto columnLoop;
    default: return;
    }
    call.open64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    if (call.callGuest(8, kReadFile, kRead, {argIn(a0, sdata->PED_ANIM_CONFIG_FILE), argIn(a1, kBuffer)}))
        return;
read:
    {
        const uint32_t readResult = call.reg(v0);
        call.leave(v1, 0xfffffffeu);
        call.leave(v0, 0x10250000);
        if (readResult == 0xfffffffeu)
        {
            if (call.callGuest(8, kPrintf, kReadReported, {argIn(a0, kReadError)}))
                return;
            goto done;
        }
    }
    {
        const uint32_t version = as<PedAnimConfigFile>(kBuffer)->version;
        call.leave(a2, version);
        call.leave(v0, kVersion);
        call.leave(a0, 0x4e0000);
        if (version != kVersion)
        {
            if (call.callGuest(8, kPrintf, kVersionReported, {argIn(a1, kVersion), argIn(a0, kVersionError)}))
                return;
            goto done;
        }
    }
    {
        {
            const uint8_t rows = as<PedAnimConfigFile>(kBuffer)->rows;
            const uint8_t columns = as<PedAnimConfigFile>(kBuffer)->columns;
            const uint64_t rowsByte = (call.reg64(s0) & 0xffffffffffffff00ull) | rows;
            columnsByte = (call.reg64(s1) & 0xffffffffffffff00ull) | columns;
            const uint32_t columnsArg = columns;
            const uint32_t bufferField = kBuffer + 6;
            rowsBelow26 = static_cast<int64_t>(rowsByte) < 26 ? 1 : 0;
            call.leave(v0, rowsBelow26);
            call.leave(v1, 0xffffffffffffff00u);
            call.leave(a0, columnsArg);
            entryCursor = bufferField;
            rowCount.setFull(rowsByte);
            call.leave64(s1, columnsByte);
        }
        if (rowsBelow26 == 0)
            rowCount = 25;
        call.leave(v0, static_cast<int64_t>(columnsByte) < 11 ? 1 : 0);
        if (call.reg(v0) == 0)
            call.leave(s1, 10);
        rowIndex = 0;
        if (static_cast<int64_t>(rowCount.full()) <= 0)
            goto done;
        call.leave(v0, 0x240000);
        columnCount.setFull(call.reg64(s1));
        call.leave(t4, sym::Pedestrian_s_animConfig);
        call.move(t5, s0);
        call.leave(t3, 0x78);
        call.leave(t2, 0xc);
    }
rowLoop:
    columnIndex = 0;
    call.leave(a3, rowIndex + 1);
    if (static_cast<int64_t>(columnCount.full()) > 0)
    {
    columnLoop:
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, columnIndex, call.reg(t2)));
        call.leave64(v0, bozo::mult(ctx->hi1, ctx->lo1, rowIndex, call.reg(t3)));
        {
            const uint32_t nextColumn = columnIndex + 1;
            columnBelowLimit = static_cast<int64_t>(wide(nextColumn)) < static_cast<int64_t>(columnCount.full()) ? 1 : 0;
            const uint32_t pedestrian_s_animConfig = call.reg(v0) + call.reg(v1) + call.reg(t4);
            // The entry copied: 8 bytes then 4 (the original's ldl/ldr, lwl/lwr, sdl/sdr, swl/swr).
            const uint64_t lo = as<PedAnimConfigEntry>(entryCursor)->lo;
            const uint32_t hi = as<PedAnimConfigEntry>(entryCursor)->hi;
            as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->speeds = lo;
            as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->animSpeed = hi;
            const uint32_t nextField = entryCursor + 0xc;
            call.leave(v0, pedestrian_s_animConfig);
            call.leave64(v1, lo);
            call.leave(a0, columnBelowLimit);
            call.leave(a1, nextColumn);
            entryCursor = nextField;
            call.leave(t6, hi);
        }
        if (columnBelowLimit != 0)
        {
            if (call.checkpoint(32, kColumnLoop))
                return;
            goto columnLoop;
        }
    }
    {
        const uint64_t rowValue = call.reg64(a3);
        rowBelowLimit = static_cast<int64_t>(rowValue) < static_cast<int64_t>(call.reg64(t5)) ? 1 : 0;
        call.leave(v0, rowBelowLimit);
        call.leave64(a2, rowValue);
    }
    if (rowBelowLimit != 0)
    {
        if (call.checkpoint(32, kRowLoop))
            return;
        goto rowLoop;
    }
done:
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x152268, 0x152284u, 0x15229cu, 0x1522c8u, 0x152338u, 0x152348u);
TMB_WAITS(0x152268);
// void CorpseStrategy::Corpse::update(void): one physics step of a corpse (a RigidBody at this). Gravity (the vector
// at 0x4e73f0, (0, 0, -611.23)) is applied (applyWorldForce), the forces resolved over 1 / timerGetUpdateRate() and
// cleared, then hdCsTest of the test points at +0x140 against the position +0xf0 and matrix +0x100 fills the hit
// results on the stack (0x40 apart, count +0x144). The largest |push| per axis is gathered at sp+0x210: each hit with
// +0x30 set and +0x31 clear and depth +0x24 not below 0 has its normal (+0x10) scaled and is resolved
// (resolveCollision(this, hit, normal, 0, 0.4, 0.35)); a hit with +0x31 set plays playPedImpactSound at the model's
// position when more than 36 fields have passed since +0x4d4 (litodp/dpcmp on the difference) and the speed (+0xb0)
// squared is above 24 (then +0x4d4 = the field count). A spin (+0xc0) squared above 64 scales +0xc0 and +0x60 by
// 0.85. After any resolved hit: deltaTrans(sp+0x210), the velocity +0x50 scaled by 0.65, +0x4d0 counted up when the
// speed squared is under 1.7, and a righting force +0x30 of the model scaled by (1 - |m+0x38|) * +-500 applied;
// with none, +0x4d0 counts down to 0. The model (+0x30) gets the position and matrix back (mathfCopyVector,
// mathfCopyMatrix). A model whose type word (**model & 0xfffc0000) is 0x31400000: more than 360 fields after the
// game's +0x1b2a58, with m+0x18 between 0 and 128, sets the ambient sound (game + 0x1b2ff0) position to the model's
// and its state 3 (StreamingSound::setState), +0x4d8 = 1 and +0x1b2a58 = the field count; while +0x4d8 is set the
// position is updated and once the sound's state (+0x40) is 4, +0x4d8 = 0. Ends with hdReparentCsGrid(model).
// s0 the corpse, s3 the model, s5 model + 0x10, fp model + 0x20, s2 the hit, s7 the hit index, s6 the hits resolved,
// s4 the corpse + 0xc0, f20 0 in the loop then 0.85.
TMB_ROUTINE(0x152758, "update__Q214CorpseStrategy6Corpse", calls, none)
{
    uint32_t rateFloat;
    uint32_t hitPushX2;
    uint32_t pushX2;
    uint32_t hitPushY;
    uint32_t pushY;
    uint32_t hitPushZ;
    uint32_t pushZ;
    uint32_t c0_85;
    uint32_t positionZ;
    uint32_t spinZ;
    uint32_t velocityZ;
    uint32_t testPointCount;
    uint32_t restTicks2;
    uint32_t screamState;
    uint64_t nodeType;
    uint32_t screamTooSoon;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kPlayPedImpactSound = 0x17e5e8, kSetState = 0x184ca8, kHdCsTest = 0x1c4ca8, kHdReparentCsGrid = 0x1c89e8, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfSetFVector = 0x1dc008, kDeltaTrans = 0x1ed088, kClearForces = 0x1ed380, kApplyWorldForce = 0x1ed3d0, kResolveCollision = 0x1ed9c8, kResolveForces = 0x1ede08, kTimerGetUpdateRate = 0x1f6a40, kTimerGetFieldCount = 0x1f6a48, kDpcmp = 0x218540, kLitodp = 0x218590, kGravityApplied = 0x1527cc, kRate = 0x1527d4, kResolved = 0x1527f4, kCleared = 0x1527fc, kTested = 0x152818, kPushCleared = 0x152834, kPushScaled = 0x15288c, kHitResolved = 0x152908, kImpactClock = 0x15292c, kFieldsAsDouble = 0x152938, kFieldsCompared = 0x152948, kImpactStamped = 0x152990, kNextHitCount = 0x15299c, kSpinDamped = 0x152a08, kAfterSpin = 0x152a18, kPushed = 0x152a28, kVelocityDamped = 0x152a38, kRightingScaled = 0x152ac8, kRighted = 0x152ad4, kPositionCopied = 0x152af8, kMatrixCopied = 0x152b04, kSoundClock = 0x152b28, kSoundStarted = 0x152ba0, kSoundStamped = 0x152bac, kReparented = 0x152bf4, kHit = 0x152848
    };
    const RegVar updateRate{call, v0}; // v0, role 3
    const RegVar fieldCount{call, v0}; // v0, role 15,19,34,42
    const RegVar fieldsCmp{call, v0}; // v0, role 17
    const RegVar corpse{call, s0}; // s0, role 1
    const RegVar hitNormal{call, s1}; // s1, role 1
    const RegVar rightingForce{call, s1}; // s1, role 2
    const RegVar gamePage{call, s1}; // s1, role 3
    const RegVar corpseModel{call, s3}; // s3, role 1
    const RegVar modelCentre{call, s5}; // s5, role 1
    const RegVar hitsResolved{call, s6}; // s6, role 1,2
    const RegVar hitIndex{call, s7}; // s7, role 1,2,3
    const RegVar hitCursor{call, s2}; // s2
    const RegVar spinVector{call, s4}; // s4
    uint32_t hitResult = hitCursor; // what s2 holds (a resume re-enters here)
    uint32_t modelPosition = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t fVector = spinVector; // what s4 holds (a resume re-enters here)
    uint32_t corpseSlotSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t frameSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absPushX = f[0]; // f0, role 10
    uint32_t &absPushY = f[0]; // f0, role 11
    uint32_t &absPushZ = f[0]; // f0, role 12
    uint32_t &absHitPushX = f[1]; // f1, role 8
    uint32_t &absHitPushY = f[1]; // f1, role 9
    uint32_t &absHitPushZ = f[1]; // f1, role 10
    uint32_t &absTilt = f[1]; // f1, role 24
    uint32_t &tilt = f[2]; // f2, role 25
    uint32_t &hitDepth = f[12]; // f12, role 9
    uint32_t &oneLessTilt = f[12]; // f12, role 25
    switch (call.from)
    {
    case 0:
        break;
    case kGravityApplied:
        goto gravityApplied;
    case kRate:
        goto rate;
    case kResolved:
        goto resolved;
    case kCleared:
        goto cleared;
    case kTested:
        goto tested;
    case kPushCleared:
        goto pushCleared;
    case kHit:
        goto hit;
    case kPushScaled:
        goto pushScaled;
    case kHitResolved:
        goto hitResolved;
    case kImpactClock:
        goto impactClock;
    case kFieldsAsDouble:
        goto fieldsAsDouble;
    case kFieldsCompared:
        goto fieldsCompared;
    case kImpactStamped:
        goto impactStamped;
    case kNextHitCount:
        goto nextHitCount;
    case kSpinDamped:
        goto spinDamped;
    case kAfterSpin:
        goto afterSpin;
    case kPushed:
        goto pushed;
    case kVelocityDamped:
        goto velocityDamped;
    case kRightingScaled:
        goto rightingScaled;
    case kRighted:
        goto righted;
    case kPositionCopied:
        goto positionCopied;
    case kMatrixCopied:
        goto matrixCopied;
    case kSoundClock:
        goto soundClock;
    case kSoundStarted:
        goto soundStarted;
    case kSoundStamped:
        goto soundStamped;
    case kReparented:
        goto reparented;
    default:
        return;
    }
    call.open64(0x2f0, {{s0, 0x240}, {s7, 0x2b0}, {s6, 0x2a0}, {s2, 0x260}, {ra, 0x2d0}, {fp, 0x2c0}, {s5, 0x290}, {s4, 0x280}, {s3, 0x270}, {s1, 0x250}});
    {
        const uint64_t corpseSlot = call.reg64(a0);
        const uint64_t corpseForceXY = fieldAt<&GameConst::corpseForceXY>(0x4e0000u + 0x73f0);
        const uint32_t positionPtr = static_cast<uint32_t>(corpseSlot) + 0xf0;
        as<UpdateFrame>(call.sp())->savedF20 = f[20];
        as<UpdateFrame>(call.sp())->positionPtr = positionPtr;
        const uint64_t corpseForceZW = fieldAt<&GameConst::corpseForceZW>(0x4e73f0u + 0x8);
        const uint32_t matrixPtr = static_cast<uint32_t>(corpseSlot) + 0x100;
        const uint32_t frame = as<CorpseSlot>(static_cast<uint32_t>(corpseSlot))->frame;
        as<UpdateFrame>(call.sp())->gravityXY = corpseForceXY;
        as<UpdateFrame>(call.sp())->gravityZW = corpseForceZW;
        as<UpdateFrame>(call.sp())->matrixPtr = matrixPtr;
        const uint64_t force = call.reg64(sp);
        call.leave(v0, matrixPtr);
        call.leave(v1, 0x4e73f0u);
        call.leave64(a0, corpseSlot);
        call.leave64(a1, force);
        corpse.setFull(corpseSlot);
        corpseSlotSaved = corpse;
        corpseModel = frame;
        frameSaved = corpseModel;
        hitsResolved = 0;
        hitIndex = 0;
    }
    if (call.callGuest(8, kApplyWorldForce, kGravityApplied)) return;
gravityApplied:
     if (call.callGuest(8, kTimerGetUpdateRate, kRate)) return;
rate:
    {
        f[0] = updateRate;
        rateFloat = bozo::ps2f::fromInt(f[0]);
        f[0] = rateFloat;
        const uint64_t selfArg = corpse.full();
        f[12] = bozo::fdiv(ctx, 0x3f800000u, rateFloat);
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kResolveForces, kResolved, {argIn64(a0, selfArg)})) return;
    }
resolved:
    if (call.callGuest(8, kClearForces, kCleared, {argIn64(a0, corpse.full())})) return;
cleared:
    call.leave(v0, call.sp() + offsetof(UpdateFrame, hitResults));
    call.leave(a1, as<UpdateFrame>(call.sp())->positionPtr);
    call.leave(a2, as<UpdateFrame>(call.sp())->matrixPtr);
    call.leave(a0, corpseSlotSaved + 0x140);
    call.move(a3, v0);
    call.move(s2, v0);
    hitResult = hitCursor;
    if (call.callGuest(8, kHdCsTest, kTested)) return;
tested:
    {
        f[12] = 0;
        const uint32_t pushPtr = call.sp() + offsetof(UpdateFrame, pushX);
        as<UpdateFrame>(call.sp())->pushPtr = pushPtr;
        f[13] = 0u;
        f[14] = 0u;
        call.leave(v0, pushPtr);
        if (call.callGuest(8, kMathfSetFVector, kPushCleared, {argIn(a0, pushPtr)})) return;
    }
pushCleared:
    testPointCount = as<CorpseSlot>(corpseSlotSaved)->testPointCount;
    call.leave(a0, testPointCount);
    modelCentre = frameSaved + 0x10;
    modelPosition = modelCentre;
    if (static_cast<int64_t>(wide(testPointCount)) <= 0)
        goto noHits;
    spinVector = corpseSlotSaved + 0xc0;
    fVector = spinVector;
    call.leave(fp, frameSaved + 0x20);
hit:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(hitResult + 0x30))));
    call.leave(v1, call.read<uint8_t>((hitResult + 0x30)));
    if (call.reg64(v0) == 0)
        goto nextHit;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(hitResult + 0x31))));
    if (call.reg64(v0) == 0)
    {
        hitDepth = call.read<uint32_t>(hitResult + 0x24);
        f[20] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(hitDepth, 0u));
        if (bozo::fcond(ctx))
        {
            hitIndex = hitIndex + 1;
            goto nextHitCounted;
        }
        hitNormal = hitResult + 0x10;
        if (call.callGuest(8, kMathfScaleVector, kPushScaled, {argIn(a0, call.sp() + offsetof(UpdateFrame, hitPushX)), argIn64(a1, hitNormal.full())})) return;
    pushScaled:
        hitPushX2 = as<UpdateFrame>(call.sp())->hitPushX;
        f[2] = hitPushX2;
        pushX2 = as<UpdateFrame>(call.sp())->pushX;
        absHitPushX = hitPushX2 & 0x7FFFFFFFu;
        absPushX = pushX2 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absPushX, absHitPushX));
        if (bozo::fcond(ctx))
        {
            as<UpdateFrame>(call.sp())->pushX = hitPushX2;
        }
        hitPushY = as<UpdateFrame>(call.sp())->hitPushY;
        f[2] = hitPushY;
        pushY = as<UpdateFrame>(call.sp())->pushY;
        absHitPushY = hitPushY & 0x7FFFFFFFu;
        absPushY = pushY & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absPushY, absHitPushY));
        if (bozo::fcond(ctx))
        {
            as<UpdateFrame>(call.sp())->pushY = hitPushY;
        }
        hitPushZ = as<UpdateFrame>(call.sp())->hitPushZ;
        f[2] = hitPushZ;
        pushZ = as<UpdateFrame>(call.sp())->pushZ;
        absHitPushZ = hitPushZ & 0x7FFFFFFFu;
        absPushZ = pushZ & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absPushZ, absHitPushZ));
        if (bozo::fcond(ctx))
        {
            as<UpdateFrame>(call.sp())->pushZ = hitPushZ;
        }
        f[13] = 0x3ecccccdu; // 0.4f
        call.move(a2, s1);
        f[14] = 0x3eb33333u; // 0.35f
        f[12] = f[20];
        if (call.callGuest(8, kResolveCollision, kHitResolved, {argIn64(a0, corpse.full()), argIn64(a1, hitCursor.full())})) return;
    hitResolved:
        hitsResolved = hitsResolved + 1;
        call.leave(v1, call.read<uint8_t>((hitResult + 0x30)));
    }
    if (call.reg64(v1) == 0)
    {
        call.leave(a0, as<CorpseSlot>(corpseSlotSaved)->testPointCount);
        goto nextHit;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(hitResult + 0x31))));
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, as<CorpseSlot>(corpseSlotSaved)->testPointCount);
        goto nextHit;
    }
     if (call.callGuest(8, kTimerGetFieldCount, kImpactClock)) return;
impactClock:
    {
        const uint32_t lastImpactField = as<CorpseSlot>(corpseSlotSaved)->lastImpactField;
        const uint32_t integer = fieldCount - lastImpactField;
        if (call.callGuest(8, kLitodp, kFieldsAsDouble, {argIn(a0, integer)})) return;
    }
fieldsAsDouble:
    {
        const uint64_t rhs = 0x8084ull << 47;
        const uint64_t lhs = call.reg64(v0);
        if (call.callGuest(8, kDpcmp, kFieldsCompared, {argIn64(a0, lhs), argIn64(a1, rhs)})) return;
    }
fieldsCompared:
    {
        const bool c = static_cast<int64_t>(fieldsCmp.full()) <= 0;
        call.leave(v0, corpseSlotSaved + 0xb0);
        if (c)
            goto nextHitCount;
    }
    {
        const uint32_t velocityX = element<&CorpseStrategy_s_corpsePool::corpses>(corpseSlotSaved).velocityX;
        const uint32_t velocityY = as<CorpseStrategy_s_corpsePool>(call.reg(v0) - 0x590)->corpses[1].velocityY;
        const uint32_t velXSq = bozo::fmul(ctx, velocityX, velocityX);
        velocityZ = as<CorpseStrategy_s_corpsePool>(call.reg(v0) - 0x590)->corpses[1].velocityZ;
        const uint32_t velYSq = bozo::fmul(ctx, velocityY, velocityY);
        f[0] = velXSq;
        f[2] = velYSq;
    }
    call.leave(at, 0x41c00000); // 24.0f
    {
        const uint32_t velZSq = bozo::fmul(ctx, velocityZ, velocityZ);
        const uint32_t velXYSq = bozo::fadd(ctx, f[0], f[2]);
        const uint32_t speedSq = bozo::fadd(ctx, velXYSq, velZSq);
        bozo::fcompare(ctx, bozo::ps2f::lt(0x41c00000u, speedSq));
        f[0] = speedSq;
        f[1] = velZSq;
        f[3] = 0x41c00000u;
    }
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, as<CorpseSlot>(corpseSlotSaved)->testPointCount);
        goto nextHit;
    }
     if (call.callGuest(8, kTimerGetFieldCount, kImpactStamped)) return;
impactStamped:
    element<&CorpseStrategy_s_corpsePool::corpses>(corpseSlotSaved).lastImpactField = fieldCount;
    if (call.callGuest(8, kPlayPedImpactSound, kNextHitCount, {argIn64(a0, modelCentre.full())})) return;
nextHitCount:
    call.leave(a0, as<CorpseSlot>(corpseSlotSaved)->testPointCount);
nextHit:
    hitIndex = hitIndex + 1;
nextHitCounted:
    call.leave(v0, static_cast<int64_t>(hitIndex.full()) < static_cast<int64_t>(call.reg64(a0)));
    hitCursor = hitResult + 0x40;
    hitResult = hitCursor;
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kHit)) return;
        goto hit;
    }
    f[0] = std::bit_cast<uint32_t>(as<CorpseSlot>(corpseSlotSaved)->spinX);
    goto spin;
noHits:
    spinVector = corpseSlotSaved + 0xc0;
    fVector = spinVector;
    call.leave(fp, frameSaved + 0x20);
    f[0] = std::bit_cast<uint32_t>(as<CorpseSlot>(corpseSlotSaved)->spinX);
spin:
    {
        const uint32_t spinY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
        const uint32_t spinXSq = bozo::fmul(ctx, f[0], f[0]);
        spinZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
        const uint32_t spinYSq = bozo::fmul(ctx, spinY, spinY);
        f[0] = spinXSq;
        f[2] = spinYSq;
    }
    call.leave(at, 0x42800000); // 64.0f
    {
        const uint32_t spinZSq = bozo::fmul(ctx, spinZ, spinZ);
        const uint32_t spinXYSq = bozo::fadd(ctx, f[0], f[2]);
        const uint32_t spinSq = bozo::fadd(ctx, spinXYSq, spinZSq);
        bozo::fcompare(ctx, bozo::ps2f::lt(0x42800000u, spinSq));
        f[0] = spinSq;
        f[1] = spinZSq;
        f[3] = 0x42800000u;
    }
    call.move(a0, s4);
    if (bozo::fcond(ctx))
    {
        c0_85 = 0x3f59999au; // 0.85f
        f[20] = c0_85;
        call.move(a1, a0);
        f[12] = c0_85;
        if (call.callGuest(8, kMathfScaleVector, kSpinDamped)) return;
    spinDamped:
        call.leave(a0, corpseSlotSaved + 0x60);
        f[12] = f[20];
        if (call.callGuest(8, kMathfScaleVector, kAfterSpin, {argIn64(a1, call.reg64(a0))})) return;
    }
afterSpin:
    call.leave(a1, as<UpdateFrame>(call.sp())->pushPtr);
    if (hitsResolved.full() != 0)
    {
        if (call.callGuest(8, kDeltaTrans, kPushed, {argIn64(a0, corpse.full())})) return;
    pushed:
        call.leave(a0, corpseSlotSaved + 0x50);
        f[12] = 0x3f266666u; // 0.65f
        if (call.callGuest(8, kMathfScaleVector, kVelocityDamped, {argIn64(a1, call.reg64(a0))})) return;
    velocityDamped:
        call.leave(v0, corpseSlotSaved + 0xb0);
        {
            const uint32_t velocityX2 = as<CorpseSlot>(corpseSlotSaved)->velocityX;
            const uint32_t velocityY2 = as<CorpseSlot>(call.reg(v0) - 0xb0)->velocityY;
            const uint32_t dampedXSq = bozo::fmul(ctx, velocityX2, velocityX2);
            const uint32_t velocityZ2 = as<CorpseSlot>(call.reg(v0) - 0xb0)->velocityZ;
            const uint32_t dampedYSq = bozo::fmul(ctx, velocityY2, velocityY2);
            const uint32_t c1_7 = 0x3fd9999au; // 1.7f
            const uint32_t dampedZSq = bozo::fmul(ctx, velocityZ2, velocityZ2);
            const uint32_t dampedXYSq = bozo::fadd(ctx, dampedXSq, dampedYSq);
            const uint32_t dampedSpeedSq = bozo::fadd(ctx, dampedXYSq, dampedZSq);
            bozo::fcompare(ctx, bozo::ps2f::lt(dampedSpeedSq, c1_7));
            f[0] = dampedSpeedSq;
            f[1] = dampedZSq;
            f[2] = dampedYSq;
            f[3] = c1_7;
        }
        if (!bozo::fcond(ctx))
        {
            f[2] = as<HierCsPool>(frameSaved)->m12;
        }
        else
        {
            const uint32_t restTicks = std::bit_cast<uint32_t>(as<CorpseSlot>(corpseSlotSaved)->restTicks);
            const uint32_t restTicksNext = restTicks + 1;
            as<CorpseSlot>(corpseSlotSaved)->restTicks = std::bit_cast<int32_t>(static_cast<uint32_t>(restTicksNext));
            tilt = as<HierCsPool>(frameSaved)->m12;
            call.leave(v0, restTicksNext);
        }
        {
            const uint32_t hitPushAt = call.sp() + offsetof(UpdateFrame, hitPushX);
            f[3] = 0;
            absTilt = tilt & 0x7FFFFFFFu;
            call.leave(at, 0x3f800000);
            rightingForce = hitPushAt;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, tilt));
        {
            oneLessTilt = bozo::fsub(ctx, 0x3f800000u, absTilt);
            f[0] = 0x43fa0000u;
            const uint32_t frameSavedPlus48 = frameSaved + 0x30;
            call.leave(at, 0x43fa0000);
            call.leave(a1, frameSavedPlus48);
        }
        if (bozo::fcond(ctx))
        {
            call.leave(at, 0xc3fa0000); // -500.0f
            f[0] = 0xc3fa0000u;
        }
        f[12] = bozo::fmul(ctx, oneLessTilt, f[0]);
        if (call.callGuest(8, kMathfScaleVector, kRightingScaled, {argIn64(a0, rightingForce.full())})) return;
    rightingScaled:
        if (call.callGuest(8, kApplyWorldForce, kRighted, {argIn64(a1, rightingForce.full()), argIn64(a0, corpse.full())})) return;
    righted:
        call.leave(a0, as<UpdateFrame>(call.sp())->positionPtr);
    }
    else
    {
        restTicks2 = std::bit_cast<uint32_t>(as<CorpseSlot>(corpseSlotSaved)->restTicks);
        {
            const bool c = static_cast<int64_t>(wide(restTicks2)) <= 0;
            call.leave(v0, restTicks2 - 0x1);
            if (!c)
            {
                as<CorpseSlot>(corpseSlotSaved)->restTicks = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(v0)));
            }
        }
        call.leave(a0, as<UpdateFrame>(call.sp())->positionPtr);
    }
    if (call.callGuest(8, kMathfCopyVector, kPositionCopied, {argIn64(a1, modelCentre.full())})) return;
positionCopied:
    if (call.callGuest(8, kMathfCopyMatrix, kMatrixCopied, {argIn(a0, as<UpdateFrame>(call.sp())->matrixPtr), argIn64(a1, call.reg64(fp))})) return;
matrixCopied:
    {
        const uint32_t epNode = as<HierCsPool>(frameSaved)->epNode;
        const uint32_t nodeWord = as<hierhead>(epNode)->word;
        nodeType = wide(nodeWord) & 0xfffffffffffc0000ull;
        call.leave64(v0, nodeType);
        call.leave(v1, epNode);
        call.leave(a0, 0xfffc0000u);
        call.leave(a1, 0x31400000);
    }
    if (nodeType != 0x31400000ull)
        goto reparent;
    gamePage = 0x1b0000;
    if (call.callGuest(8, kTimerGetFieldCount, kSoundClock)) return;
soundClock:
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHigh2 = game + gamePage;
        // type: gameHigh2 TheGame 0x1b0000
        const uint32_t lastCorpseScreamField = element<&TheGame::ambientSound>(gameHigh2 + 0x2a50).lastCorpseScreamField;
        const uint32_t sinceLastScream = fieldCount - lastCorpseScreamField;
        screamTooSoon = static_cast<int64_t>(wide(sinceLastScream)) < 361;
        call.leave(v0, screamTooSoon);
        call.leave(v1, gameHigh2);
        call.leave(a0, lastCorpseScreamField);
        call.leave(a2, game);
    }
    if (wide(screamTooSoon) != 0)
    {
        call.leave(v0, as<CorpseSlot>(corpseSlotSaved)->screaming);
    }
    else
    {
        positionZ = as<HierCsPool>(frameSaved)->positionZ;
        f[1] = positionZ;
        call.leave(at, 0x43000000); // 128.0f
        f[0] = 0x43000000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(positionZ, 0x43000000u));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<CorpseSlot>(corpseSlotSaved)->screaming);
            goto soundFollow;
        }
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[1]));
        call.leave(v0, 0x1b0000);
        if (bozo::fcond(ctx))
        {
            {
                const uint64_t positionXY = as<HierCsPool>(frameSaved)->positionXY;
                const uint32_t streamingSound = call.reg(a2) + 0x1b2ff0u;
                as<StreamingSound>(streamingSound)->positionXY = positionXY;
                const uint64_t positionZW = as<HierCsPool>(modelPosition - 0x10)->positionZW;
                as<StreamingSound>(streamingSound)->positionZW = positionZW;
                call.leave(v0, streamingSound);
                call.leave64(v1, positionZW);
                if (call.callGuest(8, kSetState, kSoundStarted, {argIn(a0, streamingSound), argIn(a1, 3)})) return;
            }
        soundStarted:
            call.leave(v0, 1);
            as<CorpseSlot>(corpseSlotSaved)->screaming = 1u;
            if (call.callGuest(8, kTimerGetFieldCount, kSoundStamped)) return;
        soundStamped:
            {
                const uint32_t game2 = sdata->game;
                const uint32_t gameHigh3 = game2 + gamePage;
                // type: gameHigh3 TheGame 0x1b0000
                element<&TheGame::ambientSound>(gameHigh3 + 0x2a50).lastCorpseScreamField = fieldCount;
                call.leave(v1, gameHigh3);
                call.leave(a2, game2);
            }
        }
        call.leave(v0, as<CorpseSlot>(corpseSlotSaved)->screaming);
    }
soundFollow:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1b0000);
        if (!c)
        {
            {
                const uint64_t positionXY2 = as<HierCsPool>(frameSaved)->positionXY;
                const uint32_t gameHigh = call.reg(a2) + 0x1b2ff0u;
                // type: gameHigh TheGame 0x1b2ff0
                element<&TheGame::ambientSound>(gameHigh - 0x5a0).scream[0].positionXY = positionXY2;
                screamState = element<&TheGame::ambientSound>(gameHigh - 0x5a0).scream[0].state;
                const uint64_t positionZW2 = as<HierCsPool>(modelPosition - 0x10)->positionZW;
                element<&TheGame::ambientSound>(gameHigh - 0x5a0).scream[0].positionZW = positionZW2;
                call.leave(v0, gameHigh);
                call.leave64(v1, positionZW2);
                call.leave(a0, screamState);
                call.leave(a1, 4);
            }
            if (wide(screamState) != 4ull)
                goto reparent;
            as<CorpseSlot>(corpseSlotSaved)->screaming = 0;
        }
    }
reparent:
    if (call.callGuest(8, kHdReparentCsGrid, kReparented, {argIn64(a0, corpseModel.full())})) return;
reparented:
    call.leave64(ra, as<UpdateFrame>(call.sp())->savedRa);
    call.leave64(fp, as<UpdateFrame>(call.sp())->savedFp);
    call.leave64(s7, as<UpdateFrame>(call.sp())->savedS7);
    call.leave64(s6, as<UpdateFrame>(call.sp())->savedS6);
    call.leave64(s5, as<UpdateFrame>(call.sp())->savedS5);
    spinVector.setFull(as<UpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<UpdateFrame>(call.sp())->savedS3);
    hitCursor.setFull(as<UpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<UpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<UpdateFrame>(call.sp())->savedS0);
    f[20] = as<UpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x2f0);
    return;
}
TMB_RESUMES(0x152758, 0x1527ccu, 0x1527d4u, 0x1527f4u, 0x1527fcu, 0x152818u, 0x152834u, 0x152848u, 0x15288cu, 0x152908u, 0x15292cu, 0x152938u, 0x152948u, 0x152990u, 0x15299cu, 0x152a08u, 0x152a18u, 0x152a28u, 0x152a38u, 0x152ac8u, 0x152ad4u, 0x152af8u, 0x152b04u, 0x152b28u, 0x152ba0u, 0x152bacu, 0x152bf4u);
TMB_WAITS(0x152758);

// void CorpseStrategy::takeHit(_fvector *dir, int, int vehicle): turns a pedestrian (this +4, its model +4 -> s5)
// into a corpse knocked along dir. Unless the game's +0x150568 is set, IsInteractiveAVehicle(game, vehicle, &index)
// finds the hitting car (the game's records 0x2d00 apart): its speed +0x2c4 (negative: dir scaled by -1, else copied;
// |speed| capped at 1) is the hit's strength, the model's position copied to sp+0x10 and raised by
// mathfRandf(3.4, 4.5); a hit by a car of type word 0x2f200000 (**model & 0xfffc0000) in state 1 (+0x580), without
// +0x475, with this +0x14 clear and either under 3 players (game + 0x1b3db8) or numMercyHits (counted up) under 3,
// sets +0x14 to the car's state and restores it (vehicleRestoreHealth 0.1, soundPlayPickupSound 8). Otherwise
// (no car): dir normalized, strength 1.2, the position raised likewise. The push is raised by 0.2 and normalized; the
// model's +0xd = 0 and the ped's +8 record's +8 = 0; animationTransitionInto(ped + 0x4c, 1, 128) and
// animationSetSpeed at Pedestrian::s_animConfig[(getDbId - 3000) >> 3] (0x78 apart) +0x44. A free corpse from the
// pool at 0x23de30 (in use count +0x925e under 30, slot list +0x9240, 0x4e0 each) goes to +8: Corpse::init(model,
// 7, 6) and Corpse::takeHit(position, push, strength). With the ped's +0xc record holding +0x10, a free accessory
// from 0x247090 (count +0x1e1e under 30, slots +0x1e00, 0x100 each) goes to +0xc: Accessory::init(+0x10, position,
// model + 0x20) and takeHit(its position raised by 0.1, push, strength * mathfRandf(0.75, 1.5)); the corpse's +0x4d4 =
// timerGetFieldCount() and playPedImpactSound(position).
// s2 this, s0 dir (later the accessory point), s5 the model, s1 the car, s3 the position, s4 the model + 0x10,
// f20 the strength; the push at sp, the position at sp+0x10.
TMB_ROUTINE(0x152ee8, "takeHit__14CorpseStrategyP8_fvectorii", calls, none)
{
    uint32_t speed;
    uint32_t positionZ2;
    uint32_t positionZ3;
    uint32_t c0_2;
    uint32_t pushZ;
    uint32_t game3;
    uint32_t state;
    uint64_t dead;
    uint32_t mercyState;
    uint64_t usedCorpses;
    uint64_t usedAccessories;
    uint32_t corpseStrategy_s_corpsePool;
    uint32_t numMercyHits;
    uint32_t hierswitch3;
    uint32_t hitInfoByWeapon;
    uint32_t slotList;
    uint32_t usedCount;
    uint32_t usedCount2;
    uint32_t accessoryFree;
    uint64_t nodeType;
    uint32_t pedType;
    uint32_t corpseFree;
    uint32_t fewPlayers;
    uint32_t fewMercyHits;
    uint32_t pedSwitch;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetDbId = 0x10e0b8, kIsInteractiveAVehicle = 0x133e00, kCorpseInitFn = 0x152538, kCorpseTakeHit = 0x1526e8, kAccessoryInitFn = 0x152c38, kAccessoryTakeHit = 0x152d28, kPlayPedImpactSound = 0x17e5e8, kSoundPlayPickupSound = 0x186920, kVehicleRestoreHealth = 0x1ae0c8, kAnimationTransitionInto = 0x1bd530, kAnimationSetSpeed = 0x1be2e0, kMathfNormalize = 0x1da778, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kMathfRandf = 0x1dc1d0, kTimerGetFieldCount = 0x1f6a48, kFoundCar = 0x152f44, kPushReversed = 0x152f88, kPushCopied = 0x152f98, kPositionCopied = 0x152fc8, kRaised = 0x152fdc, kMercyHealed = 0x15306c, kMercySound = 0x153078, kNoCarPush = 0x15308c, kNoCarPosition = 0x1530a4, kNoCarRaised = 0x1530b8, kPushNormalized = 0x1530e0, kAnimated = 0x153110, kDbId = 0x153120, kSpeedSet = 0x153148, kCorpseInit = 0x1531ac, kCorpseHit = 0x1531c0, kAccessoryInit = 0x153230, kAccessoryPoint = 0x153240, kAccessoryStrength = 0x153264, kAccessoryHit = 0x153278, kStamped = 0x153280, kDone = 0x153290
    };
    const RegVar isCarHit{call, v0}; // v0, role 2
    const RegVar pedDbId{call, v0}; // v0, role 23
    const RegVar fieldCount{call, v0}; // v0, role 39
    const RegVar corpsePed{call, a0}; // a0, role 19
    const RegVar accessoryPool{call, a2}; // a2, role 20
    const RegVar hitDir{call, s0}; // s0, role 1
    const RegVar animation{call, s0}; // s0, role 2
    const RegVar accessoryPointAt{call, s0}; // s0, role 3
    const RegVar hitCar{call, s1}; // s1, role 1
    const RegVar strategy{call, s2}; // s2, role 1
    const RegVar positionAt{call, s3}; // s3, role 1,2
    const RegVar modelPosition{call, s4}; // s4, role 1,2
    const RegVar hitModel{call, s5}; // s5, role 1
    uint32_t car = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t corpseStrategySaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t wordSaved = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &raise = f[0]; // f0, role 7,17
    uint32_t &strengthScale = f[0]; // f0, role 29
    uint32_t &strength = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kFoundCar:
        goto foundCar;
    case kPushReversed:
        goto pushReversed;
    case kPushCopied:
        goto pushCopied;
    case kPositionCopied:
        goto positionCopied;
    case kRaised:
        goto raised;
    case kMercyHealed:
        goto mercyHealed;
    case kMercySound:
        goto mercySound;
    case kNoCarPush:
        goto noCarPush;
    case kNoCarPosition:
        goto noCarPosition;
    case kNoCarRaised:
        goto noCarRaised;
    case kPushNormalized:
        goto pushNormalized;
    case kAnimated:
        goto animated;
    case kDbId:
        goto dbId;
    case kSpeedSet:
        goto speedSet;
    case kCorpseInit:
        goto corpseInit;
    case kCorpseHit:
        goto corpseHit;
    case kAccessoryInit:
        goto accessoryInit;
    case kAccessoryPoint:
        goto accessoryPoint;
    case kAccessoryStrength:
        goto accessoryStrength;
    case kAccessoryHit:
        goto accessoryHit;
    case kStamped:
        goto stamped;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xc0, {{s2, 0x60}, {s0, 0x40}, {ra, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s1, 0x50}});
    {
        const uint32_t game = sdata->game;
        const uint64_t corpseStrategy = call.reg64(a0);
        const uint32_t gameHigh = game + 0x150560u;
        const uint64_t dir = call.reg64(a1);
        const uint64_t vehicle = call.reg64(a3);
        as<CorpseStrategyTakeHitFrame>(call.sp())->savedF20 = f[20];
        const uint32_t ped = as<CorpseStrategy>(static_cast<uint32_t>(corpseStrategy))->ped;
        hitInfoByWeapon = fieldAt<&TheGame::hitInfoByWeapon>(gameHigh + 0x8);
        const uint32_t pedModel = as<PedPimp_s_ped>(ped + 0x4)->word;
        call.leave(v0, gameHigh);
        call.leave(v1, ped);
        call.leave(a0, hitInfoByWeapon);
        call.leave64(a1, vehicle);
        call.leave(a2, game);
        hitDir.setFull(dir);
        strategy.setFull(corpseStrategy);
        corpseStrategySaved = strategy;
        hitModel = pedModel;
        wordSaved = hitModel;
    }
    if (wide(hitInfoByWeapon) != 0)
        goto noCar;
    if (call.callGuest(8, kIsInteractiveAVehicle, kFoundCar, {argIn64(a0, call.reg64(a2)), argIn(a2, call.sp() + offsetof(CorpseStrategyTakeHitFrame, carIndex))})) return;
foundCar:
    {
        const bool c = isCarHit.full() == 0;
        call.leave(v0, as<CorpseStrategyTakeHitFrame>(call.sp())->carIndex);
        if (c)
            goto noCar;
    }
    call.leave(v1, 0x2d00);
    game3 = sdata->game;
    call.leave(a0, game3);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x2d00u));
    f[0] = 0;
    hitCar = game3 + call.reg(v0);
    car = hitCar;
    speed = as<Vehicle>(car)->speed;
    strength = speed;
    bozo::fcompare(ctx, bozo::ps2f::lt(speed, 0u));
    call.move(a1, s0);
    if (bozo::fcond(ctx))
    {
        {
            f[12] = 0xbf800000u;
            strength = speed & 0x7FFFFFFFu;
            const uint64_t out = call.reg64(sp);
            call.leave(at, 0xbf800000u);
            if (call.callGuest(8, kMathfScaleVector, kPushReversed, {argIn64(a0, out)})) return;
        }
    pushReversed:
         goto pushCopied;
    }
    if (call.callGuest(8, kMathfCopyVector, kPushCopied, {argIn64(a0, call.reg64(sp))})) return;
pushCopied:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(strength, 0x3f800000u));
    if (bozo::fcond(ctx))
    {
        strength = 0x3f800000u;
    }
    positionAt = call.sp() + offsetof(CorpseStrategyTakeHitFrame, position);
    modelPosition = wordSaved + 0x10;
    if (call.callGuest(8, kMathfCopyVector, kPositionCopied, {argIn64(a0, positionAt.full()), argIn64(a1, modelPosition.full())})) return;
positionCopied:
    f[12] = 0x4059999au; // 3.4f
    call.leave(at, 0x40900000); // 4.5f
    f[13] = 0x40900000u;
     if (call.callGuest(8, kMathfRandf, kRaised)) return;
raised:
    {
        positionZ2 = as<CorpseStrategyTakeHitFrame>(call.sp())->positionZ;
        const uint32_t epNode = as<HierCsPool>(wordSaved)->epNode;
        positionZ3 = bozo::fadd(ctx, positionZ2, raise);
        f[1] = positionZ3;
        as<CorpseStrategyTakeHitFrame>(call.sp())->positionZ = positionZ3;
        const uint32_t nodeWord = as<hierhead>(epNode)->word;
        nodeType = wide(nodeWord) & 0xfffffffffffc0000ull;
        call.leave64(v0, nodeType);
        call.leave(v1, epNode);
        call.leave(a0, 0x2f200000);
        call.leave(a1, 0xfffc0000u);
    }
    if (nodeType != 0x2f200000ull)
    {
        f[0] = as<CorpseStrategyTakeHitFrame>(call.sp())->pushZ;
        goto raisePush;
    }
    state = as<Vehicle>(car)->state;
    call.leave(a1, state);
    call.leave(v0, 1);
    if (wide(state) != 1ull)
    {
        f[0] = as<CorpseStrategyTakeHitFrame>(call.sp())->pushZ;
        goto raisePush;
    }
    dead = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(car)->dead));
    call.leave64(v0, dead);
    if (dead != 0)
    {
        f[0] = as<CorpseStrategyTakeHitFrame>(call.sp())->pushZ;
        goto raisePush;
    }
    mercyState = as<CorpseStrategy>(corpseStrategySaved)->mercyState;
    call.leave(v0, mercyState);
    if (wide(mercyState) != 0)
    {
        f[0] = as<CorpseStrategyTakeHitFrame>(call.sp())->pushZ;
        goto raisePush;
    }
    {
        const uint32_t game2 = sdata->game;
        const uint32_t gameHigh2 = game2 + 0x1b0000u;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(gameHigh2 + 0x3db8);
        fewPlayers = static_cast<int64_t>(wide(playerCount)) < 3;
        numMercyHits = sdata->numMercyHits;
        call.leave(v0, numMercyHits);
        call.leave(v1, fewPlayers);
        call.leave(a0, 0x1b0000);
    }
    if (wide(fewPlayers) != 0)
    {
        {
            const uint64_t mercyHits = wide(numMercyHits);
            const uint32_t numMercyHits2 = numMercyHits + 1;
            fewMercyHits = static_cast<int64_t>(mercyHits) < 3;
            sdata->numMercyHits = numMercyHits2;
            call.leave(v0, numMercyHits2);
            call.leave(v1, fewMercyHits);
        }
        if (wide(fewMercyHits) == 0)
            goto noMercy;
    }
    f[12] = 0x3dcccccdu; // 0.1f
    call.move(a0, s1);
    as<CorpseStrategy>(corpseStrategySaved)->mercyState = call.reg(a1);
    if (call.callGuest(8, kVehicleRestoreHealth, kMercyHealed)) return;
mercyHealed:
    if (call.callGuest(8, kSoundPlayPickupSound, kMercySound, {argIn64(a0, hitCar.full()), argIn(a1, 8)})) return;
mercySound:
    f[0] = as<CorpseStrategyTakeHitFrame>(call.sp())->pushZ;
    goto raisePush;
noCar:
    if (call.callGuest(8, kMathfNormalize, kNoCarPush, {argIn64(a1, hitDir.full()), argIn64(a0, call.reg64(sp))})) return;
noCarPush:
    modelPosition = wordSaved + 0x10;
    positionAt = call.sp() + offsetof(CorpseStrategyTakeHitFrame, position);
    call.move(a1, s4);
    strength = 0x3f99999au; // 1.2f
    if (call.callGuest(8, kMathfCopyVector, kNoCarPosition, {argIn64(a0, positionAt.full())})) return;
noCarPosition:
    f[12] = 0x4059999au; // 3.4f
    call.leave(at, 0x40900000); // 4.5f
    f[13] = 0x40900000u;
     if (call.callGuest(8, kMathfRandf, kNoCarRaised)) return;
noCarRaised:
    {
        const uint32_t positionZ = as<CorpseStrategyTakeHitFrame>(call.sp())->positionZ;
        const uint32_t raisedZ = bozo::fadd(ctx, positionZ, raise);
        as<CorpseStrategyTakeHitFrame>(call.sp())->positionZ = raisedZ;
        f[1] = raisedZ;
    }
noMercy:
    f[0] = as<CorpseStrategyTakeHitFrame>(call.sp())->pushZ;
raisePush:
    call.move(a0, sp);
    c0_2 = 0x3e4ccccdu; // 0.2f
    f[1] = c0_2;
    call.move(a1, sp);
    pushZ = bozo::fadd(ctx, f[0], c0_2);
    f[0] = pushZ;
    as<CorpseStrategyTakeHitFrame>(call.sp())->pushZ = pushZ;
    if (call.callGuest(8, kMathfNormalize, kPushNormalized)) return;
pushNormalized:
    {
        as<HierCsPool>(wordSaved)->collideMe = 0;
        const uint32_t ped2 = as<CorpseStrategy>(corpseStrategySaved)->ped;
        pedSwitch = as<PedPimp_s_ped>(ped2 + 0x8)->word;
        call.leave(v0, pedSwitch);
        call.leave(a0, ped2);
    }
    if (wide(pedSwitch) != 0)
    {
        as<hierswitch>(pedSwitch)->selected = 0;
        corpsePed = as<CorpseStrategy>(corpseStrategySaved)->ped;
    }
    {
        f[12] = 0x43000000u;
        const uint32_t animHandle = corpsePed + 0x4c;
        call.leave(at, 0x43000000);
        if (call.callGuest(8, kAnimationTransitionInto, kAnimated, {argIn(a0, animHandle), argIn(a1, 1)})) return;
    }
animated:
    {
        const uint32_t ped3 = as<CorpseStrategy>(corpseStrategySaved)->ped;
        const uint32_t pedField4c = ped3 + 0x4c;
        call.leave(a0, ped3);
        animation = pedField4c;
    }
    if (call.callGuest(8, kGetDbId, kDbId)) return;
dbId:
    {
        const uint32_t dbIdOffset = pedDbId - 0xbb8;
        pedType = static_cast<uint32_t>(static_cast<int32_t>(dbIdOffset) >> 3);
        call.leave(v0, pedType);
        call.leave(v1, 0x240000);
        call.leave(a0, 0x78);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, pedType, 0x78u));
    {
        const uint32_t animConfigBase = 0x240000u - 0x2d90;
        // v1: Pedestrian::s_animConfig (0x23d270) + the entry
        const uint64_t handle = animation.full();
        const uint32_t pedestrian_s_animConfig = animConfigBase + call.reg(v0);
        f[12] = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig + 0x3c)->animSpeed;
        call.leave(v1, pedestrian_s_animConfig);
        if (call.callGuest(8, kAnimationSetSpeed, kSpeedSet, {argIn64(a0, handle)})) return;
    }
speedSet:
    {
        // a2: CorpseStrategy::s_corpsePool (0x23de30)
        corpseStrategy_s_corpsePool = sym::CorpseStrategy_s_corpsePool.address + 0x8000u;
        // type: corpseStrategy_s_corpsePool CorpseStrategy_s_corpsePool 0x8000
        usedCount = as<CorpseStrategy_s_corpsePool>(corpseStrategy_s_corpsePool - 0x8000)->usedCount;
        usedCorpses = wide(usedCount) & 0xffull;
        corpseFree = usedCorpses < 0x1eull;
        call.leave(v1, usedCount);
        call.leave64(a0, usedCorpses);
        call.leave(a1, corpseStrategy_s_corpsePool);
        call.leave(a2, sym::CorpseStrategy_s_corpsePool.address);
    }
    {
        const bool c = wide(corpseFree) == 0;
        call.leave(v0, usedCount + 1);
        if (!c)
        {
            {
                const uint32_t corpseFreeAt = corpseStrategy_s_corpsePool + static_cast<uint32_t>(usedCorpses);
                as<CorpseStrategy_s_corpsePool>(corpseStrategy_s_corpsePool - 0x8000)->usedCount = call.reg(v0);
                slotList = element<&CorpseStrategy_s_corpsePool::slotList>(corpseFreeAt + 0x1240);
                call.leave(v0, slotList);
                call.leave(v1, 0x4e0);
                call.leave(a0, corpseFreeAt);
            }
            call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, slotList, 0x4e0u));
            call.leave(a0, call.reg(a1) + call.reg(a2));
            goto corpseTaken;
        }
    }
    call.leave(a0, 0);
corpseTaken:
    as<CorpseStrategy>(corpseStrategySaved)->corpse = call.reg(a0);
    if (call.reg64(a0) == 0)
        goto done;
    {
        f[12] = 0x40e00000u;
        f[13] = 0x40c00000u;
        const uint64_t modelArg = hitModel.full();
        call.leave(at, 0x40c00000);
        if (call.callGuest(8, kCorpseInitFn, kCorpseInit, {argIn64(a1, modelArg)})) return;
    }
corpseInit:
    call.leave(a0, as<CorpseStrategy>(corpseStrategySaved)->corpse);
    call.move(a1, s3);
    call.move(a2, sp);
    f[12] = strength;
    if (call.callGuest(8, kCorpseTakeHit, kCorpseHit)) return;
corpseHit:
    {
        const uint32_t hierswitch2 = as<CorpseStrategy>(corpseStrategySaved)->ped;
        hierswitch3 = as<PedPimp_s_ped>(hierswitch2 + 0xc)->word;
        // type: hierswitch3 hierswitch
        call.leave(v0, hierswitch3);
        call.leave(a1, 0);
    }
    if (wide(hierswitch3) != 0)
    {
        call.leave(a1, as<hierswitch>(hierswitch3)->children[1]);
    }
    if (call.reg64(a1) == 0)
        goto accessoryHit;
    if (call.reg64(v0) != 0)
    {
        // type: v0 hierswitch
        as<hierswitch>(call.reg(v0))->selected = 0;
    }
    {
        // a2: CorpseStrategy::s_accessoryPool (0x247090)
        usedCount2 = element<&GameData::corpseStrategy_s_accessoryPool>(sym::CorpseStrategy_s_accessoryPool.address).usedCount;
        usedAccessories = wide(usedCount2) & 0xffull;
        accessoryFree = usedAccessories < 0x1eull;
        call.leave(v1, usedCount2);
        call.leave64(a0, usedAccessories);
        accessoryPool = sym::CorpseStrategy_s_accessoryPool.address;
    }
    {
        const bool c = wide(accessoryFree) == 0;
        call.leave(v0, usedCount2 + 1);
        if (!c)
        {
            {
                const uint32_t accessoryFreeAt = accessoryPool + static_cast<uint32_t>(usedAccessories);
                element<&GameData::corpseStrategy_s_accessoryPool>(accessoryPool).usedCount = call.reg(v0);
                const uint32_t slotList2 = element<&CorpseStrategy_s_accessoryPool::slotList>(accessoryFreeAt + 0x1e00);
                const uint32_t accessoryOffset = slotList2 << 8;
                const uint32_t accessoryAt = accessoryOffset + accessoryPool;
                call.leave(v0, accessoryAt);
                call.leave(v1, accessoryOffset);
                call.leave(a0, accessoryFreeAt);
            }
            goto accessoryTaken;
        }
    }
    call.leave(v0, 0);
accessoryTaken:
    call.move(a0, v0);
    call.leave(a3, wordSaved + 0x20);
    as<CorpseStrategy>(corpseStrategySaved)->accessory = call.reg(v0);
    if (call.callGuest(8, kAccessoryInitFn, kAccessoryInit, {argIn64(a2, modelPosition.full())})) return;
accessoryInit:
    accessoryPointAt = call.sp() + offsetof(CorpseStrategyTakeHitFrame, accessoryPoint);
    if (call.callGuest(8, kMathfCopyVector, kAccessoryPoint, {argIn64(a1, modelPosition.full()), argIn64(a0, accessoryPointAt.full())})) return;
accessoryPoint:
    {
        {
            const uint32_t accessoryPointZ = as<CorpseStrategyTakeHitFrame>(call.sp())->accessoryPointZ;
            const uint32_t c0_1 = 0x3dcccccdu; // 0.1f
            const uint32_t raisedAccessoryZ = bozo::fadd(ctx, accessoryPointZ, c0_1);
            as<CorpseStrategyTakeHitFrame>(call.sp())->accessoryPointZ = raisedAccessoryZ;
            f[0] = raisedAccessoryZ;
            f[1] = c0_1;
            f[12] = 0x3f400000u;
            f[13] = 0x3fc00000u;
        }
        call.leave(at, 0x3fc00000);
    }
    if (call.callGuest(8, kMathfRandf, kAccessoryStrength)) return;
accessoryStrength:
    f[12] = bozo::fmul(ctx, strength, strengthScale);
    if (call.callGuest(8, kAccessoryTakeHit, kAccessoryHit, {argIn(a0, as<CorpseStrategy>(corpseStrategySaved)->accessory), argIn64(a1, accessoryPointAt.full()), argIn64(a2, call.reg64(sp))})) return;
accessoryHit:
     if (call.callGuest(8, kTimerGetFieldCount, kStamped)) return;
stamped:
    {
        const uint32_t corpse = as<CorpseStrategy>(corpseStrategySaved)->corpse;
        const uint64_t where = modelPosition.full();
        as<CorpseSlot>(corpse)->lastImpactField = fieldCount;
        call.leave(v1, corpse);
        if (call.callGuest(8, kPlayPedImpactSound, kDone, {argIn64(a0, where)})) return;
    }
done:
    call.leave64(ra, as<CorpseStrategyTakeHitFrame>(call.sp())->savedRa);
    call.leave64(s5, as<CorpseStrategyTakeHitFrame>(call.sp())->savedS5);
    call.leave64(s4, as<CorpseStrategyTakeHitFrame>(call.sp())->savedS4);
    call.leave64(s3, as<CorpseStrategyTakeHitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<CorpseStrategyTakeHitFrame>(call.sp())->savedS2);
    call.leave64(s1, as<CorpseStrategyTakeHitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<CorpseStrategyTakeHitFrame>(call.sp())->savedS0);
    f[20] = as<CorpseStrategyTakeHitFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x152ee8, 0x152f44u, 0x152f88u, 0x152f98u, 0x152fc8u, 0x152fdcu, 0x15306cu, 0x153078u, 0x15308cu, 0x1530a4u, 0x1530b8u, 0x1530e0u, 0x153110u, 0x153120u, 0x153148u, 0x1531acu, 0x1531c0u, 0x153230u, 0x153240u, 0x153264u, 0x153278u, 0x153280u, 0x153290u);
TMB_WAITS(0x152ee8);
