// TMB decompilation: shadow. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/GameData.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::GameData;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/ObjVuData.h"
#include "records/PackedVec3.h"
#include "records/hiergroup.h"
#include "records/hierhead.h"
#include "records/hierobject.h"
using tmb::decomp::records::ObjVuData;
using tmb::decomp::records::PackedVec3;
using tmb::decomp::records::hiergroup;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::hierobject;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "frames/shadow.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;

// void Vehicle::shadowRestoreVp(): with a shadow (+0x2020), copies the vehicle's saved 0x140 bytes (shadowVpCopy +
// slot +0x20b4 * 0x140) back over the shadow's vertices (the shadow's +4), 20 quadwords, then clears the shadow's
// +0x18, +0x10 and +0x14. v1 the source, a1 the destination, a0 the quadwords left minus one, v0 the quadword.
TMB_ROUTINE(0x15e320, "shadowRestoreVp__7Vehicle", calls, none)
{
    uint32_t shadowNode;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kCopy = 0x15e350, kSlotSize = 0x140
    };
    const RegVar vpSource{call, v1}; // v1, role 1,2
    const RegVar quadsLeft{call, a0}; // a0, role 3,5
    const RegVar nodeDest{call, a1}; // a1, role 3,4
    if (call.from == 0)
    {
        {
            const uint64_t vehicle = call.reg64(a0);
            shadowNode = as<Vehicle>(static_cast<uint32_t>(vehicle))->shadowNode;
            const uint32_t slotSize = kSlotSize;
            call.leave(a0, slotSize);
            call.leave(a1, shadowNode);
            call.leave64(a2, vehicle);
        }
        if (wide(shadowNode) == 0)
            return;
        const uint32_t slot = as<Vehicle>(call.reg(a2))->playerIndex;
        call.leave(a1, as<hierobject>(call.reg(a1))->vuData);
        const uint32_t offset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, slot, kSlotSize));
        call.leave(v0, sym::shadowVpCopy);
        call.leave(a0, 0x13);
        vpSource = offset + sym::shadowVpCopy;
    }
    else if (call.from != kCopy)
        return;
    for (;;)
    {
        alignas(16) uint8_t q[16];
        tmb::decomp::lifted::ld128(call, vpSource, q);
        call.leaveQuad(v0, q);
        call.leave(a0, quadsLeft - 1);
        call.leave(v1, vpSource + 0x10);
        tmb::decomp::lifted::st128(call, nodeDest, q);
        call.leave(a1, nodeDest + 0x10);
        if (static_cast<int64_t>(quadsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kCopy))
            return;
    }
    const uint32_t shadow = as<Vehicle>(call.reg(a2))->shadowNode;
    call.leave(v0, shadow);
    as<hierobject>(shadow)->posZ = std::bit_cast<float>(static_cast<uint32_t>(0));
    as<hierobject>(shadow)->posX = std::bit_cast<float>(static_cast<uint32_t>(0));
    as<hierobject>(shadow)->posY = std::bit_cast<float>(static_cast<uint32_t>(0));
}
TMB_RESUMES(0x15e320, 0x15e350u);

// void Vehicle::shadow2ndOnOff(int enable): for a vehicle of kind 0x1c0 (+0x20a8), the byte +0xc of its
// shadowRocky[+0x20a4] entry = on; for kind 0x1e0, the same in shadowMinion. a2 the vehicle.
TMB_ROUTINE(0x15e598, "shadow2ndOnOff__7Vehiclei", leaf, none)
{
    uint32_t vehicleKind;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kRocky = 0x1c0, kMinion = 0x1e0;
    const RegVar enable{call, a1}; // a1, role 0
    call.move(a2, a0);
    const uint32_t self = call.reg(a2);
    const auto set = [&](uint32_t table) {
        {
            const uint32_t tableBase = table;
            const uint32_t entryAt = (as<Vehicle>(self)->carId << 2) + table;
            const uint32_t shadowRocky = element<&GameData::shadowRocky>(entryAt);
            as<HierCsPool>(shadowRocky)->drawMe = static_cast<uint8_t>(enable);
            call.leave(v0, entryAt);
            call.leave(v1, tableBase);
            call.leave(a0, shadowRocky);
        }
    };
    vehicleKind = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind);
    if (vehicleKind == kRocky)
    {
        set(sym::shadowRocky);
        call.leave(v1, as<Vehicle>(self)->vehicleKind);
    }
    call.leave(v0, kMinion);
    if (call.reg(v1) != kMinion)
    {
        call.leave(v1, 0x250000);
        return;
    }
    set(sym::shadowMinion);
}
TMB_WAITS(0x15e598);
// void Vehicle::shadowInit(void): with a shadow cs (+0x201c) and its node (+0x2020), copies the node's 20 quads (from
// its +4) into the car's shadowVpCopy entry (0x140 bytes per player, +0x20b4). A shadow cs whose hier record's
// opcode (first word & 0x3f) is not 1 is reported with the printf-like 0x21d1c8 (format at 0x4e7a98); else the record's
// half-word +0xa gets bit 4 (| 4).
// a2 this, a1 the source, v1 the copy, a0 the count.
TMB_ROUTINE(0x15de98, "shadowInit__7Vehicle", calls, none)
{
    uint32_t shadowNode;
    uint64_t recordOpcode;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPrintf21d1c8 = 0x21d1c8, kAfterReport = 0x15df18, kNextQuad = 0x15ded8
    };
    const RegVar existingShadowCs{call, v0}; // v0, role 1
    const RegVar vpOffset{call, v1}; // v1, role 2
    const RegVar quadDest{call, v1}; // v1, role 4,5
    const RegVar quadsLeft{call, a0}; // a0, role 3,5
    const RegVar quadSource{call, a1}; // a1, role 2,3
    const RegVar thisVehicle{call, a2}; // a2
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kNextQuad:
        goto nextQuad;
    case kAfterReport:
        goto afterReport;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
    {
        const uint64_t vehicle = call.reg64(a0);
        shadowNode = as<Vehicle>(static_cast<uint32_t>(vehicle))->shadowNode;
        const uint64_t savedRa = as<VehicleShadowInitFrame>(call.sp())->savedRa;
        call.leave(a1, shadowNode);
        thisVehicle.setFull(vehicle);
        call.leave64(ra, savedRa);
    }
    if (wide(shadowNode) == 0)
    {
        call.leave(sp, call.sp() + 0x10);
        return;
    }
    existingShadowCs = as<Vehicle>(thisVehicle)->shadowCs;
    call.leave(a0, 0x140);
    if (existingShadowCs.full() == 0)
    {
        call.leave(sp, call.sp() + 0x10);
        return;
    }
    call.leave(v1, as<Vehicle>(thisVehicle)->playerIndex);
    call.leave(v0, 0x250000);
    quadSource = as<hierobject>(call.reg(a1))->vuData;
    vpOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(a0)));
    {
        // shadowVpCopy;
        const uint32_t vpCopyAt = vpOffset + sym::shadowVpCopy.address;
        call.leave(v0, sym::shadowVpCopy.address);
        call.leave(v1, vpCopyAt);
        call.leave(a0, 0x13);
    }
    while (true)
    {
nextQuad:
        tmb::decomp::lifted::ld128(call, quadSource, &call.ctx->r[v0]);
        call.leave(a0, quadsLeft - 0x1);
        call.leave(a1, quadSource + 0x10);
        tmb::decomp::lifted::st128(call, quadDest, &call.ctx->r[v0]);
        call.leave(v1, quadDest + 0x10);
        if (static_cast<int64_t>(quadsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kNextQuad)) return;
    }
    {
        const uint32_t shadowCs = as<Vehicle>(thisVehicle)->shadowCs;
        const uint32_t epNode = as<HierCsPool>(shadowCs)->epNode;
        const uint32_t nodeWord = as<hierhead>(epNode)->word;
        recordOpcode = wide(nodeWord) & 0x3full;
        call.leave(v0, shadowCs);
        call.leave64(v1, recordOpcode);
        call.leave(a1, epNode);
    }
    {
        const bool c = recordOpcode == 1ull;
        call.leave(a0, 0x4e0000);
        if (c)
            goto markRecord;
    }
    if (call.callGuest(8, kPrintf21d1c8, kAfterReport, {argIn(a0, call.reg(a0) + 0x7a98)})) return;
