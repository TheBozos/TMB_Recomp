// TMB decompilation: attach. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/Launcher.h"
using tmb::decomp::records::Launcher;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/hiergroup.h"
#include "records/hierhead.h"
#include "records/hierrotate.h"
#include "records/hierswitch.h"
using tmb::decomp::records::hiergroup;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::hierrotate;
using tmb::decomp::records::hierswitch;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "frames/attach.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using namespace tmb::decomp::frames;

// void Vehicle::attachAddTire(int tire, _hierhead *node): a node whose opcode (word +0, low 6 bits) is not 4 is
// reported with printf("Bad Tire Rotate Node (opcode %d, expecting %d) for car %d (dupId %d)\n", opcode, 4, +0x20a4,
// +0x20a8) (a tail jump). Else, with a node: when its word has none of the bits 0x3ff80, the tire's record (0xf0
// bytes from +0x1a90 by tire - 1) takes the node (+0x1a90) and its float +0x48 (+0x1b10); otherwise tire 2 / 3 keeps
// the node in +0x1ec0 / +0x1ec4. v1 the vehicle, a3 the node's word, a1 tire - 1.
TMB_ROUTINE(0x108778, "attachAddTire__7VehicleiP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    enum : uint32_t
    {
        kPrintf = 0x21d1c8, kBadNodeFormat = 0x4e4968, kRotateOpcode = 4, kFlags = 0x3ff80, kTireSize = 0xf0
    };
    const RegVar tireRecord{call, v0}; // v0, role 4
    const RegVar tireOffset{call, a0}; // a0, role 3
    const RegVar tireSlot{call, a1}; // a1, role 2
    call.move(v1, a0);
    const uint32_t self = call.reg(v1);
    const uint32_t nodeWord = as<hierhead>(call.reg(a2))->word;
    call.leave(a3, nodeWord);
    call.move(a0, a1);
    call.leave(v0, kRotateOpcode);
    call.leave(a1, nodeWord & 0x3f);
    if ((nodeWord & 0x3f) != kRotateOpcode)
    {
        call.leave(t0, as<Vehicle>(self)->carId);
        call.leave(a3, as<Vehicle>(self)->vehicleKind);
        call.leave(a0, kBadNodeFormat);
        call.leave(a2, kRotateOpcode);
        call.tailGuest(kPrintf);
        return;
    }
    const uint32_t node = call.reg(a2);
    tireSlot = call.reg(a0) - 1;
    if (call.reg64(a2) == 0)
        return;
    call.leave(v0, nodeWord & kFlags);
    if ((nodeWord & kFlags) == 0)
    {
        call.leave(v0, kTireSize);
        const uint32_t f0 = std::bit_cast<uint32_t>(as<hierrotate>(node)->translationZ);
        call.ctx->fu[0] = f0;
        tireOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, tireSlot, kTireSize));
        tireRecord = tireOffset + self;
        // type: v0 Vehicle
        as<Vehicle>(tireRecord)->tires[0].nodeBaseZ = f0;
        as<Vehicle>(tireRecord)->tires[0].node = node;
        return;
    }
    const uint64_t tire = tireSlot.full();
    call.leave(v0, 3);
    if (tire == 2)
        as<Vehicle>(self)->tire2ExtraNode = node;
    else if (tire == 3)
        as<Vehicle>(self)->tire3ExtraNode = node;
}

// void Vehicle::attachAddFodderParts(int part, _hierhead *node): parts 8 to 0xb keep the node (+0x2028, then for 9
// the node's word decides: none of the bits 0x3ff80 +0x202c, exactly 0x80 +0x2030; 0xa +0x2034, 0xb +0x2038) and
// switch it off: hierSetSwitch(node, 0) (a tail jump). a3 the vehicle.
TMB_ROUTINE(0x108908, "attachAddFodderParts__7VehicleiP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kHierSetSwitch = 0x1d4ff8, kFlags = 0x3ff80
    };
    call.move(a3, a0);
    const uint32_t self = call.reg(a3);
    const uint64_t part = call.reg64(a1);
    call.move(a0, a2);
    const uint32_t node = call.reg(a0);
    const auto keep = [&](uint32_t offset) {
        call.write<uint32_t>(self + offset, node);
        call.jumpGuest(kHierSetSwitch, {argIn(a1, 0)});
    };
    call.leave(v0, 8);
    if (part == 8)
        return keep(0x2028);
    call.leave(v0, 0xa);
    if (part == 9)
    {
        const uint32_t flags = as<hierhead>(node)->word & kFlags;
        call.leave(v1, flags);
        call.leave(v0, 0x80);
        if (flags == 0)
            return keep(0x202c);
        if (flags == 0x80)
            keep(0x2030);
        return;
    }
    call.leave(v0, 0xb);
    if (part == 0xa)
        return keep(0x2034);
    if (part == 0xb)
        keep(0x2038);
}

