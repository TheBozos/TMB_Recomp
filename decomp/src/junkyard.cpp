// TMB decompilation: junkyard, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
#include "records/HierCsPool.h"
#include "records/TunnelDoor.h"
using tmb::decomp::records::GameData;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::TunnelDoor;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/hierhead.h"
#include "records/hierobject.h"
using tmb::decomp::records::hierhead;
using tmb::decomp::records::hierobject;
#include "records/TheGame.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::TheGame;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/Destructible.h"
#include "records/AttractGroup.h"
#include "records/hiergroup.h"
#include "records/GameConst.h"
#include "frames/junkyard.h"
#include "records/FVector.h"
#include "records/JunkJet.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::Destructible;
using tmb::decomp::records::AttractGroup;
using tmb::decomp::records::hiergroup;
using tmb::decomp::records::GameConst;
using tmb::decomp::fieldAt;
using tmb::decomp::element;
using namespace tmb::decomp::frames;
using tmb::decomp::records::FVector;
using tmb::decomp::records::JunkJet;

// JunkyardAddToSkyList(_hierhead *)
TMB_ROUTINE(0x144098, "JunkyardAddToSkyList__FP9_hierhead", leaf, v0)
{
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t nodeWord = std::bit_cast<int32_t>(as<hierhead>(call.arg(0))->word);
    if (static_cast<int32_t>((nodeWord & 0x3fu)) != 1)
    {
        const int32_t numSkyObjects = sdata->NumSkyObjects;
        if (static_cast<int32_t>((nodeWord & 0x3fu)) != 0)
        {
            call.ret(numSkyObjects);

            // The registers the original leaves.
            call.leave(3, 1u); // v1
            call.leave(4, nodeWord); // a0
            call.leave64(5, arg64_0); // a1
        }
        else
        {
            element<&GameData::skyObjects>(((numSkyObjects << 2) + sym::skyObjects.address)) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(0))));
            sdata->NumSkyObjects = static_cast<int32_t>(numSkyObjects + 0x1u);
            call.ret(numSkyObjects + 0x1u);

            // The registers the original leaves.
            call.leave(3, sym::skyObjects.address); // v1
            call.leave(4, ((numSkyObjects << 2) + sym::skyObjects.address)); // a0
            call.leave64(5, arg64_0); // a1
        }
    }
    else
    {
        // type: a0 hiergroup
        const int32_t childNode = std::bit_cast<int32_t>(as<hiergroup>(call.arg(0))->firstChild);
        // type: value2 hierhead
        const int32_t childWord = std::bit_cast<int32_t>(as<hierhead>(childNode)->word);
        const int32_t numSkyObjects = sdata->NumSkyObjects;
        if (static_cast<int32_t>((childWord & 0x3fu)) != 0)
        {
            call.ret(numSkyObjects);

            // The registers the original leaves.
            call.leave(3, 1u); // v1
            call.leave(4, childWord); // a0
            call.leave(5, childNode); // a1
        }
        else
        {
            element<&GameData::skyObjects>(((numSkyObjects << 2) + sym::skyObjects.address)) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(childNode)));
            sdata->NumSkyObjects = static_cast<int32_t>(numSkyObjects + 0x1u);
            call.ret(numSkyObjects + 0x1u);

            // The registers the original leaves.
            call.leave(3, sym::skyObjects.address); // v1
            call.leave(4, ((numSkyObjects << 2) + sym::skyObjects.address)); // a0
            call.leave(5, childNode); // a1
        }
    }
}

// int JunkyardTunnelDoorTrigger(int openDoor)
TMB_ROUTINE(0x1446a8, "JunkyardTunnelDoorTrigger__Fi", leaf, v0)
{
    if (call.arg64(0) == 0)
    {
        element<&GameData::tunnelDoor>(sym::tunnelDoor + 0x1c).closeRequest = std::bit_cast<uint16_t>(static_cast<int16_t>(1));
        call.ret(1u);

        // The registers the original leaves.
        call.leave(3, 0x240000u); // v1
    }
    else
    {
        element<&GameData::tunnelDoor>(sym::tunnelDoor + 0x1c).openRequest = std::bit_cast<uint16_t>(static_cast<int16_t>(1));
        call.ret(1u);

        // The registers the original leaves.
        call.leave(3, 0x240000u); // v1
    }
}

// void JunkyardUpdate(void): the junkyard's car unlock updated (CarUnlock::update on s_junkCarUnlock, jumped to).
TMB_ROUTINE(0x144fb0, "JunkyardUpdate__Fv", calls, none)
{
    call.leave(4, sym::s_junkCarUnlock); // a0
    call.jumpGuest(0x125530);            // CarUnlock::update
}

// void junkyardUnlockCar(void): CarUnlock::startUnlock on s_junkCarUnlock, jumped to.
TMB_ROUTINE(0x144fc0, "junkyardUnlockCar__Fv", calls, none)
{
    enum
    {
        a0 = 4
    };
    constexpr uint32_t kStartUnlock = 0x1256d0;
    call.jumpGuest(kStartUnlock, {argIn(a0, sym::s_junkCarUnlock)});
}

// void junkyardCleanupOnShutdown(void): CarUnlock::cleanup on s_junkCarUnlock, jumped to.
TMB_ROUTINE(0x144fd0, "junkyardCleanupOnShutdown__Fv", calls, none)
{
    enum
    {
        a0 = 4
    };
    constexpr uint32_t kCleanup = 0x1256e0;
    call.jumpGuest(kCleanup, {argIn(a0, sym::s_junkCarUnlock)});
}

// void JunkyardInitAfter(void): the rain made (particlePrecipitationCreate(true)), rainfallTimer then 0.
TMB_ROUTINE(0x1442f8, "JunkyardInitAfter__Fv", calls, none)
{
    enum
    {
        a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kPrecipitationCreate = 0x1e8238, kCreated = 0x144308
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kPrecipitationCreate, kCreated, {argIn(a0, 1)}))
            return;
    }
    else if (call.from != kCreated)
        return;
    call.close64(0x10, {{ra, 0}});
    sdata->rainfallTimer = 0;
}
TMB_RESUMES(0x1442f8, 0x144308u);
TMB_WAITS(0x1442f8);

// void JunkyardInitBefore(void): no sky objects (NumSkyObjects), the tunnel door's word +0x18 and halfwords +0x1c,
// +0x1e cleared, the game's words + 0x1aa940, + 0x1aa944, + 0x1aa948 cleared, then CarUnlock::init(s_junkCarUnlock,
// 0, the position at 0x4f8294 to 0x4f829c, 0) jumped to.
TMB_ROUTINE(0x1440e8, "JunkyardInitBefore__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kCarUnlockInit = 0x1254e8, kUnlockAt = 0x4f8294;
    uint32_t *f = call.ctx->fu;
    call.leave(v1, sym::tunnelDoor);
    call.leave(v0, 0x1a8000);
    const uint32_t state = sdata->game + 0x1a8000;
    // type: state TheGame 0x1a8000
    call.leave(a3, state);
    sdata->NumSkyObjects = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
    element<&GameData::tunnelDoor>(sym::tunnelDoor + 0x18).state = 0;
    f[12] = call.read<uint32_t>(kUnlockAt);
    f[13] = call.read<uint32_t>(kUnlockAt + 4);
    call.leave(a0, sym::s_junkCarUnlock);
    f[14] = call.read<uint32_t>(kUnlockAt + 8);
    call.leave64(a1, 0);
    element<&GameData::tunnelDoor>(sym::tunnelDoor + 0x1c).closeRequest = 0;
    call.leave64(a2, 0);
    fieldAt<&JunkJet::pizzaHatFrame>(state + 0x2944) = 0;
    element<&GameData::tunnelDoor>(sym::tunnelDoor + 0x1c).openRequest = 0;
    fieldAt<&JunkJet::pizzaManRecord>(state + 0x2948) = 0;
    fieldAt<&JunkJet::pizzaHatActive>(state + 0x2940) = 0;
    call.jumpGuest(kCarUnlockInit);
}

