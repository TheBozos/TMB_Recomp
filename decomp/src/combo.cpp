// TMB decompilation: combo, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/Combo.h"
using tmb::decomp::records::Combo;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "frames/combo.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::element;
using namespace tmb::decomp::frames;

// void Combo::ClearSecretCode(void)
TMB_ROUTINE(0x11f828, "ClearSecretCode__5Combo", leaf, none)
{
    const uint32_t combo = call.arg(0);
    as<Combo>(combo)->secretCodeTime = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Combo>(combo)->secretCodeReleased = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Combo>(combo)->secretCodeDigits = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Combo>(combo)->secretCode = 0;
}

// ---- Drafted by hand (drafts/q) ----------------------------------------------------------------------------------
//
// Combo, the fields these routines use: +0x0 the combo found (a code), +0x4 the owner given to Init, +0x8, +0xc to
// +0x1c (+0x1c the current frame of the histories), +0x20, +0x24, +0x28, +0x2c, +0x30 (set while combos are
// checked), then eight histories of 60 frames each (4 bytes a frame): history n at +0x34 + n * 0xf0.

namespace
{
    enum : uint32_t
    {
        drq_kClearCombo = 0x11f840
    };

    // The registers a combo check uses: s0 the frame found last, s1 the frames looked at, s2 found, s3 this; a0 or
    // t0 the history, a1 the frame, a2 the frames back, a3 the current frame (the second part's start), v0 the
    // entry's address, v1 the entry.
    enum
    {
        drq_v0 = 2, drq_v1 = 3, drq_a0 = 4, drq_a1 = 5, drq_a2 = 6, drq_a3 = 7, drq_t0 = 8, drq_s0 = 16,
        drq_s1 = 17, drq_s2 = 18, drq_s3 = 19, drq_ra = 31
    };

    // The frame in a1 brought back into the history (a1 + 60 when it is negative), then the entry read: v0 its
    // address in the history in `table`, v1 the entry. `wrapped` is what a1 is when negative (the original adds
    // 0x3b to the start rather than 0x3c to a1 in its first step: the same frame).
    void drq_comboLoad(const Call &call, int table, uint32_t wrapped)
    {
        const bool inside = static_cast<int32_t>(call.reg(drq_a1)) > -1;
        if (!inside)
            call.leave(drq_a1, wrapped);
        call.leave(drq_v0, call.reg(table) + (call.reg(drq_a1) << 2));
        call.leave(drq_v1, call.read<uint32_t>(call.reg(drq_v0)));
    }

    // The first step of a search after the first: from the frame before s0 (a1 already s0 - 1), in the history at
    // this + offset (into `table`; offset 0: the history `table` holds already), s2 cleared.
    void drq_comboNextSearch(const Call &call, int table, uint32_t offset)
    {
        if (offset != 0)
            call.leave(table, call.reg(drq_s3) + offset);
        call.leave(drq_s2, 0);
        call.leave(drq_a2, 1);
        call.leave(drq_s1, call.reg(drq_s1) + 1);
        drq_comboLoad(call, table, call.reg(drq_s0) + 0x3b);
    }

    // A search back through a history (its first entry already in v1, or resumed at `head`) for a frame with the
    // button pressed (an entry not 0; or released, 0), at most `window` frames back from the start in `start` (s0 or a3): found, s2 1 and, when
    // `keep`, s0 the frame (the next search starts before it). s1 counts the frames looked at. False: the thread
    // left at the loop's checkpoint.
    bool drq_comboSearch(const Call &call, int table, int start, int32_t window, bool keep, bool pressed, uint32_t head,
                         bool resumed)
    {
        for (;;)
        {
            if (!resumed)
            {
                if ((call.reg64(drq_v1) != 0) == pressed)
                {
                    if (keep)
                        call.move(drq_s0, drq_a1);
                    call.leave(drq_s2, 1);
                    return true;
                }
                call.leave(drq_a2, call.reg(drq_a2) + 1);
                if (call.checkpoint(32, head))
                    return false;
            }
            resumed = false;
            const bool inWindow = static_cast<int32_t>(call.reg(drq_a2)) < window;
            call.leave(drq_v0, inWindow);
            call.leave(drq_a1, call.reg(start) - call.reg(drq_a2));
            if (!inWindow)
                return true;
            call.leave(drq_s1, call.reg(drq_s1) + 1);
            drq_comboLoad(call, table, call.reg(drq_a1) + 0x3c);
        }
    }

    // One search of a combo's: in the history at this + offset (into the register `table`; 0: the one the register
    // already holds), back at most `window` frames, for a frame with the button pressed (or released); `keep`: s0 the
    // frame found (the next search starts before it). `head` the label of its loop.
    struct DrqComboStep
    {
        uint32_t offset;
        int table;
        int32_t window;
        bool pressed;
        bool keep;
        uint32_t head;
    };

    // A combo: two parts, each a sequence of searches, each search starting before the frame the one before it found
    // (the first one at the current frame, +0x1c), all within 60 frames looked at (s1, whose count goes on from the
    // first part into the second); a part's sequence found stores `code` at +0 and clears the combo (ClearCombo: a
    // call after the first part, a tail call after the second). The first part runs while `trigger` is pressed, the
    // second while leftButtonPressed is, each with +0x30 set (the first part's unless `firstArmed` is false). The first part's "found" (s2) stands into the second
    // part's first search when that one finds nothing. The second part's first search starts from `secondStart` (a3
    // or t0, +0x1c again); `cleared` is the label after the first part's ClearCombo.
    struct DrqCombo
    {
        uint32_t trigger;
        bool firstArmed; // the first part asks +0x30 too
        const DrqComboStep *first;
        int firstCount;
        uint32_t cleared;
        int secondStart;
        const DrqComboStep *second;
        int secondCount;
        uint32_t code;
    };

    // Runs a part's searches from `step` on (resumed at its head when `resumed`). The first search's entry is already
    // read. False: the thread left, or the part found nothing (`found` false then).
    bool drq_comboPart(const Call &call, const DrqComboStep *steps, int count, int step, int firstStart, bool resumed,
                       bool &found)
    {
        found = false;
        for (; step < count; step++)
        {
            const DrqComboStep &s = steps[step];
            if (!drq_comboSearch(call, s.table, step == 0 ? firstStart : drq_s0, s.window, s.keep, s.pressed, s.head,
                                 resumed))
                return false;
            resumed = false;
            if (step + 1 == count)
                break;
            call.leave(drq_a1, call.reg(drq_s0) - 1);
            if (call.reg64(drq_s2) == 0)
                return true;
            drq_comboNextSearch(call, steps[step + 1].table, steps[step + 1].offset);
        }
        found = true;
        return true;
    }

    void drq_combo(const Call &call, const DrqCombo &combo)
    {
        enum
        {
            v0 = drq_v0, v1 = drq_v1, a0 = drq_a0, a1 = drq_a1, a2 = drq_a2, s0 = drq_s0, s1 = drq_s1, s2 = drq_s2,
            s3 = drq_s3, ra = drq_ra
        };
        constexpr uint32_t kFrame = 0x50;
        const auto finish = [&] { call.close64(kFrame, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
        // Where the routine runs on: part 0 or 1, the search, resumed at its loop's head.
        int part = 0, step = 0;
        bool resumed = false;
        const uint32_t from = call.from;
        if (from == combo.cleared)
            part = 1, step = -1;
        else if (from != 0)
        {
            part = -1;
            for (int i = 0; i < combo.firstCount; i++)
                if (combo.first[i].head == from)
                    part = 0, step = i;
            for (int i = 0; i < combo.secondCount; i++)
                if (combo.second[i].head == from)
                    part = 1, step = i;
            if (part < 0)
                return;
            resumed = true;
        }
        if (part == 0)
        {
            bool searching = resumed;
            if (from == 0)
            {
                call.open64(kFrame, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
                call.leave(v0, call.read<uint32_t>(combo.trigger));
                call.move(s3, a0);
                call.leave(s2, 0);
                call.leave(s1, 0);
                call.leave(s0, as<Combo>(call.reg(s3))->historyFrame);
                if (call.reg64(v0) != 0)
                {
                    if (combo.firstArmed)
                        call.leave(v0, as<Combo>(call.reg(s3))->combosActive);
                    call.leave(a1, call.reg(s0) - 1);
                    if (!combo.firstArmed || call.reg64(v0) != 0)
                    {
                        call.leave(a0, call.reg(s3) + combo.first[0].offset);
                        call.leave(a2, 1);
                        call.leave(s1, 1);
                        drq_comboLoad(call, a0, call.reg(s0) + 0x3b);
                        searching = true;
                    }
                }
            }
            if (searching)
            {
                bool found;
                if (!drq_comboPart(call, combo.first, combo.firstCount, step, s0, resumed, found))
                    return;
                if (found)
                {
                    const bool inTime = static_cast<int32_t>(call.reg(s1)) < 60;
                    call.leave(v0, inTime);
                    if (call.reg64(s2) != 0)
                    {
                        call.leave(v0, combo.code);
                        if (inTime)
                        {
                            call.move(a0, s3);
                            as<Combo>(call.reg(s3))->comboCode = combo.code;
                            if (call.callGuest(8, drq_kClearCombo, combo.cleared))
                                return;
                        }
                    }
                }
            }
            step = -1;
            resumed = false;
        }
        // The second part (step -1: from its start).
        if (step < 0)
        {
            call.leave(v0, sdata->leftButtonPressed);
            call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
            if (call.reg64(v0) == 0)
                return finish();
            call.leave(v0, as<Combo>(call.reg(s3))->combosActive);
            call.leave(v1, 0xffffffffu);
            if (call.reg64(v0) == 0)
                return finish();
            const int start = combo.secondStart;
            call.leave(start, as<Combo>(call.reg(s3))->historyFrame);
            call.leave(combo.second[0].table, call.reg(s3) + combo.second[0].offset);
            call.leave(a2, 1);
            call.leave(a1, call.reg(start) - 1);
            call.leave(a0, call.reg(start) + 0x3b);
            call.leave(s1, call.reg(s1) + 1);
            drq_comboLoad(call, combo.second[0].table, call.reg(a0));
            step = 0;
        }
        bool found;
        if (!drq_comboPart(call, combo.second, combo.secondCount, step, combo.secondStart, resumed, found))
            return;
        if (!found)
            return finish();
        const bool inTime = static_cast<int32_t>(call.reg(s1)) < 60;
        call.leave(v0, inTime);
        if (call.reg64(s2) == 0 || !inTime)
            return finish();
        call.leave(v0, combo.code);
        call.move(a0, s3);
        as<Combo>(call.reg(s3))->comboCode = combo.code;
        finish();
        call.jumpGuest(drq_kClearCombo);
    }
}

// void Combo::CheckMinionCombo(void): nothing.
TMB_ROUTINE(0x11dcb8, "CheckMinionCombo__5Combo", leaf, none)
{
}
TMB_WAITS(0x11dcb8);

// void Combo::Init(int owner): +0x4 the owner, +0x8, +0x24 and +0x28 cleared; ClearSecretCode, then ClearCombo (a
// tail call). s0 this.
TMB_ROUTINE(0x11c718, "Init__5Comboi", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kClearSecretCode = 0x11f828, kCleared = 0x11c73c
    };
    const RegVar comboArg{call, a0}; // a0, role 0
    const RegVar padIndex{call, a1}; // a1, role 0
    const RegVar thisCombo{call, s0}; // s0, role 1
    uint32_t combo = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisCombo.setFull(comboArg.full());
        combo = thisCombo;
        const uint32_t self = combo;
        as<Combo>(self)->framesSinceClear = 0;
        as<Combo>(self)->unlockCodeArmed = 0;
        as<Combo>(self)->framesSinceInit = 0;
        as<Combo>(self)->inputPad = padIndex;
        if (call.callGuest(8, kClearSecretCode, kCleared))
            return;
    }
    else if (call.from != kCleared)
        return;
    call.move(a0, s0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(drq_kClearCombo);
}
TMB_RESUMES(0x11c718, 0x11c73cu);
TMB_WAITS(0x11c718);

// void Combo::ClearCombo(void): +0xc to +0x1c, +0x2c, +0x30 and +0x8 cleared, +0x20 too unless the combo found (+0)
// is 4; histories 0 to 5 cleared, 6 and 7 set to 1 (60 frames, the original's pointers v0, v1, a1, a2, a3, t0, t1, t2
// walking them together, t3 the frames left, t4 1, t5 the combo found).
TMB_ROUTINE(0x11f840, "ClearCombo__5Combo", calls, none)
{
    const uint32_t combo = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13
    };
    enum : uint32_t
    {
        kNextFrame = 0x11f888
    };
    // The histories in the order the loop writes them, and what each frame gets.
    static constexpr int kPointers[8] = {v0, v1, a1, a2, a3, t0, t1, t2};
    static constexpr int kValues[8] = {0, 0, 0, 0, t4, t4, 0, 0};
    const RegVar comboArg{call, a0}; // a0, role 0
    if (call.from == 0)
    {
        const uint32_t self = combo;
        call.leave(t5, as<Combo>(self)->comboCode);
        call.leave(t4, 1);
        as<Combo>(self)->secretCodeReleased = 0;
        call.leave(t2, self + 0x4e4);
        as<Combo>(self)->secretCodeDigits = 0;
        call.leave(t1, self + 0x3f4);
        as<Combo>(self)->secretCode = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        call.leave(t0, self + 0x6c4);
        as<Combo>(self)->secretCodeTime = 0;
        call.leave(a3, self + 0x5d4);
        as<Combo>(self)->historyFrame = 0;
        call.leave(a2, self + 0x304);
        as<Combo>(self)->combosActive = 0;
        call.leave(a1, self + 0x214);
        as<Combo>(self)->dropMineArmed = 0;
        call.leave(v1, self + 0x124);
        call.leave(v0, self + 0x34);
        call.leave(t3, 0x3b);
    }
    else if (call.from != kNextFrame)
        return;
    for (;;)
    {
        for (int i = 0; i < 8; i++)
            call.write<uint32_t>(call.reg(kPointers[i]), kValues[i] != 0 ? call.reg(kValues[i]) : 0);
        call.leave(t3, call.reg(t3) - 1);
        for (int i = 0; i < 8; i++)
            call.leave(kPointers[i], call.reg(kPointers[i]) + 4);
        if (static_cast<int32_t>(call.reg(t3)) < 0)
            break;
        if (call.checkpoint(32, kNextFrame))
            return;
    }
    const uint32_t self = comboArg;
    // type: self Combo
    call.leave(v0, 4);
    as<Combo>(self)->framesSinceClear = 0;
    if (call.reg64(t5) != 4ull)
        as<Combo>(self)->dropMineCharge = 0;
}
TMB_RESUMES(0x11f840, 0x11f888u);
TMB_WAITS(0x11f840);

// void Combo::CheckFreezeCombo(void): drq_combo, code 1. While upPressed (each search: the history, pressed or
// released, and its entry, within how many frames): pressed 1 within 20, pressed 0 within 20. While
// leftButtonPressed: pressed 4 within 15, pressed 5 within 15, pressed 4 within 20.
TMB_ROUTINE(0x11d9d8, "CheckFreezeCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x124, drq_a0, 20, true, true, 0x11da40u},
        {0x34, drq_a0, 20, true, false, 0x11dab8u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x3f4, drq_t0, 15, true, true, 0x11db48u},
        {0x4e4, drq_a0, 15, true, true, 0x11dbc0u},
        {0, drq_t0, 20, true, false, 0x11dc30u},
    };
    drq_combo(call, {sym::upPressed, true, kFirst, 2, 0x11db0cu, drq_a3, kSecond, 3, 1});
}
TMB_RESUMES(0x11d9d8, 0x11da40u, 0x11dab8u, 0x11db0cu, 0x11db48u, 0x11dbc0u, 0x11dc30u);
TMB_WAITS(0x11d9d8);