afterReport:
    call.leave64(ra, as<VehicleShadowInitFrame>(call.sp())->savedRa);
    call.leave(sp, call.sp() + 0x10);
    return;
markRecord:
    {
        const uint32_t flags = as<hiergroup>(call.reg(a1))->flags;
        const uint64_t flags2 = wide(flags) | 0x4ull;
        as<hiergroup>(call.reg(a1))->flags = static_cast<uint32_t>(flags2);
        const uint64_t savedRa2 = as<VehicleShadowInitFrame>(call.sp())->savedRa;
        call.leave64(v0, flags2);
        call.leave64(ra, savedRa2);
    }
    call.leave(sp, call.sp() + 0x10);
    return;
}
TMB_RESUMES(0x15de98, 0x15ded8u, 0x15df18u);
TMB_WAITS(0x15de98);

// void Vehicle::shadowRockLoader2nd(_hierhead *node): the Rock Loader's second shadow. For a node of opcode 1:
// shadowRocky[slot] (+0x20a4) = dbGetCSForModel(node); when the node's child (+0x20) has opcode 0 it is kept in
// shadowRockyObj[slot] and its 20 quads (from its +4) copied into shadow2ndCopy (0x140 bytes per slot). Then the cs is
// drawn (hierSetCsDrawMe(cs, 1)), its matrix +0x20 made the unit matrix, and the node's half-word +0xa gets | 4.
// s2 this, s1 the node, s0 shadowRocky.
TMB_ROUTINE(0x15e388, "shadowRockLoader2nd__7VehicleP9_hierhead", calls, none)
{
    uint32_t slotOffset;
    uint32_t carId;
    uint32_t firstChild;
    uint64_t opcode;
    uint64_t childOpcode;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDbGetCSForModel = 0x11ffb8, kHierSetCsDrawMe = 0x1d4f28, kMathfUnitMatrix = 0x1db098, kAfterDbGetCSForModel = 0x15e3bc, kAfterHierSetCsDrawMe = 0x15e450, kAfterMathfUnitMatrix = 0x15e468, kNextQuad = 0x15e418
    };
    const RegVar quadDest{call, a0}; // a0, role 5,6
    const RegVar quadSource{call, a1}; // a1, role 3,4
    const RegVar quadsLeft{call, a2}; // a2, role 4,6
    const RegVar shadowRockyTable{call, s0}; // s0
    const RegVar hierNode{call, s1}; // s1
    const RegVar thisVehicle{call, s2}; // s2
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {ra, 0x30}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterDbGetCSForModel:
        goto afterDbGetCSForModel;
    case kNextQuad:
        goto nextQuad;
    case kAfterHierSetCsDrawMe:
        goto afterHierSetCsDrawMe;
    case kAfterMathfUnitMatrix:
        goto afterMathfUnitMatrix;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {ra, 0x30}, {s0, 0}});
    {
        const uint64_t hierhead2 = call.reg64(a1);
        const uint32_t nodeWord = as<hierhead>(static_cast<uint32_t>(hierhead2))->word;
        opcode = wide(nodeWord) & 0x3full;
        const uint64_t vehicleArg = call.reg64(a0);
        call.leave64(v0, opcode);
        call.leave(v1, 1);
        hierNode.setFull(hierhead2);
        thisVehicle.setFull(vehicleArg);
    }
    if (opcode == 1ull)
    {
        if (call.callGuest(8, kDbGetCSForModel, kAfterDbGetCSForModel, {argIn64(a0, hierNode.full())})) return;
    afterDbGetCSForModel:
        {
            carId = as<Vehicle>(thisVehicle)->carId;
            // shadowRocky;
            firstChild = as<hiergroup>(hierNode)->firstChild;
            slotOffset = carId << 2;
            const uint32_t csSlotAt = slotOffset + sym::shadowRocky.address;
            element<&GameData::shadowRocky>(csSlotAt) = call.reg(v0);
            const uint32_t childWord = as<hierhead>(firstChild)->word;
            childOpcode = wide(childWord) & 0x3full;
            call.leave64(v0, childOpcode);
            call.leave(v1, csSlotAt);
            call.leave(a1, carId);
            call.leave(a2, firstChild);
            call.leave(a3, slotOffset);
            shadowRockyTable = 0x250000;
        }
        if (childOpcode != 0)
        {
            shadowRockyTable = 0x250000u + 0x7ad8;
        }
        else
        {
            call.leave(a0, 0x140);
            call.leave(v0, 0x250000);
            call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId, 0x140u));
            {
                // shadowRockyObj;
                const uint32_t objSlotAt = slotOffset + sym::shadowRockyObj.address;
                // shadow2ndCopy;
                element<&GameData::shadowRockyObj>(objSlotAt) = firstChild;
                const uint32_t vuData = as<hierobject>(firstChild)->vuData;
                const uint32_t copyAt = call.reg(a0) + sym::shadow2ndCopy.address;
                call.leave(v0, objSlotAt);
                call.leave(v1, sym::shadow2ndCopy.address);
                call.leave(a0, copyAt);
                quadSource = vuData;
                call.leave(a2, 0x13);
            }
            while (true)
            {
        nextQuad:
                tmb::decomp::lifted::ld128(call, quadSource, &call.ctx->r[v0]);
                call.leave(a2, quadsLeft - 0x1);
                call.leave(a1, quadSource + 0x10);
                tmb::decomp::lifted::st128(call, quadDest, &call.ctx->r[v0]);
                call.leave(a0, quadDest + 0x10);
                if (static_cast<int64_t>(quadsLeft.full()) < 0)
                    break;
                if (call.checkpoint(32, kNextQuad)) return;
            }
            call.leave(a1, as<Vehicle>(thisVehicle)->carId);
            shadowRockyTable = shadowRockyTable + 0x7ad8;
        }
        {
            const uint32_t slotOffset2 = call.reg(a1) << 2;
            const uint32_t csSlotAt2 = slotOffset2 + shadowRockyTable;
            const uint32_t shadowRocky2 = element<&GameData::shadowRocky>(csSlotAt2);
            call.leave(v0, csSlotAt2);
            if (call.callGuest(8, kHierSetCsDrawMe, kAfterHierSetCsDrawMe, {argIn(a0, shadowRocky2), argIn(a1, 1)})) return;
        }
    afterHierSetCsDrawMe:
        {
            const uint32_t carId2 = as<Vehicle>(thisVehicle)->carId;
            const uint32_t slotOffset3 = carId2 << 2;
            const uint32_t csSlotAt3 = slotOffset3 + shadowRockyTable;
            const uint32_t shadowRocky3 = element<&GameData::shadowRocky>(csSlotAt3);
            const uint32_t shadowRocky3Plus32 = shadowRocky3 + 0x20;
            call.leave(v0, csSlotAt3);
            if (call.callGuest(8, kMathfUnitMatrix, kAfterMathfUnitMatrix, {argIn(a0, shadowRocky3Plus32)})) return;
        }
    afterMathfUnitMatrix:
        {
            const uint32_t flags = as<hiergroup>(hierNode)->flags;
            const uint64_t flags2 = wide(flags) | 0x4ull;
            as<hiergroup>(hierNode)->flags = static_cast<uint32_t>(flags2);
            call.leave64(v0, flags2);
        }
    }
    return finish();
}
TMB_RESUMES(0x15e388, 0x15e3bcu, 0x15e418u, 0x15e450u, 0x15e468u);