// void junkyardAddPointsAfterJetCrash(void): in the game's record at + 0x15ba50, each entry from the 34th (index 33)
// up to the count at +0x71a0 gets the halfword 0xb3 (from +0x340, 2 bytes each) and the byte 0x27 (from +0x3d0); then
// the game's halfword + 0x156b62 is 0x8f and its byte + 0x156b6e is 2. a0 the halfword, a1 the bytes, a2 the count,
// v1 the index.
TMB_ROUTINE(0x144f30, "junkyardAddPointsAfterJetCrash__Fv", calls, none)
{
    uint32_t game;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    enum : uint32_t
    {
        kLoop = 0x144f60, kNext = 0x144f7c, kEnd = 0x144f8c
    };
    const RegVar groupIndex{call, v1}; // v1, role 1,2
    const RegVar pathPointAt{call, a0}; // a0, role 1
    const RegVar nextGroupBase{call, a1}; // a1, role 2
    const RegVar gameBase{call, a1}; // a1, role 3
    const RegVar groupCount{call, a2}; // a2, role 1
    // Where to start: the loop's head (0), its test (1), the end (2).
    int part;
    switch (call.from)
    {
    case 0:
    {
        game = sdata->game;
        call.leave(a1, game);
        const uint32_t record = game + 0x15ba50;
        call.leave(v0, record);
        const int32_t count = std::bit_cast<int32_t>(fieldAt<&TheGame::attractGroupCount>(record + 0x71a0));
        groupCount = static_cast<uint32_t>(count);
        groupIndex.setFull(0);
        if (count <= 0)
        {
            part = 2;
            break;
        }
        pathPointAt = record + 0x340;
        call.leave(t0, 0xb3);
        nextGroupBase = record + 0x3d0;
        // type: a1 TheGame 0x15be20
        call.leave(a3, 0x27);
        part = 0;
        break;
    }
    case kLoop: part = 0; break;
    case kNext: part = 1; break;
    case kEnd: part = 2; break;
    default: return;
    }
    while (part < 2)
    {
        if (part == 0)
        {
            const int32_t index = static_cast<int32_t>(groupIndex);
            call.leave(v0, index < 33);
            if (index >= 33)
            {
                element<&AttractGroup::pathPoint>(pathPointAt) = std::bit_cast<int16_t>(static_cast<uint16_t>(static_cast<uint16_t>(call.reg(t0))));
                call.leave(v0, nextGroupBase + groupIndex);
                as<AttractGroup>(call.reg(v0) - 0xb0)->pathNextGroup[0] = std::bit_cast<int8_t>(static_cast<uint8_t>(static_cast<uint8_t>(call.reg(a3))));
            }
            groupIndex = groupIndex + 1;
        }
        const bool more = static_cast<int32_t>(groupIndex) < static_cast<int32_t>(groupCount);
        call.leave(v0, more);
        call.leave(a0, pathPointAt + 2);
        if (!more)
        {
            gameBase = sdata->game;
            break;
        }
        if (call.checkpoint(32, kLoop))
            return;
        part = 0;
    }
    call.leave(a0, 2);
    call.leave(v1, 0x8f);
    const uint32_t record = gameBase + 0x155290;
    call.leave(v0, record);
    call.write<uint16_t>(record + 0x18d2, 0x8f);
    call.write<uint8_t>(record + 0x18de, 2);
}
TMB_RESUMES(0x144f30, 0x144f60u, 0x144f7cu, 0x144f8cu);
// void JunkyardInit(hierhead *node, fvector *where): sorts the junkyard's special nodes by the id in the node's
// first word (bits 18..31; jump table 0x4e6fd0 over ids 0x2713..0x2724, others ignored): 0x2713..0x2715 tail jump
// addEpNode(game + 0x1aa810, .., node); 0x271e..0x2721 tail jump addHeliEpNode(game + 0x1a9c20, node); 0x2724 tail jump
// junkyardAddToSkyList(node); 0x2717 by bits 7..17 of the first word: 0 makes a cs at game + 0x1b2a3c (csCreate,
// hierCsAddToCsList, first word = node, byte +0xc = 1, position (53.2, 888.3, 64), rotation (-0.785398, 0, 3.14159))
// and the tail jump mathfRotMatrixRPH for its matrix; 2 stores node at game + 0x1b2a40; 1 and others nothing.
// s1 node, s2 1, s0 0x1b0000.
TMB_ROUTINE(0x144140, "JunkyardInit__FP9_hierheadP8_fvector", calls, none)
{
    uint32_t junkyardInitJumps;
    uint32_t typeInRange;
    uint64_t wordField;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddHeliEpNode = 0x138178, kAddEpNode = 0x143c00, kJunkyardAddToSkyList = 0x144098, kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kAfterCsCreate = 0x144214, kAfterHierCsAddToCsList = 0x144228, kAfterMathfSetFVector1 = 0x144264, kAfterMathfSetFVector2 = 0x144284, kCase1441b4 = 0x1441b4, kCase1442dc = 0x1442dc, kCase1441e0 = 0x1441e0, kCase144188 = 0x144188, kCase1442c0 = 0x1442c0
    };
    const RegVar jumpTablePage{call, v0}; // v0, role 1
    const RegVar createdCs{call, v0}; // v0, role 11
    const RegVar nodeTypeIndex{call, v1}; // v1, role 1
    const RegVar gameOffset{call, s0}; // s0, role 1
    const RegVar yardHierarchy{call, s1}; // s1, role 1
    uint32_t gameHighOffset = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t hierhead2Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCase144188:
        goto heliNode;
    case kCase1441b4:
        goto epNode;
    case kCase1441e0:
        goto flaggedNode;
    case kAfterCsCreate:
        goto afterCsCreate;
    case kAfterHierCsAddToCsList:
        goto afterHierCsAddToCsList;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kCase1442c0:
        goto skyNode;
    case kCase1442dc:
        goto ignored;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        const uint64_t hierhead2 = call.reg64(a0);
        const uint32_t nodeWord = as<hierhead>(static_cast<uint32_t>(hierhead2))->word;
        const uint32_t nodeType = nodeWord >> 18;
        const uint32_t typeIndex = nodeType - 0x2713;
        typeInRange = wide(typeIndex) < 0x12ull;
        nodeTypeIndex = typeIndex;
        call.leave(a1, nodeType);
        call.leave(a2, nodeWord);
        yardHierarchy.setFull(hierhead2);
        hierhead2Saved = yardHierarchy;
    }
    {
        const bool c = wide(typeInRange) == 0;
        jumpTablePage = 0x4e0000;
        if (c)
            goto ignored;
    }
    {
        const uint32_t jumpOffset = nodeTypeIndex << 2;
        const uint32_t jumpTable = jumpTablePage + 0x6fd0;
        const uint32_t jumpAt = jumpOffset + jumpTable;
        junkyardInitJumps = element<&GameConst::junkyardInitJumps>(jumpAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpAt);
        call.leave(a0, junkyardInitJumps);
    }
    {
        const uint32_t target = junkyardInitJumps;
        switch (target) { case 0x1441b4: goto epNode; case 0x1442dc: goto ignored; case 0x1441e0: goto flaggedNode; case 0x144188: goto heliNode; case 0x1442c0: goto skyNode; default: break; }
        call.jumpGuest(target);
        return;
    }
heliNode:
    {
        const uint32_t game = sdata->game;
        const uint64_t hierheadSaved = yardHierarchy.full();
        const uint32_t heliEpList = game + 0x1a9c20u;
        call.leave(v0, game);
        call.leave(a0, heliEpList);
        call.leave64(a1, hierheadSaved);
    }
    finish();
    call.jumpGuest(kAddHeliEpNode);
    return;
epNode:
    {
        const uint32_t game2 = sdata->game;
        const uint64_t hierheadSaved2 = yardHierarchy.full();
        const uint32_t epList = game2 + 0x1aa810u;
        call.leave(v0, game2);
        call.leave(a0, epList);
        call.leave64(a2, hierheadSaved2);
    }
    finish();
    call.jumpGuest(kAddEpNode);
    return;
flaggedNode:
    {
        const uint32_t wordShifted = call.reg(a2) >> 7;
        wordField = wide(wordShifted) & 0x7ffull;
        const uint64_t savedRa = as<JunkyardInitFrame>(call.sp())->savedRa;
        call.leave(v0, wordShifted);
        call.leave64(v1, wordField);
        call.leave(s2, 1);
        call.leave64(ra, savedRa);
    }
    if (wordField == 1ull)
        goto doneKind1;
    call.leave(v0, 2);
    if (call.reg64(v1) != 0)
    {
        {
            const bool c = call.reg64(v1) == 2ull;
            call.leave(v0, sdata->game);
            if (c)
                goto keepNode;
        }
        call.leave64(s2, as<JunkyardInitFrame>(call.sp())->savedS2);
        goto doneOther;
    }
    gameOffset = 0x1b0000;
    gameHighOffset = gameOffset;
    if (call.callGuest(8, kCsCreate, kAfterCsCreate)) return;
afterCsCreate:
    {
        const uint32_t game3 = sdata->game;
        const uint64_t newCs = createdCs.full();
        const uint32_t csFieldBase = game3 + gameHighOffset;
        fieldAt<&TheGame::junkyardCs>(csFieldBase + 0x2a3c) = createdCs;
        call.leave(v1, csFieldBase);
        if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList, {argIn64(a0, newCs)})) return;
    }
afterHierCsAddToCsList:
    {
        const uint32_t game4 = sdata->game;
        f[12] = 0x4254cccdu; // 53.2f
        const uint32_t csFieldBase2 = game4 + gameHighOffset;
        f[13] = 0x445e1333u; // 888.3f
        const uint32_t junkyardCs = fieldAt<&TheGame::junkyardCs>(csFieldBase2 + 0x2a3c);
        f[14] = 0x42800000u;
        as<HierCsPool>(junkyardCs)->epNode = hierhead2Saved;
        const uint32_t junkyardCs2 = fieldAt<&TheGame::junkyardCs>(csFieldBase2 + 0x2a3c);
        as<HierCsPool>(junkyardCs2)->drawMe = call.reg(s2);
        const uint32_t game5 = sdata->game;
        const uint32_t csFieldBase3 = game5 + gameHighOffset;
        const uint32_t junkyardCs3 = fieldAt<&TheGame::junkyardCs>(csFieldBase3 + 0x2a3c);
        const uint32_t junkyardCs3Plus16 = junkyardCs3 + 0x10;
        call.leave(at, 0x42800000);
        call.leave(v0, csFieldBase3);
        call.leave(v1, junkyardCs2);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1, {argIn(a0, junkyardCs3Plus16)})) return;
    }
afterMathfSetFVector1:
    {
        const uint32_t game6 = sdata->game;
        f[12] = 0xbf490fdbu; // -0.785398f
        const uint32_t csFieldBase4 = game6 + gameHighOffset;
        f[13] = 0;
        const uint32_t junkyardCs4 = fieldAt<&TheGame::junkyardCs>(csFieldBase4 + 0x2a3c);
        f[14] = 0x40490fdbu; // 3.14159f
        const uint32_t vector = junkyardCs4 + 0x60;
        call.leave(v0, csFieldBase4);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2, {argIn(a0, vector)})) return;
    }
afterMathfSetFVector2:
    {
        const uint32_t game7 = sdata->game;
        const uint32_t csFieldBase5 = game7 + gameHighOffset;
        const uint32_t junkyardCs5 = fieldAt<&TheGame::junkyardCs>(csFieldBase5 + 0x2a3c);
        const uint32_t csRotAt = junkyardCs5 + 0x60;
        const uint32_t junkyardCs5Plus32 = junkyardCs5 + 0x20;
        call.leave(v0, csFieldBase5);
        call.leave(a0, junkyardCs5Plus32);
        call.leave(a1, csRotAt);
    }
    finish();
    call.jumpGuest(kMathfRotMatrixRPH);
    return;
keepNode:
    {
        const uint32_t node2Base = call.reg(v0) + 0x1b0000u;
        fieldAt<&TheGame::junkyardNode2>(node2Base + 0x2a40) = hierhead2Saved;
        call.leave(v0, node2Base);
        call.leave(v1, 0x1b0000);
    }
    goto ignored;
skyNode:
    call.move(a0, s1);
    finish();
    call.jumpGuest(kJunkyardAddToSkyList);
    return;
ignored:
    call.leave64(ra, as<JunkyardInitFrame>(call.sp())->savedRa);
doneKind1:
    call.leave64(s2, as<JunkyardInitFrame>(call.sp())->savedS2);
doneOther:
    call.leave64(s1, as<JunkyardInitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<JunkyardInitFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x144140, 0x144188u, 0x1441b4u, 0x1441e0u, 0x144214u, 0x144228u, 0x144264u, 0x144284u, 0x1442c0u, 0x1442dcu);
TMB_WAITS(0x144140);