// void Vehicle::attachInit(void): the four tire records (0xf0 bytes from +0x1a90): word +0 cleared, the vector +0x10
// set to (0, 0, 0) (mathfSetFVector); then +0x201c cleared and the 35 words +0x27f8 down to +0x2770. s0 the record,
// s1 the count down, s2 the vehicle, s3 the vehicle + 0x2770; f20 0.
TMB_ROUTINE(0x108350, "attachInit__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kTire = 0x108388, kSet = 0x1083a0, kClear = 0x1083b8, kTireSize = 0xf0
    };
    const RegVar wordCursor{call, v0}; // v0, role 2
    const RegVar tiresLeft{call, s1}; // s1, role 1,2
    const RegVar wordsLeft{call, s1}; // s1, role 3,4
    const RegVar clearEnd{call, s3}; // s3, role 1
    const RegVar tireRecord{call, s0}; // s0
    uint32_t wordsEndSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t record = tireRecord; // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s2, 0x20}, {s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        {
            {
                as<VehicleAttachInitFrame>(call.sp())->savedF20 = f[20];
                const uint64_t vehicleArg = call.reg64(a0);
                const uint32_t wordsEnd = static_cast<uint32_t>(vehicleArg) + 0x2770;
                const uint32_t firstTireAt = static_cast<uint32_t>(vehicleArg) + 0x1a90;
                zero = 0;
                element<&Vehicle::tires>(firstTireAt).node = 0;
                const uint64_t vehicleSaved = vehicleArg;
                self = static_cast<uint32_t>(vehicleSaved);
                tireRecord = firstTireAt;
                record = tireRecord;
                tiresLeft = 3;
                call.leave64(s2, vehicleSaved);
                clearEnd = wordsEnd;
                wordsEndSaved = clearEnd;
            }
        }
        break;
    case kTire:
        break;
    case kSet:
        goto set;
    case kClear:
        goto clear;
    default:
        return;
    }
tire:
    call.leave(a0, record + 0x10);
    f[12] = zero;
    f[13] = zero;
    f[14] = zero;
    tireRecord = record + kTireSize;
    record = tireRecord;
    if (call.callGuest(8, kSetFVector, kSet))
        return;
set:
    // type: s0 Vehicle 0x1a90
    tiresLeft = tiresLeft - 1;
    if (static_cast<int64_t>(tiresLeft.full()) >= 0)
    {
        element<&Vehicle::tires>(record).node = 0;
        if (call.checkpoint(32, kTire))
            return;
        goto tire;
    }
    as<Vehicle>(self)->shadowCs = 0;
    wordCursor = wordsEndSaved + 0x88;
    wordsLeft = 0x22;
clear:
    for (;;)
    {
        element<&Vehicle::weaponNode>(wordCursor) = 0;
        wordsLeft = wordsLeft - 1;
        call.leave(v0, wordCursor - 4);
        if (static_cast<int64_t>(wordsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClear))
            return;
    }
    f[20] = as<VehicleAttachInitFrame>(call.sp())->savedF20;
    call.close64(0x60, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x108350, 0x108388u, 0x1083a0u, 0x1083b8u);