// void Vehicle::shadowMinion2nd(_hierhead *node): Minion's second shadow, as shadowRockLoader2nd with shadowMinion,
// shadowMinionObj and shadow2ndMinionCopy.
// s2 this, s1 the node, s0 shadowMinion.
TMB_ROUTINE(0x15e490, "shadowMinion2nd__7VehicleP9_hierhead", calls, none)
{
    uint32_t slotOffset;
    uint32_t carId;
    uint32_t hierhead2;
    uint64_t opcode;
    uint64_t childOpcode;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDbGetCSForModel = 0x11ffb8, kHierSetCsDrawMe = 0x1d4f28, kMathfUnitMatrix = 0x1db098, kAfterDbGetCSForModel = 0x15e4c4, kAfterHierSetCsDrawMe = 0x15e558, kAfterMathfUnitMatrix = 0x15e570, kNextQuad = 0x15e520
    };
    const RegVar quadDest{call, a0}; // a0, role 5,6
    const RegVar quadSource{call, a1}; // a1, role 3,4
    const RegVar quadsLeft{call, a2}; // a2, role 4,6
    const RegVar shadowMinionTable{call, s0}; // s0
    const RegVar hierNode{call, s1}; // s1
    const RegVar thisVehicle{call, s2}; // s2
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {ra, 0x30}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterDbGetCSForModel:
        goto afterDbGetCSForModel;
    case kNextQuad:
        goto nextQuad;
    case kAfterHierSetCsDrawMe:
        goto afterHierSetCsDrawMe;
    case kAfterMathfUnitMatrix:
        goto afterMathfUnitMatrix;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {ra, 0x30}, {s0, 0}});
    {
        const uint64_t hierhead3 = call.reg64(a1);
        const uint32_t nodeWord = as<hierhead>(static_cast<uint32_t>(hierhead3))->word;
        opcode = wide(nodeWord) & 0x3full;
        const uint64_t vehicleArg = call.reg64(a0);
        call.leave64(v0, opcode);
        call.leave(v1, 1);
        hierNode.setFull(hierhead3);
        thisVehicle.setFull(vehicleArg);
    }
    if (opcode == 1ull)
    {
        if (call.callGuest(8, kDbGetCSForModel, kAfterDbGetCSForModel, {argIn64(a0, hierNode.full())})) return;
    afterDbGetCSForModel:
        {
            carId = as<Vehicle>(thisVehicle)->carId;
            // shadowMinion;
            hierhead2 = call.read<uint32_t>(hierNode + 0x20);
            // type: hierhead2 hierhead
            slotOffset = carId << 2;
            const uint32_t csSlotAt = slotOffset + sym::shadowMinion.address;
            element<&GameData::shadowMinion>(csSlotAt) = call.reg(v0);
            const uint32_t childWord = as<hierhead>(hierhead2)->word;
            childOpcode = wide(childWord) & 0x3full;
            call.leave64(v0, childOpcode);
            call.leave(v1, csSlotAt);
            call.leave(a1, carId);
            call.leave(a2, hierhead2);
            call.leave(a3, slotOffset);
            shadowMinionTable = 0x250000;
        }
        if (childOpcode != 0)
        {
            shadowMinionTable = 0x250000u + 0x7b28;
            // type: s0 GameData 0x22e28
        }
        else
        {
            call.leave(a0, 0x140);
            call.leave(v0, 0x250000);
            call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId, 0x140u));
            {
                // shadowMinionObj;
                const uint32_t objSlotAt = slotOffset + sym::shadowMinionObj.address;
                // shadow2ndMinionCopy;
                element<&GameData::shadowMinionObj>(objSlotAt) = hierhead2;
                const uint32_t word4 = as<hierhead>(hierhead2)->word4;
                const uint32_t copyAt = call.reg(a0) + sym::shadow2ndMinionCopy.address;
                call.leave(v0, objSlotAt);
                call.leave(v1, sym::shadow2ndMinionCopy.address);
                call.leave(a0, copyAt);
                quadSource = word4;
                call.leave(a2, 0x13);
            }
            while (true)
            {
        nextQuad:
                tmb::decomp::lifted::ld128(call, quadSource, &call.ctx->r[v0]);
                call.leave(a2, quadsLeft - 0x1);
                call.leave(a1, quadSource + 0x10);
                tmb::decomp::lifted::st128(call, quadDest, &call.ctx->r[v0]);
                call.leave(a0, quadDest + 0x10);
                if (static_cast<int64_t>(quadsLeft.full()) < 0)
                    break;
                if (call.checkpoint(32, kNextQuad)) return;
            }
            call.leave(a1, as<Vehicle>(thisVehicle)->carId);
            shadowMinionTable = shadowMinionTable + 0x7b28;
            // type: s0 GameData 0x22e28
        }
        // type: s0 GameData 0x22e28
        {
            const uint32_t slotOffset2 = call.reg(a1) << 2;
            const uint32_t csSlotAt2 = slotOffset2 + shadowMinionTable;
            const uint32_t shadowMinion2 = element<&GameData::shadowMinion>(csSlotAt2);
            call.leave(v0, csSlotAt2);
            if (call.callGuest(8, kHierSetCsDrawMe, kAfterHierSetCsDrawMe, {argIn(a0, shadowMinion2), argIn(a1, 1)})) return;
        }
    afterHierSetCsDrawMe:
        // type: s0 GameData 0x22e28
        {
            const uint32_t carId2 = as<Vehicle>(thisVehicle)->carId;
            const uint32_t slotOffset3 = carId2 << 2;
            const uint32_t csSlotAt3 = slotOffset3 + shadowMinionTable;
            const uint32_t shadowMinion3 = element<&GameData::shadowMinion>(csSlotAt3);
            const uint32_t shadowMinion3Plus32 = shadowMinion3 + 0x20;
            call.leave(v0, csSlotAt3);
            if (call.callGuest(8, kMathfUnitMatrix, kAfterMathfUnitMatrix, {argIn(a0, shadowMinion3Plus32)})) return;
        }
    afterMathfUnitMatrix:
        {
            const uint32_t csFlags = call.read<uint16_t>((hierNode + 0xa));
            const uint64_t csFlagsSet = wide(csFlags) | 0x4ull;
            call.write<uint16_t>(hierNode + 0xa, static_cast<uint32_t>(csFlagsSet));
            call.leave64(v0, csFlagsSet);
        }
    }
    return finish();
}
TMB_RESUMES(0x15e490, 0x15e4c4u, 0x15e520u, 0x15e558u, 0x15e570u);

