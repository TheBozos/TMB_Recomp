// TMB decompilation: newlib's locale/locale.c: only the "C" locale ("" means it too). Written by hand from the
// lifted routines.
#include "symbols.h"
#include "tmb/decomp/routine.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    constexpr uint32_t kC = 0x4f65c8, kEmpty = 0x4f65b8; // "C", ""
    constexpr uint32_t kStrcmp = 0x21db8c;
    constexpr uint32_t kSetlocaleR = 0x221ad0, kLocaleconvR = 0x221b58;
    // struct _reent: _current_category 0x30, _current_locale 0x34.
    constexpr uint32_t kCategory = 0x30, kLocale = 0x34;

    // The reent wrappers: _impure_ptr first, the arguments one register on.
    void wrapper(const Call &call, uint32_t callee, uint32_t returned, int args)
    {
        if (call.from != returned)
        {
            if (args)
            {
                call.move(a2, a1);
                call.move(a1, a0);
                call.move(v0, a1);
            }
            call.leave(args ? v1 : v0, 0x4e0000);
            call.open64(0x10, {{ra, 0}});
            call.leave(a0, call.read<uint32_t>(sym::o_impure_ptr));
            if (call.callGuest(8, callee, returned))
                return;
        }
        call.close64(0x10, {{ra, 0}});
    }
}

// char *_setlocale_r(struct _reent *r, int category, const char *locale)
TMB_ROUTINE(0x221ad0, "_setlocale_r", calls, v0)
{
    enum : uint32_t
    {
        kIsC = 0x221b08, kIsEmpty = 0x221b1c
    };
    const auto close = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto accept = [&] {
        call.write<uint32_t>(call.reg(s1) + kLocale, call.reg(s0));
        call.write<uint32_t>(call.reg(s1) + kCategory, call.reg(s2));
        call.ret(kC);
        close();
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}, {s3, 0x30}});
        call.move(s2, a1);
        call.move(s1, a0);
        call.move(s0, a2);
        call.leave(s3, 0x4f0000);
        if (call.reg64(s0) == 0) // a query: the locale is always "C"
        {
            call.ret(kC);
            return close();
        }
        call.move(a0, s0);
        call.leave(a1, kC);
        if (call.callGuest(8, kStrcmp, kIsC))
            return;
        [[fallthrough]];
    case kIsC:
        call.leave(a1, 0x4f0000);
        if (call.reg64(v0) == 0)
            return accept();
        call.move(a0, s0);
        call.leave(a1, kEmpty);
        if (call.callGuest(8, kStrcmp, kIsEmpty))
            return;
        [[fallthrough]];
    case kIsEmpty:
        if (call.reg64(v0) != 0) // another locale: refused
        {
            call.ret(0);
            return close();
        }
        accept();
    }
}
TMB_RESUMES(0x221ad0, 0x221b08u, 0x221b1cu);

// struct lconv *_localeconv_r(struct _reent *r)
TMB_ROUTINE(0x221b58, "_localeconv_r", leaf, v0)
{
    call.ret(sym::lconv);
}

// char *setlocale(int category, const char *locale)
TMB_ROUTINE(0x221b68, "setlocale", calls, v0)
{
    wrapper(call, kSetlocaleR, 0x221b88, 2);
}
TMB_RESUMES(0x221b68, 0x221b88u);

// struct lconv *localeconv(void)
TMB_ROUTINE(0x221b98, "localeconv", calls, v0)
{
    wrapper(call, kLocaleconvR, 0x221bb0, 0);
}
TMB_RESUMES(0x221b98, 0x221bb0u);