// void Vehicle::attachAddShadow(_hierhead *node): attaches the car's shadow node. A node whose opcode (first word &
// 0x3f) is not 1 is reported with the printf-like 0x21d1c8 ("Bad shadow Node (got opcode %d, expectiong %d) for car %d
// (dupId %d)", opcode, 1, +0x20a4, +0x20a8), as a tail call. Car 0x1c0 (+0x20a8) with flag bits 0x3ff80 in the node
// gets shadowRockLoader2nd, car 0x1e0 with them shadowMinion2nd; else the node's cs (dbGetCSForModel) goes to +0x201c,
// +0x2020 = the node's child (+0x20) when that child's opcode is 0 (else 0), the cs is hidden (hierSetCsDrawMe(cs, 0))
// and its matrix +0x20 made the unit matrix.
// s0 this, s1 the node, v1 its first word.
TMB_ROUTINE(0x108808, "attachAddShadow__7VehicleP9_hierhead", calls, none)
{
    uint32_t vehicleKind2;
    uint64_t vehicle;
    uint32_t firstChild;
    uint64_t nodeOpcode;
    uint64_t flagBits;
    uint64_t flagMatch;
    uint64_t childOpcode;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDbGetCSForModel = 0x11ffb8, kShadowRockLoader2nd = 0x15e388, kShadowMinion2nd = 0x15e490, kHierSetCsDrawMe = 0x1d4f28, kMathfUnitMatrix = 0x1db098, kAfterShadowRockLoader2nd = 0x108888, kAfterShadowMinion2nd = 0x1088b0, kAfterDbGetCSForModel = 0x1088c0, kAfterHierSetCsDrawMe = 0x1088e8, kAfterMathfUnitMatrix = 0x1088f4
    };
    const RegVar modelCs{call, v0}; // v0, role 8
    const RegVar nodeWord{call, v1}; // v1, role 1,2
    const RegVar vehicleIn{call, a0}; // a0, role 0
    const RegVar carKind{call, a0}; // a0, role 3
    const RegVar shadowHier{call, s1}; // s1, role 1
    const RegVar car{call, s0}; // s0
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterShadowRockLoader2nd:
        goto afterShadowRockLoader2nd;
    case kAfterShadowMinion2nd:
        goto afterShadowMinion2nd;
    case kAfterDbGetCSForModel:
        goto afterDbGetCSForModel;
    case kAfterHierSetCsDrawMe:
        goto afterHierSetCsDrawMe;
    case kAfterMathfUnitMatrix:
        goto afterMathfUnitMatrix;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        const uint64_t hierhead2 = call.reg64(a1);
        const uint32_t headWord = as<hierhead>(static_cast<uint32_t>(hierhead2))->word;
        nodeOpcode = wide(headWord) & 0x3full;
        vehicle = vehicleIn.full();
        call.leave(v0, 1);
        nodeWord = headWord;
        call.leave64(a1, nodeOpcode);
        car.setFull(vehicle);
        shadowHier.setFull(hierhead2);
    }
    if (nodeOpcode != 1ull)
    {
        {
            const uint32_t carId = as<Vehicle>(static_cast<uint32_t>(vehicle))->carId;
            const uint32_t vehicleKind = as<Vehicle>(static_cast<uint32_t>(vehicle))->vehicleKind;
            call.leave(a0, 0x4e49b0u);
            call.leave(a2, 1);
            call.leave(a3, vehicleKind);
            call.leave(t0, carId);
        }
        finish();
        call.tailGuest(0x21d1c8);
        return;
    }
    vehicleKind2 = as<Vehicle>(car)->vehicleKind;
    call.leave(a0, vehicleKind2);
    {
        const bool c = wide(vehicleKind2) != 0x1c0ull;
        call.leave(v0, 0x1e0);
        if (c)
            goto checkMinion;
    }
    {
        flagBits = nodeWord.full() & 0x3ff80ull;
    }
    {
        const bool c = flagBits == 0;
        call.leave(v0, 0x1e0);
        if (c)
            goto checkMinion;
    }
    if (call.callGuest(8, kShadowRockLoader2nd, kAfterShadowRockLoader2nd, {argIn64(a0, car.full()), argIn64(a1, shadowHier.full())})) return;
afterShadowRockLoader2nd:
    call.leave64(ra, as<VehicleAttachAddShadowFrame>(call.sp())->savedRa);
    goto done;
checkMinion:
    {
        const bool c = carKind.full() != call.reg64(v0);
        call.leave(v0, 0x30000);
        if (c)
            goto plainShadow;
    }
    {
        const uint64_t flagMask = call.reg64(v0) | 0xff80ull;
        flagMatch = nodeWord.full() & flagMask;
        const uint64_t vehicleArg = car.full();
        call.leave64(v0, flagMatch);
        call.leave64(a0, vehicleArg);
    }
    if (flagMatch != 0)
    {
        if (call.callGuest(8, kShadowMinion2nd, kAfterShadowMinion2nd, {argIn64(a1, shadowHier.full())})) return;
    afterShadowMinion2nd:
        call.leave64(ra, as<VehicleAttachAddShadowFrame>(call.sp())->savedRa);
        goto done;
    }
plainShadow:
    if (call.callGuest(8, kDbGetCSForModel, kAfterDbGetCSForModel, {argIn64(a0, shadowHier.full())})) return;
afterDbGetCSForModel:
    {
        firstChild = as<hiergroup>(shadowHier)->firstChild;
        as<Vehicle>(car)->shadowCs = modelCs;
        const uint32_t childWord = as<hierhead>(firstChild)->word;
        childOpcode = wide(childWord) & 0x3full;
        call.leave64(v0, childOpcode);
        call.leave(a0, firstChild);
    }
    if (childOpcode != 0)
    {
        as<Vehicle>(car)->shadowNode = 0;
    }
    else
    {
        as<Vehicle>(car)->shadowNode = firstChild;
    }
    if (call.callGuest(8, kHierSetCsDrawMe, kAfterHierSetCsDrawMe, {argIn(a0, as<Vehicle>(car)->shadowCs), argIn(a1, 0)})) return;
afterHierSetCsDrawMe:
    {
        const uint32_t shadowCs = as<Vehicle>(car)->shadowCs;
        const uint32_t shadowCsPlus32 = shadowCs + 0x20;
        if (call.callGuest(8, kMathfUnitMatrix, kAfterMathfUnitMatrix, {argIn(a0, shadowCsPlus32)})) return;
    }
afterMathfUnitMatrix:
    call.leave64(ra, as<VehicleAttachAddShadowFrame>(call.sp())->savedRa);
done:
    call.leave64(s1, as<VehicleAttachAddShadowFrame>(call.sp())->savedS1);
    car.setFull(as<VehicleAttachAddShadowFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x108808, 0x108888u, 0x1088b0u, 0x1088c0u, 0x1088e8u, 0x1088f4u);