// void Vehicle::shadowUpdate(int second): places the car's shadow. With `second` on the Rock Loader (0x1c0, +0x20a8)
// or Minion (0x1e0) its shadow cs/object/copy are the second ones (shadowRocky/shadowRockyObj/shadow2ndCopy or the
// Minion set) and the matrix sp+0x10 is the car matrix +0xd0 times the node's +0x10 (mathfMulMatrix3x3); otherwise the
// cs +0x201c, the object +0x2020, the copy shadowVpCopy[+0x20b4] and sp+0x10 a copy of +0xd0's 3x3. With a cs, when
// the cs (+0x2018 record's byte +0xe or the cs's own) is visible: for player cars (+0x580 == 1) in games not in mode
// 4 (game +0x1a8000 + 0x6650) with fewer than 3 cars (+0x1b3db8), each of the object's vertices (its +4 record: count
// +0xc, points from +0x14, source from the copy + 0x14) is turned by sp+0x10, moved to the car position +0x1d0 and
// lowered to the ground: by the height over it (hdHatTest, minus 1, plus 0.5 when +0x2e4 < -0.2) when the car is in
// the air (+0x1efc 0, byte +0x490 0, +0x1cc8 and +0x1db8 >= 1, then measured per vertex) else 2; negative drops are 2.
// The object's +0x10 = the car position. Other cars: the cs takes the position (+0x2018's +0x10) and matrix sp+0x10 and
// is lowered by the height over the ground less 0.5.
// s0 this, s1 the cs then the vertex out, s2 the copy then the vertex in, s5 sp+0x10, s6 the object, s3 the count,
// fp the vertex count, f21 the drop, f20 1.
TMB_ROUTINE(0x15df38, "shadowUpdate__7Vehiclei", calls, none)
{
    uint32_t normalZ;
    uint32_t normalZ2;
    uint32_t shadowVpCopy;
    uint32_t shadowVpCopy2;
    uint32_t shadowVpCopy3;
    uint32_t vertexOutZ3;
    uint32_t prevPitch;
    uint32_t cminus0_2;
    uint32_t heightLessOne;
    uint32_t vertexOutX3;
    uint32_t positionWord2;
    uint32_t positionWord42;
    uint32_t positionWord82;
    uint32_t positionWord8;
    uint32_t vertexOutZ;
    uint32_t vehicleKind;
    uint32_t carId;
    uint32_t carId2;
    uint32_t shadowRockyObj;
    uint32_t viewBits2;
    uint64_t rolledOver;
    uint32_t measurePerVertex;
    uint32_t gameMode;
    uint32_t steepContact;
    uint32_t moreVertices;
    uint32_t fewerThan3Players;
    uint32_t viewBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdHatTest = 0x1cec90, kTransform1da298 = 0x1da298, kMathfMulMatrix3x3 = 0x1da428, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kAfterMathfMulMatrix3x3 = 0x15e018, kAfterHdHatTest1 = 0x15e17c, kAfterTransform = 0x15e1b8, kAfterHdHatTest2 = 0x15e200, kAfterMathfCopyVector = 0x15e2b0, kAfterMathfCopyMatrix = 0x15e2bc, kAfterHdHatTest3 = 0x15e2d0, kNextColumn = 0x15e070, kNextRow = 0x15e058, kNextVertex = 0x15e190
    };
    const RegVar columnSource{call, v0}; // v0, role 8
    const RegVar vpOffset{call, v1}; // v1, role 7
    const RegVar columnDest{call, v1}; // v1, role 8
    const RegVar vehicleState{call, v1}; // v1, role 11
    const RegVar rowSource{call, a0}; // a0, role 7
    const RegVar columnsLeft{call, a0}; // a0, role 8,9
    const RegVar rowsRemaining{call, a2}; // a2, role 4
    const RegVar rowDest{call, t0}; // t0, role 2
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar shadowCsPool{call, s1}; // s1, role 2
    const RegVar shadowMatrixBase{call, s5}; // s5, role 1,2
    const RegVar vertexTotal{call, fp}; // fp, role 2
    const RegVar copyCursor{call, s2}; // s2
    const RegVar vertexIndex{call, s3}; // s3
    const RegVar shadowObject{call, s6}; // s6
    uint32_t vpCopyCursor = copyCursor; // what s2 holds (a resume re-enters here)
    uint32_t count = vertexIndex; // what s3 holds (a resume re-enters here)
    uint32_t object = shadowObject; // what s6 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &groundHeight = f[0]; // f0, role 5,9,16
    uint32_t &vertexZ = f[0]; // f0, role 11
    uint32_t &one = f[20]; // f20
    uint32_t &drop = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfMulMatrix3x3:
        goto afterMathfMulMatrix3x3;
    case kNextRow:
        goto nextRow;
    case kNextColumn:
        goto nextColumn;
    case kAfterHdHatTest1:
        goto afterHdHatTest1;
    case kNextVertex:
        goto nextVertex;
    case kAfterTransform:
        goto afterTransform;
    case kAfterHdHatTest2:
        goto afterHdHatTest2;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterMathfCopyMatrix:
        goto afterMathfCopyMatrix;
    case kAfterHdHatTest3:
        goto afterHdHatTest3;
    default:
        return;
    }
    call.open64(0x130, {{s0, 0x80}, {ra, 0x110}, {fp, 0x100}, {s7, 0xf0}, {s6, 0xe0}, {s5, 0xd0}, {s4, 0xc0}, {s3, 0xb0}, {s2, 0xa0}, {s1, 0x90}});
    thisVehicle.setFull(call.reg64(a0));
    self = thisVehicle;
    as<VehicleShadowUpdateFrame>(call.sp())->savedF21 = f[21];
    as<VehicleShadowUpdateFrame>(call.sp())->savedF20 = f[20];
    if (call.reg64(a1) == 0)
        goto firstShadow;
    vehicleKind = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind);
    {
        const bool c = wide(vehicleKind) != 0x1c0ull;
        call.leave(v0, 0x1e0);
        if (!c)
        {
            carId = as<Vehicle>(self)->carId;
            call.leave(v0, carId);
            call.leave(a3, 0x140);
            call.leave(a0, 0x250000);
            call.leave(a1, 0x250000);
            call.leave64(a3, bozo::mult(ctx->hi, ctx->lo, carId, 0x140u));
            {
                // shadowRocky;
                const uint32_t slotOffset = carId << 2;
                // shadowRockyObj;
                const uint32_t csSlotAt = slotOffset + sym::shadowRocky.address;
                const uint32_t turretNode_1ec8 = as<Vehicle>(self)->turretNode_1ec8;
                const uint32_t objSlotAt = slotOffset + sym::shadowRockyObj.address;
                call.leave(v0, objSlotAt);
                call.leave(v1, sym::shadow2ndCopy.address);
                call.leave(a0, csSlotAt);
                call.leave(a1, sym::shadowRockyObj.address);
                call.leave(a2, turretNode_1ec8);
            }
            goto secondShadow;
            // shadow2ndCopy;
        }
    }
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v1, as<Vehicle>(self)->playerIndex);
        goto copyMatrix;
    }
    carId2 = as<Vehicle>(self)->carId;
    call.leave(v0, carId2);
    call.leave(a3, 0x140);
    call.leave(a0, 0x250000);
    call.leave(a1, 0x250000);
    call.leave64(a3, bozo::mult(ctx->hi, ctx->lo, carId2, 0x140u));
    {
        // shadowMinion;
        const uint32_t slotOffset2 = carId2 << 2;
        // shadowMinionObj;
        const uint32_t csSlotAt2 = slotOffset2 + sym::shadowMinion.address;
        const uint32_t turretNode_1ec82 = as<Vehicle>(self)->turretNode_1ec8;
        const uint32_t objSlotAt2 = slotOffset2 + sym::shadowMinionObj.address;
        call.leave(v0, objSlotAt2);
        call.leave(v1, sym::shadow2ndMinionCopy.address);
        call.leave(a0, csSlotAt2);
        call.leave(a2, turretNode_1ec82);
    }
    // shadow2ndMinionCopy;
