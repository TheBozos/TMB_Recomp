// TMB decompilation: frame. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// ---- Hand-written from the lifted routines (drafts w) ------------------------------------------------------------
// libgcc's frame.c (the DWARF2 unwinder's registry). `objects` heads the list of registered objects; an object's
// fields as these routines set them: +0 pc_begin, +4 pc_end, +8 the FDEs (fde_begin), +0xc the FDE array, +0x10
// count, +0x14 next.
namespace
{
    enum : uint32_t
    {
        drw_kRegisterFrameInfo = 0x21a710, drw_kRegisterFrameInfoTable = 0x21a768,
        drw_kDeregisterFrameInfo = 0x21a7c0, drw_kMalloc = 0x21c600, drw_kFree = 0x21c628,
    };
    constexpr uint32_t drw_kObjectSize = 0x18;

    // __register_frame / __register_frame_table: malloc(0x18) for the object, then on into the registering
    // routine (begin, object). s0 begin.
    void drw_frameRegister(const Call &call, uint32_t registerInfo, uint32_t allocated)
    {
        enum
        {
            v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
        };
        if (call.from == 0)
        {
            call.open64(0x20, {{s0, 0}, {ra, 0x10}});
            call.move(s0, a0);
            call.leave(a0, drw_kObjectSize);
            if (call.callGuest(8, drw_kMalloc, allocated))
                return;
        }
        else if (call.from != allocated)
            return;
        call.move(a0, s0);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.move(a1, v0);
        call.jumpGuest(registerInfo);
    }
}

// unsigned char *decode_uleb128(unsigned char *buf, unsigned int *r): an unsigned LEB128 number read into *r (the
// low 7 bits of each byte, least significant first, while bit 7 is set); returns the byte after it. a2 the value,
// a3 the shift.
TMB_ROUTINE(0x219b78, "decode_uleb128", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kLoop = 0x219b90
    };
    bool more;
    if (call.from == 0)
    {
        const uint32_t byte = call.read<uint8_t>(call.reg(a0));
        call.leave(v1, byte);
        call.leave(a3, 0);
        call.leave(a0, call.reg(a0) + 1);
        call.leave(v0, byte & 0x80);
        call.leave(a2, byte & 0x7f);
        more = (byte & 0x80) != 0;
    }
    else if (call.from == kLoop)
        more = true;
    else
        return;
    while (more)
    {
        const uint32_t byte = call.read<uint8_t>(call.reg(a0));
        call.leave(a3, call.reg(a3) + 7);
        call.leave(a0, call.reg(a0) + 1);
        call.leave(v0, (byte & 0x7f) << (call.reg(a3) & 31));
        call.leave(v1, byte & 0x80);
        call.leave64(a2, call.reg64(a2) | call.reg64(v0));
        more = (byte & 0x80) != 0;
        if (more && call.checkpoint(32, kLoop))
            return;
    }
    call.write<uint32_t>(call.reg(a1), call.reg(a2));
    call.move(v0, a0);
}
TMB_RESUMES(0x219b78, 0x219b90u);

// unsigned char *decode_sleb128(unsigned char *buf, int *r): a signed LEB128 number read into *r (sign-extended
// from bit 6 of the last byte while the shift is under 32); returns the byte after it. t0 the value, a3 the shift,
// a2 the last byte.
TMB_ROUTINE(0x219bc0, "decode_sleb128", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    enum : uint32_t
    {
        kLoop = 0x219bc8
    };
    if (call.from == 0)
    {
        call.leave(a3, 0);
        call.leave(t0, 0);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        const uint32_t byte = call.read<uint8_t>(call.reg(a0));
        call.leave(a2, byte);
        call.leave(a0, call.reg(a0) + 1);
        call.leave(v1, byte & 0x80);
        call.leave(v0, (byte & 0x7f) << (call.reg(a3) & 31));
        call.leave64(t0, call.reg64(t0) | call.reg64(v0));
        call.leave(a3, call.reg(a3) + 7);
        if ((byte & 0x80) == 0)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    const bool narrow = call.reg64(a3) < 32;
    call.leave(v0, call.reg(a2) & 0x40);
    if (narrow)
    {
        const bool negative = call.reg64(v0) != 0;
        call.leave(v0, 0xffffffffu);
        if (negative)
        {
            call.leave(v0, 0xffffffffu << (call.reg(a3) & 31));
            call.leave64(t0, call.reg64(t0) | call.reg64(v0));
        }
    }
    call.write<uint32_t>(call.reg(a1), call.reg(t0));
    call.move(v0, a0);
}
TMB_RESUMES(0x219bc0, 0x219bc8u);

// void __register_frame_info(void *begin, struct object *ob): ob registered at the head of `objects`: pc_begin,
// pc_end, the FDE array and count 0, fde_begin = begin, next = the old head.
TMB_ROUTINE(0x21a710, "__register_frame_info", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    const uint32_t object = call.reg(a1);
    call.leave(v0, 0x750000);
    call.leave(v1, call.read<uint32_t>(sym::objects));
    call.write<uint32_t>(object + 0x8, call.reg(a0));
    call.write<uint32_t>(object + 0x14, call.reg(v1));
    call.write<uint32_t>(sym::objects, object);
    call.write<uint32_t>(object + 0x4, 0);
    call.write<uint32_t>(object + 0x0, 0);
    call.write<uint32_t>(object + 0xc, 0);
    call.write<uint32_t>(object + 0x10, 0);
}
TMB_WAITS(0x21a710);

// void __register_frame_info_table(void *begin, struct object *ob): as __register_frame_info, with the FDE array
// (+0xc) = begin too (a table of FDE pointers, not yet sorted).
TMB_ROUTINE(0x21a768, "__register_frame_info_table", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    const uint32_t object = call.reg(a1);
    call.leave(v1, 0x750000);
    call.leave(v0, call.read<uint32_t>(sym::objects));
    call.write<uint32_t>(object + 0xc, call.reg(a0));
    call.write<uint32_t>(object + 0x14, call.reg(v0));
    call.write<uint32_t>(sym::objects, object);
    call.write<uint32_t>(object + 0x8, call.reg(a0));
    call.write<uint32_t>(object + 0x4, 0);
    call.write<uint32_t>(object + 0x0, 0);
    call.write<uint32_t>(object + 0x10, 0);
}
TMB_WAITS(0x21a768);

// void __register_frame(void *begin): __register_frame_info(begin, malloc(0x18)).
TMB_ROUTINE(0x21a738, "__register_frame", calls, none)
{
    drw_frameRegister(call, drw_kRegisterFrameInfo, 0x21a750u);
}
TMB_RESUMES(0x21a738, 0x21a750u);
TMB_WAITS(0x21a738);

// void __register_frame_table(void *begin): __register_frame_info_table(begin, malloc(0x18)).
TMB_ROUTINE(0x21a790, "__register_frame_table", calls, none)
{
    drw_frameRegister(call, drw_kRegisterFrameInfoTable, 0x21a7a8u);
}
TMB_RESUMES(0x21a790, 0x21a7a8u);
TMB_WAITS(0x21a790);

// void __deregister_frame(void *begin): free(__deregister_frame_info(begin)), the free as a jump.
TMB_ROUTINE(0x21a838, "__deregister_frame", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kDeregistered = 0x21a848
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, drw_kDeregisterFrameInfo, kDeregistered))
            return;
    }
    else if (call.from != kDeregistered)
        return;
    call.close64(0x10, {{ra, 0}});
    call.move(a0, v0);
    call.tailGuest(drw_kFree);
}
TMB_RESUMES(0x21a838, 0x21a848u);
TMB_WAITS(0x21a838);
// void fde_merge(fde_vector *v1, fde_vector *v2) (libgcc frame.c): merges the sorted erratic list v2 (+0 the FDE
// pointers, +4 the count) into v1's sorted list in place, from the back: for each of v2's FDEs (last first), v1's
// entries whose pc_begin (FDE +8) is above it move up by the number of v2 entries still to place; then it goes into
// the gap. v1's count += v2's. t8 v2's count, t5 those left, s0 v1's count, t9/t7/s2 v1's array, t6 the FDE being
// placed, t4 its pc_begin, t1 v1's entries left, t3/a3/a2 their pointers, t0 the destination, a0/a1 the end pointers.
TMB_ROUTINE(0x219c10, "fde_merge", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, t8 = 24, t9 = 25, sp = 29
    };
    enum : uint32_t
    {
        kShift = 0x219ca8, kInsert = 0x219c68
    };
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s2, 0x20}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kInsert:
        goto insert;
    case kShift:
        goto shift;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s2, 0x20}, {s0, 0}});
    call.move(s1, a0);
    call.leave(t8, call.read<uint32_t>(call.reg(a1) + 4));
    call.move(t5, t8);
    if (call.reg64(t8) == 0)
        goto done;
    call.leave(s0, call.read<uint32_t>(call.reg(s1) + 4));
    call.leave(a0, call.reg(t8) << 2);
    call.leave(t9, call.read<uint32_t>(call.reg(s1)));
    call.leave(v1, call.read<uint32_t>(call.reg(a1)));
    call.leave(v0, call.reg(s0) << 2);
    call.move(t7, t9);
    call.leave(v0, call.reg(v0) - 0x4);
    call.leave(a1, call.reg(a0) + call.reg(v1));
    call.move(s2, t7);
    call.move(t2, v0);
    call.leave(a0, call.reg(a0) + call.reg(t7));
    call.move(t1, s0);
    call.leave(t3, call.reg(v0) + call.reg(t7));