// void Vehicle::attachAddTurbo(_hierhead *node): records a turbo flame node in the next of two slots (+0x203c: 0 then
// 1; the node goes to +0x2040 + 4 * slot). Its child record (+0x10) of opcode 3 copies its quad +0x10 to +0x2cd0 + 16 *
// slot; of opcode 4 it copies its quad +0x40 there and builds the slot's matrix at +0x2c50 + 64 * slot from the
// child's rows: +0x10 and +0x30 as they are, +0x20 negated, row 3 (0, 0, 0, 1). Other opcodes reset that matrix with
// 0x1db0f0 and set its +0x18 = 1, +0x24 = -1, +0x28 = 0, +0x14 = 0.
// s1 this, s0 the slot, a3 the child record.
TMB_ROUTINE(0x108998, "attachAddTurbo__7VehicleP9_hierhead", calls, none)
{
    uint32_t children;
    uint32_t slot;
    uint64_t vehicle4;
    uint64_t childOpcode;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMatrix1db0f0 = 0x1db0f0, kAfterMatrixReset = 0x108ab8
    };
    const RegVar turboNode{call, a1}; // a1, role 0
    const RegVar turboSlot{call, s0}; // s0, role 1
    const RegVar childRecord{call, a3}; // a3
    const RegVar car{call, s1}; // s1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &childM01 = f[0]; // f0, role 5
    uint32_t &childM03 = f[0]; // f0, role 6
    uint32_t &childM21 = f[0]; // f0, role 7
    uint32_t &childM10 = f[0]; // f0, role 8
    uint32_t &negM10 = f[0]; // f0, role 9
    uint32_t &childM12 = f[0]; // f0, role 10
    uint32_t &negM12 = f[0]; // f0, role 11
    uint32_t &childM00 = f[1]; // f1, role 5
    uint32_t &childM02 = f[1]; // f1, role 6
    uint32_t &childM20 = f[1]; // f1, role 7
    uint32_t &childM22 = f[1]; // f1, role 8
    uint32_t &childM11 = f[1]; // f1, role 9
    uint32_t &negM11 = f[1]; // f1, role 10
    uint32_t &childM13 = f[1]; // f1, role 11
    uint32_t &negM13 = f[1]; // f1, role 12
    uint32_t &childM23 = f[2]; // f2, role 5
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMatrixReset:
        goto afterMatrixReset;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        vehicle4 = call.reg64(a0);
        const uint32_t turboSwitchBase = static_cast<uint32_t>(vehicle4) + 0x203c;
        const uint32_t turboSwitch = as<Vehicle>(static_cast<uint32_t>(vehicle4))->turboSwitch[0];
        children = as<hierswitch>(turboNode)->children[1];
        slot = 0 < wide(turboSwitch);
        const uint32_t slotOffset = slot << 2;
        const uint32_t turboSwitchAt = turboSwitchBase + slotOffset;
        // type: turboSwitchAt Vehicle 0x203c
        element<&Vehicle::turboSwitch>(turboSwitchAt) = turboNode;
        const uint32_t childWord = as<hierhead>(children)->word;
        childOpcode = wide(childWord) & 0x3full;
        call.leave(v0, 4);
        call.leave(v1, turboSwitchAt);
        call.leave(a0, turboSwitch);
        call.leave64(a1, childOpcode);
        call.leave(a2, 3);
        childRecord = children;
        turboSlot = slot;
        car.setFull(vehicle4);
    }
    if (childOpcode == 3ull)
    {
        {
            const uint32_t quadOffset = slot << 4;
            const uint32_t childrenPlus16 = children + 0x10;
            const uint32_t quadField = quadOffset + 0x2cd0;
            const uint32_t quadAt = static_cast<uint32_t>(vehicle4) + quadField;
            call.leave(v1, quadAt);
            call.leave(a0, childrenPlus16);
        }
        tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        call.leave(v0, 4);
    }
    if (call.reg64(a1) != call.reg64(v0))
    {
        call.leave(s0, turboSlot << 6);
    }
    else
    {
        {
            const uint32_t quadOffset2 = call.reg(s0) << 4;
            const uint32_t childQuad = childRecord + 0x40;
            const uint32_t quadField2 = quadOffset2 + 0x2cd0;
            const uint32_t quadAt2 = car + quadField2;
            call.leave(v1, quadAt2);
            call.leave(a1, childQuad);
        }
        tmb::decomp::lifted::ld128(call, call.reg(a1), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            childM00 = std::bit_cast<uint32_t>(as<hierrotate>(childRecord)->m00);
            const uint32_t vehicle = call.reg(s0) << 6;
            const uint32_t vehicle2 = car + vehicle;
            // type: vehicle2 Vehicle
            f[3] = 0x3f800000u;
            as<Vehicle>(vehicle2)->turbo0Matrix0 = childM00;
            childM01 = std::bit_cast<uint32_t>(as<hierrotate>(childRecord)->m01);
            as<Vehicle>(vehicle2)->turbo0Matrix1 = childM01;
            childM02 = std::bit_cast<uint32_t>(as<hierrotate>(childRecord)->m02);
            as<Vehicle>(vehicle2)->turbo0Matrix2 = childM02;
            childM03 = std::bit_cast<uint32_t>(as<hierrotate>(childRecord)->m03);
            as<Vehicle>(vehicle2)->turbo0Matrix3 = childM03;
            childM20 = std::bit_cast<uint32_t>(as<hierrotate>(childRecord)->m20);
            as<Vehicle>(vehicle2)->turbo0Matrix4 = childM20;
            childM21 = std::bit_cast<uint32_t>(as<hierrotate>(childRecord)->m21);
            as<Vehicle>(vehicle2)->turbo0Matrix5 = childM21;
            childM22 = std::bit_cast<uint32_t>(as<hierrotate>(childRecord)->m22);
            as<Vehicle>(vehicle2)->turbo0Matrix6 = childM22;
            childM23 = std::bit_cast<uint32_t>(as<hierrotate>(childRecord)->m23);
            as<Vehicle>(vehicle2)->turbo0Matrix7 = childM23;
            childM10 = std::bit_cast<uint32_t>(as<hierrotate>(childRecord)->m10);
            negM10 = childM10 ^ 0x80000000;
            as<Vehicle>(vehicle2)->turbo0Matrix8 = negM10;
            childM11 = std::bit_cast<uint32_t>(as<hierrotate>(childRecord)->m11);
            negM11 = childM11 ^ 0x80000000;
            as<Vehicle>(vehicle2)->turbo0Matrix9 = negM11;
            childM12 = std::bit_cast<uint32_t>(as<hierrotate>(childRecord)->m12);
            negM12 = childM12 ^ 0x80000000;
            as<Vehicle>(vehicle2)->turbo0Matrix10 = negM12;
            childM13 = std::bit_cast<uint32_t>(as<hierrotate>(childRecord)->m13);
            as<Vehicle>(vehicle2)->turbo0Matrix15 = 0x3f800000u;
            negM13 = childM13 ^ 0x80000000;
            as<Vehicle>(vehicle2)->turbo0Matrix12 = 0;
            as<Vehicle>(vehicle2)->turbo0Matrix13 = 0;
            as<Vehicle>(vehicle2)->turbo0Matrix14 = 0;
            as<Vehicle>(vehicle2)->turbo0Matrix11 = negM13;
            call.leave(at, 0x3f800000);
            call.leave(a0, vehicle2);
        }
        goto done;
    }
    {
        const uint32_t matrixField = call.reg(s0) + 0x2c50;
        const uint32_t matrix = car + matrixField;
        if (call.callGuest(8, kMatrix1db0f0, kAfterMatrixReset, {argIn(a0, matrix)})) return;
    }
