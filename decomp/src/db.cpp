// TMB decompilation: db. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::HierCsPool;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/HierHeadRef.h"
#include "records/NgpFile.h"
#include "records/hierhead.h"
using tmb::decomp::records::HierHeadRef;
using tmb::decomp::records::NgpFile;
using tmb::decomp::records::hierhead;
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::TheGame;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "frames/db.h"
#include "records/ShellInfo.h"
#include "records/FinalBoss.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::ShellInfo;
using tmb::decomp::records::FinalBoss;

// _cs *dbGetCSForModel(_hierhead *model): csCreate(); when it gives one, its byte +0xc = 1,
// hierSetCsEpNode(cs, model) and hierCsAddToCsList(cs). Returns the cs (or 0). s0 the cs, s1 the model.
TMB_ROUTINE(0x11ffb8, "dbGetCSForModel__FP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58, kHierSetCsEpNode = 0x1d4ed8, kHierCsAddToCsList = 0x1d4eb8, kCreated = 0x11ffd0,
        kNodeSet = 0x11ffec, kAdded = 0x11fff4
    };
    const RegVar createdCs{call, v0}; // v0, role 1
    const RegVar newCs{call, s0}; // s0, role 1
    uint32_t cs = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a0);
        if (call.callGuest(8, kCsCreate, kCreated))
            return;
        [[fallthrough]];
    case kCreated:
        newCs.setFull(createdCs.full());
        cs = newCs;
        call.leave(v0, 1);
        if (newCs.full() == 0)
            break;
        call.move(a1, s1);
        as<HierCsPool>(cs)->drawMe = 1;
        if (call.callGuest(8, kHierSetCsEpNode, kNodeSet, {argIn64(a0, newCs.full())}))
            return;
        [[fallthrough]];
    case kNodeSet:
        if (call.callGuest(8, kHierCsAddToCsList, kAdded, {argIn64(a0, newCs.full())}))
            return;
        [[fallthrough]];
    case kAdded:
        break;
    default:
        return;
    }
    call.move(v0, s0);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x11ffb8, 0x11ffd0u, 0x11ffecu, 0x11fff4u);
// void dbInitDb(_dbheader *, _vramAddrs vram): sets up every loaded level file (getNgpFilesLoaded). hdSaveColGrid(0),
// then per file i: its address (getNgpAddr(i)), dbsRelocateViaPtrListFile(i, vram), and over its node list (count at
// +0, nodes from +4): nodes of opcode 7 (animations) get animationSetGlobal(node, i); then each opcode-7 node gets
// animationSetInstance(node, game's +0x1b3fd8) for files after the first, and every other node is walked
// (dbsTraverse(&list[k + 1], dbProcInteractive (0x11fa68), sp (0, 0, 0)).
// s3 the file, s4 the next file, s1 the file's list, s2 its nodes, s0 the node index, t0 the count, s6 vram,
// s5 0x120000.
TMB_ROUTINE(0x11f8e8, "dbInitDb__FP9_dbheader10_vramAddrs", calls, none)
{
    uint32_t rootCount;
    uint64_t nodeOpcode;
    uint64_t nodeOpcode2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationSetInstance = 0x1bfc50, kAnimationSetGlobal = 0x1bfe50, kDbsTraverse = 0x1c0300, kDbsRelocateViaPtrListFile = 0x1c0c28, kGetNgpFilesLoaded = 0x1c25a0, kGetNgpAddr = 0x1c2620, kHdSaveColGrid = 0x1c8780, kAfterHdSaveColGrid = 0x11f91c, kAfterGetNgpAddr = 0x11f930, kAfterDbsRelocateViaPtrListFile = 0x11f940, kAfterAnimationSetGlobal = 0x11f980, kAfterAnimationSetInstance = 0x11fa04, kAfterDbsTraverse = 0x11fa14, kAfterGetNgpFilesLoaded = 0x11fa30, kNextGlobal = 0x11f958, kNextNode = 0x11f9b0, kNextFile = 0x11f928
    };
    const RegVar nodeByteOffset{call, a0}; // a0, role 7
    const RegVar ngpAddr{call, v0}; // v0, role 2
    const RegVar moreInList{call, v0}; // v0, role 7,13
    const RegVar filesLoaded{call, v0}; // v0, role 14
    const RegVar moreFiles{call, v0}; // v0, role 15
    const RegVar fileList{call, s1}; // s1, role 1
    const RegVar procCodePage{call, s5}; // s5, role 1
    const RegVar listIndex{call, s0}; // s0
    const RegVar nodeList{call, s2}; // s2
    const RegVar ngpIndex{call, s3}; // s3
    uint32_t fileNodes = nodeList; // what s2 holds (a resume re-enters here)
    uint32_t procPage = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t ngpFile = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t nodeIndex = listIndex; // what s0 holds (a resume re-enters here)
    uint32_t file = ngpIndex; // what s3 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x90, {{s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x80}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterHdSaveColGrid:
        goto afterHdSaveColGrid;
    case kNextFile:
        goto nextFile;
    case kAfterGetNgpAddr:
        goto afterGetNgpAddr;
    case kAfterDbsRelocateViaPtrListFile:
        goto afterDbsRelocateViaPtrListFile;
    case kNextGlobal:
        goto nextGlobal;
    case kAfterAnimationSetGlobal:
        goto afterAnimationSetGlobal;
    case kNextNode:
        goto nextNode;
    case kAfterAnimationSetInstance:
        goto afterAnimationSetInstance;
    case kAfterDbsTraverse:
        goto afterDbsTraverse;
    case kAfterGetNgpFilesLoaded:
        goto afterGetNgpFilesLoaded;
    default:
        return;
    }
    call.open64(0x90, {{s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x80}});
    call.leave(a0, 0);
    call.move(s6, a1);
    ngpIndex = 0;
    file = ngpIndex;
    if (call.callGuest(8, kHdSaveColGrid, kAfterHdSaveColGrid)) return;
