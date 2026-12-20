// TMB decompilation: attach. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/Launcher.h"
using tmb::decomp::records::Launcher;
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
    call.move(v1, a0);
    const uint32_t self = call.reg(v1);
    const uint32_t word = as<hierhead>(call.reg(a2))->word;
    call.leave(a3, word);
    call.move(a0, a1);
    call.leave(v0, kRotateOpcode);
    call.leave(a1, word & 0x3f);
    if ((word & 0x3f) != kRotateOpcode)
    {
        call.leave(t0, as<Vehicle>(self)->carId);
        call.leave(a3, as<Vehicle>(self)->vehicleKind);
        call.leave(a0, kBadNodeFormat);
        call.leave(a2, kRotateOpcode);
        call.tailGuest(kPrintf);
        return;
    }
    const uint32_t node = call.reg(a2);
    call.leave(a1, call.reg(a0) - 1);
    if (call.reg64(a2) == 0)
        return;
    call.leave(v0, word & kFlags);
    if ((word & kFlags) == 0)
    {
        call.leave(v0, kTireSize);
        const uint32_t f0 = std::bit_cast<uint32_t>(as<hierrotate>(node)->translationZ);
        call.ctx->fu[0] = f0;
        call.leave64(a0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a1), kTireSize));
        call.leave(v0, call.reg(a0) + self);
        // type: v0 Vehicle
        as<Vehicle>(call.reg(v0))->tires[0].nodeBaseZ = f0;
        as<Vehicle>(call.reg(v0))->tires[0].node = node;
        return;
    }
    const uint64_t tire = call.reg64(a1);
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
        call.leave(a1, 0);
        call.jumpGuest(kHierSetSwitch);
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

// void Vehicle::attachInit(): the four tire records (0xf0 bytes from +0x1a90): word +0 cleared, the vector +0x10 set
// to (0, 0, 0) (mathfSetFVector); then +0x201c cleared and the 35 words +0x27f8 down to +0x2770. s0 the record, s1
// the count down, s2 the vehicle, s3 the vehicle + 0x2770; f20 0.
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
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s2, 0x20}, {s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        as<VehicleAttachInitFrame>(call.sp())->savedF20 = f[20];
        call.move(s2, a0);
        call.leave(s3, call.reg(s2) + 0x2770);
        call.leave(s1, 3);
        call.leave(s0, call.reg(s2) + 0x1a90);
        f[20] = 0;
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].node = 0;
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
    call.leave(a0, call.reg(s0) + 0x10);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    call.leave(s0, call.reg(s0) + kTireSize);
    if (call.callGuest(8, kSetFVector, kSet))
        return;
set:
    // type: s0 Vehicle 0x1a90
    call.leave(s1, call.reg(s1) - 1);
    if (static_cast<int64_t>(call.reg64(s1)) >= 0)
    {
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].node = 0;
        if (call.checkpoint(32, kTire))
            return;
        goto tire;
    }
    as<Vehicle>(call.reg(s2))->shadowCs = 0;
    call.leave(v0, call.reg(s3) + 0x88);
    call.leave(s1, 0x22);
clear:
    for (;;)
    {
        as<Vehicle>(call.reg(v0) - 0x27f8)->weaponNode[34] = 0;
        call.leave(s1, call.reg(s1) - 1);
        call.leave(v0, call.reg(v0) - 4);
        if (static_cast<int64_t>(call.reg64(s1)) < 0)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDbGetCSForModel = 0x11ffb8, kShadowRockLoader2nd = 0x15e388, kShadowMinion2nd = 0x15e490, kHierSetCsDrawMe = 0x1d4f28, kMathfUnitMatrix = 0x1db098, kAfterShadowRockLoader2nd = 0x108888, kAfterShadowMinion2nd = 0x1088b0, kAfterDbGetCSForModel = 0x1088c0, kAfterHierSetCsDrawMe = 0x1088e8, kAfterMathfUnitMatrix = 0x1088f4
    };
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
    call.leave(v0, 1);
    call.move(s1, a1);
    call.leave(v1, as<hierhead>(call.reg(s1))->word);
    call.leave64(a1, call.reg64(v1) & 0x3full);
    call.move(s0, a0);
    if (call.reg64(a1) == call.reg64(v0))
        goto shadowNode;
    call.leave(t0, as<Vehicle>(call.reg(s0))->carId);
    call.leave(a0, 0x4e0000);
    call.leave(a3, as<Vehicle>(call.reg(s0))->vehicleKind);
    call.leave(a0, call.reg(a0) + 0x49b0);
    call.leave(a2, 1);
    finish();
    call.tailGuest(0x21d1c8);
    return;