afterMatrixReset:
    {
        f[1] = 0x3f800000u;
        const uint32_t vehicle3 = car + call.reg(s0);
        // type: vehicle3 Vehicle
        f[0] = 0xbf800000u;
        as<Vehicle>(vehicle3)->turbo0Matrix6 = 0x3f800000u;
        as<Vehicle>(vehicle3)->turbo0Matrix9 = 0xbf800000u;
        as<Vehicle>(vehicle3)->turbo0Matrix10 = 0;
        as<Vehicle>(vehicle3)->turbo0Matrix5 = 0;
        call.leave(at, 0xbf800000u);
        call.leave(s0, vehicle3);
    }
done:
    return finish();
}
TMB_RESUMES(0x108998, 0x108ab8u);

// void Vehicle::attachAdd(int kind, _hierhead *node): files a model node by kind. 0..4 tires (attachAddTire, tail
// call); 5 the shadow (attachAddShadow); 7 an opcode-6 node into the table +0x2770 by (first word >> 5) & 0x1ffc;
// 8..11 fodder parts (attachAddFodderParts); 17 and 18 nodes with first word & 0x3ffbf == 0x1f become vehicle
// destructibles (AddVehicleDestruct(destructibles, node) into +0x2068 / +0x206c); 19, 20, 21, 24 on car 0x1e0
// (+0x20a8) take opcode-6 nodes into +0x2058, +0x205c, +0x2060, +0x2064; 13 an opcode-6 node into +0x27a4; 14 the turbo
// (attachAddTurbo); 15 and 25 a node with flag bits 0x3ff80 == 0x80 into +0x2048 / +0x2050 (its first word's bits
// 7..17 then cleared), else into +0x2044 / +0x204c; 26 on cars 0x120 or 0xc0 into +0x2430; 28 on car 0x120 into
// +0x24c8; 30 on cars 0x1c0, 0x140, 0x1e0 into +0x1ec8, on 0x60 / 0x100 / 0x120 into +0x23e0; 31 +0x2054 = the
// child record's (+0x10) +0x20; 32 on car 0x100 into +0x23e4, on 0x20 into +0x2444, else into +0x23e0.
// s0 this, a1 the kind, a2 the node, v1 the car id.
TMB_ROUTINE(0x1083f8, "attachAdd__7VehicleiP9_hierhead", calls, none)
{
    uint32_t vehicleKind;
    uint64_t savedS0;
    uint32_t vehicleKind2;
    uint64_t savedS02;
    uint32_t vehicleKind3;
    uint64_t savedS03;
    uint32_t vehicleKind4;
    uint64_t savedS04;
    uint32_t vehicleKind5;
    uint32_t vehicleKind6;
    uint32_t vehicleKind7;
    uint32_t vehicleKind8;
    uint64_t savedS05;
    uint32_t kindBelow5;
    uint64_t opcode;
    uint64_t opcode7;
    uint64_t opcode8;
    uint64_t flagBits;
    uint64_t flagBits2;
    uint64_t maskedWord;
    uint64_t maskedWord2;
    uint64_t opcode4;
    uint64_t opcode5;
    uint64_t opcode6;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttachAddTire = 0x108778, kAttachAddShadow = 0x108808, kAttachAddFodderParts = 0x108908, kAttachAddTurbo = 0x108998, kAddVehicleDestruct = 0x1253e0, kAfterAddVehicleDestruct1 = 0x1084c0, kAfterAddVehicleDestruct2 = 0x1084f8
    };
    const RegVar carKind{call, v1}; // v1, role 24,26
    const RegVar kind{call, a1}; // a1, role 0,1,3,4,5,6,8
    const RegVar modelNode{call, a2}; // a2
    const RegVar car{call, s0}; // s0
    uint32_t self = car; // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAddVehicleDestruct1:
        goto afterAddVehicleDestruct1;
    case kAfterAddVehicleDestruct2:
        goto afterAddVehicleDestruct2;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        kindBelow5 = static_cast<int64_t>(kind.full()) < 5;
        const uint64_t vehicleArg = call.reg64(a0);
        self = static_cast<uint32_t>(vehicleArg);
        call.leave(v0, kindBelow5);
        car.setFull(vehicleArg);
    }
    if (wide(kindBelow5) != 0)
    {
        finish();
        call.jumpGuest(kAttachAddTire);
        return;
    }
    {
        const bool c = kind.full() != 5ull;
        call.leave(v0, 7);
        if (!c)
        {
            call.move(a0, s0);
            call.move(a1, a2);
            finish();
            call.jumpGuest(kAttachAddShadow);
            return;
        }
    }
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(kind.full()) < 12);
        if (!c)
        {
            {
                const uint32_t nodeWord = as<hierhead>(modelNode)->word;
                opcode = wide(nodeWord) & 0x3full;
                const uint64_t savedRa = as<VehicleAttachAddFrame>(call.sp())->savedRa;
                call.leave64(v0, opcode);
                call.leave(v1, 6);
                call.leave(a0, nodeWord);
                call.leave64(ra, savedRa);
            }
            if (opcode != 6ull)
                goto skip;
            {
                const uint32_t kindBits = call.reg(a0) >> 5;
                const uint64_t kindOffset = wide(kindBits) & 0x1ffcull;
                const uint32_t launcher = self + static_cast<uint32_t>(kindOffset);
                as<Launcher>(launcher + 0x2140)->weaponNode[0] = modelNode;
                call.leave(v0, launcher);
            }
            goto skip;
        }
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x11);
        if (!c)
        {
            call.move(a0, s0);
            finish();
            call.jumpGuest(kAttachAddFodderParts);
            return;
        }
    }
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, 0x12);
        if (c)
            goto checkKind18;
    }
    {
        const uint32_t nodeWord2 = as<hierhead>(modelNode)->word;
        maskedWord = wide(nodeWord2) & 0x3ffbfull;
        const uint64_t savedRa2 = as<VehicleAttachAddFrame>(call.sp())->savedRa;
        call.leave64(v0, maskedWord);
        call.leave64(v1, 0x3ffbfull);
        call.leave(a0, 0x1f);
        call.leave64(ra, savedRa2);
    }
    if (maskedWord != 0x1full)
        goto skip;
    if (call.callGuest(8, kAddVehicleDestruct, kAfterAddVehicleDestruct1, {argIn(a0, sdata->destructibles), argIn64(a1, modelNode.full())})) return;