afterHdSaveColGrid:
    procCodePage = 0x120000;
    procPage = procCodePage;
    goto checkFile;
nextFile:
    listIndex = 0;
    nodeIndex = listIndex;
    if (call.callGuest(8, kGetNgpAddr, kAfterGetNgpAddr)) return;
afterGetNgpAddr:
    fileList.setFull(ngpAddr.full());
    ngpFile = fileList;
    if (call.callGuest(8, kDbsRelocateViaPtrListFile, kAfterDbsRelocateViaPtrListFile, {argIn64(a0, ngpIndex.full()), argIn64(a1, call.reg64(s6))})) return;
afterDbsRelocateViaPtrListFile:
    rootCount = as<NgpFile>(ngpFile)->rootCount;
    call.leave(t0, rootCount);
    nodeList = ngpFile + 4;
    fileNodes = nodeList;
    if (static_cast<int64_t>(wide(rootCount)) <= 0)
        goto noNodes;
    call.leave(s4, file + 1);
    call.leave(v0, nodeIndex << 2);
nextGlobal:
    {
        const uint32_t hierHeadRef = fileNodes + call.reg(v0);
        const uint32_t nextNodeIndex = nodeIndex + 1;
        const uint32_t head = as<HierHeadRef>(hierHeadRef)->head;
        const uint32_t nodeWord = as<hierhead>(head)->word;
        nodeOpcode = wide(nodeWord) & 0x3full;
        const uint64_t fileIndex = ngpIndex.full();
        call.leave64(v0, nodeOpcode);
        call.leave(v1, 7);
        call.leave(a0, head);
        call.leave64(a1, fileIndex);
        listIndex = nextNodeIndex;
        nodeIndex = listIndex;
    }
    if (nodeOpcode == 7ull)
    {
         if (call.callGuest(8, kAnimationSetGlobal, kAfterAnimationSetGlobal)) return;
    afterAnimationSetGlobal:
        call.leave(t0, as<NgpFile>(ngpFile)->rootCount);
    }
    moreInList = static_cast<int64_t>(listIndex.full()) < static_cast<int64_t>(call.reg64(t0));
    {
        const bool c = moreInList.full() != 0;
        call.leave(v0, nodeIndex << 2);
        if (c)
        {
            if (call.checkpoint(32, kNextGlobal)) return;
            goto nextGlobal;
        }
    }
    listIndex = 0;
    nodeIndex = listIndex;
    goto instances;
noNodes:
    call.leave(s4, file + 1);
    listIndex = 0;
    nodeIndex = listIndex;
instances:
    if (static_cast<int64_t>(call.reg64(t0)) <= 0)
    {
        call.move(s3, s4);
        file = ngpIndex;
        goto checkFile;
    }
    nodeList = ngpFile + 4;
    fileNodes = nodeList;
    nodeByteOffset = nodeIndex << 2;
nextNode:
    {
        as<DbInitDbFrame>(call.sp())->traverseX = 0;
        as<DbInitDbFrame>(call.sp())->traverseY = 0;
        const uint32_t hierHeadRef2 = fileNodes + nodeByteOffset;
        const uint32_t nodeRefOffset = nodeByteOffset + 4;
        const uint32_t nextNodeIndex2 = nodeIndex + 1;
        const uint32_t head2 = as<HierHeadRef>(hierHeadRef2)->head;
        const uint32_t nodeRefAt = ngpFile + nodeRefOffset;
        as<DbInitDbFrame>(call.sp())->traverseZ = 0;
        const uint32_t traverseParam = procPage - 0x598;
        const uint32_t headWord2 = as<hierhead>(head2)->word;
        nodeOpcode2 = wide(headWord2) & 0x3full;
        const uint64_t traverseAt = call.reg64(sp);
        call.leave64(v0, nodeOpcode2);
        call.leave(v1, 7);
        call.leave(a0, nodeRefAt);
        call.leave(a1, traverseParam);
        call.leave64(a2, traverseAt);
        call.leave(a3, head2);
        listIndex = nextNodeIndex2;
        nodeIndex = listIndex;
    }
    if (nodeOpcode2 == 7ull)
    {
        call.leave(v1, 0x1b0000);
        call.move(a0, a3);
        if (ngpIndex.full() == 0)
            goto nodeDone;
        {
            const uint32_t game = sdata->game;
            const uint32_t animInstanceAt = game + call.reg(v1);
            const uint32_t vehicleAnimInstance = fieldAt<&TheGame::vehicleAnimInstance>(animInstanceAt + 0x3fd8);
            call.leave(v0, animInstanceAt);
            if (call.callGuest(8, kAnimationSetInstance, kAfterAnimationSetInstance, {argIn(a1, vehicleAnimInstance)})) return;
        }
    afterAnimationSetInstance:
        call.leave(t0, as<NgpFile>(ngpFile)->rootCount);
    }
    else
    {
         if (call.callGuest(8, kDbsTraverse, kAfterDbsTraverse)) return;
    afterDbsTraverse:
        call.leave(t0, as<NgpFile>(ngpFile)->rootCount);
    }
