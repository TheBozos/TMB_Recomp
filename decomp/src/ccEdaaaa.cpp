// TMB decompilation: the C++ start file's frame registration (the eh frame table registered at startup, removed at
// exit). Built without optimisation. Written by hand from the lifted routines.
#include "symbols.h"
#include "tmb/decomp/routine.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

namespace
{
    enum Reg
    {
        a0 = 4, a1 = 5, sp = 29, fp = 30, ra = 31
    };
    constexpr uint32_t kObject = 0x4fc000; // static struct object ob (a NOTYPE symbol)

    void framed(const Call &call, uint32_t callee, uint32_t returned, bool withObject)
    {
        if (call.from != returned)
        {
            call.open64(0x20, {{ra, 0x10}, {fp, 0}});
            call.move(fp, sp);
            call.leave(a0, sym::frame_table);
            if (withObject)
                call.leave(a1, kObject);
            if (call.callGuest(8, callee, returned))
                return;
        }
        call.move(sp, fp);
        call.close64(0x20, {{ra, 0x10}, {fp, 0}});
    }
}

// static void reg_frame(void): __register_frame_info_table(frame_table, &ob)
TMB_ROUTINE(0x1082d8, "reg_frame", calls, none)
{
    framed(call, 0x21a768, 0x108300, true);
}
TMB_RESUMES(0x1082d8, 0x108300u);
TMB_WAITS(0x1082d8);

// static void dereg_frame(void): __deregister_frame_info(frame_table)
TMB_ROUTINE(0x108318, "dereg_frame", calls, none)
{
    framed(call, 0x21a7c0, 0x108338, false);
}
TMB_RESUMES(0x108318, 0x108338u);
TMB_WAITS(0x108318);