afterAddVehicleDestruct1:
    as<Vehicle>(self)->destructible0 = call.reg(v0);
    goto done;
checkKind18:
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, 0x13);
        if (c)
            goto checkKind19;
    }
    {
        const uint32_t nodeWord3 = as<hierhead>(modelNode)->word;
        maskedWord2 = wide(nodeWord3) & 0x3ffbfull;
        const uint64_t savedRa3 = as<VehicleAttachAddFrame>(call.sp())->savedRa;
        call.leave64(v0, maskedWord2);
        call.leave64(v1, 0x3ffbfull);
        call.leave(a0, 0x1f);
        call.leave64(ra, savedRa3);
    }
    if (maskedWord2 != 0x1full)
        goto skip;
    if (call.callGuest(8, kAddVehicleDestruct, kAfterAddVehicleDestruct2, {argIn(a0, sdata->destructibles), argIn64(a1, modelNode.full())})) return;
afterAddVehicleDestruct2:
    as<Vehicle>(self)->destructible1 = call.reg(v0);
    goto done;
checkKind19:
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, 0x14);
        if (!c)
        {
            vehicleKind = as<Vehicle>(self)->vehicleKind;
            call.leave(v1, vehicleKind);
            call.leave(v0, 0x1e0);
            call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
            if (wide(vehicleKind) != 0x1e0ull)
                goto skip;
            {
                const uint32_t nodeWord4 = as<hierhead>(modelNode)->word;
                opcode4 = wide(nodeWord4) & 0x3full;
                call.leave64(v0, opcode4);
                call.leave(v1, 6);
            }
            if (opcode4 == 6ull)
            {
                as<Vehicle>(self)->minionShieldSwitch[0] = modelNode;
                goto skip;
            }
            savedS0 = as<VehicleAttachAddFrame>(call.sp())->savedS0;
            car.setFull(savedS0);
            self = car;
            call.leave(sp, call.sp() + 0x20);
            return;
        }
    }
    // type: s0 Vehicle
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, 0x15);
        if (!c)
        {
            vehicleKind2 = as<Vehicle>(self)->vehicleKind;
            call.leave(v1, vehicleKind2);
            call.leave(v0, 0x1e0);
            call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
            if (wide(vehicleKind2) != 0x1e0ull)
                goto skip;
            {
                const uint32_t nodeWord5 = as<hierhead>(modelNode)->word;
                opcode5 = wide(nodeWord5) & 0x3full;
                call.leave64(v0, opcode5);
                call.leave(v1, 6);
            }
            if (opcode5 == 6ull)
            {
                as<Vehicle>(self)->minionShieldSwitch[1] = modelNode;
                goto skip;
            }
            savedS02 = as<VehicleAttachAddFrame>(call.sp())->savedS0;
            car.setFull(savedS02);
            self = car;
            call.leave(sp, call.sp() + 0x20);
            return;
        }
    }
    // type: s0 Vehicle
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, 0x16);
        if (!c)
        {
            vehicleKind3 = as<Vehicle>(self)->vehicleKind;
            call.leave(v1, vehicleKind3);
            call.leave(v0, 0x1e0);
            call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
            if (wide(vehicleKind3) != 0x1e0ull)
                goto skip;
            {
                const uint32_t nodeWord6 = as<hierhead>(modelNode)->word;
                opcode6 = wide(nodeWord6) & 0x3full;
                call.leave64(v0, opcode6);
                call.leave(v1, 6);
            }
            if (opcode6 == 6ull)
            {
                as<Vehicle>(self)->minionShieldSwitch[2] = modelNode;
                goto skip;
            }
            savedS03 = as<VehicleAttachAddFrame>(call.sp())->savedS0;
            car.setFull(savedS03);
            self = car;
            call.leave(sp, call.sp() + 0x20);
            return;
        }
    }
    // type: s0 Vehicle
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, 0x18);
        if (!c)
        {
            vehicleKind4 = as<Vehicle>(self)->vehicleKind;
            call.leave(v1, vehicleKind4);
            call.leave(v0, 0x1e0);
            call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
            if (wide(vehicleKind4) != 0x1e0ull)
                goto skip;
            {
                const uint32_t nodeWord7 = as<hierhead>(modelNode)->word;
                opcode7 = wide(nodeWord7) & 0x3full;
                call.leave64(v0, opcode7);
                call.leave(v1, 6);
            }
            if (opcode7 == 6ull)
            {
                as<Vehicle>(self)->minionShieldSwitch[3] = modelNode;
                goto skip;
            }
            savedS04 = as<VehicleAttachAddFrame>(call.sp())->savedS0;
            car.setFull(savedS04);
            self = car;
            call.leave(sp, call.sp() + 0x20);
            return;
        }
    }
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, 0xd);
        if (!c)
        {
            {
                const uint32_t nodeWord8 = as<hierhead>(modelNode)->word;
                opcode8 = wide(nodeWord8) & 0x3full;
                call.leave64(v0, opcode8);
                call.leave(v1, 6);
            }
            if (opcode8 == 6ull)
            {
                as<Vehicle>(self)->weaponNode[13] = modelNode;
                goto done;
            }
            call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
            goto skip;
        }
    }
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, 0xe);
        if (!c)
        {
            call.move(a0, s0);
            call.move(a1, a2);
            finish();
            call.jumpGuest(kAttachAddTurbo);
            return;
        }
    }
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, 0xf);
        if (!c)
        {
            {
                const uint32_t nodeWord9 = as<hierhead>(modelNode)->word;
                flagBits = wide(nodeWord9) & 0x3ff80ull;
                call.leave64(v0, flagBits);
                call.leave64(v1, 0x3ff80ull);
                call.leave(a0, 0x80);
            }
            if (flagBits != 0x80ull)
            {
                as<Vehicle>(self)->freezeSwitch = modelNode;
                goto done;
            }
            as<Vehicle>(self)->freezeSwitch2 = modelNode;
            goto clearFlagBits;
        }
    }
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, 0x19);
        if (c)
            goto checkKind26;
    }
    {
        const uint32_t nodeWord10 = as<hierhead>(modelNode)->word;
        flagBits2 = wide(nodeWord10) & 0x3ff80ull;
        call.leave64(v0, flagBits2);
        call.leave64(v1, 0x3ff80ull);
        call.leave(a0, 0x80);
    }
    if (flagBits2 != 0x80ull)
    {
        as<Vehicle>(self)->shieldSwitch = modelNode;
        goto done;
    }
    as<Vehicle>(self)->shieldSwitch2 = modelNode;