shadowNode:
    call.leave(a0, as<Vehicle>(call.reg(s0))->vehicleKind);
    call.leave(v0, 0x1c0);
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x1e0);
        if (c)
            goto checkMinion;
    }
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1e0);
        if (c)
            goto checkMinion;
    }
    call.move(a0, s0);
    call.move(a1, s1);
    if (call.callGuest(8, kShadowRockLoader2nd, kAfterShadowRockLoader2nd)) return;
afterShadowRockLoader2nd:
    call.leave64(ra, as<VehicleAttachAddShadowFrame>(call.sp())->savedRa);
    goto done;
checkMinion:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x30000);
        if (c)
            goto plainShadow;
    }
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.move(a0, s0);
    if (call.reg64(v0) == 0)
        goto plainShadow;
    call.move(a1, s1);
    if (call.callGuest(8, kShadowMinion2nd, kAfterShadowMinion2nd)) return;
afterShadowMinion2nd:
    call.leave64(ra, as<VehicleAttachAddShadowFrame>(call.sp())->savedRa);
    goto done;
plainShadow:
    call.move(a0, s1);
    if (call.callGuest(8, kDbGetCSForModel, kAfterDbGetCSForModel)) return;
afterDbGetCSForModel:
    call.leave(a0, as<hiergroup>(call.reg(s1))->firstChild);
    as<Vehicle>(call.reg(s0))->shadowCs = call.reg(v0);
    call.leave(v0, as<hierhead>(call.reg(a0))->word);
    call.leave64(v0, call.reg64(v0) & 0x3full);
    if (call.reg64(v0) != 0)
    {
        as<Vehicle>(call.reg(s0))->shadowNode = 0;
        goto hide;
    }
    as<Vehicle>(call.reg(s0))->shadowNode = call.reg(a0);
hide:
    call.leave(a0, as<Vehicle>(call.reg(s0))->shadowCs);
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetCsDrawMe, kAfterHierSetCsDrawMe)) return;
afterHierSetCsDrawMe:
    call.leave(a0, as<Vehicle>(call.reg(s0))->shadowCs);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfUnitMatrix, kAfterMathfUnitMatrix)) return;
afterMathfUnitMatrix:
    call.leave64(ra, as<VehicleAttachAddShadowFrame>(call.sp())->savedRa);
done:
    call.leave64(s1, as<VehicleAttachAddShadowFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAttachAddShadowFrame>(call.sp())->savedS0);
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMatrix1db0f0 = 0x1db0f0, kAfterMatrixReset = 0x108ab8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(a2, 3);
    call.move(s1, a0);
    call.leave(v1, call.reg(s1) + 0x203c);
    call.leave(a0, as<Vehicle>(call.reg(s1))->turboSwitch[0]);
    call.leave(a3, as<hierswitch>(call.reg(a1))->children[1]);
    call.leave(s0, 0 < call.reg64(a0));
    call.leave(v0, call.reg(s0) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 Vehicle 0x203c
    element<&Vehicle::turboSwitch>(call.reg(v1)) = call.reg(a1);
    call.leave(v0, as<hierhead>(call.reg(a3))->word);
    call.leave64(a1, call.reg64(v0) & 0x3full);
    call.leave(v0, 4);
    if (call.reg64(a1) != call.reg64(a2))
        goto checkOpcode4;
    call.leave(v1, call.reg(s0) << 4);
    call.leave(a0, call.reg(a3) + 0x10);
    call.leave(v1, call.reg(v1) + 0x2cd0);
    call.leave(v1, call.reg(s1) + call.reg(v1));
    tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    call.leave(v0, 4);
checkOpcode4:
    if (call.reg64(a1) != call.reg64(v0))
    {
        call.leave(s0, call.reg(s0) << 6);
        goto otherOpcode;
    }
    call.leave(v1, call.reg(s0) << 4);
    call.leave(a1, call.reg(a3) + 0x40);
    call.leave(v1, call.reg(v1) + 0x2cd0);
    call.leave(v1, call.reg(s1) + call.reg(v1));
    tmb::decomp::lifted::ld128(call, call.reg(a1), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    f[1] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(a3))->m00);
    call.leave(a0, call.reg(s0) << 6);
    call.leave(a0, call.reg(s1) + call.reg(a0));
    // type: a0 Vehicle
    call.leave(at, 0x3f800000); // 1.0f
    f[3] = call.reg(at);
    as<Vehicle>(call.reg(a0))->turbo0Matrix0 = f[1];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(a3))->m01);
    as<Vehicle>(call.reg(a0))->turbo0Matrix1 = f[0];
    f[1] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(a3))->m02);
    as<Vehicle>(call.reg(a0))->turbo0Matrix2 = f[1];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(a3))->m03);
    as<Vehicle>(call.reg(a0))->turbo0Matrix3 = f[0];
    f[1] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(a3))->m20);
    as<Vehicle>(call.reg(a0))->turbo0Matrix4 = f[1];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(a3))->m21);
    as<Vehicle>(call.reg(a0))->turbo0Matrix5 = f[0];
    f[1] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(a3))->m22);
    as<Vehicle>(call.reg(a0))->turbo0Matrix6 = f[1];
    f[2] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(a3))->m23);
    as<Vehicle>(call.reg(a0))->turbo0Matrix7 = f[2];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(a3))->m10);
    f[0] = f[0] ^ 0x80000000;
    as<Vehicle>(call.reg(a0))->turbo0Matrix8 = f[0];
    f[1] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(a3))->m11);
    f[1] = f[1] ^ 0x80000000;
    as<Vehicle>(call.reg(a0))->turbo0Matrix9 = f[1];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(a3))->m12);
    f[0] = f[0] ^ 0x80000000;
    as<Vehicle>(call.reg(a0))->turbo0Matrix10 = f[0];
    f[1] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(a3))->m13);
    as<Vehicle>(call.reg(a0))->turbo0Matrix15 = f[3];
    f[1] = f[1] ^ 0x80000000;
    as<Vehicle>(call.reg(a0))->turbo0Matrix12 = 0;
    as<Vehicle>(call.reg(a0))->turbo0Matrix13 = 0;
    as<Vehicle>(call.reg(a0))->turbo0Matrix14 = 0;
    as<Vehicle>(call.reg(a0))->turbo0Matrix11 = f[1];
    goto done;
