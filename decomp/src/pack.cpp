// TMB decompilation: pack. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// uint64 _type2id(int type, uint64 id): for a stream type under 10, the type's base id (o_strmap, 0x10 bytes a
// type: the id +0, the type's mask +8) or'ed with the id shifted into place: by 24 when the mask is 0xffff000000, by
// 32 when it is 0xff00000000, else not shifted; 0 for any other type. a3 the id, a2 the entry's offset, a1 the shift.
TMB_ROUTINE(0x2078e0, "_type2id", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint64_t kMask24 = 0xffff000000ull, kMask32 = 0xff00000000ull;
    const uint64_t id = call.reg64(a1);
    call.leave64(a3, id);
    call.open64(0x10, {});
    uint64_t result = 0;
    uint32_t shift = 0;
    if (call.reg64(a0) < 10)
    {
        call.leave(t0, 0x4e0000);
        const uint32_t offset = call.reg(a0) << 4;
        call.leave(a2, offset);
        const uint32_t entry = sym::o_strmap + offset;
        const uint64_t mask = call.read<uint64_t>(entry + 8);
        if (mask == kMask24)
            shift = 24;
        else if (mask < kMask24 && mask == kMask32)
            shift = 32;
        const uint64_t bits = id << shift;
        call.leave64(a0, bits);
        result = call.read<uint64_t>(entry) | bits;
    }
    call.leave(a1, shift);
    call.leave64(v1, result);
    call.leave64(v0, result);
    call.close64(0x10, {});
}

// void sceMpegDemuxPss(...): the demultiplexer at 0x207b68 with a3 = 0 and t0 = -1 (the other arguments as given).
TMB_ROUTINE(0x207e58, "sceMpegDemuxPss", calls, none)
{
    enum
    {
        a3 = 7, t0 = 8, ra = 31
    };
    enum : uint32_t
    {
        kDemux = 0x207b68, kDone = 0x207e6c
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(a3, 0);
        call.leave(t0, 0xffffffffu);
        if (call.callGuest(8, kDemux, kDone))
            return;
    }
    else if (call.from != kDone)
        return;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x207e58, 0x207e6cu);

// int _system_header(void *bits): reads the MPEG system header's fixed fields (_sysbitGet of 0x38 bits, then 0x28),
// then for each stream entry while the next bit (_sysbitNext(bits, 1)) is 1, _sysbitGet of 0x18 bits; returns 1.
// s0 the bit reader, s1 1.
TMB_ROUTINE(0x2080c0, "_system_header", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSysbitGet = 0x20f188, kSysbitNext = 0x20f0d0, kGot1 = 0x2080dc, kGot2 = 0x2080ec, kEntry = 0x2080f8,
        kGotEntry = 0x208104, kGotNext = 0x208110
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.leave(a1, 0x38);
        call.move(s0, a0);
        if (call.callGuest(8, kSysbitGet, kGot1))
            return;
        [[fallthrough]];
    case kGot1:
        call.leave(s1, 1);
        call.move(a0, s0);
        call.leave(a1, 0x28);
        if (call.callGuest(8, kSysbitGet, kGot2))
            return;
        [[fallthrough]];
    case kGot2:
        call.move(a0, s0);
        goto next;
    case kEntry:
        goto entry;
    case kGotEntry:
        goto gotEntry;
    case kGotNext:
        goto gotNext;
    default:
        return;
    }
entry:
    call.move(a0, s0);
    call.leave(a1, 0x18);
    if (call.callGuest(8, kSysbitGet, kGotEntry))
        return;
gotEntry:
    call.move(a0, s0);
next:
    call.leave(a1, 1);
    if (call.callGuest(8, kSysbitNext, kGotNext))
        return;
gotNext:
    if (call.reg64(v0) == call.reg64(s1))
    {
        call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
        if (call.checkpoint(32, kEntry))
            return;
        goto entry;
    }
    call.leave(v0, 1);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x2080c0, 0x2080dcu, 0x2080ecu, 0x2080f8u, 0x208104u, 0x208110u);