insert:
    call.leave(a1, call.reg(a1) - 0x4);
    call.leave(a0, call.reg(a0) - 0x4);
    call.leave(t6, call.read<uint32_t>(call.reg(a1)));
    call.leave(t5, call.reg(t5) - 0x1);
    if (call.reg64(t1) == 0)
        goto place;
    call.leave(v1, call.read<uint32_t>(call.reg(t3)));
    call.leave(a2, call.read<uint32_t>(call.reg(t6) + 8));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 8));
    call.leave(v0, call.reg(v0) - call.reg(a2));
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, call.reg(t1) << 2);
        if (c)
            goto place;
    }
    call.move(t4, a2);
    call.leave(t0, call.reg(v0) + call.reg(a0));
    call.leave(a3, call.reg(t2) + call.reg(t9));
    call.leave(a2, call.reg(t2) + call.reg(s2));
    call.leave(v0, call.read<uint32_t>(call.reg(a2)));
shift:
    call.leave(a3, call.reg(a3) - 0x4);
    call.leave(a2, call.reg(a2) - 0x4);
    call.leave(t3, call.reg(t3) - 0x4);
    call.write<uint32_t>(call.reg(t0), call.reg(v0));
    call.leave(t2, call.reg(t2) - 0x4);
    call.leave(t1, call.reg(t1) - 0x1);
    call.leave(t0, call.reg(t0) - 0x4);
    if (call.reg64(t1) == 0)
        goto place;
    call.leave(v1, call.read<uint32_t>(call.reg(a3)));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 8));
    call.leave(v0, call.reg(v0) - call.reg(t4));
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a2)));
        if (call.checkpoint(32, kShift)) return;
        goto shift;
    }
place:
    call.leave(v0, call.reg(t1) + call.reg(t5));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(t7));
    call.write<uint32_t>(call.reg(v0), call.reg(t6));
    if (call.reg64(t5) != 0)
    {
        if (call.checkpoint(32, kInsert)) return;
        goto insert;
    }
    call.leave(v0, call.reg(s0) + call.reg(t8));
    call.write<uint32_t>(call.reg(s1) + 4, call.reg(v0));
done:
    return finish();
}
TMB_RESUMES(0x219c10, 0x219c68u, 0x219ca8u);

// void end_fde_sort(fde_accumulator *acc, size_t count) (libgcc frame.c): abort() unless the linear count (+4) is
// count; fde_split(acc, &acc->erratic) (+8) moves the out-of-order FDEs to the erratic list, abort() unless the two
// counts (+4, +0xc) add up to count. The erratic list (FDEs ordered by pc_begin at +8) is heap-sorted in place:
// the heap is built from n/2 - 1 down to 0 (sift-down, children 2i+1 and 2i+2), then the root is swapped with the
// last element and sifted down until two remain. fde_merge(acc, &acc->erratic), free(erratic array); returns the
// linear array (+0). s1 acc, s0 count, s2 acc + 8, t3 the erratic array, t5 its count (then the heap size), t6 the
// sift start (then the end pointer), t2/t4/a0 the sift indices, t7 heap size < 2.
TMB_ROUTINE(0x219d10, "end_fde_sort", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFdemerge = 0x219c10, kFdesplit = 0x21aa30, kAbort = 0x21c248, kFree = 0x21c628, kCountChecked = 0x219d3c, kSplit = 0x219d48, kSplitChecked = 0x219d64, kMerged = 0x219f50, kFreed = 0x219f58, kBuildSift = 0x219d88, kBuildHeap = 0x219d78, kExtractSift = 0x219e88, kExtract = 0x219e58
    };
    const auto finish = [&] { call.close64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCountChecked:
        goto countChecked;
    case kSplit:
        goto split;
    case kSplitChecked:
        goto splitChecked;
    case kBuildHeap:
        goto buildHeap;
    case kBuildSift:
        goto buildSift;
    case kExtract:
        goto extract;
    case kExtractSift:
        goto extractSift;
    case kMerged:
        goto merged;
    case kFreed:
        goto freed;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
    call.move(s1, a0);
    call.leave(s0, call.read<uint32_t>(call.reg(s1) + 4));
    call.leave(s2, call.reg(s1) + 8);
    if (call.reg64(s0) == call.reg64(a1))
        goto countChecked;
     if (call.callGuest(8, kAbort, kCountChecked)) return;
countChecked:
    call.move(a0, s1);
    call.move(a1, s2);
    if (call.callGuest(8, kFdesplit, kSplit)) return;
split:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 4));
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0xc));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    if (call.reg64(v0) == call.reg64(s0))
    {
        call.leave(t5, call.read<uint32_t>(call.reg(s2) + 4));
        goto splitChecked;
    }
     if (call.callGuest(8, kAbort, kSplitChecked)) return;
splitChecked:
    call.leave(t3, call.read<uint32_t>(call.reg(s1) + 8));
    call.move(t6, t5);
    if (call.reg64(t5) == 0)
        goto empty;
    call.leave(t7, call.reg64(t5) < 0x2ull);
    call.leave(a0, call.reg(t6) - 0x1);
buildHeap:
    call.leave(t2, call.reg(a0) << 1);
    call.move(t6, a0);
    goto buildCheck;
buildSift:
    call.leave(t4, call.reg(v1) + 2);
    call.leave(v0, call.reg64(t4) < call.reg64(t5));
    call.leave(a3, call.reg(a0) << 3);
    if (call.reg64(v0) == 0)
        goto buildOneChild;
    call.leave(t0, call.reg(a3) + call.reg(t3));
    call.leave(t1, call.read<uint32_t>(call.reg(t0) + 8));
    call.leave(v1, call.read<uint32_t>(call.reg(t0) + 4));
    call.leave(a2, call.read<uint32_t>(call.reg(t1) + 8));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 8));
    call.leave(v0, call.reg(a2) - call.reg(v0));
    call.leave(a1, call.reg(a0) << 2);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto buildLeft;
    call.leave(v1, call.reg(a1) + call.reg(t3));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 8));
    call.leave(v0, call.reg(a2) - call.reg(v0));
    call.leave(a3, call.reg(a3) + call.reg(t3));
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto buildCompare;
    call.write<uint32_t>(call.reg(v1), call.reg(t1));
    call.write<uint32_t>(call.reg(t0) + 8, call.reg(a0));
    call.move(a0, t4);
    goto buildDescend;
buildOneChild:
    call.leave(a1, call.reg(a0) << 2);
buildLeft:
    call.leave(a3, call.reg(a3) + call.reg(t3));
buildCompare:
    call.leave(a2, call.reg(a1) + call.reg(t3));
    call.leave(a0, call.read<uint32_t>(call.reg(a3) + 4));
    call.leave(a1, call.read<uint32_t>(call.reg(a2)));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 8));
    call.leave(v1, call.read<uint32_t>(call.reg(a1) + 8));
    call.leave(v0, call.reg(v0) - call.reg(v1));
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto buildNext;
    call.write<uint32_t>(call.reg(a2), call.reg(a0));
    call.write<uint32_t>(call.reg(a3) + 4, call.reg(a1));
    call.leave(a0, call.reg(t2) + 1);
buildDescend:
    call.leave(t2, call.reg(a0) << 1);
buildCheck:
    call.leave(v0, call.reg(t2) + 1);
    call.leave(v0, call.reg64(v0) < call.reg64(t5));
    call.move(v1, t2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kBuildSift)) return;
        goto buildSift;
    }
buildNext:
    call.leave(a0, call.reg(t6) - 0x1);
    if (call.reg64(t6) != 0)
    {
        if (call.checkpoint(32, kBuildHeap)) return;
        goto buildHeap;
    }
     goto sorted;
empty:
    call.leave(t7, 1);
sorted:
    call.move(a1, s2);
    if (call.reg64(t7) != 0)
        goto merge;
    call.leave(v0, call.reg(t5) << 2);
    call.leave(s0, 1);
    call.leave(t6, call.reg(v0) + call.reg(t3));
    call.leave(t6, call.reg(t6) - 0x4);
extract:
    call.leave(t5, call.reg(t5) - 0x1);
    call.leave(v0, call.read<uint32_t>(call.reg(t3)));
    call.leave(v1, call.read<uint32_t>(call.reg(t6)));
    call.write<uint32_t>(call.reg(t3), call.reg(v1));
    call.write<uint32_t>(call.reg(t6), call.reg(v0));
    call.leave(v0, call.reg64(s0) < call.reg64(t5));
    call.leave(a0, 0);
    if (call.reg64(v0) == 0)
        goto extractSmall;
    call.leave(t2, 0);
    call.leave(t7, call.reg64(t5) < 0x2ull);
    call.leave(t4, call.reg(t2) + 2);