// void JunkyardAnimateRainfall(int numViews): the rain cycle. rainfallTimer counts up and wraps after 15000; while
// under 0x2700 the weather is interpolated between table rows timer / 256 (at most 38) and the next with fraction
// (timer & 0xff) / 256: fogRedTable, fogGreenTable, fogBlueTable (the colour, converted to int), the six burn sky
// values fogBurnSky0..5 (kept at sp..sp+0x14), minFogRangeTable, maxFogRangeTable, minRangeValTable and
// rainfallTable. fogSetFogParms(r, g, b, min, max, minVal, 3600.0f); particleRainSetPrecipitation(rain); every sky
// object (NumSkyObjects of the skyObjects list) gets +0x28 = the burn sky value picked by bits 7..17 of its first
// word; updateRainSound(rainSound, (int)rain) and the game's +0x1b4160 = 1. f8..f27 the table values (f20..f27 saved
// at sp+0x70..0xa8).
TMB_ROUTINE(0x144318, "JunkyardAnimateRainfall__Fi", calls, none)
{
    uint32_t fogRedTable;
    uint32_t fogGreenTable;
    uint32_t fogBlueTable;
    uint32_t fogRedTable2;
    uint32_t fogGreenTable2;
    uint32_t fogBlueTable2;
    uint32_t fogBurnSky0;
    uint32_t fogBurnSky1;
    uint32_t fogBurnSky2;
    uint32_t blendFraction;
    uint32_t minFogRangeTable;
    uint32_t maxFogRangeTable;
    uint32_t redInt;
    uint32_t greenInt;
    uint32_t rainInt;
    uint32_t blueInt;
    uint32_t minRangeValTable2;
    uint32_t rainfallTimer2;
    uint32_t objectsLeft;
    uint32_t numSkyObjects;
    uint32_t timerBelow15001;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateRainSound = 0x173e10, kFogSetFogParms = 0x1c3bf0, kParticleRainSetPrecipitation = 0x1e85c0, kAfterFogSetFogParms = 0x1445e8, kAfterParticleRainSetPrecipitation = 0x1445f0, kAfterUpdateRainSound = 0x144654, kSkyObject = 0x144608
    };
    const RegVar fogTableIndex{call, v1}; // v1, role 3
    const RegVar rainTimer{call, a0}; // a0, role 3
    const RegVar skyObjectSlot{call, a2}; // a2, role 6
    const RegVar timerLowByte{call, v0}; // v0, role 3
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &skyShade = f[0]; // f0, role 4
    uint32_t &rainAmount = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kAfterFogSetFogParms:
        goto afterFogSetFogParms;
    case kAfterParticleRainSetPrecipitation:
        goto afterParticleRainSetPrecipitation;
    case kSkyObject:
        goto skyObject;
    case kAfterUpdateRainSound:
        goto afterUpdateRainSound;
    default:
        return;
    }
    rainfallTimer2 = sdata->rainfallTimer;
    call.leave(a0, rainfallTimer2);
    call.leave(sp, call.sp() - 0xb0);
    {
        as<JunkyardAnimateRainfallFrame>(call.sp())->savedRa = call.reg64(ra);
        const uint32_t rainfallTimer = rainfallTimer2 + 1;
        as<JunkyardAnimateRainfallFrame>(call.sp())->savedS3 = call.reg64(s3);
        as<JunkyardAnimateRainfallFrame>(call.sp())->savedS2 = call.reg64(s2);
        timerBelow15001 = wide(rainfallTimer) < 0x3a99ull;
        as<JunkyardAnimateRainfallFrame>(call.sp())->savedS1 = call.reg64(s1);
        as<JunkyardAnimateRainfallFrame>(call.sp())->savedS0 = call.reg64(s0);
        as<JunkyardAnimateRainfallFrame>(call.sp())->savedF27 = f[27];
        as<JunkyardAnimateRainfallFrame>(call.sp())->savedF26 = f[26];
        as<JunkyardAnimateRainfallFrame>(call.sp())->savedF25 = f[25];
        as<JunkyardAnimateRainfallFrame>(call.sp())->savedF24 = f[24];
        as<JunkyardAnimateRainfallFrame>(call.sp())->savedF23 = f[23];
        as<JunkyardAnimateRainfallFrame>(call.sp())->savedF22 = f[22];
        as<JunkyardAnimateRainfallFrame>(call.sp())->savedF21 = f[21];
        as<JunkyardAnimateRainfallFrame>(call.sp())->savedF20 = f[20];
        sdata->rainfallTimer = rainfallTimer;
        call.leave(v0, timerBelow15001);
        call.leave(a0, rainfallTimer);
    }
    if (wide(timerBelow15001) == 0)
    {
        sdata->rainfallTimer = 0;
        rainTimer = 0;
    }
    call.leave(v0, rainTimer.full() < 0x2700ull);
    {
        const bool c = call.reg64(v0) == 0;
        timerLowByte.setFull(rainTimer.full() & 0xffull);
        if (c)
            goto done;
    }
    call.leave(v1, rainTimer >> 8);
    if (static_cast<int64_t>(timerLowByte.full()) >= 0)
    {
        f[1] = timerLowByte;
        f[1] = bozo::ps2f::fromInt(f[1]);
        call.leave(a2, 0x240000);
    }
    else
    {
        const uint32_t timerHalf = timerLowByte >> 1;
        const uint64_t timerLowBit = rainTimer.full() & 0x1ull;
        const uint64_t timerHalfRounded = timerLowBit | wide(timerHalf);
        {
            const uint32_t timerHalfInt = static_cast<uint32_t>(timerHalfRounded);
            const uint32_t timerHalfFloat = bozo::ps2f::fromInt(timerHalfInt);
            const uint32_t timerFloat = bozo::fadd(ctx, timerHalfFloat, timerHalfFloat);
            f[1] = timerFloat;
        }
        const uint32_t tableIndex = rainTimer >> 8;
        call.leave(v1, tableIndex);
        call.leave(a2, 0x240000);
    }
    call.leave(v0, call.reg64(v1) < 0x27ull);
    call.leave(a0, 0x26);
    if (call.reg64(v0) == 0)
        fogTableIndex.setFull(0x26ull);
    {
        const uint32_t nextIndex = fogTableIndex + 1;
        const uint32_t nextOffset = nextIndex << 2;
        const uint32_t fogRedBase = call.reg(a2) - 0x3450;
        // fogGreenTable;
        // fogBlueTable;
        const uint32_t indexOffset = fogTableIndex << 2;
        const uint32_t nextBlueAt = nextOffset + sym::fogBlueTable.address;
        const uint32_t nextRedAt = nextOffset + fogRedBase;
        const uint32_t nextGreenAt = nextOffset + sym::fogGreenTable.address;
        fogRedTable = element<&GameData::fogRedTable>(nextRedAt);
        fogGreenTable = element<&GameData::fogGreenTable>(nextGreenAt);
        const uint32_t redAt = indexOffset + fogRedBase;
        fogBlueTable = element<&GameData::fogBlueTable>(nextBlueAt);
        const uint32_t greenAt = indexOffset + sym::fogGreenTable.address;
        // fogBurnSky0;
        // fogBurnSky1;
        // fogBurnSky2;
        fogRedTable2 = element<&GameData::fogRedTable>(redAt);
        fogGreenTable2 = element<&GameData::fogGreenTable>(greenAt);
        const uint32_t nextBurnSky0At = nextOffset + sym::fogBurnSky0.address;
        const uint32_t nextBurnSky1At = nextOffset + sym::fogBurnSky1.address;
        const uint32_t nextBurnSky2At = nextOffset + sym::fogBurnSky2.address;
        const uint32_t blueAt = indexOffset + sym::fogBlueTable.address;
        const uint32_t burnSky0At = indexOffset + sym::fogBurnSky0.address;
        const uint32_t burnSky1At = indexOffset + sym::fogBurnSky1.address;
        const uint32_t burnSky2At = indexOffset + sym::fogBurnSky2.address;
        fogBlueTable2 = element<&GameData::fogBlueTable>(blueAt);
        // fogBurnSky3;
        fogBurnSky0 = element<&GameData::fogBurnSky0>(burnSky0At);
        // fogBurnSky4;
        fogBurnSky1 = element<&GameData::fogBurnSky1>(burnSky1At);
        // fogBurnSky5;
        fogBurnSky2 = element<&GameData::fogBurnSky2>(burnSky2At);
        // minFogRangeTable;
        // maxFogRangeTable;
        // minRangeValTable;
        const uint32_t nextBurnSky3At = nextOffset + sym::fogBurnSky3.address;
        const uint32_t nextBurnSky4At = nextOffset + sym::fogBurnSky4.address;
        const uint32_t nextBurnSky5At = nextOffset + sym::fogBurnSky5.address;
        const uint32_t nextMinFogAt = nextOffset + sym::minFogRangeTable.address;
        const uint32_t nextMaxFogAt = nextOffset + sym::maxFogRangeTable.address;
        const uint32_t nextMinRangeAt = nextOffset + sym::minRangeValTable.address;
        // rainfallTable;
        const uint32_t minFogAt = indexOffset + sym::minFogRangeTable.address;
        const uint32_t maxFogAt = indexOffset + sym::maxFogRangeTable.address;
        const uint32_t burnSky3At = indexOffset + sym::fogBurnSky3.address;
        const uint32_t burnSky4At = indexOffset + sym::fogBurnSky4.address;
        const uint32_t burnSky5At = indexOffset + sym::fogBurnSky5.address;
        const uint32_t minRangeAt = indexOffset + sym::minRangeValTable.address;
        blendFraction = bozo::fmul(ctx, f[1], 0x3b800000u);
        minFogRangeTable = element<&GameData::minFogRangeTable>(minFogAt);
        f[27] = minFogRangeTable;
        const uint32_t nextRainfallAt = nextOffset + sym::rainfallTable.address;
        maxFogRangeTable = element<&GameData::maxFogRangeTable>(maxFogAt);
        f[26] = maxFogRangeTable;
        const uint32_t rainfallAt = indexOffset + sym::rainfallTable.address;
        {
            const uint32_t fogBurnSky32 = element<&GameData::fogBurnSky3>(burnSky3At);
            const uint32_t redDelta = bozo::fsub(ctx, fogRedTable, fogRedTable2);
            const uint32_t fogBurnSky42 = element<&GameData::fogBurnSky4>(burnSky4At);
            const uint32_t greenDelta = bozo::fsub(ctx, fogGreenTable, fogGreenTable2);
            const uint32_t fogBurnSky52 = element<&GameData::fogBurnSky5>(burnSky5At);
            const uint32_t blueDelta = bozo::fsub(ctx, fogBlueTable, fogBlueTable2);
            minRangeValTable2 = element<&GameData::minRangeValTable>(minRangeAt);
            const uint32_t redStep = bozo::fmul(ctx, blendFraction, redDelta);
            const uint32_t fogBurnSky02 = element<&GameData::fogBurnSky0>(nextBurnSky0At);
            const uint32_t greenStep = bozo::fmul(ctx, blendFraction, greenDelta);
            const uint32_t fogBurnSky12 = element<&GameData::fogBurnSky1>(nextBurnSky1At);
            const uint32_t blueStep = bozo::fmul(ctx, blendFraction, blueDelta);
            const uint32_t fogBurnSky22 = element<&GameData::fogBurnSky2>(nextBurnSky2At);
            const uint32_t burnSky0Delta = bozo::fsub(ctx, fogBurnSky02, fogBurnSky0);
            const uint32_t fogBurnSky33 = element<&GameData::fogBurnSky3>(nextBurnSky3At);
            const uint32_t burnSky1Delta = bozo::fsub(ctx, fogBurnSky12, fogBurnSky1);
            const uint32_t fogBurnSky43 = element<&GameData::fogBurnSky4>(nextBurnSky4At);
            const uint32_t burnSky2Delta = bozo::fsub(ctx, fogBurnSky22, fogBurnSky2);
            const uint32_t fogBurnSky53 = element<&GameData::fogBurnSky5>(nextBurnSky5At);
            const uint32_t burnSky3Delta = bozo::fsub(ctx, fogBurnSky33, fogBurnSky32);
            const uint32_t minFogRangeTable2 = element<&GameData::minFogRangeTable>(nextMinFogAt);
            const uint32_t burnSky4Delta = bozo::fsub(ctx, fogBurnSky43, fogBurnSky42);
            const uint32_t maxFogRangeTable2 = element<&GameData::maxFogRangeTable>(nextMaxFogAt);
            const uint32_t burnSky5Delta = bozo::fsub(ctx, fogBurnSky53, fogBurnSky52);
            const uint32_t minRangeValTable3 = element<&GameData::minRangeValTable>(nextMinRangeAt);
            const uint32_t minFogDelta = bozo::fsub(ctx, minFogRangeTable2, minFogRangeTable);
            const uint32_t rainfallTable2 = element<&GameData::rainfallTable>(nextRainfallAt);
            const uint32_t maxFogDelta = bozo::fsub(ctx, maxFogRangeTable2, maxFogRangeTable);
            const uint32_t rainfallTable3 = element<&GameData::rainfallTable>(rainfallAt);
            const uint32_t minRangeValDelta = bozo::fsub(ctx, minRangeValTable3, minRangeValTable2);
            const uint32_t burnSky0Step = bozo::fmul(ctx, blendFraction, burnSky0Delta);
            const uint32_t rainDelta = bozo::fsub(ctx, rainfallTable2, rainfallTable3);
            const uint32_t burnSky1Step = bozo::fmul(ctx, blendFraction, burnSky1Delta);
            const uint32_t burnSky2Step = bozo::fmul(ctx, blendFraction, burnSky2Delta);
            const uint32_t burnSky3Step = bozo::fmul(ctx, blendFraction, burnSky3Delta);
            const uint32_t burnSky4Step = bozo::fmul(ctx, blendFraction, burnSky4Delta);
            const uint32_t burnSky5Step = bozo::fmul(ctx, blendFraction, burnSky5Delta);
            const uint32_t minFogStep = bozo::fmul(ctx, blendFraction, minFogDelta);
            const uint32_t maxFogStep = bozo::fmul(ctx, blendFraction, maxFogDelta);
            const uint32_t minRangeValStep = bozo::fmul(ctx, blendFraction, minRangeValDelta);
            const uint32_t rainStep = bozo::fmul(ctx, blendFraction, rainDelta);
            const uint32_t redBlend = bozo::fadd(ctx, fogRedTable2, redStep);
            const uint32_t greenBlend = bozo::fadd(ctx, fogGreenTable2, greenStep);
            const uint32_t blueBlend = bozo::fadd(ctx, fogBlueTable2, blueStep);
            const uint32_t rainBlend = bozo::fadd(ctx, rainfallTable3, rainStep);
            const uint32_t burnSky0Blend = bozo::fadd(ctx, fogBurnSky0, burnSky0Step);
            const uint32_t burnSky1Blend = bozo::fadd(ctx, fogBurnSky1, burnSky1Step);
            const uint32_t burnSky2Blend = bozo::fadd(ctx, fogBurnSky2, burnSky2Step);
            const uint32_t burnSky3Blend = bozo::fadd(ctx, fogBurnSky32, burnSky3Step);
            as<JunkyardAnimateRainfallFrame>(call.sp())->burnSky0 = burnSky0Blend;
            const uint32_t burnSky4Blend = bozo::fadd(ctx, fogBurnSky42, burnSky4Step);
            as<JunkyardAnimateRainfallFrame>(call.sp())->burnSky1 = burnSky1Blend;
            const uint32_t burnSky5Blend = bozo::fadd(ctx, fogBurnSky52, burnSky5Step);
            as<JunkyardAnimateRainfallFrame>(call.sp())->burnSky2 = burnSky2Blend;
            blueInt = bozo::ps2f::toInt(blueBlend);
            f[1] = rainDelta;
            f[2] = burnSky5Step;
            f[3] = burnSky1Step;
            f[4] = burnSky2Step;
            f[5] = burnSky3Step;
            f[6] = burnSky4Step;
            f[7] = burnSky0Step;
            f[8] = blueInt;
            f[9] = greenStep;
            f[10] = redStep;
            f[11] = burnSky0Blend;
            f[12] = minFogStep;
            f[13] = maxFogStep;
            f[14] = minRangeValStep;
            f[15] = 0x45610000u;
            f[16] = burnSky1Blend;
            f[17] = burnSky2Blend;
            f[18] = burnSky3Blend;
            f[19] = burnSky4Blend;
            f[20] = burnSky5Blend;
            f[21] = blueBlend;
            rainAmount = rainBlend;
            f[23] = redBlend;
            f[24] = greenBlend;
            f[25] = minRangeValTable2;
        }
        const uint32_t blue = blueInt;
        as<JunkyardAnimateRainfallFrame>(call.sp())->burnSky3 = f[18];
        f[13] = bozo::fadd(ctx, maxFogRangeTable, f[13]);
        as<JunkyardAnimateRainfallFrame>(call.sp())->burnSky4 = f[19];
        f[14] = bozo::fadd(ctx, minRangeValTable2, f[14]);
        as<JunkyardAnimateRainfallFrame>(call.sp())->burnSky5 = f[20];
        redInt = bozo::ps2f::toInt(f[23]);
        const uint32_t red = redInt;
        greenInt = bozo::ps2f::toInt(f[24]);
        f[0] = greenInt;
        const uint32_t green = greenInt;
        f[12] = bozo::fadd(ctx, minFogRangeTable, f[12]);
        call.leave(at, 0x45610000);
        call.leave(v0, nextRainfallAt);
        call.leave(v1, rainfallAt);
        call.leave(a0, red);
        call.leave(a1, green);
        call.leave(a2, blue);
        call.leave(a3, nextMinFogAt);
        call.leave(t0, nextMaxFogAt);
        call.leave(t1, nextMinRangeAt);
        call.leave(t2, burnSky3At);
        call.leave(t3, burnSky4At);
        call.leave(t4, burnSky5At);
        call.leave(t5, minRangeAt);
        call.leave(t6, nextBurnSky0At);
        call.leave(t7, nextBurnSky1At);
        call.leave(s0, nextBurnSky2At);
        call.leave(s1, nextBurnSky3At);
        call.leave(s2, nextBurnSky4At);
        call.leave(s3, nextBurnSky5At);
    }
    if (call.callGuest(8, kFogSetFogParms, kAfterFogSetFogParms)) return;
