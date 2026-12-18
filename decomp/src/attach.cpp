// TMB decompilation: attach. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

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
    const uint32_t word = call.read<uint32_t>(call.reg(a2));
    call.leave(a3, word);
    call.move(a0, a1);
    call.leave(v0, kRotateOpcode);
    call.leave(a1, word & 0x3f);
    if ((word & 0x3f) != kRotateOpcode)
    {
        call.leave(t0, call.read<uint32_t>(self + 0x20a4));
        call.leave(a3, call.read<uint32_t>(self + 0x20a8));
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
        const uint32_t f0 = call.read<uint32_t>(node + 0x48);
        call.ctx->fu[0] = f0;
        call.leave64(a0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a1), kTireSize));
        call.leave(v0, call.reg(a0) + self);
        call.write<uint32_t>(call.reg(v0) + 0x1b10, f0);
        call.write<uint32_t>(call.reg(v0) + 0x1a90, node);
        return;
    }
    const uint64_t tire = call.reg64(a1);
    call.leave(v0, 3);
    if (tire == 2)
        call.write<uint32_t>(self + 0x1ec0, node);
    else if (tire == 3)
        call.write<uint32_t>(self + 0x1ec4, node);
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
        const uint32_t flags = call.read<uint32_t>(node) & kFlags;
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
        call.write<uint32_t>(call.sp() + 0x50, f[20]);
        call.move(s2, a0);
        call.leave(s3, call.reg(s2) + 0x2770);
        call.leave(s1, 3);
        call.leave(s0, call.reg(s2) + 0x1a90);
        f[20] = 0;
        call.write<uint32_t>(call.reg(s0), 0);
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
    call.leave(s1, call.reg(s1) - 1);
    if (static_cast<int64_t>(call.reg64(s1)) >= 0)
    {
        call.write<uint32_t>(call.reg(s0), 0);
        if (call.checkpoint(32, kTire))
            return;
        goto tire;
    }
    call.write<uint32_t>(call.reg(s2) + 0x201c, 0);
    call.leave(v0, call.reg(s3) + 0x88);
    call.leave(s1, 0x22);
clear:
    for (;;)
    {
        call.write<uint32_t>(call.reg(v0), 0);
        call.leave(s1, call.reg(s1) - 1);
        call.leave(v0, call.reg(v0) - 4);
        if (static_cast<int64_t>(call.reg64(s1)) < 0)
            break;
        if (call.checkpoint(32, kClear))
            return;
    }
    f[20] = call.read<uint32_t>(call.sp() + 0x50);
    call.close64(0x60, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x108350, 0x108388u, 0x1083a0u, 0x1083b8u);