extractSift:
    call.leave(v0, call.reg64(t4) < call.reg64(t5));
    call.leave(a3, call.reg(a0) << 3);
    if (call.reg64(v0) == 0)
        goto extractOneChild;
    call.leave(t0, call.reg(a3) + call.reg(t3));
    call.leave(t1, call.read<uint32_t>(call.reg(t0) + 8));
    call.leave(v1, call.read<uint32_t>(call.reg(t0) + 4));
    call.leave(a2, call.read<uint32_t>(call.reg(t1) + 8));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 8));
    call.leave(v0, call.reg(a2) - call.reg(v0));
    call.leave(a1, call.reg(a0) << 2);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto extractLeft;
    call.leave(v1, call.reg(a1) + call.reg(t3));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 8));
    call.leave(v0, call.reg(a2) - call.reg(v0));
    call.leave(a3, call.reg(a3) + call.reg(t3));
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto extractCompare;
    call.write<uint32_t>(call.reg(v1), call.reg(t1));
    call.write<uint32_t>(call.reg(t0) + 8, call.reg(a0));
    call.move(a0, t4);
    goto extractDescend;
extractOneChild:
    call.leave(a1, call.reg(a0) << 2);
extractLeft:
    call.leave(a3, call.reg(a3) + call.reg(t3));
extractCompare:
    call.leave(a2, call.reg(a1) + call.reg(t3));
    call.leave(a0, call.read<uint32_t>(call.reg(a3) + 4));
    call.leave(a1, call.read<uint32_t>(call.reg(a2)));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 8));
    call.leave(v1, call.read<uint32_t>(call.reg(a1) + 8));
    call.leave(v0, call.reg(v0) - call.reg(v1));
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto extractNext;
    call.write<uint32_t>(call.reg(a2), call.reg(a0));
    call.write<uint32_t>(call.reg(a3) + 4, call.reg(a1));
    call.leave(a0, call.reg(t2) + 1);
extractDescend:
    call.leave(v1, call.reg(a0) << 1);
    call.move(t2, v1);
    call.leave(v0, call.reg(t2) + 1);
    call.leave(v0, call.reg64(v0) < call.reg64(t5));
    call.leave(t4, call.reg(t2) + 2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kExtractSift)) return;
        goto extractSift;
    }
     goto extractNext;
extractSmall:
    call.leave(t7, call.reg64(t5) < 0x2ull);
extractNext:
    call.leave(t6, call.reg(t6) - 0x4);
    if (call.reg64(t7) == 0)
    {
        if (call.checkpoint(32, kExtract)) return;
        goto extract;
    }
    call.move(a1, s2);
merge:
    call.move(a0, s1);
    if (call.callGuest(8, kFdemerge, kMerged)) return;
merged:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 8));
    if (call.callGuest(8, kFree, kFreed)) return;
freed:
    call.leave(v0, call.read<uint32_t>(call.reg(s1)));
    return finish();
}
TMB_RESUMES(0x219d10, 0x219d3cu, 0x219d48u, 0x219d64u, 0x219d78u, 0x219d88u, 0x219e58u, 0x219e88u, 0x219f50u, 0x219f58u);
TMB_WAITS(0x219d10);

// size_t count_fdes(fde *f) (libgcc frame.c): walks the FDEs from f (each +0 length, the next at f + 4 + length,
// a zero length ends) and counts those that are FDEs (+4 CIE pointer not 0) with a non-zero pc_begin (+8). a0 the
// FDE, a1 its length, a2 the count.
TMB_ROUTINE(0x219f78, "count_fdes", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, sp = 29
    };
    enum : uint32_t
    {
        kFde = 0x219f90
    };
    switch (call.from)
    {
    case 0:
        break;
    case kFde:
        goto fde;
    default:
        return;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(a0)));
    call.leave(a2, 0);
    if (call.reg64(a1) == 0)
        goto done;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 4));
    goto check;
fde:
    call.move(a1, v1);
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 4));
check:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(a2) + 1);
        if (c)
            goto next;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 8));
    if (call.reg64(v1) != 0)
        call.leave64(a2, call.reg64(v0));
next:
    call.leave(v0, call.reg(a0) + call.reg(a1));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 4));
    call.leave(a0, call.reg(v0) + 4);
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kFde)) return;
        goto fde;
    }
done:
    call.move(v0, a2);
    return;
}
TMB_RESUMES(0x219f78, 0x219f90u);
TMB_WAITS(0x219f78);

// void add_fdes(fde *f, fde_accumulator *acc, void **beg_ptr, void **end_ptr) (libgcc frame.c): appends every FDE
// (+4 not 0) with pc_begin (+8) not 0 from the list at f (as count_fdes walks it) to acc's linear array (+0, count
// +4), keeping the lowest pc_begin in *beg_ptr and the highest pc_begin + pc_range (+0xc) in *end_ptr. t0 the FDE,
// t3 acc, t1 the low, t2 the high.
TMB_ROUTINE(0x219fc0, "add_fdes", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, sp = 29
    };
    enum : uint32_t
    {
        kFde = 0x219fd8
    };
    switch (call.from)
    {
    case 0:
        break;
    case kFde:
        goto fde;
    default:
        return;
    }
    call.move(t0, a0);
    call.move(t3, a1);
    call.leave(v0, call.read<uint32_t>(call.reg(t0)));
    call.leave(t1, call.read<uint32_t>(call.reg(a2)));
    call.leave(t2, call.read<uint32_t>(call.reg(a3)));
    if (call.reg64(v0) == 0)
        goto done;
fde:
    call.leave(v0, call.read<uint32_t>(call.reg(t0) + 4));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(t0)));
        goto next;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(t0) + 8));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(t0)));
        goto next;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(t3) + 4));
    call.leave(v1, call.read<uint32_t>(call.reg(t3)));
    call.leave(v0, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.reg(a0) + 1);
    call.write<uint32_t>(call.reg(v0), call.reg(t0));
    call.write<uint32_t>(call.reg(t3) + 4, call.reg(a0));
    call.leave(v1, call.read<uint32_t>(call.reg(t0) + 8));
    call.leave(a0, call.read<uint32_t>(call.reg(t0) + 0xc));
    call.leave(a1, call.reg64(v1) < call.reg64(t1));
    call.leave(a0, call.reg(v1) + call.reg(a0));
    if (call.reg64(a1) != 0)
        call.leave64(t1, call.reg64(v1));
    call.leave(v0, call.reg64(t2) < call.reg64(a0));
    if (call.reg64(v0) != 0)
        call.leave64(t2, call.reg64(a0));
    call.leave(v0, call.read<uint32_t>(call.reg(t0)));
next:
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 4));
    call.leave(t0, call.reg(v0) + 4);
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kFde)) return;
        goto fde;
    }
done:
    call.write<uint32_t>(call.reg(a2), call.reg(t1));
    call.write<uint32_t>(call.reg(a3), call.reg(t2));
    return;
}
TMB_RESUMES(0x219fc0, 0x219fd8u);
TMB_WAITS(0x219fc0);

// void frame_init(object *ob) (libgcc frame.c): counts the object's FDEs (count_fdes of ob->fde_begin +8, or the
// sum over the null-ended array ob->fde_array +0xc) into ob->count (+0x10), builds an accumulator on the stack
// (sp+0: linear = malloc(count * 4), count 0; sp+8: erratic = malloc(count * 4), count 0), with beg sp+0x10 = -1 and
// end sp+0x14 = 0; add_fdes for each FDE list; ob->fde_array = end_fde_sort(&acc, count), ob->pc_end (+4) = end,
// ob->pc_begin (+0) = beg. s3 ob, s4 the count, s0 the array walker (then count * 4), s2 sp+0x10, s1 sp+0x14.
TMB_ROUTINE(0x21a048, "frame_init", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kEndfdesort = 0x219d10, kCountfdes = 0x219f78, kAddfdes = 0x219fc0, kMalloc = 0x21c600, kArrayCounted = 0x21a08c, kListCounted = 0x21a0a8, kLinearAllocated = 0x21a0bc, kErraticAllocated = 0x21a0c8, kArrayAdded = 0x21a118, kListAdded = 0x21a144, kSorted = 0x21a150, kCountArray = 0x21a080, kAddArray = 0x21a108
    };
    const auto finish = [&] { call.close64(0x80, {{s3, 0x50}, {ra, 0x70}, {s4, 0x60}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCountArray:
        goto countArray;
    case kArrayCounted:
        goto arrayCounted;
    case kListCounted:
        goto listCounted;
    case kLinearAllocated:
        goto linearAllocated;
    case kErraticAllocated:
        goto erraticAllocated;
    case kAddArray:
        goto addArray;
    case kArrayAdded:
        goto arrayAdded;
    case kListAdded:
        goto listAdded;
    case kSorted:
        goto sorted;
    default:
        return;
    }
    call.open64(0x80, {{s3, 0x50}, {ra, 0x70}, {s4, 0x60}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    call.move(s3, a0);
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0xc));
    call.move(s0, v0);
    if (call.reg64(v0) == 0)
        goto countList;
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.leave(s4, 0);
    if (call.reg64(v0) == 0)
        goto size;
countArray:
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(s0, call.reg(s0) + 4);
    if (call.callGuest(8, kCountfdes, kArrayCounted)) return;
arrayCounted:
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave(s4, call.reg(s4) + call.reg(v0));
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kCountArray)) return;
        goto countArray;
    }
    call.leave(s0, call.reg(s4) << 2);
    goto allocate;