nodeDone:
    moreInList = static_cast<int64_t>(listIndex.full()) < static_cast<int64_t>(call.reg64(t0));
    call.leave(a0, nodeIndex << 2);
    if (moreInList.full() != 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.move(s3, s4);
    file = ngpIndex;
checkFile:
     if (call.callGuest(8, kGetNgpFilesLoaded, kAfterGetNgpFilesLoaded)) return;
afterGetNgpFilesLoaded:
    moreFiles = static_cast<int64_t>(ngpIndex.full()) < static_cast<int64_t>(filesLoaded.full());
    call.move(a0, s3);
    if (moreFiles.full() != 0)
    {
        if (call.checkpoint(32, kNextFile)) return;
        goto nextFile;
    }
    return finish();
}
TMB_RESUMES(0x11f8e8, 0x11f91cu, 0x11f928u, 0x11f930u, 0x11f940u, 0x11f958u, 0x11f980u, 0x11f9b0u, 0x11fa04u, 0x11fa14u, 0x11fa30u);
TMB_WAITS(0x11f8e8);

// void dbProcInteractive(_hierhead *node, _fvector *at, float (*matrix)[3]): files an interactive node of the level
// by its id (the node's first word >> 18). Id 0 with opcode 31: a destructible (AddDestruct(destructibles, 0, node), tail
// call). Id 13: the game's +0x1a8000 + 0x3e40 = node; in modes 1 and 4 (game +0x1a8000 + 0x6650) the node is kept
// (opcode set to 9) unless the player car chosen (shell's 16 slots at +0x1a2c8, its pick at +0x1a18c + 4 * slot) for
// player count 0, 3 or 1 (game +0x1b3db0) -- cars 0x180, 0x1c0, 0x40 -- is missing. Ids below 32: 1 the world
// (viewSetWorldEpNode), 2 the sky (viewSetSkyEntry 0..3), 19 kept as opcode 9, 5 a td entry (tdSetEpNode). 32..1024
// vehicles (vehicleParse), ..2999 traffic (fodderParse), ..3999 pedestrians (AddPedEpNode), ..4799 weapons
// (AddWeaponEpNode at game +0x190c20), 5000..5089 pickups (AddPickupEpNode at +0x19be40), 0x13e2 health stands
// (AddStand at +0x19e0c0), ..6999 destructibles, 7000..7199 particle textures (id - 7000), 7400..7532 flagged nodes
// kept as opcode 9, 0x1edd the game's +0x183910, 8000..8999 hud elements (parseHudElements(id, bits 7..17)),
// ..9999 shell nodes (AddEpNode(shell, id - 9000)), 10000..10098 the junkyard, 10111..10220 the prison
// (prisonAddNode), ..10399 the freeway (Freeway::freewayAddNode at +0x163070), ..10449 the suburbs, ..10499 the city,
// ..10619 the highway loop (HighwayLoop::freewayAddNode at +0x1633e0), 0x297c the game's +0x1aab00, 0x2a30 the prison ship.
// s0 node, a2 the id, a3 at, t0 matrix, t1 the first word.
TMB_ROUTINE(0x11fa68, "dbProcInteractive__FP9_hierheadP8_fvectorPA3_f", calls, none)
{
    uint32_t nodeWord;
    uint32_t nodeId;
    uint32_t carLocked;
    uint32_t carLocked2;
    uint32_t carLocked3;
    uint32_t gameMode;
    uint64_t notCar1c0;
    uint32_t moreCars2;
    uint64_t notCar40;
    uint32_t moreCars3;
    uint32_t isPickupId;
    uint64_t idFlags;
    uint64_t notCar180;
    uint32_t moreCars;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCityInit = 0x115110, kPrisonAddNode = 0x120010, kAddDestruct = 0x1212d0, kFreewayAddNode = 0x12e0c8, kVehicleParse = 0x130bc0, kFodderParse = 0x130fc8, kAddStand = 0x1372d0, kParseHudElements = 0x13acb0, kHighwayLoopAddNode = 0x142cf0, kJunkyardInit = 0x144140, kAddPedEpNode = 0x153470, kAddPickupEpNode = 0x1556a0, kPrisonShipParseNode = 0x159950, kAddEpNode = 0x1628d0, kSuburbInit = 0x1870a0, kAddWeaponEpNode = 0x1ba2e8, kParticleParseTexture = 0x1dfa68, kTdSetEpNode = 0x1eeb28, kViewSetWorldEpNode = 0x1fd268, kViewSetSkyEntry = 0x1fd318, kAfterViewSetWorldEpNode = 0x11fc58, kAfterViewSetSkyEntry1 = 0x11fc74, kAfterViewSetSkyEntry2 = 0x11fc80, kAfterViewSetSkyEntry3 = 0x11fc8c, kAfterViewSetSkyEntry4 = 0x11fc98, kAfterTdSetEpNode = 0x11fcc0, kAfterVehicleParse = 0x11fce0, kAfterFodderParse = 0x11fcfc, kAfterAddPedEpNode = 0x11fd14, kAfterAddWeaponEpNode = 0x11fd3c, kAfterAddPickupEpNode = 0x11fd68, kAfterAddStand = 0x11fd9c, kAfterAddDestruct = 0x11fdb8, kAfterParticleParseTexture = 0x11fdd8, kAfterParseHudElements = 0x11fe64, kAfterAddEpNode = 0x11fe84, kAfterJunkyardInit = 0x11fea8, kAfterPrisonAddNode = 0x11fed4, kAfterFreewayAddNode = 0x11ff00, kAfterSuburbInit = 0x11ff1c, kAfterCityInit = 0x11ff38, kAfterHighwayLoopAddNode = 0x11ff60, kAfterPrisonShipParseNode = 0x11ffa8, kFindCar180 = 0x11fb20, kFindCar1c0 = 0x11fb88, kFindCar40 = 0x11fbf0
    };
    const RegVar levelId{call, a3}; // a3, role 3
    const RegVar belowIdLimit{call, v0}; // v0, role 36,51,54,58,63,65,67,68,70,71,73,76,78,83
    const RegVar gameBase{call, v0}; // v0, role 43,45,74,81
    const RegVar alignMask{call, v0}; // v0, role 56
    const RegVar specialId{call, v0}; // v0, role 59
    const RegVar flaggedWord{call, v0}; // v0, role 62
    const RegVar wordKind{call, v1}; // v1, role 1
    const RegVar hierArg{call, a0}; // a0, role 0
    const RegVar positionArg{call, a1}; // a1, role 0
    const RegVar matrixArg{call, a2}; // a2, role 0
    const RegVar procNode{call, s0}; // s0, role 1
    uint32_t hierhead2Saved = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFindCar180:
        goto findCar180;
    case kFindCar1c0:
        goto findCar1c0;
    case kFindCar40:
        goto findCar40;
    case kAfterViewSetWorldEpNode:
        goto afterViewSetWorldEpNode;
    case kAfterViewSetSkyEntry1:
        goto afterViewSetSkyEntry1;
    case kAfterViewSetSkyEntry2:
        goto afterViewSetSkyEntry2;
    case kAfterViewSetSkyEntry3:
        goto afterViewSetSkyEntry3;
    case kAfterViewSetSkyEntry4:
        goto afterViewSetSkyEntry4;
    case kAfterTdSetEpNode:
        goto afterTdSetEpNode;
    case kAfterVehicleParse:
        goto afterVehicleParse;
    case kAfterFodderParse:
        goto afterFodderParse;
    case kAfterAddPedEpNode:
        goto afterAddPedEpNode;
    case kAfterAddWeaponEpNode:
        goto afterAddWeaponEpNode;
    case kAfterAddPickupEpNode:
        goto afterAddPickupEpNode;
    case kAfterAddStand:
        goto afterAddStand;
    case kAfterAddDestruct:
        goto afterAddDestruct;
    case kAfterParticleParseTexture:
        goto afterParticleParseTexture;
    case kAfterParseHudElements:
        goto afterParseHudElements;
    case kAfterAddEpNode:
        goto afterAddEpNode;
    case kAfterJunkyardInit:
        goto afterJunkyardInit;
    case kAfterPrisonAddNode:
        goto afterPrisonAddNode;
    case kAfterFreewayAddNode:
        goto afterFreewayAddNode;
    case kAfterSuburbInit:
        goto afterSuburbInit;
    case kAfterCityInit:
        goto afterCityInit;
    case kAfterHighwayLoopAddNode:
        goto afterHighwayLoopAddNode;
    case kAfterPrisonShipParseNode:
        goto afterPrisonShipParseNode;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        const uint64_t matrix = matrixArg.full();
        const uint64_t atArg = positionArg.full();
        const uint64_t hierhead2 = hierArg.full();
        nodeWord = as<hierhead>(static_cast<uint32_t>(hierhead2))->word;
        nodeId = nodeWord >> 18;
        call.leave(a0, nodeWord);
        call.leave(a2, nodeId);
        call.leave64(a3, atArg);
        call.leave64(t0, matrix);
        call.leave(t1, nodeWord);
        procNode.setFull(hierhead2);
        hierhead2Saved = procNode;
    }
    if (wide(nodeId) == 0)
    {
        wordKind.setFull(wide(nodeWord) & 0x3full);
        {
            const bool c = wordKind.full() != 0x1full;
            call.leave(v0, 0xd);
            if (c)
                goto checkId13;
        }
        call.move(a2, s0);
        call.leave(a0, sdata->destructibles);
        call.leave(a1, 0);
        finish();
        call.jumpGuest(kAddDestruct);
        return;
    }
    call.leave(v0, 0xd);