// void Combo::CheckRearFireCombo(void): drq_combo, code 3. While downPressed (each search: the history, pressed or
// released, and its entry, within how many frames): pressed 3 within 20, pressed 2 within 20. While
// leftButtonPressed: pressed 5 within 15, pressed 7 within 15, pressed 6 within 20.
TMB_ROUTINE(0x11dcc0, "CheckRearFireCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x304, drq_a0, 20, true, true, 0x11dd28u},
        {0x214, drq_a0, 20, true, false, 0x11dda0u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x4e4, drq_t0, 15, true, true, 0x11de30u},
        {0x6c4, drq_a0, 15, true, true, 0x11dea8u},
        {0x5d4, drq_a0, 20, true, false, 0x11df20u},
    };
    drq_combo(call, {sym::downPressed, true, kFirst, 2, 0x11ddf4u, drq_a3, kSecond, 3, 3});
}
TMB_RESUMES(0x11dcc0, 0x11dd28u, 0x11dda0u, 0x11ddf4u, 0x11de30u, 0x11dea8u, 0x11df20u);
TMB_WAITS(0x11dcc0);

// void Combo::CheckSpecUpCombo(void): drq_combo, code 9. While upPressed (each search: the history, pressed or
// released, and its entry, within how many frames): released 0 within 15, pressed 0 within 15, released 0 within 15,
// pressed 0 within 15. While leftButtonPressed: pressed 4 within 15, released 4 within 15, pressed 4 within 20,
// released 4 within 20, pressed 4 within 20.
TMB_ROUTINE(0x11e5e8, "CheckSpecUpCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x34, drq_a0, 15, false, true, 0x11e650u},
        {0, drq_a0, 15, true, true, 0x11e6c0u},
        {0, drq_a0, 15, false, true, 0x11e730u},
        {0, drq_a0, 15, true, false, 0x11e7a0u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x3f4, drq_a3, 15, true, true, 0x11e830u},
        {0, drq_a3, 15, false, true, 0x11e8a0u},
        {0, drq_a3, 20, true, true, 0x11e910u},
        {0, drq_a3, 20, false, true, 0x11e980u},
        {0, drq_a3, 20, true, false, 0x11e9f0u},
    };
    drq_combo(call, {sym::upPressed, true, kFirst, 4, 0x11e7f4u, drq_t0, kSecond, 5, 9});
}
TMB_RESUMES(0x11e5e8, 0x11e650u, 0x11e6c0u, 0x11e730u, 0x11e7a0u, 0x11e7f4u, 0x11e830u, 0x11e8a0u, 0x11e910u, 0x11e980u, 0x11e9f0u);
TMB_WAITS(0x11e5e8);

// void Combo::CheckSpecDownCombo(void): drq_combo, code 10. While downPressed (each search: the history, pressed or
// released, and its entry, within how many frames): released 1 within 15, pressed 1 within 15, released 1 within 15,
// pressed 1 within 15. While leftButtonPressed: pressed 5 within 15, released 5 within 15, pressed 5 within 20,
// released 5 within 20, pressed 5 within 20.
TMB_ROUTINE(0x11ea78, "CheckSpecDownCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x124, drq_a0, 15, false, true, 0x11eae0u},
        {0, drq_a0, 15, true, true, 0x11eb50u},
        {0, drq_a0, 15, false, true, 0x11ebc0u},
        {0, drq_a0, 15, true, false, 0x11ec30u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x4e4, drq_a3, 15, true, true, 0x11ecc0u},
        {0, drq_a3, 15, false, true, 0x11ed30u},
        {0, drq_a3, 20, true, true, 0x11eda0u},
        {0, drq_a3, 20, false, true, 0x11ee10u},
        {0, drq_a3, 20, true, false, 0x11ee80u},
    };
    drq_combo(call, {sym::downPressed, true, kFirst, 4, 0x11ec84u, drq_t0, kSecond, 5, 10});
}
TMB_RESUMES(0x11ea78, 0x11eae0u, 0x11eb50u, 0x11ebc0u, 0x11ec30u, 0x11ec84u, 0x11ecc0u, 0x11ed30u, 0x11eda0u, 0x11ee10u, 0x11ee80u);
TMB_WAITS(0x11ea78);

// void Combo::CheckSpecLeftCombo(void): drq_combo, code 11. While leftPressed (each search: the history, pressed or
// released, and its entry, within how many frames): released 2 within 15, pressed 2 within 15, released 2 within 15,
// pressed 2 within 15. While leftButtonPressed: pressed 6 within 15, released 6 within 15, pressed 6 within 20,
// released 6 within 20, pressed 6 within 20.
TMB_ROUTINE(0x11ef08, "CheckSpecLeftCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x214, drq_a0, 15, false, true, 0x11ef70u},
        {0, drq_a0, 15, true, true, 0x11efe0u},
        {0, drq_a0, 15, false, true, 0x11f050u},
        {0, drq_a0, 15, true, false, 0x11f0c0u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x5d4, drq_a3, 15, true, true, 0x11f150u},
        {0, drq_a3, 15, false, true, 0x11f1c0u},
        {0, drq_a3, 20, true, true, 0x11f230u},
        {0, drq_a3, 20, false, true, 0x11f2a0u},
        {0, drq_a3, 20, true, false, 0x11f310u},
    };
    drq_combo(call, {sym::leftPressed, true, kFirst, 4, 0x11f114u, drq_t0, kSecond, 5, 11});
}
TMB_RESUMES(0x11ef08, 0x11ef70u, 0x11efe0u, 0x11f050u, 0x11f0c0u, 0x11f114u, 0x11f150u, 0x11f1c0u, 0x11f230u, 0x11f2a0u, 0x11f310u);
TMB_WAITS(0x11ef08);

// void Combo::CheckSpecRightCombo(void): drq_combo, code 12. While rightPressed (each search: the history, pressed or
// released, and its entry, within how many frames): released 3 within 15, pressed 3 within 15, released 3 within 15,
// pressed 3 within 15. While leftButtonPressed: pressed 7 within 15, released 7 within 15, pressed 7 within 20,
// released 7 within 20, pressed 7 within 20.
TMB_ROUTINE(0x11f398, "CheckSpecRightCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x304, drq_a0, 15, false, true, 0x11f400u},
        {0, drq_a0, 15, true, true, 0x11f470u},
        {0, drq_a0, 15, false, true, 0x11f4e0u},
        {0, drq_a0, 15, true, false, 0x11f550u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x6c4, drq_a3, 15, true, true, 0x11f5e0u},
        {0, drq_a3, 15, false, true, 0x11f650u},
        {0, drq_a3, 20, true, true, 0x11f6c0u},
        {0, drq_a3, 20, false, true, 0x11f730u},
        {0, drq_a3, 20, true, false, 0x11f7a0u},
    };
    drq_combo(call, {sym::rightPressed, true, kFirst, 4, 0x11f5a4u, drq_t0, kSecond, 5, 12});
}
TMB_RESUMES(0x11f398, 0x11f400u, 0x11f470u, 0x11f4e0u, 0x11f550u, 0x11f5a4u, 0x11f5e0u, 0x11f650u, 0x11f6c0u, 0x11f730u, 0x11f7a0u);
TMB_WAITS(0x11f398);

// void Combo::CheckCloakCombo(void): drq_combo, code 8. While downPressed (each search: the history, pressed or
// released, and its entry, within how many frames): released 1 within 15, pressed 1 within 15, pressed 2 within 15,
// released 2 within 15, pressed 2 within 15. While leftButtonPressed: pressed 5 within 15, released 5 within 15,
// pressed 5 within 15, released 5 within 15, pressed 6 within 15, released 6 within 15, pressed 6 within 15.
TMB_ROUTINE(0x11d3e8, "CheckCloakCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x124, drq_a0, 15, false, true, 0x11d450u},
        {0, drq_a0, 15, true, true, 0x11d4c0u},
        {0x214, drq_a0, 15, true, true, 0x11d538u},
        {0, drq_a0, 15, false, true, 0x11d5a8u},
        {0, drq_a0, 15, true, false, 0x11d618u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x4e4, drq_t0, 15, true, true, 0x11d6a8u},
        {0, drq_t0, 15, false, true, 0x11d718u},
        {0, drq_t0, 15, true, true, 0x11d788u},
        {0, drq_t0, 15, false, true, 0x11d7f8u},
        {0x5d4, drq_a0, 15, true, true, 0x11d870u},
        {0, drq_a0, 15, false, true, 0x11d8e0u},
        {0, drq_a0, 15, true, false, 0x11d950u},
    };
    drq_combo(call, {sym::downPressed, true, kFirst, 5, 0x11d66cu, drq_a3, kSecond, 7, 8});
}
TMB_RESUMES(0x11d3e8, 0x11d450u, 0x11d4c0u, 0x11d538u, 0x11d5a8u, 0x11d618u, 0x11d66cu, 0x11d6a8u, 0x11d718u, 0x11d788u, 0x11d7f8u, 0x11d870u, 0x11d8e0u, 0x11d950u);
TMB_WAITS(0x11d3e8);