afterFogSetFogParms:
    f[12] = rainAmount;
    if (call.callGuest(8, kParticleRainSetPrecipitation, kAfterParticleRainSetPrecipitation)) return;
afterParticleRainSetPrecipitation:
    {
        numSkyObjects = std::bit_cast<uint32_t>(sdata->NumSkyObjects);
        call.leave(v0, 0x240000);
        call.leave(a1, numSkyObjects);
        skyObjectSlot = sym::skyObjects.address;
    }
    if (wide(numSkyObjects) != 0)
    {
        call.leave(a3, 0x240000);
        while (true)
        {
    skyObject:
            {
                const uint32_t skyObjects = element<&GameData::skyObjects>(skyObjectSlot);
                objectsLeft = call.reg(a1) - 0x1;
                const uint32_t nextSkyObjectAt = skyObjectSlot + 4;
                const uint64_t skyObjectWord = as<hierobject>(skyObjects)->word;
                const uint64_t shiftedWord = skyObjectWord << 25;
                const uint64_t wordHigh = static_cast<uint64_t>(static_cast<int64_t>(shiftedWord) >> 32);
                const uint64_t shadeIndex = wordHigh & 0x7ffull;
                const uint32_t shadeOffset = static_cast<uint32_t>(shadeIndex) << 2;
                const uint32_t shadeAt = call.sp() + shadeOffset;
                skyShade = call.read<uint32_t>(shadeAt);
                as<hierobject>(skyObjects)->shade = std::bit_cast<float>(static_cast<uint32_t>(skyShade));
                call.leave(v0, shadeOffset);
                call.leave(v1, shadeAt);
                call.leave(a0, skyObjects);
                call.leave(a1, objectsLeft);
                call.leave(a2, nextSkyObjectAt);
            }
            if (wide(objectsLeft) == 0)
                break;
            if (call.checkpoint(32, kSkyObject)) return;
        }
         goto rainSound;
    }
    call.leave(a3, 0x240000);
rainSound:
    rainInt = bozo::ps2f::toInt(rainAmount);
    f[0] = rainInt;
    if (call.callGuest(8, kUpdateRainSound, kAfterUpdateRainSound, {argIn(a1, rainInt), argIn(a0, call.reg(a3) - 0x3178)})) return;
afterUpdateRainSound:
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHigh = game + 0x1b0000u;
        fieldAt<&TheGame::vehicleLightsOn>(gameHigh + 0x4160) = 1u;
        call.leave(v0, gameHigh);
        call.leave(v1, 0x1b0000);
        call.leave(a0, 1);
    }
done:
    call.leave64(ra, as<JunkyardAnimateRainfallFrame>(call.sp())->savedRa);
    call.leave64(s3, as<JunkyardAnimateRainfallFrame>(call.sp())->savedS3);
    call.leave64(s2, as<JunkyardAnimateRainfallFrame>(call.sp())->savedS2);
    call.leave64(s1, as<JunkyardAnimateRainfallFrame>(call.sp())->savedS1);
    call.leave64(s0, as<JunkyardAnimateRainfallFrame>(call.sp())->savedS0);
    f[27] = as<JunkyardAnimateRainfallFrame>(call.sp())->savedF27;
    f[26] = as<JunkyardAnimateRainfallFrame>(call.sp())->savedF26;
    f[25] = as<JunkyardAnimateRainfallFrame>(call.sp())->savedF25;
    f[24] = as<JunkyardAnimateRainfallFrame>(call.sp())->savedF24;
    f[23] = as<JunkyardAnimateRainfallFrame>(call.sp())->savedF23;
    f[22] = as<JunkyardAnimateRainfallFrame>(call.sp())->savedF22;
    f[21] = as<JunkyardAnimateRainfallFrame>(call.sp())->savedF21;
    f[20] = as<JunkyardAnimateRainfallFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x144318, 0x1445e8u, 0x1445f0u, 0x144608u, 0x144654u);
TMB_WAITS(0x144318);

// void JunkyardTunnelDoorUpdate(void): the tunnel door's state machine (tunnelDoor: +0 and +0xc two animation
// handles, +0x18 the state, +0x1c/+0x1e the open/close requests, both cleared at the end; jump table 0x4e7020): 0
// gets the handles (animationGetHandle(.., 0x271c, 0, 0) and (+0xc, 0x271c, 0, 1)) and goes to 1; 1 on an open
// request (+0x1c) starts the opening (animationStart(+0, 1)), state 2, playTunnelDoorOpenSound; 2 when the animation
// stops (animationIsRunning) goes to 3; 3 without a request (+0x1c word 0) starts the closing (animationStart(+0xc,
// 1)), state 4; 4 when it stops +0xc's first word = 1 and playTunnelDoorCloseSound. s1 0x240000, s0 tunnelDoor.
TMB_ROUTINE(0x1446d0, "JunkyardTunnelDoorUpdate__Fv", calls, none)
{
    uint32_t junkyardTunnelDoorUpdateJumps;
    uint32_t doorHalfword;
    uint32_t doorWord;
    uint32_t stateBelow5;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayTunnelDoorOpenSound = 0x17db38, kPlayTunnelDoorCloseSound = 0x17dcf0, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAnimationIsRunning = 0x1be660, kAfterAnimationGetHandle1 = 0x144728, kAfterAnimationGetHandle2 = 0x14473c, kAfterAnimationStart1 = 0x144760, kAfterPlayTunnelDoorOpenSound = 0x14476c, kAfterAnimationIsRunning1 = 0x144780, kAfterAnimationStart2 = 0x1447b0, kAfterAnimationIsRunning2 = 0x1447cc, kAfterPlayTunnelDoorCloseSound = 0x1447e0, kCase144710 = 0x144710, kCase144748 = 0x144748, kCase144774 = 0x144774, kCase144794 = 0x144794, kCase1447bc = 0x1447bc
    };
    const RegVar jumpTablePage{call, v0}; // v0, role 1
    const RegVar doorRunning{call, v0}; // v0, role 12,19
    const RegVar doorState{call, a0}; // a0, role 1
    const RegVar doorAt{call, s0}; // s0, role 1,2,3,4
    const RegVar secondHandleAt{call, s0}; // s0, role 5
    const RegVar yardPage{call, s1}; // s1, role 1
    uint32_t junkyardPage = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCase144710:
        goto getHandles;
    case kAfterAnimationGetHandle1:
        goto afterAnimationGetHandle1;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    case kCase144748:
        goto closed;
    case kAfterAnimationStart1:
        goto afterAnimationStart1;
    case kAfterPlayTunnelDoorOpenSound:
        goto afterPlayTunnelDoorOpenSound;
    case kCase144774:
        goto opening;
    case kAfterAnimationIsRunning1:
        goto afterAnimationIsRunning1;
    case kCase144794:
        goto open;
    case kAfterAnimationStart2:
        goto afterAnimationStart2;
    case kCase1447bc:
        goto closing;
    case kAfterAnimationIsRunning2:
        goto afterAnimationIsRunning2;
    case kAfterPlayTunnelDoorCloseSound:
        goto afterPlayTunnelDoorCloseSound;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
    {
        // tunnelDoor;
        const uint32_t state = as<TunnelDoor>(sym::tunnelDoor.address + 0x18)->state;
        stateBelow5 = wide(state) < 0x5ull;
        jumpTablePage = 0x4e0000;
        call.leave(v1, stateBelow5);
        doorState = state;
        yardPage = 0x240000;
        junkyardPage = yardPage;
    }
    if (wide(stateBelow5) == 0)
        goto afterPlayTunnelDoorCloseSound;
    {
        const uint32_t jumpOffset = doorState << 2;
        const uint32_t jumpTable = jumpTablePage + 0x7020;
        const uint32_t jumpAt = jumpOffset + jumpTable;
        junkyardTunnelDoorUpdateJumps = element<&GameConst::junkyardTunnelDoorUpdateJumps>(jumpAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpAt);
        call.leave(a0, junkyardTunnelDoorUpdateJumps);
    }
    {
        const uint32_t target = junkyardTunnelDoorUpdateJumps;
        switch (target) { case 0x144710: goto getHandles; case 0x144748: goto closed; case 0x144774: goto opening; case 0x144794: goto open; case 0x1447bc: goto closing; default: break; }
        call.jumpGuest(target);
        return;
    }