checkId13:
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 32);
        if (c)
            goto lowIds;
    }
    {
        const uint32_t game = sdata->game;
        const uint32_t gameModePage = game + 0x1a8000u;
        const uint32_t levelPage = game + 0x1b0000u;
        gameMode = fieldAt<&TheGame::gameMode>(gameModePage + 0x6650);
        const uint32_t level = fieldAt<&TheGame::level>(levelPage + 0x3db0);
        fieldAt<&FinalBoss::carUnlockNode>(gameModePage + 0x3e40) = hierhead2Saved;
        call.leave(v0, gameModePage);
        call.leave(v1, levelPage);
        call.leave(a0, 1);
        call.leave(a1, gameMode);
        levelId = level;
    }
    if (wide(gameMode) != 1ull)
    {
        call.leave(v0, 4);
        if (wide(gameMode) != 4ull)
        {
            call.leave(v0, as<hierhead>(hierhead2Saved)->word);
            goto keepNode;
        }
    }
    call.leave(v0, 3);
    if (levelId.full() == 0)
    {
        {
            const uint32_t shell = sdata->shell;
            const uint32_t carSelectIdsAt = shell + 0x1a2c8u;
            call.leave(v1, 0);
            call.leave(a0, 0);
            call.leave(a1, carSelectIdsAt);
            call.leave(a2, shell);
        }
        while (true)
        {
    findCar180:
            // type: a1 ShellInfo 0x1a2c8
            {
                const uint32_t carSelectId = element<&ShellInfo::carSelectId>(call.reg(a1));
                const uint32_t nextCarSelectId = call.reg(a1) + 4;
                notCar180 = wide(carSelectId) ^ 0x180ull;
                call.leave64(v0, notCar180);
                call.leave(a1, nextCarSelectId);
            }
            if (notCar180 == 0)
                call.leave64(a0, call.reg64(v1));
            {
                const uint32_t nextCar = call.reg(v1) + 1;
                moreCars = static_cast<int64_t>(wide(nextCar)) < 16;
                call.leave(v0, moreCars);
                call.leave(v1, nextCar);
            }
            if (wide(moreCars) == 0)
                break;
            if (call.checkpoint(32, kFindCar180)) return;
        }
        {
            const uint32_t carOffset = call.reg(a0) << 2;
            const uint32_t carLockedBase = call.reg(a2) + 0x1a18cu;
            const uint32_t carLockedAt = carLockedBase + carOffset;
            // type: carLockedAt ShellInfo 0x1a18c
            carLocked = element<&ShellInfo::carLocked>(carLockedAt);
            call.leave(v0, carLockedAt);
            call.leave(v1, carLocked);
            call.leave(a0, carOffset);
        }
        if (wide(carLocked) == 0)
        {
            call.leave(v0, as<hierhead>(hierhead2Saved)->word);
            goto keepNode;
        }
        call.leave(v0, 3);
    }
    {
        const bool c = levelId.full() != call.reg64(v0);
        call.leave(v0, 1);
        if (c)
            goto checkOnePlayer;
    }
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t carSelectIdsAt2 = shell2 + 0x1a2c8u;
        call.leave(v1, 0);
        call.leave(a0, 0);
        call.leave(a1, carSelectIdsAt2);
        call.leave(a2, shell2);
    }
    while (true)
    {
findCar1c0:
        // type: a1 ShellInfo 0x1a2c8
        {
            const uint32_t carSelectId2 = element<&ShellInfo::carSelectId>(call.reg(a1));
            const uint32_t nextCarSelectId2 = call.reg(a1) + 4;
            notCar1c0 = wide(carSelectId2) ^ 0x1c0ull;
            call.leave64(v0, notCar1c0);
            call.leave(a1, nextCarSelectId2);
        }
        if (notCar1c0 == 0)
            call.leave64(a0, call.reg64(v1));
        {
            const uint32_t nextCar2 = call.reg(v1) + 1;
            moreCars2 = static_cast<int64_t>(wide(nextCar2)) < 16;
            call.leave(v0, moreCars2);
            call.leave(v1, nextCar2);
        }
        if (wide(moreCars2) == 0)
            break;
        if (call.checkpoint(32, kFindCar1c0)) return;
    }
    {
        const uint32_t carOffset2 = call.reg(a0) << 2;
        const uint32_t carLockedBase2 = call.reg(a2) + 0x1a18cu;
        const uint32_t carLockedAt2 = carLockedBase2 + carOffset2;
        // type: carLockedAt2 ShellInfo 0x1a18c
        carLocked2 = element<&ShellInfo::carLocked>(carLockedAt2);
        call.leave(v0, carLockedAt2);
        call.leave(v1, carLocked2);
        call.leave(a0, carOffset2);
    }
    if (wide(carLocked2) == 0)
    {
        call.leave(v0, as<hierhead>(hierhead2Saved)->word);
        goto keepNode;
    }
    call.leave(v0, 1);