secondShadow:
    shadowMatrixBase = call.sp() + offsetof(VehicleShadowUpdateFrame, shadowMatrix);
    call.leave(s1, element<&GameData::shadowRocky>(call.reg(a0)));
    copyCursor = call.reg(a3) + call.reg(v1);
    vpCopyCursor = copyCursor;
    shadowRockyObj = element<&GameData::shadowRockyObj>(call.reg(v0));
    shadowObject = shadowRockyObj;
    object = shadowObject;
    if (call.callGuest(8, kMathfMulMatrix3x3, kAfterMathfMulMatrix3x3, {argIn(a2, call.reg(a2) + 0x10), argIn64(a0, shadowMatrixBase.full()), argIn(a1, self + 0xd0)})) return;
afterMathfMulMatrix3x3:
     goto place;
firstShadow:
    call.leave(v1, as<Vehicle>(self)->playerIndex);
copyMatrix:
    call.leave(a0, 0x140);
    call.leave(v0, 0x250000);
    shadowMatrixBase = call.sp() + offsetof(VehicleShadowUpdateFrame, shadowMatrix);
    vpOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x140u));
    {
        // shadowVpCopy;
        const uint32_t shadowNode = as<Vehicle>(self)->shadowNode;
        const uint64_t shadowMatrixAt = shadowMatrixBase.full();
        const uint32_t shadowCs = as<Vehicle>(self)->shadowCs;
        const uint32_t carMatrixAt = self + 0xd0;
        const uint32_t vpCopyAt = vpOffset + sym::shadowVpCopy.address;
        rowSource = carMatrixAt;
        rowsRemaining = 3;
        rowDest.setFull(shadowMatrixAt);
        call.leave(t1, 0xffffffffu);
        shadowCsPool = shadowCs;
        copyCursor = vpCopyAt;
        vpCopyCursor = copyCursor;
        shadowObject = shadowNode;
        object = shadowObject;
    }