countList:
    call.leave(a0, call.read<uint32_t>(call.reg(s3) + 8));
    if (call.callGuest(8, kCountfdes, kListCounted)) return;
listCounted:
    call.move(s4, v0);
size:
    call.leave(s0, call.reg(s4) << 2);
allocate:
    call.write<uint32_t>(call.reg(s3) + 0x10, call.reg(s4));
    call.move(a0, s0);
    if (call.callGuest(8, kMalloc, kLinearAllocated)) return;
linearAllocated:
    call.write<uint32_t>(call.sp(), call.reg(v0));
    call.move(a0, s0);
    if (call.callGuest(8, kMalloc, kErraticAllocated)) return;
erraticAllocated:
    call.leave(v1, 0xffff0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s3) + 0xc));
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.write<uint32_t>(call.sp() + 8, call.reg(v0));
    call.write<uint32_t>(call.sp() + 0x10, call.reg(v1));
    call.write<uint32_t>(call.sp() + 4, 0);
    call.write<uint32_t>(call.sp() + 0xc, 0);
    call.write<uint32_t>(call.sp() + 0x14, 0);
    if (call.reg64(a0) == 0)
        goto addList;
    call.move(s0, a0);
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.leave(s2, call.sp() + 0x10);
    if (call.reg64(v0) == 0)
        goto listAdded;
    call.leave(s1, call.sp() + 0x14);
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
addArray:
    call.move(a1, sp);
    call.move(a2, s2);
    call.move(a3, s1);
    if (call.callGuest(8, kAddfdes, kArrayAdded)) return;
arrayAdded:
    call.leave(s0, call.reg(s0) + 4);
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0)));
        if (call.checkpoint(32, kAddArray)) return;
        goto addArray;
    }
    call.move(a1, s4);
    goto sort;
addList:
    call.leave(a0, call.read<uint32_t>(call.reg(s3) + 8));
    call.move(a1, sp);
    call.leave(a2, call.sp() + 0x10);
    call.leave(a3, call.sp() + 0x14);
    if (call.callGuest(8, kAddfdes, kListAdded)) return;
listAdded:
    call.move(a1, s4);
sort:
    call.move(a0, sp);
    if (call.callGuest(8, kEndfdesort, kSorted)) return;
sorted:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x14));
    call.write<uint32_t>(call.reg(s3) + 0xc, call.reg(v0));
    call.write<uint32_t>(call.reg(s3) + 4, call.reg(v1));
    call.write<uint32_t>(call.reg(s3), call.reg(a0));
    return finish();
}
TMB_RESUMES(0x21a048, 0x21a080u, 0x21a08cu, 0x21a0a8u, 0x21a0bcu, 0x21a0c8u, 0x21a108u, 0x21a118u, 0x21a144u, 0x21a150u);
TMB_WAITS(0x21a048);

// fde *find_fde(void *pc) (libgcc frame.c): the FDE covering pc: walks the registered objects (objects, +0x14
// next), initialising each one not yet done (pc_begin +0 is 0: frame_init); an object with pc_begin <= pc < pc_end
// (+4) has its sorted FDE array (+0xc, count +0x10) binary-searched for pc_begin (+8) <= pc < pc_begin + pc_range
// (+0xc). Returns the FDE or 0. s0 the object, s1 pc, t0 lo, a3 hi, a2 the middle, v1 its FDE, a0 the array.
TMB_ROUTINE(0x21a188, "find_fde", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFrameinit = 0x21a048, kInitialised = 0x21a1c4, kObject = 0x21a1a8, kFound = 0x21a1f4, kBisect = 0x21a210
    };
    const auto finish = [&] { call.close64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kObject:
        goto object;
    case kInitialised:
        goto initialised;
    case kFound:
        goto found;
    case kBisect:
        goto bisect;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
    call.leave(v0, 0x750000);
    call.leave(s0, call.read<uint32_t>(call.reg(v0) - 0x2070)); // objects
    call.move(s1, a0);
object:
    call.leave(v0, 0);
    if (call.reg64(s0) == 0)
        goto done;
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg64(s1) < call.reg64(v0));
        if (c)
            goto checkRange;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kFrameinit, kInitialised)) return;
initialised:
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.leave(v0, call.reg64(s1) < call.reg64(v0));
checkRange:
    if (call.reg64(v0) != 0)
    {
        call.leave(s0, call.read<uint32_t>(call.reg(s0) + 0x14));
        if (call.checkpoint(32, kObject)) return;
        goto object;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave(v0, call.reg64(s1) < call.reg64(v0));
    if (call.reg64(v0) == 0)
    {
        call.leave(s0, call.read<uint32_t>(call.reg(s0) + 0x14));
        if (call.checkpoint(32, kObject)) return;
        goto object;
    }
    if (call.reg64(s0) != 0)
    {
        call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x10));
        goto search;
    }
    call.leave(v0, 0);
    goto done;
found:
    call.move(v0, v1);
    goto done;
search:
    call.leave(t0, 0);
    if (call.reg64(a3) == 0)
        goto notFound;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0xc));
    call.leave(v0, call.reg(t0) + call.reg(a3));
bisect:
    call.leave(a2, call.reg(v0) >> 1);
    call.leave(v1, call.reg(a2) << 2);
    call.leave(v1, call.reg(v1) + call.reg(a0));
    call.leave(v1, call.read<uint32_t>(call.reg(v1)));
    call.leave(a1, call.read<uint32_t>(call.reg(v1) + 8));
    call.leave(v0, call.reg64(s1) < call.reg64(a1));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0xc));
        goto checkEnd;
    }
    call.move(a3, a2);
    goto searchNext;
checkEnd:
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v0, call.reg64(s1) < call.reg64(v0));
    call.leave(t0, call.reg(a2) + 1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kFound)) return;
        goto found;
    }
searchNext:
    call.leave(v0, call.reg64(t0) < call.reg64(a3));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(t0) + call.reg(a3));
        if (c)
        {
            if (call.checkpoint(32, kBisect)) return;
            goto bisect;
        }
    }
notFound:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x21a188, 0x21a1a8u, 0x21a1c4u, 0x21a1f4u, 0x21a210u);
TMB_WAITS(0x21a188);

// void *extract_cie_info(fde *f, cie_info *c) (libgcc frame.c): from the FDE's CIE (f + 4 - f's +4 CIE offset):
// c->augmentation (+0) = the CIE's string at +0xd. Unless it is "" or "eh" or starts with 'z', returns 0. After the
// string: with "eh", c->eh_ptr (+4) = the next unaligned word (lwl/lwr), else 0; then c->code_align (+8, unsigned
// LEB128) and c->data_align (+0xc, signed LEB128), c->ra_regno (+0x10) the next byte; with 'z' the augmentation
// data length (LEB128, at sp+0) is skipped. Returns the pointer to the CIE's instructions. s1 c, s2 the string's end,
// s0 the read pointer.
TMB_ROUTINE(0x21a270, "extract_cie_info", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDecodeUleb128 = 0x219b78, kDecodeSleb128 = 0x219bc0, kStrcmp = 0x21db8c, kStrlen = 0x21dde4, kComparedEmpty = 0x21a2ac, kComparedEh = 0x21a2c0, kMeasured = 0x21a2e0, kCheckedEh = 0x21a2f4, kCodeAlign = 0x21a318, kDataAlign = 0x21a324, kAugmentationLength = 0x21a350
    };
    const auto finish = [&] { call.close64(0x50, {{s1, 0x20}, {ra, 0x40}, {s2, 0x30}, {s0, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kComparedEmpty:
        goto comparedEmpty;
    case kComparedEh:
        goto comparedEh;
    case kMeasured:
        goto measured;
    case kCheckedEh:
        goto checkedEh;
    case kCodeAlign:
        goto codeAlign;
    case kDataAlign:
        goto dataAlign;
    case kAugmentationLength:
        goto augmentationLength;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x20}, {ra, 0x40}, {s2, 0x30}, {s0, 0x10}});
    call.move(v0, a0);
    call.move(s1, a1);
    call.leave(a1, 0x4f0000);
    call.leave(a1, call.reg(a1) + 0x5e20); // ""
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 4));
    call.leave(v0, call.reg(v0) - call.reg(v1));
    call.leave(v0, call.reg(v0) + 0xd);
    call.move(a0, v0);
    call.write<uint32_t>(call.reg(s1), call.reg(v0));
    if (call.callGuest(8, kStrcmp, kComparedEmpty)) return;
comparedEmpty:
    call.leave(s0, 0x4f0000);
    if (call.reg64(v0) == 0)
        goto known;
    call.leave(a0, call.read<uint32_t>(call.reg(s1)));
    call.leave(a1, call.reg(s0) + 0x5e28); // "eh"
    if (call.callGuest(8, kStrcmp, kComparedEh)) return;