// void Combo::CheckShieldCombo(void): drq_combo, code 7. While downPressed (+0x30 not asked) (each search: the
// history, pressed or released, and its entry, within how many frames): released 1 within 15, pressed 1 within 15,
// released 1 within 15, pressed 3 within 15, released 3 within 15, pressed 3 within 15. While leftButtonPressed:
// pressed 5 within 15, released 5 within 15, pressed 5 within 15, released 5 within 15, pressed 7 within 15, released
// 7 within 15, pressed 7 within 15.
TMB_ROUTINE(0x11cd88, "CheckShieldCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x124, drq_a0, 15, false, true, 0x11cde8u},
        {0, drq_a0, 15, true, true, 0x11ce58u},
        {0, drq_a0, 15, false, true, 0x11cec8u},
        {0x304, drq_a0, 15, true, true, 0x11cf40u},
        {0, drq_a0, 15, false, true, 0x11cfb0u},
        {0, drq_a0, 15, true, true, 0x11d020u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x4e4, drq_t0, 15, true, true, 0x11d0b8u},
        {0, drq_t0, 15, false, true, 0x11d128u},
        {0, drq_t0, 15, true, true, 0x11d198u},
        {0, drq_t0, 15, false, true, 0x11d208u},
        {0x6c4, drq_a0, 15, true, true, 0x11d280u},
        {0, drq_a0, 15, false, true, 0x11d2f0u},
        {0, drq_a0, 15, true, false, 0x11d360u},
    };
    drq_combo(call, {sym::downPressed, false, kFirst, 6, 0x11d078u, drq_a3, kSecond, 7, 7});
}
TMB_RESUMES(0x11cd88, 0x11cde8u, 0x11ce58u, 0x11cec8u, 0x11cf40u, 0x11cfb0u, 0x11d020u, 0x11d078u, 0x11d0b8u, 0x11d128u, 0x11d198u, 0x11d208u, 0x11d280u, 0x11d2f0u, 0x11d360u);
TMB_WAITS(0x11cd88);
// void Combo::CheckDropMineCombo(void): looks for the drop-mine button sequence in the 60-frame input rings (one word
// per frame, the newest at +0x1c, indexes wrapping below 0 by +60). While active (+0x30) the frame time is added to
// +0x20 (timerGetFieldsLastFrame). With downPressed: the latest press in ring +0x214 within 20 frames, then one before
// it in ring +0x304 within 20; with leftButtonPressed: rings +0x4e4 (15), +0x5d4 (15), +0x6c4 (20). Found in fewer
// than 60 frames all told (s1), it is armed (+0x2c = 1). Armed and both buttons released: the combo fires (+0 = 4)
// and the tail call clearCombo.
// s2 this, s0 the frame found, s1 frames looked at, s3 found, a2 the ring index.
TMB_ROUTINE(0x11dfa8, "CheckDropMineCombo__5Combo", calls, none)
{
    uint32_t combosActive;
    uint32_t combosActive2;
    uint32_t downPressed2;
    uint32_t leftButtonPressed;
    uint32_t backIndex;
    uint32_t dropMineCharge3;
    uint32_t dropMineCharge4;
    uint32_t historyFrame2Plus59;
    uint32_t historyFrame3Plus59;
    uint32_t downPressed;
    uint32_t dpadLeftHistory;
    uint32_t dpadLeftHistory2;
    uint32_t stickDownHistory;
    uint32_t dpadLeftRing;
    uint32_t dpadRightIndexNonNeg2;
    uint32_t stickDownIndexNonNeg;
    uint32_t stickLeftIndexNonNeg;
    uint32_t stickLeftIndexNonNeg2;
    uint32_t stickRightIndexNonNeg;
    uint32_t stickRightIndexNonNeg2;
    uint32_t framesBackBelow20;
    uint32_t backIndexNonNeg;
    uint32_t dpadRightIndexNonNeg;
    uint32_t dpadLeftPrevNonNeg;
    uint32_t stickRightIndexWrapped;
    uint32_t backIndexWrapped;
    uint32_t frameFoundPlus59;
    uint32_t dpadRightIndexWrapped;
    uint32_t stickDownPrevNonNeg;
    uint32_t stickDownIndexWrapped;
    uint32_t frameFoundPlus592;
    uint32_t stickLeftIndexWrapped;
    uint32_t frameFoundPlus593;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kClearCombo = 0x11f840, kTimerGetFieldsLastFrame = 0x1f6a50, kAfterTimerGetFieldsLastFrame1 = 0x11dfec, kAfterTimerGetFieldsLastFrame2 = 0x11e120, kSearchDown1 = 0x11e03c, kSearchDown2 = 0x11e0b0, kSearchLeft1 = 0x11e158, kSearchLeft2 = 0x11e1d0, kSearchLeft3 = 0x11e248
    };
    const RegVar fieldsLastFrame{call, v0}; // v0, role 3,18
    const RegVar inSearchWindow{call, v0}; // v0, role 10,20,26,31
    const RegVar searchOpen{call, v0}; // v0, role 13,34
    const RegVar comboArg{call, a0}; // a0, role 0
    const RegVar comboFound{call, s3}; // s3, role 1,2,3,4,5,6,7,8,9,10
    const RegVar ringIndex{call, a2}; // a2
    const RegVar foundFrame{call, s0}; // s0
    const RegVar searchedFrames{call, s1}; // s1
    const RegVar theCombo{call, s2}; // s2
    uint32_t framesSearched = searchedFrames; // what s1 holds (a resume re-enters here)
    uint32_t frameFound = foundFrame; // what s0 holds (a resume re-enters here)
    uint32_t self = theCombo; // what s2 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTimerGetFieldsLastFrame1:
        goto afterTimerGetFieldsLastFrame1;
    case kSearchDown1:
        goto searchDown1;
    case kSearchDown2:
        goto searchDown2;
    case kAfterTimerGetFieldsLastFrame2:
        goto afterTimerGetFieldsLastFrame2;
    case kSearchLeft1:
        goto searchLeft1;
    case kSearchLeft2:
        goto searchLeft2;
    case kSearchLeft3:
        goto searchLeft3;
    default:
        return;
    }
    call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
    {
        downPressed = sdata->downPressed;
        const uint64_t combo = comboArg.full();
        const uint32_t historyFrame = as<Combo>(static_cast<uint32_t>(combo))->historyFrame;
        call.leave(v0, downPressed);
        foundFrame = historyFrame;
        frameFound = foundFrame;
        searchedFrames = 0;
        framesSearched = searchedFrames;
        theCombo.setFull(combo);
        self = theCombo;
        comboFound = 0;
    }
    if (wide(downPressed) == 0)
        goto noDown;
    combosActive = as<Combo>(self)->combosActive;
    call.leave(v0, combosActive);
    call.leave(t1, sdata->leftButtonPressed);
    if (wide(combosActive) == 0)
        goto checkLeft;
    searchedFrames = 1;
    framesSearched = searchedFrames;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame1)) return;
afterTimerGetFieldsLastFrame1:
    {
        const uint32_t historyFrame2 = as<Combo>(self)->historyFrame;
        const uint32_t dropMineCharge = as<Combo>(self)->dropMineCharge;
        dpadLeftRing = self + 0x214;
        const uint32_t historyFrame2Minus1 = historyFrame2 - 0x1;
        historyFrame2Plus59 = historyFrame2 + 0x3b;
        dpadLeftPrevNonNeg = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(historyFrame2Minus1));
        dropMineCharge3 = dropMineCharge + fieldsLastFrame;
        call.leave(v1, dpadLeftPrevNonNeg);
        call.leave(a0, dropMineCharge3);
        call.leave(a1, historyFrame2Plus59);
        ringIndex = historyFrame2Minus1;
        call.leave(a3, historyFrame2);
        call.leave(t0, dpadLeftRing);
    }
    if (wide(dpadLeftPrevNonNeg) == 0)
        ringIndex.setFull(wide(historyFrame2Plus59));
    {
        as<Combo>(self)->dropMineCharge = dropMineCharge3;
        const uint32_t dpadLeftOffset = ringIndex << 2;
        const uint32_t dpadLeftAt = dpadLeftRing + dpadLeftOffset;
        // type: dpadLeftAt Combo 0x214
        dpadLeftHistory = element<&Combo::dpadLeftHistory>(dpadLeftAt);
        call.leave(v0, dpadLeftAt);
        call.leave(v1, dpadLeftHistory);
        call.leave(a0, 1);
    }
    if (wide(dpadLeftHistory) != 0)
    {
        call.move(s0, a2);
        frameFound = foundFrame;
        comboFound = 1;
        call.leave(t1, sdata->leftButtonPressed);
        goto checkDown1;
    }
    call.leave(t1, sdata->leftButtonPressed);
searchDown1:
    {
        const uint32_t framesBack = call.reg(a0) + 1;
        framesBackBelow20 = static_cast<int64_t>(wide(framesBack)) < 20;
        backIndex = call.reg(a3) - framesBack;
        call.leave(v0, framesBackBelow20);
        call.leave(a0, framesBack);
        ringIndex = backIndex;
    }
    if (wide(framesBackBelow20) != 0)
    {
        {
            backIndexNonNeg = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(backIndex));
            backIndexWrapped = backIndex + 0x3c;
            call.leave(v0, backIndexNonNeg);
            call.leave(v1, backIndexWrapped);
        }
        if (wide(backIndexNonNeg) == 0)
            ringIndex.setFull(wide(backIndexWrapped));
        {
            const uint32_t dpadLeftOffset2 = ringIndex << 2;
            const uint32_t dpadLeftAt2 = call.reg(t0) + dpadLeftOffset2;
            // type: dpadLeftAt2 Combo 0x214
            dpadLeftHistory2 = element<&Combo::dpadLeftHistory>(dpadLeftAt2);
            const uint32_t framesLooked = framesSearched + 1;
            call.leave(v0, dpadLeftAt2);
            call.leave(v1, dpadLeftHistory2);
            searchedFrames = framesLooked;
            framesSearched = searchedFrames;
        }
        if (wide(dpadLeftHistory2) == 0)
        {
            if (call.checkpoint(32, kSearchDown1)) return;
            goto searchDown1;
        }
        call.move(s0, a2);
        frameFound = foundFrame;
        comboFound = 1;
    }
checkDown1:
    ringIndex = frameFound - 0x1;
    if (comboFound.full() == 0)
        goto checkLeft;
    {
        dpadRightIndexNonNeg = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        frameFoundPlus59 = frameFound + 0x3b;
        call.leave(v0, dpadRightIndexNonNeg);
        call.leave(v1, frameFoundPlus59);
    }
    if (wide(dpadRightIndexNonNeg) == 0)
        ringIndex.setFull(wide(frameFoundPlus59));
    {
        const uint32_t dpadRightRing = self + 0x304;
        const uint32_t dpadRightOffset = ringIndex << 2;
        const uint32_t dpadRightAt = dpadRightRing + dpadRightOffset;
        // type: dpadRightAt Combo 0x304
        const uint32_t dpadRightHistory = element<&Combo::dpadRightHistory>(dpadRightAt);
        const uint32_t framesLooked2 = framesSearched + 1;
        call.leave(v0, dpadRightAt);
        call.leave(v1, dpadRightHistory);
        call.leave(a0, 1);
        call.leave(a1, dpadRightRing);
        searchedFrames = framesLooked2;
        framesSearched = searchedFrames;
        comboFound = 0;
    }
    goto testDown2;
searchDown2:
    inSearchWindow = static_cast<int64_t>(call.reg64(a0)) < 20;
    ringIndex = frameFound - call.reg(a0);
    if (inSearchWindow.full() == 0)
        goto downFound;
    {
        dpadRightIndexNonNeg2 = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        dpadRightIndexWrapped = ringIndex + 0x3c;
        call.leave(v0, dpadRightIndexNonNeg2);
        call.leave(v1, dpadRightIndexWrapped);
    }
    if (wide(dpadRightIndexNonNeg2) == 0)
        ringIndex.setFull(wide(dpadRightIndexWrapped));
    {
        const uint32_t framesLooked3 = framesSearched + 1;
        const uint32_t dpadRightOffset2 = ringIndex << 2;
        const uint32_t dpadRightAt2 = call.reg(a1) + dpadRightOffset2;
        // type: dpadRightAt2 Combo 0x304
        const uint32_t dpadRightHistory2 = element<&Combo::dpadRightHistory>(dpadRightAt2);
        call.leave(v0, dpadRightAt2);
        call.leave(v1, dpadRightHistory2);
        searchedFrames = framesLooked3;
        framesSearched = searchedFrames;
    }
testDown2:
    if (call.reg64(v1) == 0)
    {
        call.leave(a0, call.reg(a0) + 1);
        if (call.checkpoint(32, kSearchDown2)) return;
        goto searchDown2;
    }
    comboFound = 1;
downFound:
    searchOpen = static_cast<int64_t>(searchedFrames.full()) < 60;
    if (comboFound.full() == 0)
        goto checkLeft;
    {
        const bool c = searchOpen.full() == 0;
        call.leave(v0, 1);
        if (c)
            goto checkLeft;
    }
    as<Combo>(self)->dropMineArmed = call.reg(v0);
    goto checkLeft;
noDown:
    call.leave(t1, sdata->leftButtonPressed);
checkLeft:
    if (call.reg64(t1) == 0)
    {
        call.leave(v0, as<Combo>(self)->dropMineArmed);
        goto armed;
    }
    combosActive2 = as<Combo>(self)->combosActive;
    call.leave(v0, combosActive2);
    if (wide(combosActive2) == 0)
    {
        call.leave(v0, as<Combo>(self)->dropMineArmed);
        goto armed;
    }
    searchedFrames = framesSearched + 1;
    framesSearched = searchedFrames;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame2)) return;
afterTimerGetFieldsLastFrame2:
    {
        const uint32_t historyFrame3 = as<Combo>(self)->historyFrame;
        const uint32_t dropMineCharge2 = as<Combo>(self)->dropMineCharge;
        const uint32_t stickDownRing = self + 0x4e4;
        const uint32_t historyFrame3Minus1 = historyFrame3 - 0x1;
        historyFrame3Plus59 = historyFrame3 + 0x3b;
        stickDownPrevNonNeg = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(historyFrame3Minus1));
        dropMineCharge4 = dropMineCharge2 + fieldsLastFrame;
        call.leave(v1, stickDownPrevNonNeg);
        call.leave(a0, dropMineCharge4);
        call.leave(a1, historyFrame3Plus59);
        ringIndex = historyFrame3Minus1;
        call.leave(a3, historyFrame3);
        call.leave(t0, stickDownRing);
    }
    if (wide(stickDownPrevNonNeg) == 0)
        ringIndex.setFull(wide(historyFrame3Plus59));
    as<Combo>(self)->dropMineCharge = dropMineCharge4;
    call.leave(v0, ringIndex << 2);
    call.leave(a0, 1);
    goto testLeft1;