checkOnePlayer:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    if (levelId.full() != call.reg64(v0))
    {
        call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    {
        const uint32_t shell3 = sdata->shell;
        const uint32_t carSelectIdsAt3 = shell3 + 0x1a2c8u;
        call.leave(v1, 0);
        call.leave(a0, 0);
        call.leave(a1, carSelectIdsAt3);
        call.leave(a2, shell3);
    }
    while (true)
    {
findCar40:
        // type: a1 ShellInfo 0x1a2c8
        {
            const uint32_t carSelectId3 = element<&ShellInfo::carSelectId>(call.reg(a1));
            const uint32_t nextCarSelectId3 = call.reg(a1) + 4;
            notCar40 = wide(carSelectId3) ^ 0x40ull;
            call.leave64(v0, notCar40);
            call.leave(a1, nextCarSelectId3);
        }
        if (notCar40 == 0)
            call.leave64(a0, call.reg64(v1));
        {
            const uint32_t nextCar3 = call.reg(v1) + 1;
            moreCars3 = static_cast<int64_t>(wide(nextCar3)) < 16;
            call.leave(v0, moreCars3);
            call.leave(v1, nextCar3);
        }
        if (wide(moreCars3) == 0)
            break;
        if (call.checkpoint(32, kFindCar40)) return;
    }
    {
        const uint32_t carOffset3 = call.reg(a0) << 2;
        const uint32_t carLockedBase3 = call.reg(a2) + 0x1a18cu;
        const uint32_t carLockedAt3 = carLockedBase3 + carOffset3;
        // type: carLockedAt3 ShellInfo 0x1a18c
        carLocked3 = element<&ShellInfo::carLocked>(carLockedAt3);
        const uint64_t savedRa = as<DbProcInteractiveFrame>(call.sp())->savedRa;
        call.leave(v0, carLockedAt3);
        call.leave(v1, carLocked3);
        call.leave(a0, carOffset3);
        call.leave64(ra, savedRa);
    }
    if (wide(carLocked3) != 0)
    {
        call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    call.leave(v0, as<hierhead>(hierhead2Saved)->word);
keepNode:
    {
        const uint64_t wordNoOpcode = call.reg64(v0) & 0xffffffffffffffc0ull;
        call.leave64(v0, wordNoOpcode);
        call.leave(v1, 0xffffffc0u);
    }
    goto setOpcode9;
lowIds:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto highIds;
    }
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, 2);
        if (c)
            goto checkSky;
    }
    if (call.callGuest(8, kViewSetWorldEpNode, kAfterViewSetWorldEpNode, {argIn64(a0, call.reg64(s0))})) return;