clearFlagBits:
    {
        const uint32_t nodeWord11 = as<hierhead>(modelNode)->word;
        const uint64_t clearedWord = wide(nodeWord11) & 0xfffffffffffc007full;
        as<hierhead>(modelNode)->word = static_cast<uint32_t>(clearedWord);
        call.leave64(v0, clearedWord);
        call.leave64(v1, 0xfffffffffffc007full);
    }
    goto done;
checkKind26:
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, 0x1a);
        if (!c)
        {
            vehicleKind5 = as<Vehicle>(self)->vehicleKind;
            call.leave(v1, vehicleKind5);
            {
                const bool c = wide(vehicleKind5) == 0x120ull;
                call.leave(v0, 0xc0);
                if (!c)
                {
                    const bool c = wide(vehicleKind5) != 0xc0ull;
                    call.leave(v0, 0x1a);
                    if (c)
                        goto checkKind28;
                }
            }
            as<Vehicle>(self)->specialSwitchNode = modelNode;
            goto done;
        }
    }
checkKind28:
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, 0x1c);
        if (!c)
        {
            vehicleKind6 = as<Vehicle>(self)->vehicleKind;
            call.leave(v1, vehicleKind6);
            {
                const bool c = wide(vehicleKind6) != 0x120ull;
                call.leave(v0, 0x1c);
                if (!c)
                {
                    as<Vehicle>(self)->kind28Node = modelNode;
                    goto done;
                }
            }
        }
    }
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, 0x1e);
        if (c)
            goto checkKind31;
    }
    vehicleKind7 = as<Vehicle>(self)->vehicleKind;
    carKind = vehicleKind7;
    {
        const bool c = wide(vehicleKind7) == 0x1c0ull;
        call.leave(v0, 0x140);
        if (!c)
        {
            {
                const bool c = wide(vehicleKind7) == 0x140ull;
                call.leave(v0, 0x1e0);
                if (c)
                    goto store1ec8;
            }
            {
                const bool c = carKind.full() != call.reg64(v0);
                call.leave(v0, 0x60);
                if (c)
                    goto check23e0;
            }
        }
    }