searchLeft1:
    inSearchWindow = static_cast<int64_t>(call.reg64(a0)) < 15;
    ringIndex = call.reg(a3) - call.reg(a0);
    if (inSearchWindow.full() == 0)
        goto checkLeft1;
    {
        stickDownIndexNonNeg = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        stickDownIndexWrapped = ringIndex + 0x3c;
        call.leave(v0, stickDownIndexNonNeg);
        call.leave(v1, stickDownIndexWrapped);
    }
    if (wide(stickDownIndexNonNeg) == 0)
        ringIndex.setFull(wide(stickDownIndexWrapped));
    searchedFrames = framesSearched + 1;
    framesSearched = searchedFrames;
    call.leave(v0, ringIndex << 2);
testLeft1:
    {
        const uint32_t stickDownAt = call.reg(t0) + call.reg(v0);
        // type: stickDownAt Combo 0x4e4
        stickDownHistory = element<&Combo::stickDownHistory>(stickDownAt);
        call.leave(v0, stickDownAt);
        call.leave(v1, stickDownHistory);
    }
    if (wide(stickDownHistory) == 0)
    {
        call.leave(a0, call.reg(a0) + 1);
        if (call.checkpoint(32, kSearchLeft1)) return;
        goto searchLeft1;
    }
    call.move(s0, a2);
    frameFound = foundFrame;
    comboFound = 1;
checkLeft1:
    ringIndex = frameFound - 0x1;
    if (comboFound.full() == 0)
        goto checkArmed;
    {
        stickLeftIndexNonNeg = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        frameFoundPlus592 = frameFound + 0x3b;
        call.leave(v0, stickLeftIndexNonNeg);
        call.leave(v1, frameFoundPlus592);
    }
    if (wide(stickLeftIndexNonNeg) == 0)
        ringIndex.setFull(wide(frameFoundPlus592));
    {
        const uint32_t stickLeftRing = self + 0x5d4;
        const uint32_t stickLeftOffset = ringIndex << 2;
        const uint32_t stickLeftAt = stickLeftRing + stickLeftOffset;
        // type: stickLeftAt Combo 0x5d4
        const uint32_t stickLeftHistory = element<&Combo::stickLeftHistory>(stickLeftAt);
        const uint32_t framesLooked4 = framesSearched + 1;
        call.leave(v0, stickLeftAt);
        call.leave(v1, stickLeftHistory);
        call.leave(a0, 1);
        call.leave(a1, stickLeftRing);
        searchedFrames = framesLooked4;
        framesSearched = searchedFrames;
        comboFound = 0;
    }
    goto testLeft2;
searchLeft2:
    inSearchWindow = static_cast<int64_t>(call.reg64(a0)) < 15;
    ringIndex = frameFound - call.reg(a0);
    if (inSearchWindow.full() == 0)
        goto checkLeft2;
    {
        stickLeftIndexNonNeg2 = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        stickLeftIndexWrapped = ringIndex + 0x3c;
        call.leave(v0, stickLeftIndexNonNeg2);
        call.leave(v1, stickLeftIndexWrapped);
    }
    if (wide(stickLeftIndexNonNeg2) == 0)
        ringIndex.setFull(wide(stickLeftIndexWrapped));
    {
        const uint32_t framesLooked5 = framesSearched + 1;
        const uint32_t stickLeftOffset2 = ringIndex << 2;
        const uint32_t stickLeftAt2 = call.reg(a1) + stickLeftOffset2;
        // type: stickLeftAt2 Combo 0x5d4
        const uint32_t stickLeftHistory2 = element<&Combo::stickLeftHistory>(stickLeftAt2);
        call.leave(v0, stickLeftAt2);
        call.leave(v1, stickLeftHistory2);
        searchedFrames = framesLooked5;
        framesSearched = searchedFrames;
    }
testLeft2:
    if (call.reg64(v1) == 0)
    {
        call.leave(a0, call.reg(a0) + 1);
        if (call.checkpoint(32, kSearchLeft2)) return;
        goto searchLeft2;
    }
    call.move(s0, a2);
    frameFound = foundFrame;
    comboFound = 1;
checkLeft2:
    ringIndex = frameFound - 0x1;
    if (comboFound.full() == 0)
        goto checkArmed;
    {
        stickRightIndexNonNeg = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        frameFoundPlus593 = frameFound + 0x3b;
        call.leave(v0, stickRightIndexNonNeg);
        call.leave(v1, frameFoundPlus593);
    }
    if (wide(stickRightIndexNonNeg) == 0)
        ringIndex.setFull(wide(frameFoundPlus593));
    {
        const uint32_t stickRightRing = self + 0x6c4;
        const uint32_t stickRightOffset = ringIndex << 2;
        const uint32_t stickRightAt = stickRightRing + stickRightOffset;
        // type: stickRightAt Combo 0x6c4
        const uint32_t stickRightHistory = element<&Combo::stickRightHistory>(stickRightAt);
        const uint32_t framesLooked6 = framesSearched + 1;
        call.leave(v0, stickRightAt);
        call.leave(v1, stickRightHistory);
        call.leave(a0, 1);
        call.leave(a1, stickRightRing);
        searchedFrames = framesLooked6;
        framesSearched = searchedFrames;
        comboFound = 0;
    }
    goto testLeft3;
searchLeft3:
    inSearchWindow = static_cast<int64_t>(call.reg64(a0)) < 20;
    ringIndex = frameFound - call.reg(a0);
    if (inSearchWindow.full() == 0)
        goto leftFound;
    {
        stickRightIndexNonNeg2 = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        stickRightIndexWrapped = ringIndex + 0x3c;
        call.leave(v0, stickRightIndexNonNeg2);
        call.leave(v1, stickRightIndexWrapped);
    }
    if (wide(stickRightIndexNonNeg2) == 0)
        ringIndex.setFull(wide(stickRightIndexWrapped));
    {
        const uint32_t framesLooked7 = framesSearched + 1;
        const uint32_t stickRightOffset2 = ringIndex << 2;
        const uint32_t stickRightAt2 = call.reg(a1) + stickRightOffset2;
        // type: stickRightAt2 Combo 0x6c4
        const uint32_t stickRightHistory2 = element<&Combo::stickRightHistory>(stickRightAt2);
        call.leave(v0, stickRightAt2);
        call.leave(v1, stickRightHistory2);
        searchedFrames = framesLooked7;
        framesSearched = searchedFrames;
    }
testLeft3:
    if (call.reg64(v1) == 0)
    {
        call.leave(a0, call.reg(a0) + 1);
        if (call.checkpoint(32, kSearchLeft3)) return;
        goto searchLeft3;
    }
    comboFound = 1;
leftFound:
    searchOpen = static_cast<int64_t>(searchedFrames.full()) < 60;
    if (comboFound.full() != 0)
    {
        {
            const bool c = searchOpen.full() == 0;
            call.leave(v0, 1);
            if (c)
                goto checkArmed;
        }
        as<Combo>(self)->dropMineArmed = call.reg(v0);
    }
checkArmed:
    call.leave(v0, as<Combo>(self)->dropMineArmed);
armed:
    {
        const bool c = call.reg64(v0) == 0;
        downPressed2 = sdata->downPressed;
        call.leave(v0, downPressed2);
        if (!c)
        {
            call.leave64(ra, as<ComboCheckDropMineComboFrame>(call.sp())->savedRa);
            if (wide(downPressed2) != 0)
                goto downHeld;
            leftButtonPressed = sdata->leftButtonPressed;
            call.leave(v0, leftButtonPressed);
            call.leave64(s3, as<ComboCheckDropMineComboFrame>(call.sp())->savedS3);
            if (wide(leftButtonPressed) != 0)
                goto leftHeld;
            {
                const uint64_t thisSaved = theCombo.full();
                as<Combo>(self)->comboCode = 4u;
                const uint64_t savedRa = as<ComboCheckDropMineComboFrame>(call.sp())->savedRa;
                const uint64_t savedS2 = as<ComboCheckDropMineComboFrame>(call.sp())->savedS2;
                const uint64_t savedS1 = as<ComboCheckDropMineComboFrame>(call.sp())->savedS1;
                const uint64_t savedS0 = as<ComboCheckDropMineComboFrame>(call.sp())->savedS0;
                call.leave(v0, 4);
                call.leave64(a0, thisSaved);
                foundFrame.setFull(savedS0);
                frameFound = foundFrame;
                searchedFrames.setFull(savedS1);
                framesSearched = searchedFrames;
                theCombo.setFull(savedS2);
                self = theCombo;
                call.leave64(ra, savedRa);
            }
            call.leave(sp, call.sp() + 0x50);
            call.jumpGuest(kClearCombo);
            return;
        }
    }
    call.leave64(ra, as<ComboCheckDropMineComboFrame>(call.sp())->savedRa);
downHeld:
    call.leave64(s3, as<ComboCheckDropMineComboFrame>(call.sp())->savedS3);
leftHeld:
    theCombo.setFull(as<ComboCheckDropMineComboFrame>(call.sp())->savedS2);
    searchedFrames.setFull(as<ComboCheckDropMineComboFrame>(call.sp())->savedS1);
    foundFrame.setFull(as<ComboCheckDropMineComboFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x11dfa8, 0x11dfecu, 0x11e03cu, 0x11e0b0u, 0x11e120u, 0x11e158u, 0x11e1d0u, 0x11e248u);
TMB_WAITS(0x11dfa8);

// void Combo::CheckGasCanCombo(void): looks for the gas-can sequence in the same 60-frame input rings (see
// CheckDropMineCombo). While active (+0x30) the frame time is added to +0x20. With downPressed: ring +0x34 within 20
// frames, then ring +0x124 within 20; with leftButtonPressed: rings +0x4e4 (15), +0x3f4 (15), +0x4e4 (20). Found in
// fewer than 60 frames the combo fires (+0 = 6) and clearCombo runs (a call after the down sequence, the tail call
// after the left one).
// s2 this, s0 the frame found, s1 frames looked at, s3 found, a2 the ring index.
TMB_ROUTINE(0x11e2f8, "CheckGasCanCombo__5Combo", calls, none)
{
    uint32_t combosActive;
    uint32_t combosActive2;
    uint32_t stickDownHistory2;
    uint32_t dropMineCharge2;
    uint32_t historyFrame3Plus59;
    uint32_t historyFrame2Plus59;
    uint32_t downPressed;
    uint32_t dpadUpHistory;
    uint32_t stickDownHistory;
    uint32_t dpadUpIndexNonNeg;
    uint32_t stickUpIndexNonNeg;
    uint32_t stickUpIndexNonNeg2;
    uint32_t stickDownIndexNonNeg2;
    uint32_t stickDownIndexNonNeg3;
    uint32_t dpadDownIndexNonNeg;
    uint32_t dpadDownIndexNonNeg2;
    uint32_t stickDownIndexNonNeg;
    uint32_t dpadUpPrevNonNeg;
    uint32_t stickDownIndexWrapped2;
    uint32_t dpadUpIndexWrapped;
    uint32_t frameFoundPlus59;
    uint32_t dpadDownIndexWrapped;
    uint32_t stickDownPrevInRange;
    uint32_t stickDownIndexWrapped;
    uint32_t frameFoundPlus592;
    uint32_t stickUpIndexWrapped;
    uint32_t frameFoundPlus593;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kClearCombo = 0x11f840, kTimerGetFieldsLastFrame = 0x1f6a50, kAfterTimerGetFieldsLastFrame = 0x11e33c, kAfterClearCombo = 0x11e43c, kSearchDown1 = 0x11e370, kSearchDown2 = 0x11e3e8, kSearchLeft1 = 0x11e478, kSearchLeft2 = 0x11e4f0, kSearchLeft3 = 0x11e560
    };
    const RegVar lookBack{call, a1}; // a1, role 3,5,8,10,12
    const RegVar fieldsLastFrame{call, v0}; // v0, role 3
    const RegVar inSearchWindow{call, v0}; // v0, role 5,11,19,24,29
    const RegVar searchOpen{call, v0}; // v0, role 14,32
    const RegVar comboArg{call, a0}; // a0, role 0
    const RegVar comboFound{call, s3}; // s3, role 1,2,3,4,5,6,7,8,9
    const RegVar ringIndex{call, a2}; // a2
    const RegVar foundFrame{call, s0}; // s0
    const RegVar searchedFrames{call, s1}; // s1
    const RegVar theCombo{call, s2}; // s2
    const RegVar ringBase{call, t0}; // t0
    uint32_t framesSearched = searchedFrames; // what s1 holds (a resume re-enters here)
    uint32_t frameFound = foundFrame; // what s0 holds (a resume re-enters here)
    uint32_t self = theCombo; // what s2 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTimerGetFieldsLastFrame:
        goto afterTimerGetFieldsLastFrame;
    case kSearchDown1:
        goto searchDown1;
    case kSearchDown2:
        goto searchDown2;
    case kAfterClearCombo:
        goto afterClearCombo;
    case kSearchLeft1:
        goto searchLeft1;
    case kSearchLeft2:
        goto searchLeft2;
    case kSearchLeft3:
        goto searchLeft3;
    default:
        return;
    }
    call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
    {
        downPressed = sdata->downPressed;
        const uint64_t combo = comboArg.full();
        const uint32_t historyFrame = as<Combo>(static_cast<uint32_t>(combo))->historyFrame;
        call.leave(v0, downPressed);
        foundFrame = historyFrame;
        frameFound = foundFrame;
        searchedFrames = 0;
        framesSearched = searchedFrames;
        theCombo.setFull(combo);
        self = theCombo;
        comboFound = 0;
    }
    if (wide(downPressed) == 0)
        goto afterClearCombo;
    combosActive = as<Combo>(self)->combosActive;
    {
        const bool c = wide(combosActive) == 0;
        call.leave(v0, sdata->leftButtonPressed);
        if (c)
            goto checkLeft;
    }
    searchedFrames = 1;
    framesSearched = searchedFrames;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame)) return;