nextRow:
    {
        const uint64_t sourceRow = rowSource.full();
        const uint64_t destRow = rowDest.full();
        const uint32_t nextDestRow = static_cast<uint32_t>(destRow) + 0x10;
        const uint32_t nextSourceRow = static_cast<uint32_t>(sourceRow) + 0x10;
        const uint32_t rowsLeft = rowsRemaining - 0x1;
        columnSource.setFull(sourceRow);
        columnDest.setFull(destRow);
        columnsLeft = 3;
        call.leave(a1, nextSourceRow);
        call.leave(a2, rowsLeft);
        call.leave(a3, nextDestRow);
    }
    while (true)
    {
nextColumn:
        f[0] = call.read<uint32_t>(columnSource);
        columnsLeft = columnsLeft - 0x1;
        call.leave(v0, columnSource + 4);
        call.write<uint32_t>(columnDest, f[0]);
        call.leave(v1, columnDest + 4);
        if (columnsLeft.full() == call.reg64(t1))
            break;
        if (call.checkpoint(32, kNextColumn)) return;
    }
    call.move(t0, a3);
    call.move(a0, a1);
    if (call.reg64(a2) != call.reg64(t1))
    {
        if (call.checkpoint(32, kNextRow)) return;
        goto nextRow;
    }
place:
    call.leave64(ra, as<VehicleShadowUpdateFrame>(call.sp())->savedRa);
    if (shadowCsPool.full() == 0)
        goto noCs;
    {
        const uint32_t cs = as<Vehicle>(self)->cs;
        viewBits = as<HierCsPool>(cs)->viewBits;
        call.leave(v0, viewBits);
        call.leave(a1, cs);
    }
    if (wide(viewBits) != 0)
    {
        call.leave(v1, as<Vehicle>(self)->state);
    }
    else
    {
        viewBits2 = as<HierCsPool>(shadowCsPool)->viewBits;
        call.leave(v0, viewBits2);
        if (wide(viewBits2) == 0)
        {
            call.leave64(fp, as<VehicleShadowUpdateFrame>(call.sp())->savedFp);
            goto hidden;
        }
        vehicleState = as<Vehicle>(self)->state;
    }
    call.leave(v0, 1);
    if (vehicleState.full() != 1ull)
    {
        call.leave(a1, call.reg(a1) + 0x10);
        goto otherCar;
    }
    {
        const uint32_t game = sdata->game;
        const uint32_t gameModePage = game + 0x1a8000u;
        gameMode = fieldAt<&TheGame::gameMode>(gameModePage + 0x6650);
        call.leave(v0, 0x1b0000);
        call.leave(v1, gameMode);
        call.leave(a0, 4);
        call.leave(a2, game);
    }
    if (wide(gameMode) == 4ull)
        goto otherCarRecord;
    {
        const uint32_t playerCountPage = call.reg(a2) + call.reg(v0);
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(playerCountPage + 0x3db8);
        fewerThan3Players = static_cast<int64_t>(wide(playerCount)) < 3;
        call.leave(v0, playerCountPage);
        call.leave(v1, fewerThan3Players);
    }
    if (wide(fewerThan3Players) == 0)
    {
        call.leave(a1, call.reg(a1) + 0x10);
        goto otherCar;
    }
    {
        drop = 0x40000000u;
        const uint32_t vpCopyVertexAt = vpCopyCursor + 0x14;
        call.leave(at, 0x40000000);
        copyCursor = vpCopyVertexAt;
        vpCopyCursor = copyCursor;
    }
    if (shadowObject.full() == 0)
        goto done;
    {
        const uint32_t vuData = as<hierobject>(object)->vuData;
        steepContact = as<Vehicle>(self)->steepContact;
        as<VehicleShadowUpdateFrame>(call.sp())->measurePerVertex = 1u;
        const uint32_t vuDataPlus20 = vuData + 0x14;
        const uint32_t vertexCount = as<ObjVuData>(vuData)->vertexCount;
        call.leave(v0, vuData);
        call.leave(v1, steepContact);
        call.leave(a0, 1);
        call.leave(s1, vuDataPlus20);
        vertexTotal = vertexCount;
    }
    if (wide(steepContact) == 0)
    {
        rolledOver = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->rolledOver));
        call.leave64(v0, rolledOver);
        if (rolledOver != 0)
            goto vertices;
        normalZ = as<Vehicle>(self)->tires[2].normalZ;
        f[0] = normalZ;
        call.leave(at, 0x3f800000); // 1.0f
        one = 0x3f800000u;
        bozo::fcompare(ctx, bozo::ps2f::le(0x3f800000u, normalZ));
        if (!bozo::fcond(ctx))
            goto vertices;
        normalZ2 = as<Vehicle>(self)->tires[3].normalZ;
        f[0] = normalZ2;
        bozo::fcompare(ctx, bozo::ps2f::le(one, normalZ2));
        call.leave(a0, self + 0x1d0);
        if (!bozo::fcond(ctx))
            goto vertices;
        call.move(a1, sp);
        call.leave(a2, 0);
        as<VehicleShadowUpdateFrame>(call.sp())->measurePerVertex = 0;
        if (call.callGuest(8, kHdHatTest, kAfterHdHatTest1)) return;
    afterHdHatTest1:
        drop = bozo::fsub(ctx, groundHeight, one);
    }