afterViewSetWorldEpNode:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
checkSky:
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, 0x13);
        if (c)
            goto checkId19;
    }
    if (call.callGuest(8, kViewSetSkyEntry, kAfterViewSetSkyEntry1, {argIn64(a0, call.reg64(s0)), argIn(a1, 0)})) return;
afterViewSetSkyEntry1:
    if (call.callGuest(8, kViewSetSkyEntry, kAfterViewSetSkyEntry2, {argIn64(a0, call.reg64(s0)), argIn(a1, 1)})) return;
afterViewSetSkyEntry2:
    if (call.callGuest(8, kViewSetSkyEntry, kAfterViewSetSkyEntry3, {argIn64(a0, call.reg64(s0)), argIn(a1, 2)})) return;
afterViewSetSkyEntry3:
    if (call.callGuest(8, kViewSetSkyEntry, kAfterViewSetSkyEntry4, {argIn64(a0, call.reg64(s0)), argIn(a1, 3)})) return;
afterViewSetSkyEntry4:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
checkId19:
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, 5);
        if (!c)
        {
            call.leave(v0, 0xffffffc0);
            goto maskOpcode;
        }
    }
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    if (call.reg64(a2) != call.reg64(v0))
    {
        call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    if (call.callGuest(8, kTdSetEpNode, kAfterTdSetEpNode, {argIn64(a0, call.reg64(s0))})) return;
afterTdSetEpNode:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
highIds:
    belowIdLimit = static_cast<int64_t>(call.reg64(a2)) < 1025;
    {
        const bool c = belowIdLimit.full() == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 3000);
        if (c)
            goto checkFodder;
    }
    if (call.callGuest(8, kVehicleParse, kAfterVehicleParse, {argIn(a0, sdata->game), argIn64(a1, call.reg64(s0))})) return;
afterVehicleParse:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
checkFodder:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 4000);
        if (c)
            goto checkPed;
    }
    if (call.callGuest(8, kFodderParse, kAfterFodderParse, {argIn(a0, sdata->game), argIn64(a1, call.reg64(s0))})) return;
afterFodderParse:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
checkPed:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 4800);
        if (c)
            goto checkWeapon;
    }
    if (call.callGuest(8, kAddPedEpNode, kAfterAddPedEpNode, {argIn64(a0, call.reg64(s0))})) return;