afterTimerGetFieldsLastFrame:
    {
        const uint32_t historyFrame2 = as<Combo>(self)->historyFrame;
        const uint32_t dropMineCharge = as<Combo>(self)->dropMineCharge;
        const uint32_t dpadUpRing = self + 0x34;
        const uint32_t historyFrame2Minus1 = historyFrame2 - 0x1;
        historyFrame2Plus59 = historyFrame2 + 0x3b;
        dpadUpPrevNonNeg = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(historyFrame2Minus1));
        dropMineCharge2 = dropMineCharge + fieldsLastFrame;
        call.leave(v1, dpadUpPrevNonNeg);
        call.leave(a0, dropMineCharge2);
        call.leave(a1, historyFrame2Plus59);
        ringIndex = historyFrame2Minus1;
        call.leave(a3, historyFrame2);
        ringBase = dpadUpRing;
    }
    if (wide(dpadUpPrevNonNeg) == 0)
        ringIndex.setFull(wide(historyFrame2Plus59));
    as<Combo>(self)->dropMineCharge = dropMineCharge2;
    call.leave(v0, ringIndex << 2);
    lookBack = 1;
    goto testDown1;
searchDown1:
    inSearchWindow = static_cast<int64_t>(lookBack.full()) < 20;
    ringIndex = call.reg(a3) - lookBack;
    if (inSearchWindow.full() == 0)
        goto checkDown1;
    {
        dpadUpIndexNonNeg = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        dpadUpIndexWrapped = ringIndex + 0x3c;
        call.leave(v0, dpadUpIndexNonNeg);
        call.leave(v1, dpadUpIndexWrapped);
    }
    if (wide(dpadUpIndexNonNeg) == 0)
        ringIndex.setFull(wide(dpadUpIndexWrapped));
    searchedFrames = framesSearched + 1;
    framesSearched = searchedFrames;
    call.leave(v0, ringIndex << 2);
testDown1:
    {
        const uint32_t dpadUpAt = ringBase + call.reg(v0);
        // type: dpadUpAt Combo 0x34
        dpadUpHistory = element<&Combo::dpadUpHistory>(dpadUpAt);
        call.leave(v0, dpadUpAt);
        call.leave(v1, dpadUpHistory);
    }
    if (wide(dpadUpHistory) == 0)
    {
        call.leave(a1, lookBack + 1);
        if (call.checkpoint(32, kSearchDown1)) return;
        goto searchDown1;
    }
    call.move(s0, a2);
    frameFound = foundFrame;
    comboFound = 1;
checkDown1:
    ringIndex = frameFound - 0x1;
    if (comboFound.full() == 0)
        goto afterClearCombo;
    {
        dpadDownIndexNonNeg = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        frameFoundPlus59 = frameFound + 0x3b;
        call.leave(v0, dpadDownIndexNonNeg);
        call.leave(v1, frameFoundPlus59);
    }
    if (wide(dpadDownIndexNonNeg) == 0)
        ringIndex.setFull(wide(frameFoundPlus59));
    {
        const uint32_t dpadDownRing = self + 0x124;
        const uint32_t dpadDownOffset = ringIndex << 2;
        const uint32_t dpadDownAt = dpadDownRing + dpadDownOffset;
        // type: dpadDownAt Combo 0x124
        const uint32_t dpadDownHistory = element<&Combo::dpadDownHistory>(dpadDownAt);
        const uint32_t framesLooked = framesSearched + 1;
        call.leave(v0, dpadDownAt);
        call.leave(v1, dpadDownHistory);
        call.leave(a0, dpadDownRing);
        lookBack = 1;
        searchedFrames = framesLooked;
        framesSearched = searchedFrames;
        comboFound = 0;
    }
    goto testDown2;
searchDown2:
    inSearchWindow = static_cast<int64_t>(lookBack.full()) < 20;
    ringIndex = frameFound - lookBack;
    if (inSearchWindow.full() == 0)
        goto downFound;
    {
        dpadDownIndexNonNeg2 = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        dpadDownIndexWrapped = ringIndex + 0x3c;
        call.leave(v0, dpadDownIndexNonNeg2);
        call.leave(v1, dpadDownIndexWrapped);
    }
    if (wide(dpadDownIndexNonNeg2) == 0)
        ringIndex.setFull(wide(dpadDownIndexWrapped));
    {
        const uint32_t framesLooked2 = framesSearched + 1;
        const uint32_t dpadDownOffset2 = ringIndex << 2;
        const uint32_t dpadDownAt2 = call.reg(a0) + dpadDownOffset2;
        // type: dpadDownAt2 Combo 0x124
        const uint32_t dpadDownHistory2 = element<&Combo::dpadDownHistory>(dpadDownAt2);
        call.leave(v0, dpadDownAt2);
        call.leave(v1, dpadDownHistory2);
        searchedFrames = framesLooked2;
        framesSearched = searchedFrames;
    }
testDown2:
    if (call.reg64(v1) == 0)
    {
        call.leave(a1, lookBack + 1);
        if (call.checkpoint(32, kSearchDown2)) return;
        goto searchDown2;
    }
    comboFound = 1;
downFound:
    searchOpen = static_cast<int64_t>(searchedFrames.full()) < 60;
    if (comboFound.full() != 0)
    {
        {
            const bool c = searchOpen.full() == 0;
            call.leave(v0, 6);
            if (c)
                goto afterClearCombo;
        }
        call.move(a0, s2);
        as<Combo>(self)->comboCode = call.reg(v0);
        if (call.callGuest(8, kClearCombo, kAfterClearCombo)) return;
    }
afterClearCombo:
    call.leave(v0, sdata->leftButtonPressed);
checkLeft:
    call.leave64(ra, as<ComboCheckGasCanComboFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        goto done;
    combosActive2 = as<Combo>(self)->combosActive;
    call.leave(v0, combosActive2);
    call.leave(v1, 0xffffffff);
    if (wide(combosActive2) == 0)
        goto done;
    {
        const uint32_t historyFrame3 = as<Combo>(self)->historyFrame;
        const uint32_t stickDownRing = self + 0x4e4;
        const uint32_t historyFrame3Minus1 = historyFrame3 - 0x1;
        historyFrame3Plus59 = historyFrame3 + 0x3b;
        stickDownPrevInRange = static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(wide(historyFrame3Minus1));
        const uint32_t framesLooked3 = framesSearched + 1;
        call.leave(v1, stickDownPrevInRange);
        call.leave(a0, historyFrame3Plus59);
        lookBack = 1;
        ringIndex = historyFrame3Minus1;
        call.leave(a3, historyFrame3);
        ringBase = stickDownRing;
        searchedFrames = framesLooked3;
        framesSearched = searchedFrames;
    }
    if (wide(stickDownPrevInRange) == 0)
        ringIndex.setFull(wide(historyFrame3Plus59));
    goto testLeft1;
searchLeft1:
    inSearchWindow = static_cast<int64_t>(lookBack.full()) < 15;
    ringIndex = call.reg(a3) - lookBack;
    if (inSearchWindow.full() == 0)
        goto checkLeft1;
    {
        stickDownIndexNonNeg = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        stickDownIndexWrapped = ringIndex + 0x3c;
        call.leave(v0, stickDownIndexNonNeg);
        call.leave(v1, stickDownIndexWrapped);
    }
    if (wide(stickDownIndexNonNeg) == 0)
        ringIndex.setFull(wide(stickDownIndexWrapped));
    searchedFrames = framesSearched + 1;
    framesSearched = searchedFrames;
testLeft1:
    {
        const uint32_t stickDownOffset = ringIndex << 2;
        const uint32_t stickDownAt = ringBase + stickDownOffset;
        // type: stickDownAt Combo 0x4e4
        stickDownHistory = element<&Combo::stickDownHistory>(stickDownAt);
        call.leave(v0, stickDownAt);
        call.leave(v1, stickDownHistory);
    }
    if (wide(stickDownHistory) == 0)
    {
        call.leave(a1, lookBack + 1);
        if (call.checkpoint(32, kSearchLeft1)) return;
        goto searchLeft1;
    }
    call.move(s0, a2);
    frameFound = foundFrame;
    comboFound = 1;
checkLeft1:
    ringIndex = frameFound - 0x1;
    if (comboFound.full() == 0)
        goto notFound;
    {
        stickUpIndexNonNeg = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        frameFoundPlus592 = frameFound + 0x3b;
        call.leave(v0, stickUpIndexNonNeg);
        call.leave(v1, frameFoundPlus592);
    }
    if (wide(stickUpIndexNonNeg) == 0)
        ringIndex.setFull(wide(frameFoundPlus592));
    {
        const uint32_t stickUpRing = self + 0x3f4;
        const uint32_t stickUpOffset = ringIndex << 2;
        const uint32_t stickUpAt = stickUpRing + stickUpOffset;
        // type: stickUpAt Combo 0x3f4
        const uint32_t stickUpHistory = element<&Combo::stickUpHistory>(stickUpAt);
        const uint32_t framesLooked4 = framesSearched + 1;
        call.leave(v0, stickUpAt);
        call.leave(v1, stickUpHistory);
        call.leave(a0, stickUpRing);
        lookBack = 1;
        searchedFrames = framesLooked4;
        framesSearched = searchedFrames;
        comboFound = 0;
    }
    goto testLeft2;
searchLeft2:
    inSearchWindow = static_cast<int64_t>(lookBack.full()) < 15;
    ringIndex = frameFound - lookBack;
    if (inSearchWindow.full() == 0)
        goto checkLeft2;
    {
        stickUpIndexNonNeg2 = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        stickUpIndexWrapped = ringIndex + 0x3c;
        call.leave(v0, stickUpIndexNonNeg2);
        call.leave(v1, stickUpIndexWrapped);
    }
    if (wide(stickUpIndexNonNeg2) == 0)
        ringIndex.setFull(wide(stickUpIndexWrapped));
    {
        const uint32_t framesLooked5 = framesSearched + 1;
        const uint32_t stickUpOffset2 = ringIndex << 2;
        const uint32_t stickUpAt2 = call.reg(a0) + stickUpOffset2;
        // type: stickUpAt2 Combo 0x3f4
        const uint32_t stickUpHistory2 = element<&Combo::stickUpHistory>(stickUpAt2);
        call.leave(v0, stickUpAt2);
        call.leave(v1, stickUpHistory2);
        searchedFrames = framesLooked5;
        framesSearched = searchedFrames;
    }
testLeft2:
    if (call.reg64(v1) == 0)
    {
        call.leave(a1, lookBack + 1);
        if (call.checkpoint(32, kSearchLeft2)) return;
        goto searchLeft2;
    }
    call.move(s0, a2);
    frameFound = foundFrame;
    comboFound = 1;
checkLeft2:
    ringIndex = frameFound - 0x1;
    if (comboFound.full() == 0)
        goto notFound;
    {
        stickDownIndexNonNeg2 = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        frameFoundPlus593 = frameFound + 0x3b;
        call.leave(v0, stickDownIndexNonNeg2);
        call.leave(v1, frameFoundPlus593);
    }
    if (wide(stickDownIndexNonNeg2) == 0)
        ringIndex.setFull(wide(frameFoundPlus593));
    {
        const uint32_t stickDownOffset2 = ringIndex << 2;
        const uint32_t stickDownAt2 = ringBase + stickDownOffset2;
        const uint32_t framesLooked6 = framesSearched + 1;
        call.leave(v0, stickDownAt2);
        lookBack = 1;
        searchedFrames = framesLooked6;
        framesSearched = searchedFrames;
        comboFound = 0;
    }
    goto testLeft3;
searchLeft3:
    inSearchWindow = static_cast<int64_t>(lookBack.full()) < 20;
    ringIndex = frameFound - lookBack;
    if (inSearchWindow.full() == 0)
        goto leftFound;
    {
        stickDownIndexNonNeg3 = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringIndex.full());
        stickDownIndexWrapped2 = ringIndex + 0x3c;
        call.leave(v0, stickDownIndexNonNeg3);
        call.leave(v1, stickDownIndexWrapped2);
    }
    if (wide(stickDownIndexNonNeg3) == 0)
        ringIndex.setFull(wide(stickDownIndexWrapped2));
    {
        const uint32_t framesLooked7 = framesSearched + 1;
        const uint32_t stickDownOffset3 = ringIndex << 2;
        const uint32_t stickDownAt3 = ringBase + stickDownOffset3;
        call.leave(v0, stickDownAt3);
        searchedFrames = framesLooked7;
        framesSearched = searchedFrames;
    }
testLeft3:
    // type: v0 Combo 0x4e4
    stickDownHistory2 = element<&Combo::stickDownHistory>(call.reg(v0));
    call.leave(v1, stickDownHistory2);
    if (wide(stickDownHistory2) == 0)
    {
        call.leave(a1, lookBack + 1);
        if (call.checkpoint(32, kSearchLeft3)) return;
        goto searchLeft3;
    }
    comboFound = 1;