otherOpcode:
    call.leave(a0, call.reg(s0) + 0x2c50);
    call.leave(a0, call.reg(s1) + call.reg(a0));
    if (call.callGuest(8, kMatrix1db0f0, kAfterMatrixReset)) return;
afterMatrixReset:
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
    call.leave(s0, call.reg(s1) + call.reg(s0));
    // type: s0 Vehicle
    call.leave(at, 0xbf800000); // -1.0f
    f[0] = call.reg(at);
    as<Vehicle>(call.reg(s0))->turbo0Matrix6 = f[1];
    as<Vehicle>(call.reg(s0))->turbo0Matrix9 = f[0];
    as<Vehicle>(call.reg(s0))->turbo0Matrix10 = 0;
    as<Vehicle>(call.reg(s0))->turbo0Matrix5 = 0;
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttachAddTire = 0x108778, kAttachAddShadow = 0x108808, kAttachAddFodderParts = 0x108908, kAttachAddTurbo = 0x108998, kAddVehicleDestruct = 0x1253e0, kAfterAddVehicleDestruct1 = 0x1084c0, kAfterAddVehicleDestruct2 = 0x1084f8
    };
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
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 5);
    call.move(s0, a0);
    if (call.reg64(v0) == 0)
        goto checkShadow;
    finish();
    call.jumpGuest(kAttachAddTire);
    return;
checkShadow:
    call.leave(v0, 5);
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 7);
        if (c)
            goto checkKind7;
    }
    call.move(a0, s0);
    call.move(a1, a2);
    finish();
    call.jumpGuest(kAttachAddShadow);
    return;
checkKind7:
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 12);
        if (c)
            goto checkFodder;
    }
    call.leave(a0, as<hierhead>(call.reg(a2))->word);
    call.leave(v1, 6);
    call.leave64(v0, call.reg64(a0) & 0x3full);
    call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != call.reg64(v1))
        goto skip;
    call.leave(v0, call.reg(a0) >> 5);
    call.leave64(v0, call.reg64(v0) & 0x1ffcull);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    as<Launcher>(call.reg(v0) + 0x2140)->weaponNode[0] = call.reg(a2);
    goto skip;
checkFodder:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x11);
        if (c)
            goto checkKind17;
    }
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAttachAddFodderParts);
    return;
checkKind17:
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x12);
        if (c)
            goto checkKind18;
    }
    call.leave(v0, as<hierhead>(call.reg(a2))->word);
    call.leave(v1, 0x30000);
    call.leave64(v1, call.reg64(v1) | 0xffbfull);
    call.leave(a0, 0x1f);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != call.reg64(a0))
        goto skip;
    call.leave(a0, sdata->destructibles);
    call.move(a1, a2);
    if (call.callGuest(8, kAddVehicleDestruct, kAfterAddVehicleDestruct1)) return;
