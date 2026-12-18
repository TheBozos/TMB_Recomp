// TMB decompilation: frame. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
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