leftFound:
    searchOpen = static_cast<int64_t>(searchedFrames.full()) < 60;
    if (comboFound.full() != 0)
    {
        call.leave64(ra, as<ComboCheckGasCanComboFrame>(call.sp())->savedRa);
        if (searchOpen.full() == 0)
            goto done;
        {
            const uint64_t thisSaved = theCombo.full();
            as<Combo>(self)->comboCode = 6u;
            const uint64_t savedS3 = as<ComboCheckGasCanComboFrame>(call.sp())->savedS3;
            const uint64_t savedS2 = as<ComboCheckGasCanComboFrame>(call.sp())->savedS2;
            const uint64_t savedS1 = as<ComboCheckGasCanComboFrame>(call.sp())->savedS1;
            const uint64_t savedS0 = as<ComboCheckGasCanComboFrame>(call.sp())->savedS0;
            call.leave(v0, 6);
            call.leave64(a0, thisSaved);
            foundFrame.setFull(savedS0);
            frameFound = foundFrame;
            searchedFrames.setFull(savedS1);
            framesSearched = searchedFrames;
            theCombo.setFull(savedS2);
            self = theCombo;
            call.leave64(s3, savedS3);
        }
        call.leave(sp, call.sp() + 0x50);
        call.jumpGuest(kClearCombo);
        return;
    }
notFound:
    call.leave64(ra, as<ComboCheckGasCanComboFrame>(call.sp())->savedRa);
done:
    call.leave64(s3, as<ComboCheckGasCanComboFrame>(call.sp())->savedS3);
    theCombo.setFull(as<ComboCheckGasCanComboFrame>(call.sp())->savedS2);
    searchedFrames.setFull(as<ComboCheckGasCanComboFrame>(call.sp())->savedS1);
    foundFrame.setFull(as<ComboCheckGasCanComboFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x11e2f8, 0x11e33cu, 0x11e370u, 0x11e3e8u, 0x11e43cu, 0x11e478u, 0x11e4f0u, 0x11e560u);
TMB_WAITS(0x11e2f8);

// void Combo::Update(Vehicle *car): reads the pad each frame. +0 cleared, the frame count +8 stepped; the buttons of
// pad +4 (inputGetInput) go to upPressed (0x10), downPressed (0x40), leftPressed (0x80), rightPressed (0x20),
// trianglePressed (0x1000), circlePressed (0x2000), xPressed (0x4000), squarePressed (0x8000), L1Pressed (0x400),
// L2Pressed (0x100), R1Pressed (0x800), R2Pressed (0x200), selectPressed (1), leftButtonPressed (2). The ring index
// +0x1c steps (0..59) and the d-pad goes to the rings +0x34 (up), +0x124 (down), +0x214 (left), +0x304 (right); the
// two analog axes (inputFixAnalogValue 2 and 3, kept in joyStick) mark below -126 / above 126 in rings +0x5d4/+0x6c4
// and +0x3f4/+0x4e4. Secret codes: once all is released (+0xc) the next press is recorded as a digit (up 1, down 2,
// left 3, right 4, with L1+L2+R1+R2 held triangle 5, circle 6, x 7, square 8, select 13) in the 4-byte code +0x18
// (+0x10 digits, +0x14 time reset); with L1+L2+R1+R2 held a known code (0x02080808, 0x00050505, ...) is stored in +0
// and clearSecretCode runs, as it does when +0x14 passes 30 frames or after 4 digits. While active (+0x30) the
// combos are checked (shield, cloak, freeze, rear fire, drop mine; gas can for car +0x2140 = 4; the four special
// directions for 1); with nothing held and the analog rings clear the combos turn active. +0x28 counts frames and at
// 1201 clears +0x24.
// s0 this, s1 car.
TMB_ROUTINE(0x11c750, "Update__5ComboP7Vehicle", calls, none)
{
    uint32_t historyFrame7;
    uint32_t historyFrame8;
    uint32_t secretCodeReleased;
    uint32_t downPressed3;
    uint32_t leftPressed3;
    uint32_t rightPressed3;
    uint32_t selectPressed2;
    uint32_t secretCode2;
    uint32_t leftPressed4;
    uint32_t launcherWeapon;
    uint32_t rightPressed4;
    uint32_t upPressed3;
    uint32_t downPressed4;
    uint32_t selectPressed3;
    uint32_t stickLeftHistory;
    uint32_t stickRightHistory;
    uint32_t stickDownHistory;
    uint32_t stickUpHistory;
    uint32_t historyFrame6Below60;
    uint32_t stickBelowMin;
    uint32_t stickBelowMin2;
    uint64_t secretCodeA;
    uint64_t secretCodeB;
    uint64_t secretCodeC;
    uint32_t codeTimeBelow31;
    uint32_t digitsBelow4;
    uint32_t initBelow1201;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCheckShieldCombo = 0x11cd88, kCheckCloakCombo = 0x11d3e8, kCheckFreezeCombo = 0x11d9d8, kCheckRearFireCombo = 0x11dcc0, kCheckDropMineCombo = 0x11dfa8, kCheckGasCanCombo = 0x11e2f8, kCheckSpecUpCombo = 0x11e5e8, kCheckSpecDownCombo = 0x11ea78, kCheckSpecLeftCombo = 0x11ef08, kCheckSpecRightCombo = 0x11f398, kClearSecretCode = 0x11f828, kInputGetInput = 0x1d8770, kInputFixAnalogValue = 0x1d8da8, kTimerGetFieldsLastFrame = 0x1f6a50, kAfterInputGetInput1 = 0x11c784, kAfterInputGetInput2 = 0x11c798, kAfterInputGetInput3 = 0x11c7ac, kAfterInputGetInput4 = 0x11c7c0, kAfterInputGetInput5 = 0x11c7d4, kAfterInputGetInput6 = 0x11c7e8, kAfterInputGetInput7 = 0x11c7fc, kAfterInputGetInput8 = 0x11c810, kAfterInputGetInput9 = 0x11c824, kAfterInputGetInput10 = 0x11c838, kAfterInputGetInput11 = 0x11c84c, kAfterInputGetInput12 = 0x11c860, kAfterInputGetInput13 = 0x11c874, kAfterInputGetInput14 = 0x11c888, kAfterInputFixAnalogValue1 = 0x11c8e4, kAfterInputFixAnalogValue2 = 0x11c94c, kAfterClearSecretCode1 = 0x11cb9c, kAfterTimerGetFieldsLastFrame = 0x11cc20, kAfterClearSecretCode2 = 0x11cc3c, kAfterClearSecretCode3 = 0x11cc54, kAfterCheckShieldCombo = 0x11cc68, kAfterCheckCloakCombo = 0x11cc70, kAfterCheckFreezeCombo = 0x11cc78, kAfterCheckRearFireCombo = 0x11cc80, kAfterCheckDropMineCombo = 0x11cc88, kAfterCheckGasCanCombo = 0x11cca0, kAfterCheckSpecUpCombo = 0x11ccb8, kAfterCheckSpecDownCombo = 0x11ccc0, kAfterCheckSpecLeftCombo = 0x11ccc8, kAfterCheckSpecRightCombo = 0x11ccd0
    };
    const RegVar upInput{call, v0}; // v0, role 2
    const RegVar downInput{call, v0}; // v0, role 4
    const RegVar leftInput{call, v0}; // v0, role 6
    const RegVar rightInput{call, v0}; // v0, role 8
    const RegVar triangleInput{call, v0}; // v0, role 10
    const RegVar circleInput{call, v0}; // v0, role 12
    const RegVar crossInput{call, v0}; // v0, role 14
    const RegVar squareInput{call, v0}; // v0, role 16
    const RegVar l1Input{call, v0}; // v0, role 18
    const RegVar l2Input{call, v0}; // v0, role 19
    const RegVar r1Input{call, v0}; // v0, role 21
    const RegVar r2Input{call, v0}; // v0, role 23
    const RegVar selectInput{call, v0}; // v0, role 25
    const RegVar leftButtonInput{call, v0}; // v0, role 27
    const RegVar stickXValue{call, v0}; // v0, role 30
    const RegVar stickXLow{call, v0}; // v0, role 33
    const RegVar stickYValue{call, v0}; // v0, role 37
    const RegVar stickYLow{call, v0}; // v0, role 40
    const RegVar upHeld{call, v0}; // v0, role 43,88
    const RegVar l2Held{call, v0}; // v0, role 51,64,92
    const RegVar r1Held{call, v0}; // v0, role 52,65,93
    const RegVar r2Held{call, v0}; // v0, role 53,66,94
    const RegVar triangleHeld{call, v0}; // v0, role 54,98
    const RegVar knownCode{call, v0}; // v0, role 67,68,73,75,76,78,81,83,85
    const RegVar knownCodeLower{call, v0}; // v0, role 69,71,79
    const RegVar rightHeld{call, v0}; // v0, role 87
    const RegVar downHeld{call, v0}; // v0, role 89
    const RegVar selectHeld{call, v0}; // v0, role 90
    const RegVar l1Held{call, v0}; // v0, role 91
    const RegVar crossHeld{call, v0}; // v0, role 95
    const RegVar squareHeld{call, v0}; // v0, role 96
    const RegVar circleHeld{call, v0}; // v0, role 97
    const RegVar fieldsLastFrame{call, v0}; // v0, role 100
    const RegVar l1Down{call, v1}; // v1, role 32
    const RegVar enteredCode{call, v1}; // v1, role 39
    const RegVar comboArg{call, a0}; // a0, role 0
    const RegVar vehicleArg{call, a1}; // a1, role 0
    const RegVar thisCombo{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterInputGetInput1:
        goto afterInputGetInput1;
    case kAfterInputGetInput2:
        goto afterInputGetInput2;
    case kAfterInputGetInput3:
        goto afterInputGetInput3;
    case kAfterInputGetInput4:
        goto afterInputGetInput4;
    case kAfterInputGetInput5:
        goto afterInputGetInput5;
    case kAfterInputGetInput6:
        goto afterInputGetInput6;
    case kAfterInputGetInput7:
        goto afterInputGetInput7;
    case kAfterInputGetInput8:
        goto afterInputGetInput8;
    case kAfterInputGetInput9:
        goto afterInputGetInput9;
    case kAfterInputGetInput10:
        goto afterInputGetInput10;
    case kAfterInputGetInput11:
        goto afterInputGetInput11;
    case kAfterInputGetInput12:
        goto afterInputGetInput12;
    case kAfterInputGetInput13:
        goto afterInputGetInput13;
    case kAfterInputGetInput14:
        goto afterInputGetInput14;
    case kAfterInputFixAnalogValue1:
        goto afterInputFixAnalogValue1;
    case kAfterInputFixAnalogValue2:
        goto afterInputFixAnalogValue2;
    case kAfterClearSecretCode1:
        goto afterClearSecretCode1;
    case kAfterTimerGetFieldsLastFrame:
        goto afterTimerGetFieldsLastFrame;
    case kAfterClearSecretCode2:
        goto afterClearSecretCode2;
    case kAfterClearSecretCode3:
        goto afterClearSecretCode3;
    case kAfterCheckShieldCombo:
        goto afterCheckShieldCombo;
    case kAfterCheckCloakCombo:
        goto afterCheckCloakCombo;
    case kAfterCheckFreezeCombo:
        goto afterCheckFreezeCombo;
    case kAfterCheckRearFireCombo:
        goto afterCheckRearFireCombo;
    case kAfterCheckDropMineCombo:
        goto afterCheckDropMineCombo;
    case kAfterCheckGasCanCombo:
        goto afterCheckGasCanCombo;
    case kAfterCheckSpecUpCombo:
        goto afterCheckSpecUpCombo;
    case kAfterCheckSpecDownCombo:
        goto afterCheckSpecDownCombo;
    case kAfterCheckSpecLeftCombo:
        goto afterCheckSpecLeftCombo;
    case kAfterCheckSpecRightCombo:
        goto afterCheckSpecRightCombo;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        {
            const uint64_t car = vehicleArg.full();
            const uint64_t combo6 = comboArg.full();
            as<Combo>(static_cast<uint32_t>(combo6))->comboCode = 0;
            const uint32_t framesSinceClear = as<Combo>(static_cast<uint32_t>(combo6))->framesSinceClear;
            const uint32_t inputPad = as<Combo>(static_cast<uint32_t>(combo6))->inputPad;
            const uint32_t framesSinceClear2 = framesSinceClear + 1;
            as<Combo>(static_cast<uint32_t>(combo6))->framesSinceClear = framesSinceClear2;
            const uint64_t comboSaved = combo6;
            self = static_cast<uint32_t>(comboSaved);
            const uint64_t carSaved = car;
            vehicle = static_cast<uint32_t>(carSaved);
            call.leave(v0, framesSinceClear2);
            call.leave(a0, 0x10);
            call.leave(a1, inputPad);
            thisCombo.setFull(comboSaved);
            call.leave64(s1, carSaved);
        }
    }
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput1)) return;
afterInputGetInput1:
    {
        const uint32_t upPressed2 = 0 < upInput.full();
        const uint32_t inputPad2 = as<Combo>(self)->inputPad;
        sdata->upPressed = upPressed2;
        call.leave(v0, upPressed2);
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput2, {argIn(a0, 0x40), argIn(a1, inputPad2)})) return;
    }
afterInputGetInput2:
    {
        const uint32_t downPressed2 = 0 < downInput.full();
        const uint32_t inputPad3 = as<Combo>(self)->inputPad;
        sdata->downPressed = downPressed2;
        call.leave(v0, downPressed2);
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput3, {argIn(a0, 0x80), argIn(a1, inputPad3)})) return;
    }