afterAddPedEpNode:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
checkWeapon:
    {
        const bool c = call.reg64(v0) == 0;
        gameBase = sdata->game;
        if (c)
            goto checkPickup;
    }
    {
        const uint64_t weaponId = call.reg64(a2);
        const uint32_t weapons = gameBase + 0x190c20u;
        const uint64_t node = call.reg64(s0);
        if (call.callGuest(8, kAddWeaponEpNode, kAfterAddWeaponEpNode, {argIn(a0, weapons), argIn64(a1, weaponId), argIn64(a2, node)})) return;
    }
afterAddWeaponEpNode:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
checkPickup:
    {
        const uint32_t pickupIndex = call.reg(a2) - 0x1388;
        isPickupId = wide(pickupIndex) < 0x5aull;
        call.leave(a1, pickupIndex);
    }
    {
        const bool c = wide(isPickupId) == 0;
        gameBase = sdata->game;
        if (c)
            goto checkStand;
    }
    {
        const uint64_t node5 = call.reg64(s0);
        const uint32_t pickupsAt = gameBase + 0x19be40u;
        if (call.callGuest(8, kAddPickupEpNode, kAfterAddPickupEpNode, {argIn(a0, pickupsAt), argIn64(a2, node5)})) return;
    }
afterAddPickupEpNode:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
checkStand:
    {
        const bool c = call.reg64(a2) != 0x13e2ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 7000);
        if (c)
            goto checkDestruct;
    }
    {
        const uint32_t game2 = sdata->game;
        const uint64_t matArgAt = call.reg64(a3);
        const uint64_t node4 = call.reg64(s0);
        const uint32_t standsAt = game2 + 0x19e0c0u;
        const uint64_t mat = call.reg64(t0);
        call.leave(v0, game2);
        if (call.callGuest(8, kAddStand, kAfterAddStand, {argIn(a0, standsAt), argIn64(a1, node4), argIn64(a2, matArgAt), argIn64(a3, mat)})) return;
    }
afterAddStand:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
checkDestruct:
    call.move(a1, a2);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kAddDestruct, kAfterAddDestruct, {argIn(a0, sdata->destructibles), argIn64(a2, call.reg64(s0))})) return;
    afterAddDestruct:
        call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
        call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    belowIdLimit = static_cast<int64_t>(call.reg64(a2)) < 7200;
    {
        const bool c = belowIdLimit.full() == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 7400);
        if (c)
            goto checkFlagged;
    }
    if (call.callGuest(8, kParticleParseTexture, kAfterParticleParseTexture, {argIn(a0, call.reg(a2) - 0x1b58), argIn64(a1, call.reg64(s0))})) return;