comparedEh:
    call.leave(a0, 0x7a);
    if (call.reg64(v0) == 0)
        goto known;
    call.leave(v0, call.read<uint32_t>(call.reg(s1)));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0)))));
    call.leave(v0, 0);
    if (call.reg64(v1) != call.reg64(a0))
        goto done;
known:
    call.leave(a0, call.read<uint32_t>(call.reg(s1)));
    if (call.callGuest(8, kStrlen, kMeasured)) return;
measured:
    call.leave(a0, call.read<uint32_t>(call.reg(s1)));
    call.leave(a1, call.reg(s0) + 0x5e28); // "eh"
    call.leave(s2, call.reg(a0) + call.reg(v0));
    call.leave(s0, call.reg(s2) + 1);
    if (call.callGuest(8, kStrcmp, kCheckedEh)) return;
checkedEh:
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(call.reg(s1) + 4, 0);
        goto alignments;
    }
    call.leave64(v0, tmb::decomp::lifted::lwl(call, (call.reg(s0) + 3), call.reg64(v0)));
    call.leave64(v0, tmb::decomp::lifted::lwr(call, call.reg(s0), call.reg64(v0)));
    call.leave(s0, call.reg(s2) + 5);
    call.write<uint32_t>(call.reg(s1) + 4, call.reg(v0));
alignments:
    call.move(a0, s0);
    call.leave(a1, call.reg(s1) + 8);
    if (call.callGuest(8, kDecodeUleb128, kCodeAlign)) return;
codeAlign:
    call.move(a0, v0);
    call.leave(a1, call.reg(s1) + 0xc);
    if (call.callGuest(8, kDecodeSleb128, kDataAlign)) return;
dataAlign:
    call.move(s0, v0);
    call.leave(a1, call.read<uint32_t>(call.reg(s1)));
    call.leave(v1, call.read<uint8_t>(call.reg(s0)));
    call.leave(a0, 0x7a);
    call.write<uint32_t>(call.reg(s1) + 0x10, call.reg(v1));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a1)))));
    call.leave(s0, call.reg(s0) + 1);
    if (call.reg64(v0) != call.reg64(a0))
        goto result;
    call.move(a0, s0);
    call.move(a1, sp);
    if (call.callGuest(8, kDecodeUleb128, kAugmentationLength)) return;
augmentationLength:
    call.leave(v1, call.read<uint32_t>(call.sp()));
    call.leave(s0, call.reg(v0) + call.reg(v1));
result:
    call.move(v0, s0);
done:
    return finish();
}
TMB_RESUMES(0x21a270, 0x21a2acu, 0x21a2c0u, 0x21a2e0u, 0x21a2f4u, 0x21a318u, 0x21a324u, 0x21a350u);

// unsigned char *execute_cfa_insn(unsigned char *insn, frame_state *fs, cie_info *c, void **loc) (libgcc
// frame.c): one call-frame instruction. fs: +8 cfa_offset, +0x10 args_size, +0x18 reg_or_offset[] (8 bytes each),
// +0x298 cfa_reg (halfword), +0x29c saved[] (bytes), +0x2f0 saved_state; c +8 code_align, +0xc data_align. 0x40|d
// advance_loc: *loc += d * code_align; 0x80|r offset: saved[r] = 1 (REG_SAVED_OFFSET), offset = LEB128 * data_align;
// 0xc0|r restore: saved[r] = 0. Other opcodes below 0x2f through the jump table 0x4f5e30: nop/undefined/same_value
// nothing; set_loc *loc = the unaligned word; advance_loc1/2/4; offset_extended; restore_extended; register (saved 2,
// the register number); remember_state (a malloc(0x2f8) copy of fs in fs +0x2f0); restore_state (copied back, then
// free); def_cfa (reg and offset), def_cfa_register, def_cfa_offset; GNU_window_save (regs 16..31 saved at (r - 16)
// * 4); GNU_args_size (+0x10). Others abort(). Returns the next instruction. s0 insn, s1 fs, s2 c, a3 loc, sp+0 and
// sp+4 the decoded operands.
TMB_ROUTINE(0x21a378, "execute_cfa_insn", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDecodeUleb128 = 0x219b78, kAbort = 0x21c248, kMalloc = 0x21c600, kFree = 0x21c628, kOffsetExtendedReg = 0x21a488, kOffsetRead = 0x21a494, kRestoreExtendedReg = 0x21a4d8, kRegisterReg = 0x21a4f8, kRegisterOther = 0x21a504, kDefCfaReg = 0x21a540, kDefCfaOff = 0x21a54c, kCfaRegister = 0x21a570, kCfaOffset = 0x21a58c, kStateAllocated = 0x21a5a4, kStateFreed = 0x21a664, kArgsSizeRead = 0x21a6dc, kInsnDone = 0x21a6f4, kRememberCopy = 0x21a5b0, kRestoreCopy = 0x21a614, kWindowRegister = 0x21a688, kSetLoc = 0x21a414, kAdvanceLoc1 = 0x21a428, kAdvanceLoc2 = 0x21a438, kAdvanceLoc4 = 0x21a460, kOffsetExtended = 0x21a47c, kRestoreExtended = 0x21a4cc, kRegisterRule = 0x21a4ec, kRememberState = 0x21a59c, kRestoreState = 0x21a604, kDefCfa = 0x21a534, kDefCfaRegister = 0x21a564, kDefCfaOffset = 0x21a580, kBadOpcode = 0x21a6ec, kWindowSave = 0x21a66c, kArgsSize = 0x21a6d0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kSetLoc:
        goto setLoc;
    case kAdvanceLoc1:
        goto advanceLoc1;
    case kAdvanceLoc2:
        goto advanceLoc2;
    case kAdvanceLoc4:
        goto advanceLoc4;
    case kOffsetExtended:
        goto offsetExtended;
    case kOffsetExtendedReg:
        goto offsetExtendedReg;
    case kOffsetRead:
        goto offsetRead;
    case kRestoreExtended:
        goto restoreExtended;
    case kRestoreExtendedReg:
        goto restoreExtendedReg;
    case kRegisterRule:
        goto registerRule;
    case kRegisterReg:
        goto registerReg;
    case kRegisterOther:
        goto registerOther;
    case kDefCfa:
        goto defCfa;
    case kDefCfaReg:
        goto defCfaReg;
    case kDefCfaOff:
        goto defCfaOff;
    case kDefCfaRegister:
        goto defCfaRegister;
    case kCfaRegister:
        goto cfaRegister;
    case kDefCfaOffset:
        goto defCfaOffset;
    case kCfaOffset:
        goto cfaOffset;
    case kRememberState:
        goto rememberState;
    case kStateAllocated:
        goto stateAllocated;
    case kRememberCopy:
        goto rememberCopy;
    case kRestoreState:
        goto restoreState;
    case kRestoreCopy:
        goto restoreCopy;
    case kStateFreed:
        goto stateFreed;
    case kWindowSave:
        goto windowSave;
    case kWindowRegister:
        goto windowRegister;
    case kArgsSize:
        goto argsSize;
    case kArgsSizeRead:
        goto argsSizeRead;
    case kBadOpcode:
        goto badOpcode;
    case kInsnDone:
        goto insnDone;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
    call.move(s2, a2);
    call.move(s1, a1);
    call.move(s0, a0);
    call.leave(v1, call.read<uint8_t>(call.reg(s0)));
    call.leave64(v0, call.reg64(v1) & 0x40ull);
    call.leave(s0, call.reg(s0) + 1);
    if (call.reg64(v0) == 0)
        goto checkOffset;
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 8));
    call.leave64(v0, call.reg64(v1) & 0x3full);
    call.leave(v1, call.read<uint32_t>(call.reg(a3)));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a0)));
    goto advance;
checkOffset:
    call.leave64(v0, call.reg64(v1) & 0x80ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, call.reg64(v1) & 0x3full);
        if (c)
            goto checkRestore;
    }
    call.move(a0, s0);
    call.write<uint32_t>(call.sp() + 4, call.reg(v0));
    goto readOffset;
checkRestore:
    call.leave64(v0, call.reg64(v1) & 0xc0ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, call.reg64(v1) & 0x3full);
        if (c)
            goto extended;
    }
    call.leave(v1, call.reg(s1) + call.reg(v0));
    call.write<uint32_t>(call.sp() + 4, call.reg(v0));
    call.write<uint8_t>(call.reg(v1) + 0x29c, 0);
    goto insnDone;
extended:
    call.leave(v0, call.reg64(v1) < 0x2full);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto badOpcode;
    }
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) + 0x5e30);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x21a6f4: goto insnDone; case 0x21a414: goto setLoc; case 0x21a428: goto advanceLoc1; case 0x21a438: goto advanceLoc2; case 0x21a460: goto advanceLoc4; case 0x21a47c: goto offsetExtended; case 0x21a4cc: goto restoreExtended; case 0x21a4ec: goto registerRule; case 0x21a59c: goto rememberState; case 0x21a604: goto restoreState; case 0x21a534: goto defCfa; case 0x21a564: goto defCfaRegister; case 0x21a580: goto defCfaOffset; case 0x21a6ec: goto badOpcode; case 0x21a66c: goto windowSave; case 0x21a6d0: goto argsSize; default: break; }
        call.jumpGuest(target);
        return;
    }