vertices:
    vertexIndex = 0;
    count = vertexIndex;
    if (vertexTotal.full() != 0)
    {
        call.leave(s7, call.sp() + offsetof(VehicleShadowUpdateFrame, vertexInX));
        call.leave(s4, call.sp() + offsetof(VehicleShadowUpdateFrame, vertexOutX));
        while (true)
        {
    nextVertex:
            shadowVpCopy = element<&GameData::shadowVpCopy>(vpCopyCursor);
            call.move(a0, s5);
            call.move(a1, s7);
            call.move(a2, s4);
            as<VehicleShadowUpdateFrame>(call.sp())->vertexInX = shadowVpCopy;
            shadowVpCopy2 = element<&GameData::shadowVpCopy>(vpCopyCursor + 0x4);
            f[0] = shadowVpCopy2;
            as<VehicleShadowUpdateFrame>(call.sp())->vertexInY = shadowVpCopy2;
            shadowVpCopy3 = element<&GameData::shadowVpCopy>(vpCopyCursor + 0x8);
            f[1] = shadowVpCopy3;
            as<VehicleShadowUpdateFrame>(call.sp())->vertexInZ = shadowVpCopy3;
            if (call.callGuest(8, kTransform1da298, kAfterTransform)) return;
        afterTransform:
            {
                const uint32_t positionWord = as<Vehicle>(self)->positionWord;
                const uint32_t positionWord4 = as<Vehicle>(self)->positionWord4;
                positionWord8 = as<Vehicle>(self)->positionWord8;
                const uint32_t vertexOutX2 = as<VehicleShadowUpdateFrame>(call.sp())->vertexOutX;
                const uint32_t vertexOutY = as<VehicleShadowUpdateFrame>(call.sp())->vertexOutY;
                vertexOutZ = as<VehicleShadowUpdateFrame>(call.sp())->vertexOutZ;
                const uint32_t shadowX = bozo::fadd(ctx, vertexOutX2, positionWord);
                const uint32_t shadowY = bozo::fadd(ctx, vertexOutY, positionWord4);
                measurePerVertex = as<VehicleShadowUpdateFrame>(call.sp())->measurePerVertex;
                f[0] = shadowX;
                f[1] = shadowY;
                f[3] = positionWord;
                f[4] = positionWord4;
                f[5] = positionWord8;
            }
            call.leave(v0, measurePerVertex);
            vertexOutZ3 = bozo::fadd(ctx, vertexOutZ, positionWord8);
            f[2] = vertexOutZ3;
            as<VehicleShadowUpdateFrame>(call.sp())->vertexOutX = f[0];
            as<VehicleShadowUpdateFrame>(call.sp())->vertexOutY = f[1];
            as<VehicleShadowUpdateFrame>(call.sp())->vertexOutZ = vertexOutZ3;
            if (wide(measurePerVertex) != 0)
            {
                if (call.callGuest(8, kHdHatTest, kAfterHdHatTest2, {argIn64(a0, call.reg64(s4)), argIn64(a1, call.reg64(sp)), argIn(a2, 0)})) return;
            afterHdHatTest2:
                prevPitch = as<Vehicle>(self)->prevPitch;
                f[1] = prevPitch;
                cminus0_2 = 0xbe4ccccdu; // -0.2f
                f[2] = cminus0_2;
                call.leave(at, 0x3f800000); // 1.0f
                f[3] = 0x3f800000u;
                bozo::fcompare(ctx, bozo::ps2f::lt(prevPitch, cminus0_2));
                heightLessOne = bozo::fsub(ctx, groundHeight, 0x3f800000u);
                drop = heightLessOne;
                if (bozo::fcond(ctx))
                {
                    call.leave(at, 0x3f000000); // 0.5f
                    f[0] = 0x3f000000u;
                    drop = bozo::fadd(ctx, heightLessOne, 0x3f000000u);
                }
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(drop, 0u));
            vertexZ = as<VehicleShadowUpdateFrame>(call.sp())->vertexOutZ;
            if (bozo::fcond(ctx))
            {
                call.leave(at, 0x40000000); // 2.0f
                drop = 0x40000000u;
            }
            {
                const uint32_t nextCount = count + 1;
                vertexOutX3 = as<VehicleShadowUpdateFrame>(call.sp())->vertexOutX;
                const uint32_t nextVpVertexAt = vpCopyCursor + 0xc;
                {
                    const uint32_t droppedZ = bozo::fsub(ctx, vertexZ, drop);
                    moreVertices = wide(nextCount) < vertexTotal.full();
                    as<VehicleShadowUpdateFrame>(call.sp())->vertexOutZ = droppedZ;
                    as<PackedVec3>(call.reg(s1))->x = std::bit_cast<float>(static_cast<uint32_t>(vertexOutX3));
                    const uint32_t vertexOutY2 = as<VehicleShadowUpdateFrame>(call.sp())->vertexOutY;
                    as<PackedVec3>(call.reg(s1))->y = std::bit_cast<float>(static_cast<uint32_t>(vertexOutY2));
                    const uint32_t vertexOutZ2 = as<VehicleShadowUpdateFrame>(call.sp())->vertexOutZ;
                    as<PackedVec3>(call.reg(s1))->z = std::bit_cast<float>(static_cast<uint32_t>(vertexOutZ2));
                    f[0] = vertexOutY2;
                    f[1] = vertexOutZ2;
                }
                const uint32_t nextOutVertexAt = call.reg(s1) + 0xc;
                call.leave(v0, moreVertices);
                call.leave(s1, nextOutVertexAt);
                copyCursor = nextVpVertexAt;
                vpCopyCursor = copyCursor;
                vertexIndex = nextCount;
                count = vertexIndex;
            }
            if (wide(moreVertices) == 0)
                break;
            if (call.checkpoint(32, kNextVertex)) return;
        }
    }
    positionWord2 = as<Vehicle>(self)->positionWord;
    as<hierobject>(object)->posX = std::bit_cast<float>(static_cast<uint32_t>(positionWord2));
    positionWord42 = as<Vehicle>(self)->positionWord4;
    f[1] = positionWord42;
    as<hierobject>(object)->posY = std::bit_cast<float>(static_cast<uint32_t>(positionWord42));
    positionWord82 = as<Vehicle>(self)->positionWord8;
    f[0] = positionWord82;
    as<hierobject>(object)->posZ = std::bit_cast<float>(static_cast<uint32_t>(positionWord82));
    goto done;