getHandles:
    doorAt = junkyardPage - 0x3160;
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1, {argIn(a1, 0x271c), argIn64(a0, doorAt.full()), argIn(a2, 0), argIn(a3, 0)})) return;
afterAnimationGetHandle1:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2, {argIn(a0, doorAt + 0xc), argIn(a1, 0x271c), argIn(a2, 0), argIn(a3, 1)})) return;
afterAnimationGetHandle2:
    call.leave(v0, 1);
    as<TunnelDoor>(doorAt + 0x18)->state = 1u;
    goto afterPlayTunnelDoorCloseSound;
closed:
    {
        const uint32_t doorRecord = junkyardPage - 0x3160;
        doorHalfword = call.read<uint16_t>((doorRecord + 0x1c));
        call.leave(v0, doorHalfword);
        call.leave(a0, doorRecord);
        doorAt = doorRecord;
    }
    if (wide(doorHalfword) == 0)
        goto afterPlayTunnelDoorCloseSound;
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart1, {argIn(a1, 1)})) return;
afterAnimationStart1:
    call.leave(v0, 2);
    call.write<uint32_t>(doorAt + 0x18, 2u);
    if (call.callGuest(8, kPlayTunnelDoorOpenSound, kAfterPlayTunnelDoorOpenSound)) return;
afterPlayTunnelDoorOpenSound:
    call.leave(v0, junkyardPage - 0x3160);
    goto clearRequests;
opening:
    doorAt = junkyardPage - 0x3160;
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning1, {argIn64(a0, doorAt.full())})) return;
afterAnimationIsRunning1:
    {
        const bool c = doorRunning.full() != 0;
        call.leave(v0, junkyardPage - 0x3160);
        if (c)
            goto clearRequests;
    }
    call.leave(v0, 3);
    call.write<uint32_t>(doorAt + 0x18, 3u);
    goto afterPlayTunnelDoorCloseSound;
open:
    {
        const uint32_t doorRecord2 = junkyardPage - 0x3160;
        doorWord = call.read<uint32_t>(doorRecord2 + 0x1c);
        doorAt = doorRecord2;
    }
    {
        const bool c = wide(doorWord) != 0;
        call.leave(v0, junkyardPage - 0x3160);
        if (c)
            goto clearRequests;
    }
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart2, {argIn(a0, doorAt + 0xc), argIn(a1, 1)})) return;
afterAnimationStart2:
    call.leave(v0, 4);
    call.write<uint32_t>(doorAt + 0x18, 4u);
    goto afterPlayTunnelDoorCloseSound;
closing:
    {
        // tunnelDoor+0xc;
        call.leave(v0, 0x240000);
        call.leave(a0, (sym::tunnelDoor.address + 0xc));
        secondHandleAt = (sym::tunnelDoor.address + 0xc);
    }
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning2)) return;
afterAnimationIsRunning2:
    {
        const bool c = doorRunning.full() != 0;
        call.leave(v0, junkyardPage - 0x3160);
        if (c)
            goto clearRequests;
    }
    call.leave(v0, 1);
    call.write<uint32_t>(secondHandleAt + 0xc, 1u);
    if (call.callGuest(8, kPlayTunnelDoorCloseSound, kAfterPlayTunnelDoorCloseSound)) return;
afterPlayTunnelDoorCloseSound:
    call.leave(v0, junkyardPage - 0x3160);
clearRequests:
    as<TunnelDoor>(call.reg(v0) + 0x1c)->closeRequest = 0;
    call.write<uint16_t>(call.reg(v0) + 0x1c, 0);
    return finish();
}
TMB_RESUMES(0x1446d0, 0x144710u, 0x144728u, 0x14473cu, 0x144748u, 0x144760u, 0x14476cu, 0x144774u, 0x144780u, 0x144794u, 0x1447b0u, 0x1447bcu, 0x1447ccu, 0x1447e0u);
TMB_WAITS(0x1446d0);