afterInputGetInput3:
    {
        const uint32_t leftPressed2 = 0 < leftInput.full();
        const uint32_t inputPad4 = as<Combo>(self)->inputPad;
        sdata->leftPressed = leftPressed2;
        call.leave(v0, leftPressed2);
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput4, {argIn(a0, 0x20), argIn(a1, inputPad4)})) return;
    }
afterInputGetInput4:
    {
        const uint32_t rightPressed2 = 0 < rightInput.full();
        const uint32_t inputPad5 = as<Combo>(self)->inputPad;
        sdata->rightPressed = rightPressed2;
        call.leave(v0, rightPressed2);
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput5, {argIn(a0, 0x1000), argIn(a1, inputPad5)})) return;
    }
afterInputGetInput5:
    {
        const uint32_t trianglePressed = 0 < triangleInput.full();
        const uint32_t inputPad6 = as<Combo>(self)->inputPad;
        sdata->trianglePressed = trianglePressed;
        call.leave(v0, trianglePressed);
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput6, {argIn(a0, 0x2000), argIn(a1, inputPad6)})) return;
    }
afterInputGetInput6:
    {
        const uint32_t circlePressed = 0 < circleInput.full();
        const uint32_t inputPad7 = as<Combo>(self)->inputPad;
        sdata->circlePressed = circlePressed;
        call.leave(v0, circlePressed);
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput7, {argIn(a0, 0x4000), argIn(a1, inputPad7)})) return;
    }
afterInputGetInput7:
    {
        const uint32_t xPressed = 0 < crossInput.full();
        const uint32_t inputPad8 = as<Combo>(self)->inputPad;
        sdata->xPressed = xPressed;
        call.leave(v0, xPressed);
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput8, {argIn64(a0, 0x8000ull), argIn(a1, inputPad8)})) return;
    }
afterInputGetInput8:
    {
        const uint32_t squarePressed = 0 < squareInput.full();
        const uint32_t inputPad9 = as<Combo>(self)->inputPad;
        sdata->squarePressed = squarePressed;
        call.leave(v0, squarePressed);
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput9, {argIn(a0, 0x400), argIn(a1, inputPad9)})) return;
    }
afterInputGetInput9:
    {
        const uint32_t l1Pressed2 = 0 < l1Input.full();
        const uint32_t inputPad10 = as<Combo>(self)->inputPad;
        sdata->L1Pressed = l1Pressed2;
        call.leave(v1, l1Pressed2);
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput10, {argIn(a0, 0x100), argIn(a1, inputPad10)})) return;
    }
afterInputGetInput10:
    {
        const uint32_t l2Pressed = 0 < l2Input.full();
        const uint32_t inputPad11 = as<Combo>(self)->inputPad;
        sdata->L2Pressed = l2Pressed;
        call.leave(v0, l2Pressed);
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput11, {argIn(a0, 0x800), argIn(a1, inputPad11)})) return;
    }
afterInputGetInput11:
    {
        const uint32_t r1Pressed = 0 < r1Input.full();
        const uint32_t inputPad12 = as<Combo>(self)->inputPad;
        sdata->R1Pressed = r1Pressed;
        call.leave(v0, r1Pressed);
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput12, {argIn(a0, 0x200), argIn(a1, inputPad12)})) return;
    }
afterInputGetInput12:
    {
        const uint32_t r2Pressed = 0 < r2Input.full();
        const uint32_t inputPad13 = as<Combo>(self)->inputPad;
        sdata->R2Pressed = r2Pressed;
        call.leave(v0, r2Pressed);
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput13, {argIn(a0, 1), argIn(a1, inputPad13)})) return;
    }
afterInputGetInput13:
    {
        const uint32_t selectPressed = 0 < selectInput.full();
        const uint32_t inputPad14 = as<Combo>(self)->inputPad;
        sdata->selectPressed = selectPressed;
        call.leave(v0, selectPressed);
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput14, {argIn(a0, 2), argIn(a1, inputPad14)})) return;
    }
afterInputGetInput14:
    {
        const uint32_t historyFrame = as<Combo>(self)->historyFrame;
        sdata->leftButtonPressed = leftButtonInput;
        const uint32_t historyFrame6 = historyFrame + 1;
        historyFrame6Below60 = static_cast<int64_t>(wide(historyFrame6)) < 60;
        as<Combo>(self)->historyFrame = historyFrame6;
        call.leave(v0, historyFrame6Below60);
        call.leave(v1, historyFrame6);
    }
    if (wide(historyFrame6Below60) == 0)
    {
        as<Combo>(self)->historyFrame = 0;
    }
    {
        const uint32_t historyFrame2 = as<Combo>(self)->historyFrame;
        const uint32_t upPressed = sdata->upPressed;
        const uint32_t frame2Offset = historyFrame2 << 2;
        const uint32_t downPressed = sdata->downPressed;
        const uint32_t combo7 = self + frame2Offset;
        const uint32_t leftPressed = sdata->leftPressed;
        as<Combo>(combo7)->dpadUpHistory[0] = upPressed;
        as<Combo>(combo7)->dpadDownHistory[0] = downPressed;
        const uint32_t rightPressed = sdata->rightPressed;
        as<Combo>(combo7)->dpadLeftHistory[0] = leftPressed;
        const uint32_t inputPad15 = as<Combo>(self)->inputPad;
        as<Combo>(combo7)->dpadRightHistory[0] = rightPressed;
        call.leave(v0, rightPressed);
        call.leave(v1, combo7);
        if (call.callGuest(8, kInputFixAnalogValue, kAfterInputFixAnalogValue1, {argIn(a0, 2), argIn(a1, inputPad15), argIn(a2, upPressed), argIn(a3, downPressed), argIn(t0, leftPressed)})) return;
    }
afterInputFixAnalogValue1:
    {
        const uint64_t joyStick = stickXValue.full();
        stickBelowMin = static_cast<int64_t>(joyStick) < -126;
        sdata->joyStick = static_cast<uint32_t>(joyStick);
        call.leave(v0, stickBelowMin);
        call.leave64(v1, joyStick);
    }
    if (wide(stickBelowMin) != 0)
    {
        {
            const uint32_t historyFrame3 = as<Combo>(self)->historyFrame;
            const uint32_t frame3Offset = historyFrame3 << 2;
            const uint32_t combo8 = self + frame3Offset;
            as<Combo>(combo8)->stickLeftHistory[0] = 1u;
            call.leave(v0, combo8);
            call.leave(v1, 1);
        }
    }
    else
    {
        stickXLow = static_cast<int64_t>(call.reg64(v1)) < 127;
        {
            const bool c = stickXLow.full() != 0;
            historyFrame7 = as<Combo>(self)->historyFrame;
            call.leave(v0, historyFrame7);
            if (!c)
            {
                {
                    const uint32_t frame7Offset = historyFrame7 << 2;
                    const uint32_t combo9 = self + frame7Offset;
                    as<Combo>(combo9)->stickRightHistory[0] = 1u;
                    call.leave(v0, combo9);
                    call.leave(v1, 1);
                }
                goto analogY;
            }
        }
        {
            const uint32_t frameOffset = call.reg(v0) << 2;
            const uint32_t combo10 = self + frameOffset;
            as<Combo>(combo10)->stickLeftHistory[0] = 0;
            as<Combo>(combo10)->stickRightHistory[0] = 0;
            call.leave(v0, combo10);
            call.leave(v1, combo10);
        }
    }
analogY:
    if (call.callGuest(8, kInputFixAnalogValue, kAfterInputFixAnalogValue2, {argIn(a1, as<Combo>(self)->inputPad), argIn(a0, 3)})) return;
afterInputFixAnalogValue2:
    {
        const uint64_t joyStick2 = stickYValue.full();
        stickBelowMin2 = static_cast<int64_t>(joyStick2) < -126;
        sdata->joyStick = static_cast<uint32_t>(joyStick2);
        call.leave(v0, stickBelowMin2);
        call.leave64(v1, joyStick2);
    }
    if (wide(stickBelowMin2) != 0)
    {
        {
            const uint32_t historyFrame4 = as<Combo>(self)->historyFrame;
            const uint32_t combo = historyFrame4 << 2;
            const uint32_t combo2 = self + combo;
            // type: combo2 Combo
            as<Combo>(combo2)->stickUpHistory[0] = 1u;
            call.leave(v0, combo2);
            call.leave(v1, 1);
        }
    }
    else
    {
        stickYLow = static_cast<int64_t>(call.reg64(v1)) < 127;
        {
            const bool c = stickYLow.full() != 0;
            historyFrame8 = as<Combo>(self)->historyFrame;
            call.leave(v0, historyFrame8);
            if (!c)
            {
                {
                    const uint32_t combo3 = historyFrame8 << 2;
                    const uint32_t combo4 = self + combo3;
                    // type: combo4 Combo
                    as<Combo>(combo4)->stickDownHistory[0] = 1u;
                    call.leave(v0, combo4);
                    call.leave(v1, 1);
                }
                goto secretCode;
            }
        }
        {
            const uint32_t frameOffset2 = call.reg(v0) << 2;
            const uint32_t combo11 = self + frameOffset2;
            as<Combo>(combo11)->stickUpHistory[0] = 0;
            as<Combo>(combo11)->stickDownHistory[0] = 0;
            call.leave(v1, combo11);
        }
    }
secretCode:
    secretCodeReleased = as<Combo>(self)->secretCodeReleased;
    {
        const bool c = wide(secretCodeReleased) == 0;
        upHeld = sdata->upPressed;
        if (c)
            goto waitRelease;
    }
    call.leave(v1, 1);
    if (upHeld.full() != 0)
    {
        call.leave(v0, as<Combo>(self)->secretCodeDigits);
        goto storeDigit;
    }
    downPressed3 = sdata->downPressed;
    call.leave(v0, downPressed3);
    call.leave(v1, 2);
    if (wide(downPressed3) != 0)
    {
        call.leave(v0, as<Combo>(self)->secretCodeDigits);
        goto storeDigit;
    }
    leftPressed3 = sdata->leftPressed;
    call.leave(v0, leftPressed3);
    call.leave(v1, 3);
    if (wide(leftPressed3) != 0)
    {
        call.leave(v0, as<Combo>(self)->secretCodeDigits);
        goto storeDigit;
    }
    rightPressed3 = sdata->rightPressed;
    call.leave(v0, rightPressed3);
    call.leave(v1, 4);
    if (wide(rightPressed3) != 0)
    {
        call.leave(v0, as<Combo>(self)->secretCodeDigits);
        goto storeDigit;
    }
    l1Down = sdata->L1Pressed;
    l2Held = sdata->L2Pressed;
    if (l1Down.full() != 0)
    {
        {
            const bool c = l2Held.full() == 0;
            r1Held = sdata->R1Pressed;
            if (c)
                goto checkSelect;
        }
        {
            const bool c = r1Held.full() == 0;
            r2Held = sdata->R2Pressed;
            if (c)
                goto checkSelect;
        }
        {
            const bool c = r2Held.full() == 0;
            triangleHeld = sdata->trianglePressed;
            if (c)
                goto checkSelect;
        }
        {
            const bool c = triangleHeld.full() == 0;
            call.leave(v0, sdata->circlePressed);
            if (!c)
            {
                call.leave(v0, as<Combo>(self)->secretCodeDigits);
                call.leave(v1, 5);
                goto storeDigit;
            }
        }
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, sdata->xPressed);
            if (!c)
            {
                call.leave(v0, as<Combo>(self)->secretCodeDigits);
                call.leave(v1, 6);
                goto storeDigit;
            }
        }
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, sdata->squarePressed);
            if (!c)
            {
                call.leave(v0, as<Combo>(self)->secretCodeDigits);
                call.leave(v1, 7);
                goto storeDigit;
            }
        }
        if (call.reg64(v0) == 0)
            goto checkCode;
        call.leave(v0, as<Combo>(self)->secretCodeDigits);
        call.leave(v1, 8);
        goto storeDigit;
    }
checkSelect:
    selectPressed2 = sdata->selectPressed;
    call.leave(v0, selectPressed2);
    if (wide(selectPressed2) == 0)
        goto checkCode;
    call.leave(v0, as<Combo>(self)->secretCodeDigits);
    call.leave(v1, 0xd);
storeDigit:
    {
        const uint32_t combo5 = self + call.reg(v0);
        // type: combo5 Combo
        as<Combo>(combo5)->secretCodeByte = call.reg(v1);
        as<Combo>(self)->secretCodeReleased = 0;
        const uint32_t secretCodeDigits = as<Combo>(self)->secretCodeDigits;
        as<Combo>(self)->secretCodeTime = 0;
        const uint32_t secretCodeDigits3 = secretCodeDigits + 1;
        const uint32_t l1Pressed = sdata->L1Pressed;
        as<Combo>(self)->secretCodeDigits = secretCodeDigits3;
        call.leave(v1, l1Pressed);
    }
