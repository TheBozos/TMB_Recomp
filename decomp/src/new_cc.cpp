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