// void JunkyardPizzaBoyUpdate(void): the pizza man's hat sequence, while game + 0x1a8000 + 0x2940 is set (its +0x2948
// the pizza man's record s3; +0x2944 the frame). Frame 375 plays playPizzaManHatSound. Before frame 240: one time in
// 16 an explosion fx 0x17 (5..12) at pos.810 + random (-60..60, -60..60, -100..100) with playPizzaManExplosion(game +
// 0x1b37b0, point), and one in 16 the same at pizzaBoxPos.811 + random (-50..50). At frame 240 the hat blows: fx 0x17
// and 0x1a (15.0f) at pos.810 and pizzaBoxPos.811, fx 0x17 at the box + random, fx 0x17 at (838, 593, 200), the
// record's +0x10 byte +8 = 1, blowDebris(game, +0x10's +0x14, +0x20, +0x30, sp, 360, 0.0, 1.0, 0.005, 0.02),
// setPizzaManDead(game + 0x1b37c0) and the animation 0x271d started. At frame 390 dust: four fx 0x3f (15.0f) at
// dustPos.812 (three + random), CheckCarsInPizzaHat, and +0x2940/+0x2944 = 0. s2 0x1a8000 then 0x240000, s0/s1 the fx
// points, f20 0, f21 15, f22 10 (saved at sp+0x70..0x80); the work vector at sp, the handle at sp+0x10.
TMB_ROUTINE(0x144800, "JunkyardPizzaBoyUpdate__Fv", calls, none)
{
    uint32_t posJitterY;
    uint32_t pos_810;
    uint32_t fxPointY;
    uint32_t boxJitterY;
    uint32_t pizzaBoxPos_811;
    uint32_t fxPointY2;
    uint32_t blowJitterX;
    uint32_t fxPointX;
    uint32_t blowJitterY;
    uint32_t fxPointY3;
    uint32_t dustJitterY;
    uint32_t fxPointZ;
    uint32_t fxPointY4;
    uint32_t dustJitterX2;
    uint32_t fxPointX2;
    uint32_t dustJitterY2;
    uint32_t fxPointZ2;
    uint32_t fxPointY5;
    uint32_t dustJitterX3;
    uint32_t fxPointX3;
    uint32_t dustJitterY3;
    uint32_t fxPointZ3;
    uint32_t fxPointY6;
    uint32_t pizzaHatActive;
    uint32_t nextFrame;
    uint32_t frameBelow240;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBlowDebris = 0x10de38, kCheckCarsInPizzaHat = 0x144db0, kSetPizzaManDead = 0x177a38, kPlayPizzaManHatSound = 0x17dd68, kPlayPizzaManExplosion = 0x185ae8, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kAfterPlayPizzaManHatSound = 0x14485c, kAfterMathfRand1 = 0x144880, kAfterMathfRand2 = 0x144894, kAfterMathfRand3 = 0x1448c0, kAfterMathfRand4 = 0x1448e4, kAfterMathfRandf1 = 0x144910, kAfterParticleCreateFx1 = 0x144928, kAfterPlayPizzaManExplosion1 = 0x144940, kAfterMathfRand5 = 0x14494c, kAfterMathfRand6 = 0x144960, kAfterMathfRand7 = 0x14498c, kAfterMathfRand8 = 0x1449b0, kAfterMathfRandf2 = 0x1449dc, kAfterParticleCreateFx2 = 0x1449f4, kAfterPlayPizzaManExplosion2 = 0x144a0c, kAfterParticleCreateFx3 = 0x144a4c, kAfterParticleCreateFx4 = 0x144a70, kAfterParticleCreateFx5 = 0x144a88, kAfterParticleCreateFx6 = 0x144aa0, kAfterMathfRand9 = 0x144aac, kAfterMathfRand10 = 0x144ad0, kAfterMathfRand11 = 0x144af4, kAfterMathfRandf3 = 0x144b18, kAfterParticleCreateFx7 = 0x144b30, kAfterMathfSetFVector1 = 0x144b48, kAfterMathfRandf4 = 0x144b54, kAfterParticleCreateFx8 = 0x144b6c, kAfterMathfSetFVector2 = 0x144b8c, kAfterBlowDebris = 0x144bc0, kAfterSetPizzaManDead = 0x144bd4, kAfterAnimationGetHandle = 0x144bec, kAfterAnimationStart = 0x144bf8, kAfterMathfRand12 = 0x144c14, kAfterMathfRand13 = 0x144c4c, kAfterParticleCreateFx9 = 0x144c84, kAfterMathfRand14 = 0x144c90, kAfterMathfRand15 = 0x144cb4, kAfterParticleCreateFx10 = 0x144cec, kAfterMathfRand16 = 0x144cf8, kAfterMathfRand17 = 0x144d1c, kAfterParticleCreateFx11 = 0x144d54, kAfterParticleCreateFx12 = 0x144d6c, kAfterCheckCarsInPizzaHat = 0x144d74
    };
    const RegVar chanceRoll{call, v0}; // v0, role 5,12
    const RegVar pizzaJet{call, a0}; // a0, role 1
    const RegVar boyPosition{call, s0}; // s0, role 1,3
    const RegVar boxPosition{call, s0}; // s0, role 2
    const RegVar pizzaAnimAt{call, s0}; // s0, role 4
    const RegVar dustPosition{call, s0}; // s0, role 5
    const RegVar fxParamsAt{call, s1}; // s1, role 1
    const RegVar yardPage{call, s1}; // s1, role 2
    const RegVar pizzaOffset{call, s2}; // s2, role 1
    uint32_t fVector = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t destructible = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &basePointX = f[0]; // f0, role 27,51,58
    uint32_t &basePointY = f[0]; // f0, role 30,47,54,61
    uint32_t &zero = f[20]; // f20
    uint32_t &maxFxSize = f[21]; // f21
    uint32_t &minFxSize = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kAfterPlayPizzaManHatSound:
        goto afterPlayPizzaManHatSound;
    case kAfterMathfRand1:
        goto afterMathfRand1;
    case kAfterMathfRand2:
        goto afterMathfRand2;
    case kAfterMathfRand3:
        goto afterMathfRand3;
    case kAfterMathfRand4:
        goto afterMathfRand4;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kAfterPlayPizzaManExplosion1:
        goto afterPlayPizzaManExplosion1;
    case kAfterMathfRand5:
        goto afterMathfRand5;
    case kAfterMathfRand6:
        goto afterMathfRand6;
    case kAfterMathfRand7:
        goto afterMathfRand7;
    case kAfterMathfRand8:
        goto afterMathfRand8;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterPlayPizzaManExplosion2:
        goto afterPlayPizzaManExplosion2;
    case kAfterParticleCreateFx3:
        goto afterParticleCreateFx3;
    case kAfterParticleCreateFx4:
        goto afterParticleCreateFx4;
    case kAfterParticleCreateFx5:
        goto afterParticleCreateFx5;
    case kAfterParticleCreateFx6:
        goto afterParticleCreateFx6;
    case kAfterMathfRand9:
        goto afterMathfRand9;
    case kAfterMathfRand10:
        goto afterMathfRand10;
    case kAfterMathfRand11:
        goto afterMathfRand11;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterParticleCreateFx7:
        goto afterParticleCreateFx7;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMathfRandf4:
        goto afterMathfRandf4;
    case kAfterParticleCreateFx8:
        goto afterParticleCreateFx8;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterBlowDebris:
        goto afterBlowDebris;
    case kAfterSetPizzaManDead:
        goto afterSetPizzaManDead;
    case kAfterAnimationGetHandle:
        goto afterAnimationGetHandle;
    case kAfterAnimationStart:
        goto afterAnimationStart;
    case kAfterMathfRand12:
        goto afterMathfRand12;
    case kAfterMathfRand13:
        goto afterMathfRand13;
    case kAfterParticleCreateFx9:
        goto afterParticleCreateFx9;
    case kAfterMathfRand14:
        goto afterMathfRand14;
    case kAfterMathfRand15:
        goto afterMathfRand15;
    case kAfterParticleCreateFx10:
        goto afterParticleCreateFx10;
    case kAfterMathfRand16:
        goto afterMathfRand16;
    case kAfterMathfRand17:
        goto afterMathfRand17;
    case kAfterParticleCreateFx11:
        goto afterParticleCreateFx11;
    case kAfterParticleCreateFx12:
        goto afterParticleCreateFx12;
    case kAfterCheckCarsInPizzaHat:
        goto afterCheckCarsInPizzaHat;
    default:
        return;
    }
    call.open64(0x90, {{s2, 0x40}, {ra, 0x60}, {s3, 0x50}, {s1, 0x30}, {s0, 0x20}});
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t pizzaBase = game + 0x1a8000u;
            as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedF22 = f[22];
            as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedF21 = f[21];
            as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedF20 = f[20];
            pizzaHatActive = fieldAt<&JunkJet::pizzaHatActive>(pizzaBase + 0x2940);
            const uint32_t pizzaManRecord = fieldAt<&JunkJet::pizzaManRecord>(pizzaBase + 0x2948);
            const uint32_t wasActive = pizzaHatActive;
            destructible = pizzaManRecord;
            call.leave(v0, wasActive);
            pizzaJet = pizzaBase;
            call.leave(a1, game);
            pizzaOffset.setFull(0x1a8000ull);
            call.leave(s3, pizzaManRecord);
        }
    }
    // type: s3 Destructible
    if (wide(pizzaHatActive) == 0)
        goto doneIdle;
    {
        const uint32_t pizzaHatFrame = fieldAt<&JunkJet::pizzaHatFrame>(pizzaJet + 0x2944);
        nextFrame = pizzaHatFrame + 1;
        fieldAt<&JunkJet::pizzaHatFrame>(pizzaJet + 0x2944) = nextFrame;
        call.leave(v0, nextFrame);
        call.leave(v1, 0x177);
    }
    if (wide(nextFrame) == 0x177ull)
    {
         if (call.callGuest(8, kPlayPizzaManHatSound, kAfterPlayPizzaManHatSound)) return;
    afterPlayPizzaManHatSound:
        call.leave(a1, sdata->game);
    }
    {
        const uint32_t pizzaBase2 = call.reg(a1) + pizzaOffset;
        const uint32_t pizzaHatFrame2 = fieldAt<&JunkJet::pizzaHatFrame>(pizzaBase2 + 0x2944);
        frameBelow240 = static_cast<int64_t>(wide(pizzaHatFrame2)) < 240;
        call.leave(v0, 0xf0);
        call.leave(v1, frameBelow240);
        call.leave(a0, pizzaHatFrame2);
    }
    if (wide(frameBelow240) != 0)
    {
        if (call.callGuest(8, kMathfRand, kAfterMathfRand1, {argIn(a0, 0), argIn(a1, 0xf)})) return;
    afterMathfRand1:
        if (chanceRoll.full() != 0)
        {
            call.leave(a0, 0);
        }
        else
        {
            if (call.callGuest(8, kMathfRand, kAfterMathfRand2, {argIn(a0, 0xffffffc4), argIn(a1, 0x3c)})) return;
        afterMathfRand2:
            {
                {
                    const uint32_t posRandX = call.reg(v0);
                    const uint32_t posJitterX = bozo::ps2f::fromInt(posRandX);
                    const uint32_t pizzaPosX = call.read<uint32_t>(0x240000u - 0x3270);
                     // pos_810;
                     // pos_810;
                    const uint32_t posPointX = bozo::fadd(ctx, pizzaPosX, posJitterX);
                    as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointX = posPointX;
                    f[0] = posPointX;
                    f[1] = posJitterX;
                }
                call.leave(a0, 0xffffffc4u);
                call.leave(a1, 0x3c);
                boyPosition = sym::pos_810.address;
                fVector = boyPosition;
            }
            if (call.callGuest(8, kMathfRand, kAfterMathfRand3)) return;
        afterMathfRand3:
            f[1] = call.reg(v0);
            posJitterY = bozo::ps2f::fromInt(f[1]);
            f[1] = posJitterY;
            pos_810 = element<&GameData::pos_810>(fVector + 0x4);
            call.leave(a0, 0xffffff9c);
            call.leave(a1, 0x64);
            fxPointY = bozo::fadd(ctx, pos_810, posJitterY);
            f[0] = fxPointY;
            as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointY = fxPointY;
            if (call.callGuest(8, kMathfRand, kAfterMathfRand4)) return;
        afterMathfRand4:
            {
                {
                    const uint32_t posRandZ = call.reg(v0);
                    const uint32_t posJitterZ = bozo::ps2f::fromInt(posRandZ);
                    const uint32_t pos_8102 = element<&GameData::pos_810>(fVector + 0x8);
                    const uint32_t posPointZ = bozo::fadd(ctx, pos_8102, posJitterZ);
                    as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointZ = posPointZ;
                    f[0] = posPointZ;
                    f[1] = posJitterZ;
                    f[12] = 0x40a00000u;
                    f[13] = 0x41400000u;
                }
                call.leave(at, 0x41400000);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
        afterMathfRandf1:
            f[13] = 0;
            f[12] = f[0];
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1, {argIn64(a0, call.reg64(sp)), argIn(a1, 0x17), argIn(a2, 0)})) return;
        afterParticleCreateFx1:
            {
                const uint32_t game2 = sdata->game;
                const uint64_t where = call.reg64(sp);
                const uint32_t explosionSound = game2 + 0x1b37b0u;
                call.leave(v1, game2);
                if (call.callGuest(8, kPlayPizzaManExplosion, kAfterPlayPizzaManExplosion1, {argIn(a0, explosionSound), argIn64(a1, where)})) return;
            }
        afterPlayPizzaManExplosion1:
            call.leave(a0, 0);
        }
        if (call.callGuest(8, kMathfRand, kAfterMathfRand5, {argIn(a1, 0xf)})) return;
    afterMathfRand5:
        call.leave64(ra, as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedRa);
        if (chanceRoll.full() != 0)
            goto done;
        if (call.callGuest(8, kMathfRand, kAfterMathfRand6, {argIn(a0, 0xffffffce), argIn(a1, 0x32)})) return;
    afterMathfRand6:
        {
            {
                const uint32_t boxRandX = call.reg(v0);
                const uint32_t boxJitterX = bozo::ps2f::fromInt(boxRandX);
                const uint32_t pizzaBoxX = call.read<uint32_t>(0x240000u - 0x3260);
                 // pizzaBoxPos_811;
                 // pizzaBoxPos_811;
                const uint32_t boxPointX = bozo::fadd(ctx, pizzaBoxX, boxJitterX);
                as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointX = boxPointX;
                f[0] = boxPointX;
                f[1] = boxJitterX;
            }
            call.leave(a0, 0xffffffceu);
            call.leave(a1, 0x32);
            boxPosition = sym::pizzaBoxPos_811.address;
            fVector = boxPosition;
        }
        if (call.callGuest(8, kMathfRand, kAfterMathfRand7)) return;
    afterMathfRand7:
        f[1] = call.reg(v0);
        boxJitterY = bozo::ps2f::fromInt(f[1]);
        f[1] = boxJitterY;
        pizzaBoxPos_811 = element<&GameData::pizzaBoxPos_811>(fVector + 0x4);
        call.leave(a0, 0xffffffce);
        call.leave(a1, 0x32);
        fxPointY2 = bozo::fadd(ctx, pizzaBoxPos_811, boxJitterY);
        f[0] = fxPointY2;
        as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointY = fxPointY2;
        if (call.callGuest(8, kMathfRand, kAfterMathfRand8)) return;
    afterMathfRand8:
        {
            {
                const uint32_t boxRandZ = call.reg(v0);
                const uint32_t boxJitterZ = bozo::ps2f::fromInt(boxRandZ);
                const uint32_t pizzaBoxPos_8112 = element<&GameData::pizzaBoxPos_811>(fVector + 0x8);
                const uint32_t boxPointZ = bozo::fadd(ctx, pizzaBoxPos_8112, boxJitterZ);
                as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointZ = boxPointZ;
                f[0] = boxPointZ;
                f[1] = boxJitterZ;
                f[12] = 0x40a00000u;
                f[13] = 0x41400000u;
            }
            call.leave(at, 0x41400000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
    afterMathfRandf2:
        f[13] = 0;
        f[12] = f[0];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2, {argIn64(a0, call.reg64(sp)), argIn(a1, 0x17), argIn(a2, 0)})) return;
    afterParticleCreateFx2:
        {
            const uint32_t game3 = sdata->game;
            const uint64_t where2 = call.reg64(sp);
            const uint32_t explosionSound2 = game3 + 0x1b37b0u;
            call.leave(v1, game3);
            if (call.callGuest(8, kPlayPizzaManExplosion, kAfterPlayPizzaManExplosion2, {argIn(a0, explosionSound2), argIn64(a1, where2)})) return;
        }
    afterPlayPizzaManExplosion2:
        call.leave64(ra, as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedRa);
        goto done;
    }
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x186);
        if (c)
            goto checkDust;
    }
    {
        zero = 0;
        maxFxSize = 0x41700000u;
        // pos_810;
        f[12] = 0x41700000u;
        f[13] = 0u;
        call.leave(at, 0x41700000);
        call.leave(a0, sym::pos_810.address);
        call.leave(a1, 0x17);
        call.leave(a2, 0);
        boyPosition = sym::pos_810.address;
        fVector = boyPosition;
        call.leave(s2, 0x240000);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3)) return;