checkCode:
    l2Held = sdata->L2Pressed;
    if (call.reg64(v1) == 0)
        goto codeTime;
    {
        const bool c = l2Held.full() == 0;
        r1Held = sdata->R1Pressed;
        if (c)
            goto codeTime;
    }
    {
        const bool c = r1Held.full() == 0;
        r2Held = sdata->R2Pressed;
        if (c)
            goto codeTime;
    }
    {
        const bool c = r2Held.full() == 0;
        knownCode = 0x2080000;
        if (c)
            goto codeTime;
    }
    secretCode2 = std::bit_cast<uint32_t>(as<Combo>(self)->secretCode);
    enteredCode = secretCode2;
    knownCode.setFull(knownCode.full() | 0x808ull);
    as<Combo>(self)->combosActive = 0;
    if (wide(secretCode2) != knownCode.full())
    {
        knownCodeLower = static_cast<int64_t>(knownCode.full()) < static_cast<int64_t>(wide(secretCode2));
        {
            const bool c = knownCodeLower.full() != 0;
            call.leave(v0, 0x6030000);
            if (!c)
            {
                {
                    secretCodeA = 0x50505ull;
                }
                {
                    const bool c = wide(secretCode2) == secretCodeA;
                    knownCodeLower = static_cast<int64_t>(secretCodeA) < static_cast<int64_t>(wide(secretCode2));
                    if (c)
                        goto codeFound;
                }
                {
                    const bool c = knownCodeLower.full() != 0;
                    call.leave(v0, 0x50000);
                    if (!c)
                    {
                        {
                            secretCodeB = 0x10304ull;
                        }
                        {
                            const bool c = enteredCode.full() == secretCodeB;
                            knownCode = 0x10000;
                            if (c)
                                goto codeFound;
                        }
                        call.leave64(v0, knownCode.full() | 0x707ull);
                        if (enteredCode.full() == call.reg64(v0))
                        {
                            as<Combo>(self)->comboCode = enteredCode;
                            goto clearCode;
                        }
                         goto codeTime;
                    }
                }
                knownCode.setFull(call.reg64(v0) | 0x707ull);
                {
                    const bool c = enteredCode.full() == knownCode.full();
                    knownCode = 0x1020000;
                    if (c)
                        goto codeFound;
                }
                call.leave64(v0, knownCode.full() | 0x304ull);
                if (enteredCode.full() == call.reg64(v0))
                {
                    as<Combo>(self)->comboCode = enteredCode;
                    goto clearCode;
                }
                 goto codeTime;
            }
        }
        knownCode.setFull(call.reg64(v0) | 0x701ull);
        {
            const bool c = enteredCode.full() == knownCode.full();
            knownCodeLower = static_cast<int64_t>(knownCode.full()) < static_cast<int64_t>(enteredCode.full());
            if (c)
                goto codeFound;
        }
        {
            const bool c = knownCodeLower.full() != 0;
            call.leave(v0, 0x6080000);
            if (!c)
            {
                {
                    secretCodeC = 0x4030705ull;
                }
                {
                    const bool c = enteredCode.full() == secretCodeC;
                    knownCode = 0x6030000;
                    if (c)
                        goto codeFound;
                }
                call.leave64(v0, knownCode.full() | 0x603ull);
                if (enteredCode.full() == call.reg64(v0))
                {
                    as<Combo>(self)->comboCode = enteredCode;
                    goto clearCode;
                }
                 goto codeTime;
            }
        }
        knownCode.setFull(call.reg64(v0) | 0x705ull);
        {
            const bool c = enteredCode.full() == knownCode.full();
            call.leave(v0, 0x7010000);
            if (!c)
            {
                knownCode.setFull(0x7010000ull | 0x701ull);
                if (enteredCode.full() != knownCode.full())
                    goto codeTime;
            }
        }
    }
codeFound:
    as<Combo>(self)->comboCode = enteredCode;
clearCode:
    if (call.callGuest(8, kClearSecretCode, kAfterClearSecretCode1, {argIn64(a0, thisCombo.full())})) return;
afterClearSecretCode1:
     goto codeTime;
waitRelease:
    leftPressed4 = sdata->leftPressed;
    {
        const bool c = wide(leftPressed4) != 0;
        rightHeld = sdata->rightPressed;
        if (c)
            goto codeTime;
    }
    {
        const bool c = rightHeld.full() != 0;
        upHeld = sdata->upPressed;
        if (c)
            goto codeTime;
    }
    {
        const bool c = upHeld.full() != 0;
        downHeld = sdata->downPressed;
        if (c)
            goto codeTime;
    }
    {
        const bool c = downHeld.full() != 0;
        selectHeld = sdata->selectPressed;
        if (c)
            goto codeTime;
    }
    {
        const bool c = selectHeld.full() != 0;
        l1Held = sdata->L1Pressed;
        if (c)
            goto codeTime;
    }
    {
        const bool c = l1Held.full() == 0;
        l2Held = sdata->L2Pressed;
        if (!c)
        {
            {
                const bool c = l2Held.full() == 0;
                r1Held = sdata->R1Pressed;
                if (c)
                    goto released;
            }
            {
                const bool c = r1Held.full() == 0;
                r2Held = sdata->R2Pressed;
                if (c)
                    goto released;
            }
            {
                const bool c = r2Held.full() == 0;
                crossHeld = sdata->xPressed;
                if (c)
                    goto released;
            }
            {
                const bool c = crossHeld.full() != 0;
                squareHeld = sdata->squarePressed;
                if (c)
                    goto codeTime;
            }
            {
                const bool c = squareHeld.full() != 0;
                circleHeld = sdata->circlePressed;
                if (c)
                    goto codeTime;
            }
            {
                const bool c = circleHeld.full() != 0;
                triangleHeld = sdata->trianglePressed;
                if (c)
                    goto codeTime;
            }
            if (triangleHeld.full() != 0)
                goto codeTime;
        }
    }
released:
    call.leave(v0, 1);
    as<Combo>(self)->secretCodeReleased = 1u;
codeTime:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame)) return;
afterTimerGetFieldsLastFrame:
    {
        const uint32_t secretCodeTime = as<Combo>(self)->secretCodeTime;
        const uint32_t secretCodeTime2 = secretCodeTime + fieldsLastFrame;
        codeTimeBelow31 = static_cast<int64_t>(wide(secretCodeTime2)) < 31;
        as<Combo>(self)->secretCodeTime = secretCodeTime2;
        call.leave(v0, codeTimeBelow31);
        call.leave(v1, secretCodeTime2);
    }
    if (wide(codeTimeBelow31) == 0)
    {
        if (call.callGuest(8, kClearSecretCode, kAfterClearSecretCode2, {argIn64(a0, thisCombo.full())})) return;
    }
afterClearSecretCode2:
    {
        const uint32_t secretCodeDigits2 = as<Combo>(self)->secretCodeDigits;
        digitsBelow4 = static_cast<int64_t>(wide(secretCodeDigits2)) < 4;
        call.leave(v0, digitsBelow4);
    }
    if (wide(digitsBelow4) != 0)
    {
        call.leave(v0, as<Combo>(self)->combosActive);
    }
    else
    {
        if (call.callGuest(8, kClearSecretCode, kAfterClearSecretCode3, {argIn64(a0, thisCombo.full())})) return;
    afterClearSecretCode3:
        call.leave(v0, as<Combo>(self)->combosActive);
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->leftPressed);
        if (c)
            goto checkIdle;
    }
    if (call.callGuest(8, kCheckShieldCombo, kAfterCheckShieldCombo, {argIn64(a0, thisCombo.full())})) return;
afterCheckShieldCombo:
    if (call.callGuest(8, kCheckCloakCombo, kAfterCheckCloakCombo, {argIn64(a0, thisCombo.full())})) return;
afterCheckCloakCombo:
    if (call.callGuest(8, kCheckFreezeCombo, kAfterCheckFreezeCombo, {argIn64(a0, thisCombo.full())})) return;
afterCheckFreezeCombo:
    if (call.callGuest(8, kCheckRearFireCombo, kAfterCheckRearFireCombo, {argIn64(a0, thisCombo.full())})) return;
afterCheckRearFireCombo:
    if (call.callGuest(8, kCheckDropMineCombo, kAfterCheckDropMineCombo, {argIn64(a0, thisCombo.full())})) return;
afterCheckDropMineCombo:
    launcherWeapon = as<Vehicle>(vehicle)->launcherWeapon;
    call.leave(v1, launcherWeapon);
    {
        const bool c = wide(launcherWeapon) != 4ull;
        call.leave(v0, 1);
        if (c)
            goto checkSpecial;
    }
    if (call.callGuest(8, kCheckGasCanCombo, kAfterCheckGasCanCombo, {argIn64(a0, thisCombo.full())})) return;
afterCheckGasCanCombo:
    call.leave(v1, as<Vehicle>(vehicle)->launcherWeapon);
    call.leave(v0, 1);
checkSpecial:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, as<Combo>(self)->framesSinceInit);
        goto countFrames;
    }
    if (call.callGuest(8, kCheckSpecUpCombo, kAfterCheckSpecUpCombo, {argIn64(a0, thisCombo.full())})) return;
afterCheckSpecUpCombo:
    if (call.callGuest(8, kCheckSpecDownCombo, kAfterCheckSpecDownCombo, {argIn64(a0, thisCombo.full())})) return;
afterCheckSpecDownCombo:
    if (call.callGuest(8, kCheckSpecLeftCombo, kAfterCheckSpecLeftCombo, {argIn64(a0, thisCombo.full())})) return;
afterCheckSpecLeftCombo:
    if (call.callGuest(8, kCheckSpecRightCombo, kAfterCheckSpecRightCombo, {argIn64(a0, thisCombo.full())})) return;
afterCheckSpecRightCombo:
    call.leave(v0, as<Combo>(self)->framesSinceInit);
    goto countFrames;
checkIdle:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Combo>(self)->framesSinceInit);
    }
    else
    {
        rightPressed4 = sdata->rightPressed;
        call.leave(v0, rightPressed4);
        if (wide(rightPressed4) != 0)
        {
            call.leave(v0, as<Combo>(self)->framesSinceInit);
            goto countFrames;
        }
        upPressed3 = sdata->upPressed;
        call.leave(v0, upPressed3);
        if (wide(upPressed3) != 0)
        {
            call.leave(v0, as<Combo>(self)->framesSinceInit);
            goto countFrames;
        }
        downPressed4 = sdata->downPressed;
        call.leave(v0, downPressed4);
        if (wide(downPressed4) != 0)
        {
            call.leave(v0, as<Combo>(self)->framesSinceInit);
            goto countFrames;
        }
        selectPressed3 = sdata->selectPressed;
        call.leave(v0, selectPressed3);
        if (wide(selectPressed3) != 0)
        {
            call.leave(v0, as<Combo>(self)->framesSinceInit);
            goto countFrames;
        }
        {
            const uint32_t historyFrame5 = as<Combo>(self)->historyFrame;
            const uint32_t frame5Offset = historyFrame5 << 2;
            const uint32_t combo12 = self + frame5Offset;
            stickUpHistory = as<Combo>(combo12 - 0x4)->stickUpHistory[1];
            call.leave(v0, stickUpHistory);
            call.leave(v1, combo12);
            call.leave(a0, frame5Offset);
        }
        if (wide(stickUpHistory) != 0)
        {
            call.leave(v0, as<Combo>(self)->framesSinceInit);
            goto countFrames;
        }
        {
            const uint64_t combo13 = call.reg64(v1);
            stickDownHistory = as<Combo>(static_cast<uint32_t>(combo13) - 0x4)->stickDownHistory[1];
            call.leave64(v0, combo13);
            call.leave(v1, stickDownHistory);
        }
        if (wide(stickDownHistory) != 0)
        {
            call.leave(v0, as<Combo>(self)->framesSinceInit);
            goto countFrames;
        }
        stickLeftHistory = as<Combo>(call.reg(v0) - 0x4)->stickLeftHistory[1];
        call.leave(v1, stickLeftHistory);
        if (wide(stickLeftHistory) != 0)
        {
            call.leave(v0, as<Combo>(self)->framesSinceInit);
            goto countFrames;
        }
        stickRightHistory = as<Combo>(call.reg(v0) - 0x4)->stickRightHistory[1];
        call.leave(v1, stickRightHistory);
        if (wide(stickRightHistory) != 0)
        {
            call.leave(v0, as<Combo>(self)->framesSinceInit);
            goto countFrames;
        }
        {
            as<Combo>(self)->combosActive = 1u;
            const uint32_t framesSinceInit = as<Combo>(self)->framesSinceInit;
            call.leave(v0, framesSinceInit);
        }
    }
countFrames:
    {
        const uint32_t framesSinceInit2 = call.reg(v0) + 1;
        initBelow1201 = static_cast<int64_t>(wide(framesSinceInit2)) < 1201;
        as<Combo>(self)->framesSinceInit = framesSinceInit2;
        call.leave(v0, framesSinceInit2);
        call.leave(v1, initBelow1201);
    }
    if (wide(initBelow1201) == 0)
    {
        as<Combo>(self)->unlockCodeArmed = 0;
    }
    return finish();
}
TMB_RESUMES(0x11c750, 0x11c784u, 0x11c798u, 0x11c7acu, 0x11c7c0u, 0x11c7d4u, 0x11c7e8u, 0x11c7fcu, 0x11c810u, 0x11c824u, 0x11c838u, 0x11c84cu, 0x11c860u, 0x11c874u, 0x11c888u, 0x11c8e4u, 0x11c94cu, 0x11cb9cu, 0x11cc20u, 0x11cc3cu, 0x11cc54u, 0x11cc68u, 0x11cc70u, 0x11cc78u, 0x11cc80u, 0x11cc88u, 0x11cca0u, 0x11ccb8u, 0x11ccc0u, 0x11ccc8u, 0x11ccd0u);
TMB_WAITS(0x11c750);