setLoc:
    call.leave64(v0, tmb::decomp::lifted::lwl(call, (call.reg(s0) + 3), call.reg64(v0)));
    call.leave64(v0, tmb::decomp::lifted::lwr(call, call.reg(s0), call.reg64(v0)));
    call.leave(s0, call.reg(s0) + 4);
    call.write<uint32_t>(call.reg(a3), call.reg(v0));
    goto insnDone;
advanceLoc1:
    call.leave(v1, call.read<uint8_t>(call.reg(s0)));
    call.leave(v0, call.read<uint32_t>(call.reg(a3)));
    call.leave(s0, call.reg(s0) + 1);
    goto addToLoc;
advanceLoc2:
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 1)));
    call.leave(a0, call.read<uint8_t>(call.reg(s0)));
    call.leave64(v0, call.reg64(v0) << 8);
    call.leave(v1, call.read<uint32_t>(call.reg(a3)));
    call.leave64(v0, call.reg64(v0) | call.reg64(a0));
    call.leave(s0, call.reg(s0) + 2);
    call.leave64(v0, call.reg64(v0) & 0xffffull);
advance:
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.write<uint32_t>(call.reg(a3), call.reg(v1));
    goto insnDone;
advanceLoc4:
    call.leave64(v1, tmb::decomp::lifted::lwl(call, (call.reg(s0) + 3), call.reg64(v1)));
    call.leave64(v1, tmb::decomp::lifted::lwr(call, call.reg(s0), call.reg64(v1)));
    call.leave(v0, call.read<uint32_t>(call.reg(a3)));
    call.leave(s0, call.reg(s0) + 4);
addToLoc:
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint32_t>(call.reg(a3), call.reg(v0));
    goto insnDone;
offsetExtended:
    call.move(a0, s0);
    call.leave64(a1, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kDecodeUleb128, kOffsetExtendedReg)) return;
offsetExtendedReg:
    call.move(a0, v0);
readOffset:
    call.move(a1, sp);
    if (call.callGuest(8, kDecodeUleb128, kOffsetRead)) return;
offsetRead:
    call.leave(a0, call.read<uint32_t>(call.sp()));
    call.move(s0, v0);
    call.leave(a1, call.read<uint32_t>(call.reg(s2) + 0xc));
    call.leave(a2, 1);
    call.leave(v0, call.read<uint32_t>(call.sp() + 4));
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(a1)));
    call.leave(v1, call.reg(v0) << 3);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    call.leave(v1, call.reg(s1) + call.reg(v1));
    call.write<uint8_t>(call.reg(v0) + 0x29c, call.reg(a2));
    call.write<uint32_t>(call.sp(), call.reg(a0));
    call.move(v0, a0);
    call.write<uint64_t>(call.reg(v1) + 0x18, call.reg64(v0));
    goto insnDone;
restoreExtended:
    call.move(a0, s0);
    call.leave64(a1, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kDecodeUleb128, kRestoreExtendedReg)) return;
restoreExtendedReg:
    call.leave(v1, call.read<uint32_t>(call.sp() + 4));
    call.move(s0, v0);
    call.leave(v1, call.reg(s1) + call.reg(v1));
    call.write<uint8_t>(call.reg(v1) + 0x29c, 0);
    goto insnDone;
registerRule:
    call.move(a0, s0);
    call.leave64(a1, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kDecodeUleb128, kRegisterReg)) return;
registerReg:
    call.move(a0, v0);
    call.leave64(a1, call.reg64(sp) | 0x8ull);
    if (call.callGuest(8, kDecodeUleb128, kRegisterOther)) return;
registerOther:
    call.leave(a0, call.read<uint32_t>(call.sp() + 4));
    call.move(s0, v0);
    call.leave(v1, call.read<uint32_t>(call.sp() + 8));
    call.leave(a1, 2);
    call.leave(v0, call.reg(a0) << 3);
    call.leave(a0, call.reg(s1) + call.reg(a0));
    call.leave64(v1, call.reg64(v1) << 32);
    call.write<uint8_t>(call.reg(a0) + 0x29c, call.reg(a1));
    call.leave(v0, call.reg(s1) + call.reg(v0));
    call.leave64(v1, call.reg64(v1) >> 32);
    call.write<uint64_t>(call.reg(v0) + 0x18, call.reg64(v1));
    goto insnDone;
defCfa:
    call.move(a0, s0);
    call.leave64(a1, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kDecodeUleb128, kDefCfaReg)) return;
defCfaReg:
    call.move(a0, v0);
    call.move(a1, sp);
    if (call.callGuest(8, kDecodeUleb128, kDefCfaOff)) return;
defCfaOff:
    call.move(s0, v0);
    call.leave(v1, call.read<uint16_t>((call.sp() + 4)));
    call.leave(v0, call.read<uint32_t>(call.sp()));
    call.write<uint16_t>(call.reg(s1) + 0x298, call.reg(v1));
    call.write<uint64_t>(call.reg(s1) + 8, call.reg64(v0));
    goto insnDone;
defCfaRegister:
    call.move(a0, s0);
    call.leave64(a1, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kDecodeUleb128, kCfaRegister)) return;
cfaRegister:
    call.leave(v1, call.read<uint16_t>((call.sp() + 4)));
    call.move(s0, v0);
    call.write<uint16_t>(call.reg(s1) + 0x298, call.reg(v1));
    goto insnDone;
defCfaOffset:
    call.move(a0, s0);
    call.move(a1, sp);
    if (call.callGuest(8, kDecodeUleb128, kCfaOffset)) return;
cfaOffset:
    call.leave(v1, call.read<uint32_t>(call.sp()));
    call.move(s0, v0);
    call.write<uint64_t>(call.reg(s1) + 8, call.reg64(v1));
    goto insnDone;
rememberState:
    call.leave(a0, 0x2f8);
    if (call.callGuest(8, kMalloc, kStateAllocated)) return;
stateAllocated:
    call.leave(a1, call.reg(s1) + 0x2e0);
    call.move(a0, v0);
    call.move(v1, s1);
rememberCopy:
    call.leave64(a2, call.read<uint64_t>(call.reg(v1)));
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 8));
    call.leave64(t0, call.read<uint64_t>(call.reg(v1) + 0x10));
    call.leave64(t1, call.read<uint64_t>(call.reg(v1) + 0x18));
    call.write<uint64_t>(call.reg(a0), call.reg64(a2));
    call.write<uint64_t>(call.reg(a0) + 8, call.reg64(a3));
    call.write<uint64_t>(call.reg(a0) + 0x10, call.reg64(t0));
    call.write<uint64_t>(call.reg(a0) + 0x18, call.reg64(t1));
    call.leave(v1, call.reg(v1) + 0x20);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.reg64(v1) != call.reg64(a1))
    {
        if (call.checkpoint(32, kRememberCopy)) return;
        goto rememberCopy;
    }
    call.leave64(a1, call.read<uint64_t>(call.reg(v1)));
    call.leave64(a2, call.read<uint64_t>(call.reg(v1) + 8));
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 0x10));
    call.write<uint64_t>(call.reg(a0), call.reg64(a1));
    call.write<uint64_t>(call.reg(a0) + 8, call.reg64(a2));
    call.write<uint64_t>(call.reg(a0) + 0x10, call.reg64(a3));
    call.write<uint32_t>(call.reg(s1) + 0x2f0, call.reg(v0));
    goto insnDone;
restoreState:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2f0));
    call.move(a1, s1);
    call.leave(v0, call.reg(a0) + 0x2e0);
    call.move(a2, a0);
restoreCopy:
    call.leave64(t1, call.read<uint64_t>(call.reg(a2)));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.leave64(a3, call.read<uint64_t>(call.reg(a2) + 0x10));
    call.leave64(t0, call.read<uint64_t>(call.reg(a2) + 0x18));
    call.write<uint64_t>(call.reg(a1), call.reg64(t1));
    call.write<uint64_t>(call.reg(a1) + 8, call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 0x10, call.reg64(a3));
    call.write<uint64_t>(call.reg(a1) + 0x18, call.reg64(t0));
    call.leave(a2, call.reg(a2) + 0x20);
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.reg64(a2) != call.reg64(v0))
    {
        if (call.checkpoint(32, kRestoreCopy)) return;
        goto restoreCopy;
    }
    call.leave64(t1, call.read<uint64_t>(call.reg(a2)));
    call.leave64(v0, call.read<uint64_t>(call.reg(a2) + 8));
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 0x10));
    call.write<uint64_t>(call.reg(a1), call.reg64(t1));
    call.write<uint64_t>(call.reg(a1) + 8, call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x10, call.reg64(v1));
    if (call.callGuest(8, kFree, kStateFreed)) return;
stateFreed:
    call.move(v0, s0);
    goto done;
windowSave:
    call.leave(v0, 0x10);
    call.leave(a0, 0x10);
    call.write<uint32_t>(call.sp() + 4, call.reg(v0));
    call.leave(a3, 0x10);
    call.leave(t1, call.reg(s1) + 0x29c);
    call.leave(t0, call.reg(s1) + 0x18);