afterParticleCreateFx3:
    {
        const uint32_t fxParams = call.reg(s2) - 0x3260;
        f[12] = maxFxSize;
        minFxSize = 0x41200000u;
        f[13] = zero;
        call.leave(at, 0x41200000);
        call.leave(a0, fxParams);
        call.leave(a1, 0x17);
        call.leave(a2, 0);
        fxParamsAt = fxParams;
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx4)) return;
afterParticleCreateFx4:
    call.move(a0, s0);
    call.leave(a1, 0x1a);
    f[12] = maxFxSize;
    call.leave(a2, 0);
    f[13] = zero;
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx5)) return;
afterParticleCreateFx5:
    call.move(a0, s1);
    call.leave(a1, 0x1a);
    f[12] = maxFxSize;
    call.leave(a2, 0);
    f[13] = zero;
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx6)) return;
afterParticleCreateFx6:
    if (call.callGuest(8, kMathfRand, kAfterMathfRand9, {argIn(a0, 0xffffffce), argIn(a1, 0x32)})) return;
afterMathfRand9:
    f[1] = call.reg(v0);
    blowJitterX = bozo::ps2f::fromInt(f[1]);
    f[1] = blowJitterX;
    basePointX = call.read<uint32_t>(call.reg(s2) - 0x3260);
    call.leave(a0, 0xffffffce);
    call.leave(a1, 0x32);
    fxPointX = bozo::fadd(ctx, basePointX, blowJitterX);
    f[0] = fxPointX;
    as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointX = fxPointX;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand10)) return;
afterMathfRand10:
    f[1] = call.reg(v0);
    blowJitterY = bozo::ps2f::fromInt(f[1]);
    f[1] = blowJitterY;
    basePointY = std::bit_cast<uint32_t>(as<FVector>(fxParamsAt)->y);
    call.leave(a0, 0xffffffce);
    call.leave(a1, 0x32);
    fxPointY3 = bozo::fadd(ctx, basePointY, blowJitterY);
    f[0] = fxPointY3;
    as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointY = fxPointY3;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand11)) return;
afterMathfRand11:
    {
        const uint32_t blowRandZ = call.reg(v0);
        const uint32_t blowJitterZ = bozo::ps2f::fromInt(blowRandZ);
        const uint32_t blowBaseZ = std::bit_cast<uint32_t>(as<FVector>(fxParamsAt)->z);
        const uint32_t fxSizeMin = minFxSize;
        const uint32_t fxSizeMax = maxFxSize;
        const uint32_t blowPointZ = bozo::fadd(ctx, blowBaseZ, blowJitterZ);
        as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointZ = blowPointZ;
        f[0] = blowPointZ;
        f[1] = blowJitterZ;
        f[12] = fxSizeMin;
        f[13] = fxSizeMax;
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
afterMathfRandf3:
    f[12] = f[0];
    call.move(a0, sp);
    call.leave(a1, 0x17);
    call.leave(a2, 0);
    f[13] = zero;
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx7)) return;
afterParticleCreateFx7:
    {
        f[12] = 0x44518000u; // 838.0f
        f[13] = 0x44144000u; // 593.0f
        f[14] = 0x43480000u;
        const uint64_t vector = call.reg64(sp);
        call.leave(at, 0x43480000);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1, {argIn64(a0, vector)})) return;
    }
afterMathfSetFVector1:
    f[12] = minFxSize;
    f[13] = maxFxSize;
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf4)) return;
afterMathfRandf4:
    f[12] = f[0];
    call.move(a0, sp);
    call.leave(a1, 0x17);
    call.leave(a2, 0);
    f[13] = zero;
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx8)) return;
afterParticleCreateFx8:
    {
        const uint32_t node = as<Destructible>(destructible)->node;
        f[12] = 0x3fc90fdbu; // 1.5708f
        const uint64_t vector2 = call.reg64(sp);
        call.write<uint8_t>(node + 8, 1u);
        f[13] = zero;
        f[14] = zero;
        call.leave(v0, 1);
        call.leave(v1, node);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2, {argIn64(a0, vector2)})) return;
    }
afterMathfSetFVector2:
    {
        const uint32_t node2 = as<Destructible>(destructible)->node;
        const uint64_t push = call.reg64(sp);
        f[15] = 0x3ca3d70au; // 0.02f
        const uint32_t game4 = sdata->game;
        const uint32_t destructiblePlus48 = destructible + 0x30;
        const uint32_t hierarchy = call.read<uint32_t>(node2 + 0x14);
        f[12] = zero;
        f[13] = 0x3f800000u;
        f[14] = 0x3ba3d70au; // 0.005f
        const uint32_t destructiblePlus32 = destructible + 0x20;
        call.leave(at, 0x3f800000);
        call.leave(v0, node2);
        if (call.callGuest(8, kBlowDebris, kAfterBlowDebris, {argIn(a0, game4), argIn(a1, hierarchy), argIn(a2, destructiblePlus32), argIn(a3, destructiblePlus48), argIn64(t0, push), argIn(t1, 0x168)})) return;
    }
afterBlowDebris:
    {
        const uint32_t game5 = sdata->game;
        const uint32_t deadFlagAt = game5 + 0x1b37c0u;
        call.leave(v0, game5);
        if (call.callGuest(8, kSetPizzaManDead, kAfterSetPizzaManDead, {argIn(a0, deadFlagAt)})) return;
    }
afterSetPizzaManDead:
    pizzaAnimAt = call.sp() + offsetof(JunkyardPizzaBoyUpdateFrame, pizzaAnimHandle);
    fVector = pizzaAnimAt;
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle, {argIn(a1, 0x271d), argIn64(a0, pizzaAnimAt.full()), argIn(a2, 0), argIn(a3, 1)})) return;
afterAnimationGetHandle:
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart, {argIn64(a0, pizzaAnimAt.full()), argIn(a1, 1)})) return;
afterAnimationStart:
    call.leave64(ra, as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedRa);
    goto done;
checkDust:
    call.leave64(ra, as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != call.reg64(v0))
        goto done;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand12, {argIn(a0, 0xffffffc4), argIn(a1, 0x3c)})) return;
afterMathfRand12:
    {
        {
            const uint32_t dustRandX = call.reg(v0);
            const uint32_t dustJitterX = bozo::ps2f::fromInt(dustRandX);
            const uint32_t dustBaseX = call.read<uint32_t>(0x240000u - 0x3250);
             // dustPos_812;
             // dustPos_812;
            const uint32_t dustPointX = bozo::fadd(ctx, dustBaseX, dustJitterX);
            as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointX = dustPointX;
            f[0] = dustPointX;
            f[1] = dustJitterX;
            zero = 0u;
            maxFxSize = 0x41700000u;
        }
        call.leave(at, 0x41700000);
        call.leave(a0, 0xffffffc4u);
        call.leave(a1, 0x3c);
        dustPosition = sym::dustPos_812.address;
        fVector = dustPosition;
        yardPage = 0x240000;
    }
    if (call.callGuest(8, kMathfRand, kAfterMathfRand13)) return;
afterMathfRand13:
    f[2] = call.reg(v0);
    dustJitterY = bozo::ps2f::fromInt(f[2]);
    f[2] = dustJitterY;
    basePointY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
    fxPointZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
    f[1] = fxPointZ;
    call.move(a0, sp);
    call.leave(a1, 0x3f);
    f[12] = maxFxSize;
    fxPointY4 = bozo::fadd(ctx, basePointY, dustJitterY);
    f[0] = fxPointY4;
    as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointZ = fxPointZ;
    call.leave(a2, 0);
    f[13] = zero;
    as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointY = fxPointY4;
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx9)) return;
afterParticleCreateFx9:
    if (call.callGuest(8, kMathfRand, kAfterMathfRand14, {argIn(a0, 0xffffffc4), argIn(a1, 0x3c)})) return;
afterMathfRand14:
    f[1] = call.reg(v0);
    dustJitterX2 = bozo::ps2f::fromInt(f[1]);
    f[1] = dustJitterX2;
    basePointX = call.read<uint32_t>(yardPage - 0x3250);
    call.leave(a0, 0xffffffc4);
    call.leave(a1, 0x3c);
    fxPointX2 = bozo::fadd(ctx, basePointX, dustJitterX2);
    f[0] = fxPointX2;
    as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointX = fxPointX2;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand15)) return;
afterMathfRand15:
    f[2] = call.reg(v0);
    dustJitterY2 = bozo::ps2f::fromInt(f[2]);
    f[2] = dustJitterY2;
    basePointY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
    fxPointZ2 = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
    f[1] = fxPointZ2;
    call.move(a0, sp);
    call.leave(a1, 0x3f);
    f[12] = maxFxSize;
    fxPointY5 = bozo::fadd(ctx, basePointY, dustJitterY2);
    f[0] = fxPointY5;
    as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointZ = fxPointZ2;
    call.leave(a2, 0);
    f[13] = zero;
    as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointY = fxPointY5;
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx10)) return;
afterParticleCreateFx10:
    if (call.callGuest(8, kMathfRand, kAfterMathfRand16, {argIn(a0, 0xffffffc4), argIn(a1, 0x3c)})) return;
afterMathfRand16:
    f[1] = call.reg(v0);
    dustJitterX3 = bozo::ps2f::fromInt(f[1]);
    f[1] = dustJitterX3;
    basePointX = call.read<uint32_t>(yardPage - 0x3250);
    call.leave(a0, 0xffffffc4);
    call.leave(a1, 0x3c);
    fxPointX3 = bozo::fadd(ctx, basePointX, dustJitterX3);
    f[0] = fxPointX3;
    as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointX = fxPointX3;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand17)) return;
afterMathfRand17:
    f[2] = call.reg(v0);
    dustJitterY3 = bozo::ps2f::fromInt(f[2]);
    f[2] = dustJitterY3;
    basePointY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
    fxPointZ3 = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
    f[1] = fxPointZ3;
    call.move(a0, sp);
    call.leave(a1, 0x3f);
    f[12] = maxFxSize;
    fxPointY6 = bozo::fadd(ctx, basePointY, dustJitterY3);
    f[0] = fxPointY6;
    as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointZ = fxPointZ3;
    call.leave(a2, 0);
    f[13] = zero;
    as<JunkyardPizzaBoyUpdateFrame>(call.sp())->fxPointY = fxPointY6;
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx11)) return;
afterParticleCreateFx11:
    call.move(a0, s0);
    f[12] = maxFxSize;
    f[13] = zero;
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx12, {argIn(a1, 0x3f), argIn(a2, 0)})) return;
afterParticleCreateFx12:
     if (call.callGuest(8, kCheckCarsInPizzaHat, kAfterCheckCarsInPizzaHat)) return;
afterCheckCarsInPizzaHat:
    {
        const uint32_t game6 = sdata->game;
        const uint32_t pizzaBase3 = game6 + call.reg(s2);
        fieldAt<&JunkJet::pizzaHatFrame>(pizzaBase3 + 0x2944) = 0;
        fieldAt<&JunkJet::pizzaHatActive>(pizzaBase3 + 0x2940) = 0;
        call.leave(v0, pizzaBase3);
    }
doneIdle:
    call.leave64(ra, as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedRa);