afterAddVehicleDestruct1:
    as<Vehicle>(call.reg(s0))->destructible0 = call.reg(v0);
    goto done;
checkKind18:
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x13);
        if (c)
            goto checkKind19;
    }
    call.leave(v0, as<hierhead>(call.reg(a2))->word);
    call.leave(v1, 0x30000);
    call.leave64(v1, call.reg64(v1) | 0xffbfull);
    call.leave(a0, 0x1f);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != call.reg64(a0))
        goto skip;
    call.leave(a0, sdata->destructibles);
    call.move(a1, a2);
    if (call.callGuest(8, kAddVehicleDestruct, kAfterAddVehicleDestruct2)) return;
afterAddVehicleDestruct2:
    as<Vehicle>(call.reg(s0))->destructible1 = call.reg(v0);
    goto done;
checkKind19:
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x14);
        if (c)
            goto checkKind20;
    }
    call.leave(v1, as<Vehicle>(call.reg(s0))->vehicleKind);
    call.leave(v0, 0x1e0);
    call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != call.reg64(v0))
        goto skip;
    call.leave(v0, as<hierhead>(call.reg(a2))->word);
    call.leave(v1, 6);
    call.leave64(v0, call.reg64(v0) & 0x3full);
    if (call.reg64(v0) == call.reg64(v1))
    {
        as<Vehicle>(call.reg(s0))->minionShieldSwitch[0] = call.reg(a2);
        goto skip;
    }
    call.leave64(s0, as<VehicleAttachAddFrame>(call.sp())->savedS0);
    goto exit;
checkKind20:
    // type: s0 Vehicle
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x15);
        if (c)
            goto checkKind21;
    }
    call.leave(v1, as<Vehicle>(call.reg(s0))->vehicleKind);
    call.leave(v0, 0x1e0);
    call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != call.reg64(v0))
        goto skip;
    call.leave(v0, as<hierhead>(call.reg(a2))->word);
    call.leave(v1, 6);
    call.leave64(v0, call.reg64(v0) & 0x3full);
    if (call.reg64(v0) == call.reg64(v1))
    {
        as<Vehicle>(call.reg(s0))->minionShieldSwitch[1] = call.reg(a2);
        goto skip;
    }
    call.leave64(s0, as<VehicleAttachAddFrame>(call.sp())->savedS0);
    goto exit;
checkKind21:
    // type: s0 Vehicle
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x16);
        if (c)
            goto checkKind24;
    }
    call.leave(v1, as<Vehicle>(call.reg(s0))->vehicleKind);
    call.leave(v0, 0x1e0);
    call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != call.reg64(v0))
        goto skip;
    call.leave(v0, as<hierhead>(call.reg(a2))->word);
    call.leave(v1, 6);
    call.leave64(v0, call.reg64(v0) & 0x3full);
    if (call.reg64(v0) == call.reg64(v1))
    {
        as<Vehicle>(call.reg(s0))->minionShieldSwitch[2] = call.reg(a2);
        goto skip;
    }
    call.leave64(s0, as<VehicleAttachAddFrame>(call.sp())->savedS0);
    goto exit;
checkKind24:
    // type: s0 Vehicle
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x18);
        if (c)
            goto checkKind13;
    }
    call.leave(v1, as<Vehicle>(call.reg(s0))->vehicleKind);
    call.leave(v0, 0x1e0);
    call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != call.reg64(v0))
        goto skip;
    call.leave(v0, as<hierhead>(call.reg(a2))->word);
    call.leave(v1, 6);
    call.leave64(v0, call.reg64(v0) & 0x3full);
    if (call.reg64(v0) == call.reg64(v1))
    {
        as<Vehicle>(call.reg(s0))->minionShieldSwitch[3] = call.reg(a2);
        goto skip;
    }
    call.leave64(s0, as<VehicleAttachAddFrame>(call.sp())->savedS0);
    goto exit;
checkKind13:
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0xd);
        if (c)
            goto checkTurbo;
    }
    call.leave(v0, as<hierhead>(call.reg(a2))->word);
    call.leave(v1, 6);
    call.leave64(v0, call.reg64(v0) & 0x3full);
    if (call.reg64(v0) == call.reg64(v1))
    {
        as<Vehicle>(call.reg(s0))->weaponNode[13] = call.reg(a2);
        goto done;
    }
    call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
    goto skip;
checkTurbo:
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0xe);
        if (c)
            goto checkKind15;
    }
    call.move(a0, s0);
    call.move(a1, a2);
    finish();
    call.jumpGuest(kAttachAddTurbo);
    return;