windowRegister:
    call.leave(v0, call.reg(a0) - 0x10);
    call.leave(a2, call.reg(a0) + 1);
    call.leave(a1, call.reg(t1) + call.reg(a3));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, 1);
    call.leave(a0, call.reg(a0) << 3);
    call.write<uint8_t>(call.reg(a1), call.reg(v1));
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave(a0, call.reg(t0) + call.reg(a0));
    call.leave64(v0, call.reg64(v0) >> 32);
    call.write<uint32_t>(call.sp() + 4, call.reg(a2));
    call.move(a3, a2);
    call.write<uint64_t>(call.reg(a0), call.reg64(v0));
    call.leave(v0, call.reg64(a3) < 0x20ull);
    call.move(a0, a3);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kWindowRegister)) return;
        goto windowRegister;
    }
    call.move(v0, s0);
    goto done;
argsSize:
    call.move(a0, s0);
    call.move(a1, sp);
    if (call.callGuest(8, kDecodeUleb128, kArgsSizeRead)) return;
argsSizeRead:
    call.leave(v1, call.read<uint32_t>(call.sp()));
    call.move(s0, v0);
    call.write<uint64_t>(call.reg(s1) + 0x10, call.reg64(v1));
    goto insnDone;
badOpcode:
     if (call.callGuest(8, kAbort, kInsnDone)) return;
insnDone:
    call.move(v0, s0);
done:
    return finish();
}
TMB_RESUMES(0x21a378, 0x21a414u, 0x21a428u, 0x21a438u, 0x21a460u, 0x21a47cu, 0x21a488u, 0x21a494u, 0x21a4ccu, 0x21a4d8u, 0x21a4ecu, 0x21a4f8u, 0x21a504u, 0x21a534u, 0x21a540u, 0x21a54cu, 0x21a564u, 0x21a570u, 0x21a580u, 0x21a58cu, 0x21a59cu, 0x21a5a4u, 0x21a5b0u, 0x21a604u, 0x21a614u, 0x21a664u, 0x21a66cu, 0x21a688u, 0x21a6d0u, 0x21a6dcu, 0x21a6ecu, 0x21a6f4u);
TMB_WAITS(0x21a378);

// object *__deregister_frame_info(void *begin) (libgcc frame.c): unlinks the registered object (list objects, +0x14
// next) whose fde_begin (+8) is begin; if it was initialised (pc_begin +0 not 0) its FDE array (+0xc) is freed.
// Returns the object; with none found, the tail jump abort() (after restoring the frame). a1 the link pointer, s0
// the object, a0 begin.
TMB_ROUTINE(0x21a7c0, "__deregister_frame_info", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAbort = 0x21c248, kFree = 0x21c628, kFreed = 0x21a804, kObject = 0x21a7e0
    };
    switch (call.from)
    {
    case 0:
        break;
    case kObject:
        goto object;
    case kFreed:
        goto freed;
    default:
        return;
    }
    call.leave(v0, 0x750000);
    call.leave(sp, call.sp() - 0x20);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) - 0x2070)); // objects
    call.leave(a1, call.reg(v0) - 0x2070); // objects
    call.write<uint64_t>(call.sp() + 0x10, call.reg64(ra));
    call.write<uint64_t>(call.sp(), call.reg64(s0));
    if (call.reg64(v1) == 0)
        goto notFound;
object:
    call.leave(s0, call.read<uint32_t>(call.reg(a1)));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 8));
    {
        const bool c = call.reg64(v0) != call.reg64(a0);
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x14));
        if (c)
            goto next;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.write<uint32_t>(call.reg(a1), call.reg(v0));
    if (call.reg64(v1) == 0)
        goto unlinked;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0xc));
    if (call.callGuest(8, kFree, kFreed)) return;
freed:
    call.move(v0, s0);
    goto done;
next:
    call.leave(a1, call.reg(s0) + 0x14);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kObject)) return;
        goto object;
    }
notFound:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x20);
    call.jumpGuest(kAbort);
    return;
unlinked:
    call.move(v0, s0);
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x21a7c0, 0x21a7e0u, 0x21a804u);
TMB_WAITS(0x21a7c0);

// frame_state *__frame_state_for(void *pc, frame_state *state_in) (libgcc frame.c): find_fde(pc), then its CIE via
// extract_cie_info into sp+0 (cie_info); 0 when either fails. A frame state at sp+0x20 is cleared (memset 0x2f8),
// its retaddr_column (+0x29a) = the CIE's ra_regno, eh_ptr (+4) = the CIE's; the CIE's instructions are run
// (execute_cfa_insn with no location) up to the CIE's end; the FDE's instructions (after its +0x10, skipping the
// 'z' augmentation data, length at sp+0x320) are run while the location (sp+0x324, from pc_begin +8) is not past
// pc. The state is copied to state_in (0x2f8 bytes) and returned. s6 pc, s7 state_in, s2 the FDE, s0 the
// instruction pointer, s1 the end, s3 the FDE's +0x10, s4 sp+0x20, s5 sp+0x300.
TMB_ROUTINE(0x21a858, "__frame_state_for", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDecodeUleb128 = 0x219b78, kFindfde = 0x21a188, kExtractcieinfo = 0x21a270, kExecutecfainsn = 0x21a378, kMemset = 0x21d0b8, kFound = 0x21a88c, kCieRead = 0x21a8a0, kCleared = 0x21a8c4, kCieInsn = 0x21a910, kAugmentationLength = 0x21a950, kFdeInsn = 0x21a998, kCieLoop = 0x21a900, kFdeLoop = 0x21a988, kCopyWords = 0x21a9bc
    };
    switch (call.from)
    {
    case 0:
        break;
    case kFound:
        goto found;
    case kCieRead:
        goto cieRead;
    case kCleared:
        goto cleared;
    case kCieLoop:
        goto cieLoop;
    case kCieInsn:
        goto cieInsn;
    case kAugmentationLength:
        goto augmentationLength;
    case kFdeLoop:
        goto fdeLoop;
    case kFdeInsn:
        goto fdeInsn;
    case kCopyWords:
        goto copyWords;
    default:
        return;
    }
    call.open64(0x3c0, {{s6, 0x390}, {s7, 0x3a0}, {s2, 0x350}, {ra, 0x3b0}, {s5, 0x380}, {s4, 0x370}, {s3, 0x360}, {s1, 0x340}});
    call.move(s6, a0);
    call.move(s7, a1);
    call.write<uint64_t>(call.sp() + 0x330, call.reg64(s0));
    if (call.callGuest(8, kFindfde, kFound)) return;
found:
    call.move(s2, v0);
    call.move(a0, s2);
    if (call.reg64(s2) == 0)
        goto none;
    call.move(a1, sp);
    if (call.callGuest(8, kExtractcieinfo, kCieRead)) return;
cieRead:
    call.move(s0, v0);
    call.leave(s4, call.sp() + 0x20);
    if (call.reg64(s0) != 0)
        goto build;
none:
    call.leave(v0, 0);
    goto done;
build:
    call.leave(a1, 0);
    call.move(a0, s4);
    call.leave(a2, 0x2f8);
    if (call.callGuest(8, kMemset, kCleared)) return;
cleared:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 4));
    call.leave(a0, call.read<uint16_t>((call.sp() + 0x10)));
    call.leave(v1, call.reg(v1) - 0x4);
    call.leave(a1, call.read<uint32_t>(call.sp() + 4));
    call.write<uint16_t>(call.sp() + 0x2ba, call.reg(a0));
    call.leave(v1, call.reg(s2) - call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(s1, call.reg(v1) + 4);
    call.leave(v0, call.reg64(s0) < call.reg64(s1));
    call.write<uint32_t>(call.sp() + 0x24, call.reg(a1));
    if (call.reg64(v0) == 0)
        goto cieDone;
    call.leave(s3, call.reg(s2) + 0x10);
    call.leave(s5, call.sp() + 0x300);
    call.move(a0, s0);
cieLoop:
    call.move(a1, s4);
    call.move(a2, sp);
    call.leave(a3, 0);
    if (call.callGuest(8, kExecutecfainsn, kCieInsn)) return;
cieInsn:
    call.move(s0, v0);
    call.leave(v0, call.reg64(s0) < call.reg64(s1));
    call.move(a0, s0);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kCieLoop)) return;
        goto cieLoop;
    }
    call.leave(a0, call.read<uint32_t>(call.sp()));
    goto fdeInstructions;
cieDone:
    call.leave(s3, call.reg(s2) + 0x10);
    call.leave(s5, call.sp() + 0x300);
    call.leave(a0, call.read<uint32_t>(call.sp()));
fdeInstructions:
    call.leave(v1, 0x7a);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a0)))));
    call.move(s0, s3);
    if (call.reg64(v0) != call.reg64(v1))
        goto fdeRange;
    call.move(a0, s0);
    call.leave(a1, call.sp() + 0x320);
    if (call.callGuest(8, kDecodeUleb128, kAugmentationLength)) return;
augmentationLength:
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x320));
    call.leave(s0, call.reg(v0) + call.reg(v1));