done:
    {
        const uint64_t savedS3 = as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedS3;
        destructible = static_cast<uint32_t>(savedS3);
        const uint64_t savedS2 = as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedS0;
        f[22] = as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedF22;
        f[21] = as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedF21;
        f[20] = as<JunkyardPizzaBoyUpdateFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        fVector = call.reg(s0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
    }
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x144800, 0x14485cu, 0x144880u, 0x144894u, 0x1448c0u, 0x1448e4u, 0x144910u, 0x144928u, 0x144940u, 0x14494cu, 0x144960u, 0x14498cu, 0x1449b0u, 0x1449dcu, 0x1449f4u, 0x144a0cu, 0x144a4cu, 0x144a70u, 0x144a88u, 0x144aa0u, 0x144aacu, 0x144ad0u, 0x144af4u, 0x144b18u, 0x144b30u, 0x144b48u, 0x144b54u, 0x144b6cu, 0x144b8cu, 0x144bc0u, 0x144bd4u, 0x144becu, 0x144bf8u, 0x144c14u, 0x144c4cu, 0x144c84u, 0x144c90u, 0x144cb4u, 0x144cecu, 0x144cf8u, 0x144d1cu, 0x144d54u, 0x144d6cu, 0x144d74u);
TMB_WAITS(0x144800);

// void CheckCarsInPizzaHat(void): every player (game + 0x1b28b0, count +0x1b3db8) and AI car (game + 0x1b28c0, count
// +0x1b3dcc) within 87 (squared 7569) of the hat (the point at 0x4e7040: (1191, 436, 49), copied to sp) is thrown:
// vehicleInitJump(car, 4). s0 the car, s1 the index, s2 sp+0x10 (the difference), s3 0x1b0000, f20 7569 (saved at
// sp+0x70).
TMB_ROUTINE(0x144db0, "CheckCarsInPizzaHat__Fv", calls, none)
{
    uint32_t activeAiCount;
    uint32_t playerCount;
    uint32_t morePlayers;
    uint32_t moreAi;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVehicleInitJump = 0x1abd80, kMathfSubVector = 0x1daf28, kAfterMathfSubVector1 = 0x144e28, kAfterVehicleInitJump1 = 0x144e60, kAfterMathfSubVector2 = 0x144eb8, kAfterVehicleInitJump2 = 0x144ef0, kPlayer = 0x144e08, kAiCar = 0x144e98
    };
    const RegVar carDelta{call, s2}; // s2, role 1,2
    const RegVar gameBase{call, a3}; // a3
    const RegVar carIndex{call, s1}; // s1
    const RegVar highOffset{call, s3}; // s3
    uint32_t gameHighOffset = highOffset; // what s3 holds (a resume re-enters here)
    uint32_t index = carIndex; // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &hatRadiusSq = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kPlayer:
        goto player;
    case kAfterMathfSubVector1:
        goto afterMathfSubVector1;
    case kAfterVehicleInitJump1:
        goto afterVehicleInitJump1;
    case kAiCar:
        goto aiCar;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterVehicleInitJump2:
        goto afterVehicleInitJump2;
    default:
        return;
    }
    call.open64(0x80, {{s1, 0x30}, {ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}});
    {
        as<CheckCarsInPizzaHatFrame>(call.sp())->savedF20 = f[20];
        const uint64_t pizzaHatPoint = element<&GameConst::pizzaHatPoint>(0x4e0000u + 0x7040);
        const uint64_t pizzaHatPoint2 = element<&GameConst::pizzaHatPoint>(0x4e7040u + 0x8);
        const uint32_t game = sdata->game;
        as<CheckCarsInPizzaHatFrame>(call.sp())->hatPoint = pizzaHatPoint;
        as<CheckCarsInPizzaHatFrame>(call.sp())->hatPointHigh = pizzaHatPoint2;
        const uint32_t gameHigh = game + 0x1b0000u;
        hatRadiusSq = 0x45ec8800u; // 7569.0f
        playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
        call.leave(v0, playerCount);
        call.leave(v1, gameHigh);
        call.leave(a0, 0x4e7040u);
        call.leave64(a1, pizzaHatPoint);
        call.leave64(a2, pizzaHatPoint2);
        gameBase = game;
        carIndex = 0;
        index = carIndex;
    }
    if (static_cast<int64_t>(wide(playerCount)) > 0)
    {
        carDelta = call.sp() + offsetof(CheckCarsInPizzaHatFrame, diffX);
        highOffset = 0x1b0000;
        gameHighOffset = highOffset;
        while (true)
        {
    player:
            {
                const uint32_t slotOffset = index << 2;
                const uint32_t gameHighBase = gameBase + gameHighOffset;
                // type: playerSlotAt TheGame 0x1b0000
                const uint64_t deltaArg = carDelta.full();
                const uint32_t playerSlotAt = gameHighBase + slotOffset;
                const uint64_t lhs = call.reg64(sp);
                const uint32_t playerVehicles = element<&TheGame::playerVehicles>(playerSlotAt + 0x28b0);
                const uint32_t rhs = playerVehicles + 0x1d0;
                call.leave(v0, playerSlotAt);
                call.leave(v1, slotOffset);
                call.leave64(a0, deltaArg);
                call.leave64(a1, lhs);
                call.leave(a2, rhs);
                call.leave(s0, playerVehicles);
            }
            if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector1)) return;
        afterMathfSubVector1:
            {
                const uint32_t diffX2 = as<CheckCarsInPizzaHatFrame>(call.sp())->diffX;
                const uint32_t diffY = as<CheckCarsInPizzaHatFrame>(call.sp())->diffY;
                const uint32_t dxSquared = bozo::fmul(ctx, diffX2, diffX2);
                const uint32_t diffZ = as<CheckCarsInPizzaHatFrame>(call.sp())->diffZ;
                const uint32_t dySquared = bozo::fmul(ctx, diffY, diffY);
                const uint32_t dzSquared = bozo::fmul(ctx, diffZ, diffZ);
                const uint32_t dxySquared = bozo::fadd(ctx, dxSquared, dySquared);
                const uint32_t distSquared = bozo::fadd(ctx, dxySquared, dzSquared);
                bozo::fcompare(ctx, bozo::ps2f::lt(distSquared, hatRadiusSq));
                f[0] = dzSquared;
                f[1] = distSquared;
                f[2] = dySquared;
            }
            call.move(a0, s0);
            if (bozo::fcond(ctx))
            {
                if (call.callGuest(8, kVehicleInitJump, kAfterVehicleInitJump1, {argIn(a1, 4)})) return;
            }
        afterVehicleInitJump1:
            {
                const uint32_t game2 = sdata->game;
                const uint32_t nextIndex = index + 1;
                const uint32_t gameHigh2 = game2 + gameHighOffset;
                const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(gameHigh2 + 0x3db8);
                morePlayers = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(wide(playerCount2));
                call.leave(v0, morePlayers);
                call.leave(v1, gameHigh2);
                gameBase = game2;
                carIndex = nextIndex;
                index = carIndex;
                highOffset = 0x1b0000;
                gameHighOffset = highOffset;
            }
            if (wide(morePlayers) == 0)
                break;
            if (call.checkpoint(32, kPlayer)) return;
        }
    }
    {
        const uint32_t gameHigh3 = gameBase + 0x1b0000u;
        activeAiCount = fieldAt<&TheGame::activeAiCount>(gameHigh3 + 0x3dcc);
        call.leave(v0, gameHigh3);
        call.leave(v1, activeAiCount);
        carIndex = 0;
        index = carIndex;
    }
    if (static_cast<int64_t>(wide(activeAiCount)) > 0)
    {
        carDelta = call.sp() + offsetof(CheckCarsInPizzaHatFrame, diffX);
        highOffset = 0x1b0000;
        gameHighOffset = highOffset;
        while (true)
        {
    aiCar:
            {
                const uint32_t aiSlotOffset = index << 2;
                const uint32_t gameHighBase2 = gameBase + gameHighOffset;
                // type: aiSlotAt TheGame 0x1b0000
                const uint64_t deltaArg2 = carDelta.full();
                const uint32_t aiSlotAt = gameHighBase2 + aiSlotOffset;
                const uint64_t lhs2 = call.reg64(sp);
                const uint32_t aiVehicles = element<&TheGame::aiVehicles>(aiSlotAt + 0x28c0);
                const uint32_t rhs2 = aiVehicles + 0x1d0;
                call.leave(v0, aiSlotAt);
                call.leave(v1, aiSlotOffset);
                call.leave64(a0, deltaArg2);
                call.leave64(a1, lhs2);
                call.leave(a2, rhs2);
                call.leave(s0, aiVehicles);
            }
            if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2)) return;
        afterMathfSubVector2:
            {
                const uint32_t diffX3 = as<CheckCarsInPizzaHatFrame>(call.sp())->diffX;
                const uint32_t diffY2 = as<CheckCarsInPizzaHatFrame>(call.sp())->diffY;
                const uint32_t dxSquared2 = bozo::fmul(ctx, diffX3, diffX3);
                const uint32_t diffZ2 = as<CheckCarsInPizzaHatFrame>(call.sp())->diffZ;
                const uint32_t dySquared2 = bozo::fmul(ctx, diffY2, diffY2);
                const uint32_t dzSquared2 = bozo::fmul(ctx, diffZ2, diffZ2);
                const uint32_t dxySquared2 = bozo::fadd(ctx, dxSquared2, dySquared2);
                const uint32_t distSquared2 = bozo::fadd(ctx, dxySquared2, dzSquared2);
                bozo::fcompare(ctx, bozo::ps2f::lt(distSquared2, hatRadiusSq));
                f[0] = dzSquared2;
                f[1] = distSquared2;
                f[2] = dySquared2;
            }
            call.move(a0, s0);
            if (bozo::fcond(ctx))
            {
                if (call.callGuest(8, kVehicleInitJump, kAfterVehicleInitJump2, {argIn(a1, 4)})) return;
            }
        afterVehicleInitJump2:
            {
                const uint32_t game3 = sdata->game;
                const uint32_t nextAiIndex = index + 1;
                const uint32_t gameHigh4 = game3 + gameHighOffset;
                const uint32_t activeAiCount2 = fieldAt<&TheGame::activeAiCount>(gameHigh4 + 0x3dcc);
                moreAi = static_cast<int64_t>(wide(nextAiIndex)) < static_cast<int64_t>(wide(activeAiCount2));
                call.leave(v0, moreAi);
                call.leave(v1, gameHigh4);
                gameBase = game3;
                carIndex = nextAiIndex;
                index = carIndex;
                highOffset = 0x1b0000;
                gameHighOffset = highOffset;
            }
            if (wide(moreAi) == 0)
                break;
            if (call.checkpoint(32, kAiCar)) return;
        }
    }
    call.leave64(ra, as<CheckCarsInPizzaHatFrame>(call.sp())->savedRa);
    highOffset.setFull(as<CheckCarsInPizzaHatFrame>(call.sp())->savedS3);
    call.leave64(s2, as<CheckCarsInPizzaHatFrame>(call.sp())->savedS2);
    carIndex.setFull(as<CheckCarsInPizzaHatFrame>(call.sp())->savedS1);
    call.leave64(s0, as<CheckCarsInPizzaHatFrame>(call.sp())->savedS0);
    f[20] = as<CheckCarsInPizzaHatFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x144db0, 0x144e08u, 0x144e28u, 0x144e60u, 0x144e98u, 0x144eb8u, 0x144ef0u);
TMB_WAITS(0x144db0);