checkKind15:
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0xf);
        if (c)
            goto checkKind25;
    }
    call.leave(v0, as<hierhead>(call.reg(a2))->word);
    call.leave(v1, 0x30000);
    call.leave64(v1, call.reg64(v1) | 0xff80ull);
    call.leave(a0, 0x80);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    if (call.reg64(v0) != call.reg64(a0))
    {
        as<Vehicle>(call.reg(s0))->freezeSwitch = call.reg(a2);
        goto done;
    }
    as<Vehicle>(call.reg(s0))->freezeSwitch2 = call.reg(a2);
    goto clearFlagBits;
checkKind25:
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x19);
        if (c)
            goto checkKind26;
    }
    call.leave(v0, as<hierhead>(call.reg(a2))->word);
    call.leave(v1, 0x30000);
    call.leave64(v1, call.reg64(v1) | 0xff80ull);
    call.leave(a0, 0x80);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    if (call.reg64(v0) != call.reg64(a0))
    {
        as<Vehicle>(call.reg(s0))->shieldSwitch = call.reg(a2);
        goto done;
    }
    as<Vehicle>(call.reg(s0))->shieldSwitch2 = call.reg(a2);
clearFlagBits:
    call.leave(v1, 0xfffc0000);
    call.leave64(v1, call.reg64(v1) | 0x7full);
    call.leave(v0, as<hierhead>(call.reg(a2))->word);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    as<hierhead>(call.reg(a2))->word = call.reg(v0);
    goto done;
checkKind26:
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x1a);
        if (c)
            goto checkKind28;
    }
    call.leave(v1, as<Vehicle>(call.reg(s0))->vehicleKind);
    call.leave(v0, 0x120);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0xc0);
        if (c)
            goto store2430;
    }
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x1a);
        if (c)
            goto checkKind28;
    }
store2430:
    as<Vehicle>(call.reg(s0))->specialSwitchNode = call.reg(a2);
    goto done;
checkKind28:
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x1c);
        if (c)
            goto checkKind30;
    }
    call.leave(v1, as<Vehicle>(call.reg(s0))->vehicleKind);
    call.leave(v0, 0x120);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x1c);
        if (c)
            goto checkKind30;
    }
    as<Vehicle>(call.reg(s0))->kind28Node = call.reg(a2);
    goto done;
checkKind30:
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x1e);
        if (c)
            goto checkKind31;
    }
    call.leave(v1, as<Vehicle>(call.reg(s0))->vehicleKind);
    call.leave(v0, 0x1c0);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x140);
        if (c)
            goto store1ec8;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1e0);
        if (c)
            goto store1ec8;
    }
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x60);
        if (c)
            goto check23e0;
    }
store1ec8:
    as<Vehicle>(call.reg(s0))->turretNode_1ec8 = call.reg(a2);
    goto done;
check23e0:
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x100);
        if (c)
            goto store23e0;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x120);
        if (c)
            goto store23e0;
    }
    call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != call.reg64(v0))
        goto skip;
    as<Vehicle>(call.reg(s0))->turretNode_23e0 = call.reg(a2);
    goto skip;
checkKind31:
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x1f);
        if (c)
            goto checkKind32;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(a2) + 0x10));
    as<Vehicle>(call.reg(s0))->debrisId = call.reg(v1);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x20));
    as<Vehicle>(call.reg(s0))->debrisId = call.reg(v0);
    goto done;
checkKind32:
    call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
    if (call.reg64(a1) != call.reg64(v0))
        goto skip;
    call.leave(v1, as<Vehicle>(call.reg(s0))->vehicleKind);
    call.leave(v0, 0x100);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x20);
        if (c)
            goto kind32Other;
    }
    as<Vehicle>(call.reg(s0))->towCableNode = call.reg(a2);
    goto skip;
kind32Other:
    if (call.reg64(v1) != call.reg64(v0))
    {
        as<Vehicle>(call.reg(s0))->turretNode_23e0 = call.reg(a2);
        goto done;
    }
    as<Vehicle>(call.reg(s0))->kind32Node = call.reg(a2);
    goto done;
store23e0:
    as<Vehicle>(call.reg(s0))->turretNode_23e0 = call.reg(a2);
done:
    call.leave64(ra, as<VehicleAttachAddFrame>(call.sp())->savedRa);
skip:
    call.leave64(s0, as<VehicleAttachAddFrame>(call.sp())->savedS0);
exit:
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x1083f8, 0x1084c0u, 0x1084f8u);
