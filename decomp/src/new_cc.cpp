// TMB decompilation: libgcc's new.cc and new1.cc pieces: set_new_handler, placement new, and bad_alloc (its what(),
// type info and destructor). Written by hand from the lifted and straight-line routines.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/GccException.h"
#include "records/GameData.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::GccException;
using tmb::decomp::fieldAt;
using tmb::decomp::as;
using tmb::decomp::records::GameData;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    constexpr uint32_t kWhat = 0x4f5ef0;          // "bad_alloc"
    constexpr uint32_t kBadAllocName = 0x4f5f20;  // "9bad_alloc", the type info's name
    constexpr uint32_t kTypeInfoException = 0x218f58, kRttiSi = 0x21ae90, kBuiltinDelete = 0x21ac58;
}

// new_handler set_new_handler(new_handler handler)
TMB_ROUTINE(0x21aba8, "set_new_handler__FPFv_v", leaf, v0)
{
    const uint32_t previous = fieldAt<&GameData::new_handler>(sym::o__new_handler);
    fieldAt<&GameData::new_handler>(sym::o__new_handler) = call.arg(0);
    call.ret(previous);
    call.leave(v1, 0x4e0000);
}

// void *operator new[](size_t, void *place)
TMB_ROUTINE(0x21abb8, "__vn__FUiPv", leaf, v0)
{
    call.move(v0, a1);
}

// void *operator new(size_t, void *place)
TMB_ROUTINE(0x21abc0, "__nw__FUiPv", leaf, v0)
{
    call.move(v0, a1);
}

// const char *bad_alloc::what() const
TMB_ROUTINE(0x21abc8, "what__C9bad_alloc", leaf, v0)
{
    call.ret(kWhat);
}

// const type_info &__tf9bad_alloc(): built the first time, single inheritance from exception.
TMB_ROUTINE(0x21abd8, "__tf9bad_alloc", calls, v0)
{
    enum : uint32_t
    {
        kBase = 0x21abfc, kBuilt = 0x21ac14
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(v1, 0x750000);
        call.leave(v0, call.read<uint32_t>(sym::o__ti9bad_alloc));
        call.leave(s0, sym::o__ti9bad_alloc);
        if (call.reg(v0) != 0)
            break;
        if (call.callGuest(8, kTypeInfoException, kBase)) // __tf9exception
            return;
        [[fallthrough]];
    case kBase:
        call.leave(a1, kBadAllocName);
        call.leave(a2, sym::o__ti9exception);
        call.move(a0, s0);
        if (call.callGuest(8, kRttiSi, kBuilt)) // __rtti_si
            return;
        break;
    default:
        break;
    }
    call.move(v0, s0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x21abd8, 0x21abfcu, 0x21ac14u);
TMB_WAITS(0x21abd8);

// bad_alloc::~bad_alloc(): exception's vtable back, deleted when asked (bit 0 of the second argument).
TMB_ROUTINE(0x21ac28, "_$_9bad_alloc", calls, none)
{
    constexpr uint32_t kDeleted = 0x21ac4c;
    if (call.from != kDeleted)
    {
        call.open64(0x10, {{ra, 0}});
        // type: a0 GccException
        call.leave(v0, sym::o_vt_9exception);
        call.leave64(a1, call.reg64(a1) & 1);
        as<GccException>(call.arg(0))->vtable = sym::o_vt_9exception;
        if (call.reg64(a1) != 0 && call.callGuest(8, kBuiltinDelete, kDeleted))
            return;
    }
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x21ac28, 0x21ac4cu);
TMB_WAITS(0x21ac28);