fdeRange:
    call.leave(v0, call.read<uint32_t>(call.reg(s2)));
    call.leave(a1, call.read<uint32_t>(call.reg(s2) + 8));
    call.leave(v0, call.reg(s2) + call.reg(v0));
    call.leave(s1, call.reg(v0) + 4);
    call.leave(v0, call.reg64(s0) < call.reg64(s1));
    call.write<uint32_t>(call.sp() + 0x324, call.reg(a1));
    if (call.reg64(v0) == 0)
        goto copyState;
    call.leave(v0, call.reg64(s6) < call.reg64(a1));
    call.move(a0, s4);
    if (call.reg64(v0) != 0)
        goto startCopy;
    call.leave(s2, call.sp() + 0x324);
    call.move(a0, s0);
fdeLoop:
    call.move(a1, s4);
    call.move(a2, sp);
    call.move(a3, s2);
    if (call.callGuest(8, kExecutecfainsn, kFdeInsn)) return;
fdeInsn:
    call.move(s0, v0);
    call.leave(v0, call.reg64(s0) < call.reg64(s1));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(call.sp() + 0x324));
        if (c)
            goto copyState;
    }
    call.leave(v0, call.reg64(s6) < call.reg64(v0));
    call.move(a0, s0);
    if (call.reg64(v0) == 0)
    {
        if (call.checkpoint(32, kFdeLoop)) return;
        goto fdeLoop;
    }
copyState:
    call.move(a0, s4);
startCopy:
    call.move(v0, s7);
copyWords:
    call.leave64(v1, call.read<uint64_t>(call.reg(a0)));
    call.leave64(a1, call.read<uint64_t>(call.reg(a0) + 8));
    call.leave64(a2, call.read<uint64_t>(call.reg(a0) + 0x10));
    call.leave64(a3, call.read<uint64_t>(call.reg(a0) + 0x18));
    call.write<uint64_t>(call.reg(v0), call.reg64(v1));
    call.write<uint64_t>(call.reg(v0) + 8, call.reg64(a1));
    call.write<uint64_t>(call.reg(v0) + 0x10, call.reg64(a2));
    call.write<uint64_t>(call.reg(v0) + 0x18, call.reg64(a3));
    call.leave(a0, call.reg(a0) + 0x20);
    call.leave(v0, call.reg(v0) + 0x20);
    if (call.reg64(a0) != call.reg64(s5))
    {
        if (call.checkpoint(32, kCopyWords)) return;
        goto copyWords;
    }
    call.leave64(v1, call.read<uint64_t>(call.reg(a0)));
    call.leave64(a1, call.read<uint64_t>(call.reg(a0) + 8));
    call.write<uint64_t>(call.reg(v0), call.reg64(v1));
    call.write<uint64_t>(call.reg(v0) + 8, call.reg64(a1));
    call.move(v0, s7);
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x3b0));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x3a0));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x390));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x380));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x370));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x360));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x350));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x340));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x330));
    call.leave(sp, call.sp() + 0x3c0);
    return;
}
TMB_RESUMES(0x21a858, 0x21a88cu, 0x21a8a0u, 0x21a8c4u, 0x21a900u, 0x21a910u, 0x21a950u, 0x21a988u, 0x21a998u, 0x21a9bcu);
TMB_WAITS(0x21a858);

// void fde_split(fde_vector *linear, fde_vector *erratic) (libgcc frame.c): splits linear (+0 the FDE pointers, +4
// the count) into a sorted chain and the out-of-order rest: a chain array on the stack (count words, sp lowered and
// restored through fp) links each entry back to the previous kept one (-1 none); an entry whose pc_begin (+8) is
// below the chain's last one pushes those chain entries to erratic (+0 array, +4 count) and zeroes them in linear;
// then linear is compacted over the zeroes and its count updated. t7 linear, t4 erratic, t8 the count, s0 the chain
// array, t1 i, t0 the chain index, t5 -1, a3 linear's array, a2 the chain entry offset.
TMB_ROUTINE(0x21aa30, "fde_split", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, t8 = 24, t9 = 25, sp = 29, fp = 30
    };
    enum : uint32_t
    {
        kPop = 0x21aac0, kEntry = 0x21aa80, kCompactEntry = 0x21ab60
    };
    const auto finish = [&] { call.close64(0x40, {{fp, 0x30}, {s0, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kEntry:
        goto entry;
    case kPop:
        goto pop;
    case kCompactEntry:
        goto compactEntry;
    default:
        return;
    }
    call.open64(0x40, {{fp, 0x30}, {s0, 0x20}});
    call.move(t7, a0);
    call.leave(a0, 0xffff0000);
    call.move(fp, sp);
    call.move(t4, a1);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave(t8, call.read<uint32_t>(call.reg(t7) + 4));
    call.leave(t1, 0);
    call.leave(v0, call.reg(t8) << 5);
    call.leave(v0, call.reg(v0) >> 3);
    call.leave(v0, call.reg(v0) + 0xf);
    call.leave(v0, call.reg(v0) >> 4);
    call.leave(v0, call.reg(v0) << 4);
    call.leave(sp, call.sp() - call.reg(v0));
    call.move(s0, sp);
    if (call.reg64(t8) == 0)
        goto compact;
    call.leave(t5, 0xffff0000);
    call.leave64(t5, call.reg64(t5) | 0xffffull);
entry:
    call.move(t0, a0);
    call.leave(t3, call.reg(t1) << 2);
    if (call.reg64(t0) == call.reg64(t5))
        goto keep;
    call.leave(a3, call.read<uint32_t>(call.reg(t7)));
    call.leave(a2, call.reg(t0) << 2);
    call.leave(v0, call.reg(t3) + call.reg(a3));
    call.leave(v1, call.reg(a2) + call.reg(a3));
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    call.leave(a1, call.read<uint32_t>(call.reg(v1)));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 8));
    call.leave(v1, call.read<uint32_t>(call.reg(a1) + 8));
    call.leave(v0, call.reg(v0) - call.reg(v1));
    call.move(t9, t3);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        goto keep;
    call.leave(t6, call.read<uint32_t>(call.reg(t4)));
    call.leave(t2, call.reg(t1) + 1);
pop:
    call.leave(a0, call.read<uint32_t>(call.reg(t4) + 4));
    call.leave(v0, call.reg(a2) + call.reg(a3));
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.reg(s0) + call.reg(a2));
    call.leave(v0, call.reg(a0) << 2);
    call.leave(t0, call.read<uint32_t>(call.reg(v1)));
    call.leave(v0, call.reg(v0) + call.reg(t6));
    call.leave(a0, call.reg(a0) + 1);
    call.write<uint32_t>(call.reg(v0), call.reg(a1));
    call.write<uint32_t>(call.reg(t4) + 4, call.reg(a0));
    call.leave(a3, call.read<uint32_t>(call.reg(t7)));
    call.leave(v0, call.reg(a2) + call.reg(a3));
    call.write<uint32_t>(call.reg(v0), 0);
    if (call.reg64(t0) == call.reg64(t5))
        goto link;
    call.leave(v0, call.reg(t0) << 2);
    call.leave(v1, call.reg(t9) + call.reg(a3));
    call.move(a2, v0);
    call.leave(a1, call.read<uint32_t>(call.reg(v1)));
    call.leave(v0, call.reg(a2) + call.reg(a3));
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.read<uint32_t>(call.reg(a1) + 8));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 8));
    call.leave(v1, call.reg(v1) - call.reg(v0));
    call.move(a0, t1);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
    {
        if (call.checkpoint(32, kPop)) return;
        goto pop;
    }
    call.leave(v1, call.reg(s0) + call.reg(t3));
    goto store;
keep:
    call.leave(t2, call.reg(t1) + 1);
link:
    call.move(a0, t1);
    call.leave(v1, call.reg(s0) + call.reg(t3));
store:
    call.move(t1, t2);
    call.leave(v0, call.reg64(t1) < call.reg64(t8));
    call.write<uint32_t>(call.reg(v1), call.reg(t0));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kEntry)) return;
        goto entry;
    }
    call.leave(t1, 0);
compact:
    call.leave(t0, 0);
    if (call.reg64(t8) == 0)
        goto done;
    call.leave(a3, call.read<uint32_t>(call.reg(t7)));
    call.leave(v0, call.reg(t1) << 2);
compactEntry:
    call.leave(v0, call.reg(v0) + call.reg(a3));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, call.reg(t0) << 2);
    if (call.reg64(v1) == 0)
        goto nextCompact;
    call.leave(v0, call.reg(v0) + call.reg(a3));
    call.leave(t0, call.reg(t0) + 1);
    call.write<uint32_t>(call.reg(v0), call.reg(v1));
nextCompact:
    call.leave(t1, call.reg(t1) + 1);
    call.leave(v0, call.reg64(t1) < call.reg64(t8));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(t1) << 2);
        if (c)
        {
            if (call.checkpoint(32, kCompactEntry)) return;
            goto compactEntry;
        }
    }
done:
    call.write<uint32_t>(call.reg(t7) + 4, call.reg(t0));
    call.move(sp, fp);
    return finish();
}
TMB_RESUMES(0x21aa30, 0x21aa80u, 0x21aac0u, 0x21ab60u);