afterParticleParseTexture:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
checkFlagged:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
    {
        call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    belowIdLimit = static_cast<int64_t>(call.reg64(a2)) < 7533;
    {
        const bool c = belowIdLimit.full() == 0;
        call.leave(v0, 0x30000);
        if (!c)
        {
            {
                idFlags = call.reg64(a0) & 0x3ff80ull;
            }
            {
                const bool c = idFlags == 0;
                alignMask = 0xffffffc0;
                if (c)
                {
                    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
                    call.leave(sp, call.sp() + 0x20);
                    return;
                }
            }
            call.leave64(v0, call.reg64(t1) & alignMask.full());
            goto setOpcode9;
        }
    }
    belowIdLimit = static_cast<int64_t>(call.reg64(a2)) < 8000;
    {
        const bool c = belowIdLimit.full() == 0;
        specialId = 0x1edd;
        if (c)
            goto checkHud;
    }
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    if (call.reg64(a2) != specialId.full())
    {
        call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    {
        const uint32_t game3 = sdata->game;
        const uint32_t skidMarksPage = game3 + 0x180000u;
        fieldAt<&TheGame::skidMarksNode>(skidMarksPage + 0x3910) = hierhead2Saved;
        const uint32_t headWord = as<hierhead>(hierhead2Saved)->word;
        call.leave(v0, headWord);
        call.leave(v1, skidMarksPage);
        call.leave(a0, 0xffffffc0u);
    }
maskOpcode:
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
setOpcode9:
    flaggedWord.setFull(call.reg64(v0) | 0x9ull);
    as<hierhead>(hierhead2Saved)->word = flaggedWord;
    goto afterPrisonShipParseNode;
checkHud:
    belowIdLimit = static_cast<int64_t>(call.reg64(a2)) < 9000;
    call.leave(a1, call.reg(a0) >> 7);
    if (belowIdLimit.full() != 0)
    {
        if (call.callGuest(8, kParseHudElements, kAfterParseHudElements, {argIn64(a0, call.reg64(a2)), argIn64(a1, call.reg64(a1) & 0x7ffull), argIn64(a2, call.reg64(s0))})) return;
    afterParseHudElements:
        call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
        call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    belowIdLimit = static_cast<int64_t>(call.reg64(a2)) < 10000;
    call.leave(a1, call.reg(a2) - 0x2328);
    if (belowIdLimit.full() != 0)
    {
        if (call.callGuest(8, kAddEpNode, kAfterAddEpNode, {argIn(a0, sdata->shell), argIn64(a2, call.reg64(s0))})) return;
    afterAddEpNode:
        call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
        call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    belowIdLimit = static_cast<int64_t>(call.reg64(a2)) < 16000;
    {
        const bool c = belowIdLimit.full() == 0;
        belowIdLimit = static_cast<int64_t>(call.reg64(a2)) < 10099;
        if (c)
            goto afterPrisonShipParseNode;
    }
    call.move(a0, s0);
    if (belowIdLimit.full() != 0)
    {
        if (call.callGuest(8, kJunkyardInit, kAfterJunkyardInit, {argIn64(a1, call.reg64(a3))})) return;
    afterJunkyardInit:
        call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
        call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    belowIdLimit = static_cast<int64_t>(call.reg64(a2)) < 10111;
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    if (belowIdLimit.full() != 0)
    {
        call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    belowIdLimit = static_cast<int64_t>(call.reg64(a2)) < 10221;
    call.move(a1, a2);
    if (belowIdLimit.full() != 0)
    {
        if (call.callGuest(8, kPrisonAddNode, kAfterPrisonAddNode, {argIn(a0, sdata->game), argIn64(a2, call.reg64(s0))})) return;
    afterPrisonAddNode:
        call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
        call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    belowIdLimit = static_cast<int64_t>(call.reg64(a2)) < 10400;
    {
        const bool c = belowIdLimit.full() == 0;
        gameBase = sdata->game;
        if (c)
            goto checkSuburb;
    }
    {
        const uint64_t freewayId = call.reg64(a2);
        const uint32_t freewayAt = gameBase + 0x163070u;
        const uint64_t node2 = call.reg64(s0);
        if (call.callGuest(8, kFreewayAddNode, kAfterFreewayAddNode, {argIn(a0, freewayAt), argIn64(a1, freewayId), argIn64(a2, node2)})) return;
    }
afterFreewayAddNode:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
checkSuburb:
    belowIdLimit = static_cast<int64_t>(call.reg64(a2)) < 10450;
    call.move(a0, s0);
    if (belowIdLimit.full() != 0)
    {
        if (call.callGuest(8, kSuburbInit, kAfterSuburbInit, {argIn64(a1, call.reg64(a3))})) return;
    afterSuburbInit:
        call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
        call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    belowIdLimit = static_cast<int64_t>(call.reg64(a2)) < 10500;
    {
        const bool c = belowIdLimit.full() == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 10620);
        if (c)
            goto checkHighway;
    }
    if (call.callGuest(8, kCityInit, kAfterCityInit, {argIn64(a1, call.reg64(a3))})) return;
afterCityInit:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
checkHighway:
    {
        const bool c = call.reg64(v0) == 0;
        gameBase = sdata->game;
        if (c)
            goto check0x297c;
    }
    {
        const uint64_t loopId = call.reg64(a2);
        const uint32_t highwayLoopAt = gameBase + 0x1633e0u;
        const uint64_t node3 = call.reg64(s0);
        if (call.callGuest(8, kHighwayLoopAddNode, kAfterHighwayLoopAddNode, {argIn(a0, highwayLoopAt), argIn64(a1, loopId), argIn64(a2, node3)})) return;
    }
afterHighwayLoopAddNode:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
check0x297c:
    belowIdLimit = static_cast<int64_t>(call.reg64(a2)) < 10631;
    {
        const bool c = belowIdLimit.full() == 0;
        call.leave(v0, 0x297c);
        if (!c)
        {
            call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
            if (call.reg64(a2) != 0x297cull)
            {
                call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
                call.leave(sp, call.sp() + 0x20);
                return;
            }
            {
                const uint32_t game4 = sdata->game;
                const uint32_t driveInPage = game4 + 0x1a8000u;
                // type: driveInPage TheGame 0x1a8000
                element<&TheGame::driveIn>(driveInPage + 0x2ab0).switchNode = hierhead2Saved;
                call.leave64(v0, 0x1a8000ull);
                call.leave(v1, driveInPage);
            }
            call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
            call.leave(sp, call.sp() + 0x20);
            return;
        }
    }
    call.leave(v0, 0x2a30);
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    if (call.reg64(a2) != 0x2a30ull)
    {
        call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    if (call.callGuest(8, kPrisonShipParseNode, kAfterPrisonShipParseNode, {argIn64(a0, call.reg64(s0))})) return;
afterPrisonShipParseNode:
    call.leave64(ra, as<DbProcInteractiveFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DbProcInteractiveFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x11fa68, 0x11fb20u, 0x11fb88u, 0x11fbf0u, 0x11fc58u, 0x11fc74u, 0x11fc80u, 0x11fc8cu, 0x11fc98u, 0x11fcc0u, 0x11fce0u, 0x11fcfcu, 0x11fd14u, 0x11fd3cu, 0x11fd68u, 0x11fd9cu, 0x11fdb8u, 0x11fdd8u, 0x11fe64u, 0x11fe84u, 0x11fea8u, 0x11fed4u, 0x11ff00u, 0x11ff1cu, 0x11ff38u, 0x11ff60u, 0x11ffa8u);
TMB_WAITS(0x11fa68);