store1ec8:
    as<Vehicle>(self)->turretNode_1ec8 = modelNode;
    goto done;
check23e0:
    {
        const bool c = carKind.full() == call.reg64(v0);
        call.leave(v0, 0x100);
        if (c)
            goto store23e0;
    }
    {
        const bool c = carKind.full() == call.reg64(v0);
        call.leave(v0, 0x120);
        if (c)
            goto store23e0;
    }
    call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
    if (carKind.full() != call.reg64(v0))
        goto skip;
    as<Vehicle>(self)->turretNode_23e0 = modelNode;
    goto skip;
checkKind31:
    {
        const bool c = kind.full() != call.reg64(v0);
        call.leave(v0, 0x1f);
        if (!c)
        {
            {
                const uint32_t debrisId2 = call.read<uint32_t>(modelNode + 0x10);
                as<Vehicle>(self)->debrisId = debrisId2;
                const uint32_t debrisId = call.read<uint32_t>(debrisId2 + 0x20);
                as<Vehicle>(self)->debrisId = debrisId;
                call.leave(v0, debrisId);
                call.leave(v1, debrisId2);
            }
            goto done;
        }
    }
    call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
    if (kind.full() != call.reg64(v0))
        goto skip;
    vehicleKind8 = as<Vehicle>(self)->vehicleKind;
    carKind = vehicleKind8;
    {
        const bool c = wide(vehicleKind8) != 0x100ull;
        call.leave(v0, 0x20);
        if (!c)
        {
            as<Vehicle>(self)->towCableNode = modelNode;
            goto skip;
        }
    }
    if (carKind.full() != call.reg64(v0))
    {
        as<Vehicle>(self)->turretNode_23e0 = modelNode;
        goto done;
    }
    as<Vehicle>(self)->kind32Node = modelNode;
    goto done;
store23e0:
    as<Vehicle>(self)->turretNode_23e0 = modelNode;
done:
    call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
skip:
    savedS05 = as<VehicleAttachAddFrame>(call.sp())->savedS0;
    car.setFull(savedS05);
    self = car;
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x1083f8, 0x1084c0u, 0x1084f8u);