otherCarRecord:
    call.leave(a1, call.reg(a1) + 0x10);
otherCar:
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector, {argIn(a0, call.reg(s1) + 0x10)})) return;
afterMathfCopyVector:
    if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix, {argIn64(a1, shadowMatrixBase.full()), argIn(a0, call.reg(s1) + 0x20)})) return;
afterMathfCopyMatrix:
    {
        const uint32_t cs2 = as<Vehicle>(self)->cs;
        const uint64_t normal = call.reg64(sp);
        const uint32_t point = cs2 + 0x10;
        if (call.callGuest(8, kHdHatTest, kAfterHdHatTest3, {argIn(a0, point), argIn64(a1, normal), argIn(a2, 0)})) return;
    }
afterHdHatTest3:
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t positionZ = as<HierCsPool>(call.reg(s1))->positionZ;
        const uint32_t groundLessHalf = bozo::fsub(ctx, groundHeight, 0x3f000000u);
        const uint32_t settledZ = bozo::fsub(ctx, positionZ, groundLessHalf);
        as<HierCsPool>(call.reg(s1))->positionZ = settledZ;
        f[0] = groundLessHalf;
        f[1] = settledZ;
        f[2] = 0x3f000000u;
    }
done:
    call.leave64(ra, as<VehicleShadowUpdateFrame>(call.sp())->savedRa);
noCs:
    call.leave64(fp, as<VehicleShadowUpdateFrame>(call.sp())->savedFp);
hidden:
    call.leave64(s7, as<VehicleShadowUpdateFrame>(call.sp())->savedS7);
    shadowObject.setFull(as<VehicleShadowUpdateFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleShadowUpdateFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleShadowUpdateFrame>(call.sp())->savedS4);
    vertexIndex.setFull(as<VehicleShadowUpdateFrame>(call.sp())->savedS3);
    copyCursor.setFull(as<VehicleShadowUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleShadowUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleShadowUpdateFrame>(call.sp())->savedS0);
    f[21] = as<VehicleShadowUpdateFrame>(call.sp())->savedF21;
    f[20] = as<VehicleShadowUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x130);
    return;
}
TMB_RESUMES(0x15df38, 0x15e018u, 0x15e058u, 0x15e070u, 0x15e17cu, 0x15e190u, 0x15e1b8u, 0x15e200u, 0x15e2b0u, 0x15e2bcu, 0x15e2d0u);
TMB_WAITS(0x15df38);
