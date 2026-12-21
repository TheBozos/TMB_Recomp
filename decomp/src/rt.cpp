// TMB decompilation: rt, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
using tmb::decomp::records::GameData;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
using tmb::decomp::records::Camera;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "frames/rt.h"
#include "records/Camera.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::element;

// int rtReturnToShell(RtReturnReason reason, int delayFields)
TMB_ROUTINE(0x15bb58, "rtReturnToShell__F14RtReturnReasoni", leaf, v0)
{
    const int32_t gRtReturn = std::bit_cast<int32_t>(element<&GameData::gRtReturn>(sym::gRtReturn));
    if (static_cast<int32_t>(gRtReturn) != 0)
    {
        call.ret(gRtReturn);

        // The registers the original leaves.
        call.leave(3, 0x250000u); // v1
        call.leave(6, sym::gRtReturn.address); // a2
    }
    else
    {
        element<&GameData::gRtReturn>(sym::gRtReturn + 0x4) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
        element<&GameData::gRtReturn>(sym::gRtReturn) = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
        element<&GameData::gRtReturn>(sym::gRtReturn + 0x8) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(0))));
        call.ret(1u);

        // The registers the original leaves.
        call.leave(3, 0x250000u); // v1
        call.leave(6, sym::gRtReturn.address); // a2
    }
}
// int rtMain(int firstFrame): the race's real-time loop, run until rtTimeToReturnToShell(1) says to leave. Set up:
// MotionBlurAA::init(viewGetNumViews(), 40.0f, 0.0f) (f12, f13); gRtReturn (+0) and game + 0x1b4028 cleared; sp+0 =
// (sceGsSyncV(0) == 0) (the field); TheGame::cameraReset(game, i) per player (game + 0x1504b0); the timer primed
// (timerEndOfRealTimeProcessing, timer1Handler(sp), timerWaitForMinUpdateRate(sp), timerSetFieldsLastFrame(1),
// timerSetFrameStart() when firstFrame). inputUpdate(); every active player's vehicle (game + 0x1b28b0[i], i < game +
// 0x1b3db8) holding pad bit 0x100 gets +0x593 = 1; inputSetSpringSaturation(i, 150) for each view's pad (2 in rear-view
// mode, else the player count). Per frame (s3 counts frames; its low bit picks the draw buffer): texmPrepTexInfoZero on
// viewGetDb(0) + 0x50 / + 0x10; then per view: viewGetDb, FlushCache(0), sceGsSyncPath, the buffer swap (ieGsPutDrawEnv
// on the first 4 frames when firstFrame, else ieGsSwapDBuffDc with ieGs2CircuitOnOff()), sceGsSyncPath, the half offset
// (ieGsSetHalfOffsetDc, half-texel when ieGsHalfTexelOffsetOnOff()), viewUpdate, TheGame::HudUpdateHUDPosition, the
// scene (hier, or hier2p / hier2pFlushDma for the split-screen pairs of 3 and 4 views), particlePrepDraw/ClearBuffers
// on view 0; after the last view: animationRunGlobal, soundUpdate, LevelObjectSound::updateLevelObjectSound(game +
// 0x1b37c0), on odd frames without doTweaks rtPauseRT() and rtTimeToReturnToShell(0) (leaving at once when it says so),
// then TheGame::Update(game); per view particleUpdateRainViewport / particleDraw, after the last TheGame::UpdateShadow
// and SkidMarks::draw(game + 0x163570); on view 0 inputUpdate and the view count again; TheGame::HudUpdate,
// fontDmaFontData, MotionBlurAA::drawOverlay. Frame end: sceGsSyncPath(0, 0), the timer calls, and
// rtTimeToReturnToShell(1). On leaving, unless the reason (gRtReturn + 8) is 2 or 6: TheGame::SavePlayerCodes,
// TheGame::CleanUpVehicles, animationRunGlobal. Returns the reason; gRtReturn (+0) cleared.
TMB_ROUTINE(0x15b450, "rtMain__Fi", calls, none)
{
    uint32_t game8;
    uint32_t earlyFrame;
    uint32_t doTweaks;
    uint32_t gRtReturn2;
    uint32_t playerCount;
    uint32_t playerVehicles;
    uint32_t viewsLeft;
    uint32_t playersLeft;
    uint32_t viewCount;
    uint32_t viewVehicle;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCleanUpVehicles = 0x12fca8, kGameUpdate = 0x12fe28, kGameUpdateShadow = 0x130af8, kSavePlayerCodes = 0x134e58, kRtPauseRT = 0x15ba28, kRtTimeToReturnToShell = 0x15bb80, kHudUpdateHUDPosition = 0x15bd20, kHudUpdate = 0x15bd40, kCameraReset = 0x15bd60, kSkidMarksDraw = 0x169490, kUpdateLevelObjectSound = 0x17b380, kSoundUpdate = 0x1869b8, kMotionBlurInit = 0x1bcec8, kMotionBlurDrawOverlay = 0x1bd478, kAnimationRunGlobal = 0x1bfcb0, kFontDmaFontData = 0x1c3fb8, kHier2pFlushDma = 0x1d28f0, kHier2p = 0x1d29b0, kHier = 0x1d2ea0, kIeGsPutDrawEnv = 0x1d67a8, kIeGsSwapDBuffDc = 0x1d67f0, kIeGsSetHalfOffsetDc = 0x1d6848, kIeGs2CircuitOnOff = 0x1d6a68, kIeGsHalfTexelOffsetOnOff = 0x1d6a70, kInputUpdate = 0x1d7208, kInputGetPlayerPad = 0x1d8658, kInputGetInput = 0x1d8770, kInputSetSpringSaturation = 0x1d91f0, kParticleUpdateRainViewport = 0x1e87a0, kParticlePrepDraw = 0x1e9178, kParticleClearBuffers = 0x1e92d8, kParticleDraw = 0x1e9540, kTimerEndOfRealTimeProcessing = 0x1f67f0, kTimerSetFrameStart = 0x1f6868, kTimer1Handler = 0x1f6888, kTimerWaitForMinUpdateRate = 0x1f6918, kTimerSetFieldsLastFrame = 0x1f6a58, kTexmPrepTexInfoZero = 0x1f91d0, kViewUpdate = 0x1fccb8, kViewGetDb = 0x1fdb68, kViewGetNumViews = 0x1fdb80, kViewGameIsInRearViewMode = 0x1fdbb0, kSceGsSyncV = 0x203b80, kSceGsSyncPath = 0x203c18, kFlushCache = 0x223820, kAfterViewGetNumViews1 = 0x15b48c, kAfterViewGetNumViews2 = 0x15b494, kAfterInit = 0x15b4a8, kAfterSceGsSyncV = 0x15b4c8, kAfterCameraReset = 0x15b4fc, kAfterTimerEndOfRealTimeProcessing1 = 0x15b510, kAfterTimer1Handler1 = 0x15b518, kAfterTimerWaitForMinUpdateRate1 = 0x15b520, kAfterTimerSetFieldsLastFrame = 0x15b528, kAfterTimerSetFrameStart = 0x15b538, kAfterInputUpdate1 = 0x15b540, kAfterInputGetPlayerPad = 0x15b584, kAfterInputGetInput = 0x15b590, kAfterViewGameIsInRearViewMode1 = 0x15b5d0, kAfterInputSetSpringSaturation = 0x15b600, kAfterViewGetDb1 = 0x15b634, kAfterViewGetDb2 = 0x15b644, kAfterTexmPrepTexInfoZero = 0x15b650, kAfterViewGetNumViews3 = 0x15b658, kAfterViewGetDb3 = 0x15b678, kAfterFlushCache = 0x15b684, kAfterSceGsSyncPath1 = 0x15b690, kAfterIeGsPutDrawEnv = 0x15b6b4, kAfterIeGs2CircuitOnOff = 0x15b6c4, kAfterIeGsSwapDBuffDc = 0x15b6d8, kAfterSceGsSyncPath2 = 0x15b6e4, kAfterIeGsHalfTexelOffsetOnOff = 0x15b700, kAfterIeGsSetHalfOffsetDc1 = 0x15b724, kAfterIeGsSetHalfOffsetDc2 = 0x15b748, kAfterViewUpdate1 = 0x15b750, kAfterHudUpdateHUDPosition1 = 0x15b76c, kAfterHier2pFlushDma = 0x15b788, kAfterHier = 0x15b798, kAfterParticlePrepDraw = 0x15b7a8, kAfterParticleClearBuffers = 0x15b7b0, kAfterViewUpdate2 = 0x15b7cc, kAfterHudUpdateHUDPosition2 = 0x15b7e4, kAfterHier2p1 = 0x15b7ec, kAfterViewUpdate3 = 0x15b7f4, kAfterViewUpdate4 = 0x15b818, kAfterHudUpdateHUDPosition3 = 0x15b830, kAfterHier2p2 = 0x15b838, kAfterViewUpdate5 = 0x15b840, kAfterAnimationRunGlobal1 = 0x15b858, kAfterSoundUpdate = 0x15b860, kAfterUpdateLevelObjectSound = 0x15b874, kAfterRtPauseRT = 0x15b890, kAfterRtTimeToReturnToShell1 = 0x15b898, kAfterUpdate = 0x15b8a8, kAfterParticleUpdateRainViewport = 0x15b8e0, kAfterParticleDraw = 0x15b8e8, kAfterUpdateShadow = 0x15b8f8, kAfterDraw = 0x15b90c, kAfterInputUpdate2 = 0x15b91c, kAfterViewGameIsInRearViewMode2 = 0x15b924, kAfterHudUpdate = 0x15b944, kAfterFontDmaFontData = 0x15b94c, kAfterDrawOverlay = 0x15b958, kAfterSceGsSyncPath3 = 0x15b98c, kAfterTimerEndOfRealTimeProcessing2 = 0x15b994, kAfterTimer1Handler2 = 0x15b99c, kAfterTimerWaitForMinUpdateRate2 = 0x15b9a4, kAfterRtTimeToReturnToShell2 = 0x15b9ac, kAfterSavePlayerCodes = 0x15b9d8, kAfterCleanUpVehicles = 0x15b9e0, kAfterAnimationRunGlobal2 = 0x15b9e8, kResetCamera = 0x15b4f0, kNextPlayerInput = 0x15b568, kNextSpring = 0x15b5f8, kNextView = 0x15b670, kNextFrame = 0x15b620, kPrimeTimer = 0x15b508, kInputChecked = 0x15b5a8, kNextPlayer = 0x15b5b0, kSpringViews = 0x15b5c8, kSpringPads = 0x15b5ec, kStartLoop = 0x15b610, kEvenFrameDb = 0x15b63c, kPrepTex = 0x15b648, kSwapBuffers = 0x15b6bc, kSwapped = 0x15b6dc, kHalfOffset = 0x15b6f8, kWholeOffset = 0x15b72c, kHudPosition = 0x15b764, kScene = 0x15b770, kFlushPair = 0x15b780, kDrawHier = 0x15b790, kParticlesPrepped = 0x15b7b4, kHudPosition1 = 0x15b7dc, kSecondPair = 0x15b7fc, kHudPosition3 = 0x15b828, kViewDrawn = 0x15b844, kAfterScene = 0x15b848, kUpdateGame = 0x15b8a0, kViewParticles = 0x15b8ac, kViewCounted = 0x15b938, kHud = 0x15b93c, kSkipView = 0x15b960, kViewDone = 0x15b964, kNoViews = 0x15b978, kFrameEnd = 0x15b984, kLeave = 0x15b9ec
    };
    const RegVar theGame{call, a0}; // a0, role 19
    const RegVar gameDataPage{call, a0}; // a0, role 93
    const RegVar gameForViews{call, a1}; // a1, role 54
    const RegVar moreCameras{call, v0}; // v0, role 8
    const RegVar button100{call, v0}; // v0, role 19
    const RegVar inRearView{call, v0}; // v0, role 22,81
    const RegVar halfTexelOn{call, v0}; // v0, role 39
    const RegVar returnToShell{call, v0}; // v0, role 71,91
    const RegVar moreViews{call, v0}; // v0, role 86
    const RegVar cameraIndex{call, s0}; // s0, role 1,2
    const RegVar playerIndex{call, s0}; // s0, role 3
    const RegVar springView{call, s0}; // s0, role 5
    const RegVar viewIndex{call, s0}; // s0, role 7,9
    const RegVar cameraCount{call, s1}; // s1, role 1
    const RegVar playerVehicleOffset{call, s1}; // s1, role 2
    const RegVar viewDb{call, s1}; // s1, role 3
    const RegVar nextViewSlot{call, s1}; // s1, role 8
    const RegVar gameHiOffset{call, s2}; // s2, role 2
    const RegVar numViews{call, s2}; // s2, role 4
    const RegVar viewsDrawn{call, s4}; // s4, role 4
    const RegVar oddFrame{call, s5}; // s5, role 1
    const RegVar firstFrame{call, s7}; // s7, role 1
    const RegVar dbViewCount{call, fp}; // fp, role 1
    const RegVar frameCounter{call, s3}; // s3
    const RegVar cameraOffset{call, s6}; // s6
    uint32_t frameCount = frameCounter; // what s3 holds (a resume re-enters here)
    uint32_t cameraArrayOffset = cameraOffset; // what s6 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViewGetNumViews1:
        goto afterViewGetNumViews1;
    case kAfterViewGetNumViews2:
        goto afterViewGetNumViews2;
    case kAfterInit:
        goto afterInit;
    case kAfterSceGsSyncV:
        goto afterSceGsSyncV;
    case kResetCamera:
        goto resetCamera;
    case kAfterCameraReset:
        goto afterCameraReset;
    case kPrimeTimer:
        goto primeTimer;
    case kAfterTimerEndOfRealTimeProcessing1:
        goto afterTimerEndOfRealTimeProcessing1;
    case kAfterTimer1Handler1:
        goto afterTimer1Handler1;
    case kAfterTimerWaitForMinUpdateRate1:
        goto afterTimerWaitForMinUpdateRate1;
    case kAfterTimerSetFieldsLastFrame:
        goto afterTimerSetFieldsLastFrame;
    case kAfterTimerSetFrameStart:
        goto afterTimerSetFrameStart;
    case kAfterInputUpdate1:
        goto afterInputUpdate1;
    case kNextPlayerInput:
        goto nextPlayerInput;
    case kAfterInputGetPlayerPad:
        goto afterInputGetPlayerPad;
    case kAfterInputGetInput:
        goto afterInputGetInput;
    case kInputChecked:
        goto inputChecked;
    case kNextPlayer:
        goto nextPlayer;
    case kSpringViews:
        goto springViews;
    case kAfterViewGameIsInRearViewMode1:
        goto afterViewGameIsInRearViewMode1;
    case kSpringPads:
        goto springPads;
    case kNextSpring:
        goto nextSpring;
    case kAfterInputSetSpringSaturation:
        goto afterInputSetSpringSaturation;
    case kStartLoop:
        goto startLoop;
    case kNextFrame:
        goto nextFrame;
    case kAfterViewGetDb1:
        goto afterViewGetDb1;
    case kEvenFrameDb:
        goto evenFrameDb;
    case kAfterViewGetDb2:
        goto afterViewGetDb2;
    case kPrepTex:
        goto prepTex;
    case kAfterTexmPrepTexInfoZero:
        goto afterTexmPrepTexInfoZero;
    case kAfterViewGetNumViews3:
        goto afterViewGetNumViews3;
    case kNextView:
        goto nextView;
    case kAfterViewGetDb3:
        goto afterViewGetDb3;
    case kAfterFlushCache:
        goto afterFlushCache;
    case kAfterSceGsSyncPath1:
        goto afterSceGsSyncPath1;
    case kAfterIeGsPutDrawEnv:
        goto afterIeGsPutDrawEnv;
    case kSwapBuffers:
        goto swapBuffers;
    case kAfterIeGs2CircuitOnOff:
        goto afterIeGs2CircuitOnOff;
    case kAfterIeGsSwapDBuffDc:
        goto afterIeGsSwapDBuffDc;
    case kSwapped:
        goto swapped;
    case kAfterSceGsSyncPath2:
        goto afterSceGsSyncPath2;
    case kHalfOffset:
        goto halfOffset;
    case kAfterIeGsHalfTexelOffsetOnOff:
        goto afterIeGsHalfTexelOffsetOnOff;
    case kAfterIeGsSetHalfOffsetDc1:
        goto afterIeGsSetHalfOffsetDc1;
    case kWholeOffset:
        goto wholeOffset;
    case kAfterIeGsSetHalfOffsetDc2:
        goto afterIeGsSetHalfOffsetDc2;
    case kAfterViewUpdate1:
        goto afterViewUpdate1;
    case kHudPosition:
        goto hudPosition;
    case kAfterHudUpdateHUDPosition1:
        goto afterHudUpdateHUDPosition1;
    case kScene:
        goto scene;
    case kFlushPair:
        goto flushPair;
    case kAfterHier2pFlushDma:
        goto afterHier2pFlushDma;
    case kDrawHier:
        goto drawHier;
    case kAfterHier:
        goto afterHier;
    case kAfterParticlePrepDraw:
        goto afterParticlePrepDraw;
    case kAfterParticleClearBuffers:
        goto afterParticleClearBuffers;
    case kParticlesPrepped:
        goto particlesPrepped;
    case kAfterViewUpdate2:
        goto afterViewUpdate2;
    case kHudPosition1:
        goto hudPosition1;
    case kAfterHudUpdateHUDPosition2:
        goto afterHudUpdateHUDPosition2;
    case kAfterHier2p1:
        goto afterHier2p1;
    case kAfterViewUpdate3:
        goto afterViewUpdate3;
    case kSecondPair:
        goto secondPair;
    case kAfterViewUpdate4:
        goto afterViewUpdate4;
    case kHudPosition3:
        goto hudPosition3;
    case kAfterHudUpdateHUDPosition3:
        goto afterHudUpdateHUDPosition3;
    case kAfterHier2p2:
        goto afterHier2p2;
    case kAfterViewUpdate5:
        goto afterViewUpdate5;
    case kViewDrawn:
        goto viewDrawn;
    case kAfterScene:
        goto afterScene;
    case kAfterAnimationRunGlobal1:
        goto afterAnimationRunGlobal1;
    case kAfterSoundUpdate:
        goto afterSoundUpdate;
    case kAfterUpdateLevelObjectSound:
        goto afterUpdateLevelObjectSound;
    case kAfterRtPauseRT:
        goto afterRtPauseRT;
    case kAfterRtTimeToReturnToShell1:
        goto afterRtTimeToReturnToShell1;
    case kUpdateGame:
        goto updateGame;
    case kAfterUpdate:
        goto afterUpdate;
    case kViewParticles:
        goto viewParticles;
    case kAfterParticleUpdateRainViewport:
        goto afterParticleUpdateRainViewport;
    case kAfterParticleDraw:
        goto afterParticleDraw;
    case kAfterUpdateShadow:
        goto afterUpdateShadow;
    case kAfterDraw:
        goto afterDraw;
    case kAfterInputUpdate2:
        goto afterInputUpdate2;
    case kAfterViewGameIsInRearViewMode2:
        goto afterViewGameIsInRearViewMode2;
    case kViewCounted:
        goto viewCounted;
    case kHud:
        goto hud;
    case kAfterHudUpdate:
        goto afterHudUpdate;
    case kAfterFontDmaFontData:
        goto afterFontDmaFontData;
    case kAfterDrawOverlay:
        goto afterDrawOverlay;
    case kSkipView:
        goto skipView;
    case kViewDone:
        goto viewDone;
    case kNoViews:
        goto noViews;
    case kFrameEnd:
        goto frameEnd;
    case kAfterSceGsSyncPath3:
        goto afterSceGsSyncPath3;
    case kAfterTimerEndOfRealTimeProcessing2:
        goto afterTimerEndOfRealTimeProcessing2;
    case kAfterTimer1Handler2:
        goto afterTimer1Handler2;
    case kAfterTimerWaitForMinUpdateRate2:
        goto afterTimerWaitForMinUpdateRate2;
    case kAfterRtTimeToReturnToShell2:
        goto afterRtTimeToReturnToShell2;
    case kAfterSavePlayerCodes:
        goto afterSavePlayerCodes;
    case kAfterCleanUpVehicles:
        goto afterCleanUpVehicles;
    case kAfterAnimationRunGlobal2:
        goto afterAnimationRunGlobal2;
    case kLeave:
        goto leave;
    default:
        return;
    }
    call.open64(0xb0, {{s7, 0x80}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0xa0}, {fp, 0x90}, {s6, 0x70}, {s5, 0x60}});
    firstFrame.setFull(call.reg64(a0));
    frameCounter = 0;
    frameCount = frameCounter;
    cameraIndex = 0;
    as<RtMainFrame>(call.sp())->savedS4 = call.reg64(s4);
    if (call.callGuest(8, kViewGetNumViews, kAfterViewGetNumViews1)) return;
afterViewGetNumViews1:
     if (call.callGuest(8, kViewGetNumViews, kAfterViewGetNumViews2)) return;
afterViewGetNumViews2:
    {
        f[12] = 0x42200000u;
        f[13] = 0;
        const uint64_t viewTotal = call.reg64(v0);
        call.leave(at, 0x42200000);
        if (call.callGuest(8, kMotionBlurInit, kAfterInit, {argIn64(a0, viewTotal)})) return;
    }
afterInit:
    {
        const uint32_t game = sdata->game;
        element<&GameData::gRtReturn>(0x250000u + 0x5b10) = 0; // gRtReturn
        const uint32_t gameHi = game + 0x1b0000u;
        fieldAt<&TheGame::returningToShell>(gameHi + 0x4028) = 0;
        call.leave(v0, gameHi);
        call.leave(v1, 0x1b0000);
        if (call.callGuest(8, kSceGsSyncV, kAfterSceGsSyncV, {argIn(a0, 0)})) return;
    }
afterSceGsSyncV:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t evenField2 = call.reg64(v0) < 0x1ull;
        as<RtMainFrame>(call.sp())->evenField = evenField2;
        const uint32_t cameraAt = game2 + 0x14c0d0u;
        viewCount = fieldAt<&Camera::viewCount>(cameraAt + 0x43e0);
        call.leave(v0, evenField2);
        call.leave64(v1, 0x14c0d0ull);
        call.leave(a0, cameraAt);
        cameraCount = viewCount;
        call.leave(s2, viewCount);
    }
    if (static_cast<int64_t>(wide(viewCount)) > 0)
    {
        call.leave(a0, sdata->game);
        while (true)
        {
    resetCamera:
            call.move(a1, s0);
            cameraIndex = cameraIndex + 1;
            if (call.callGuest(8, kCameraReset, kAfterCameraReset)) return;
        afterCameraReset:
            moreCameras = static_cast<int64_t>(cameraIndex.full()) < static_cast<int64_t>(cameraCount.full());
            call.leave(a0, sdata->game);
            if (moreCameras.full() == 0)
                break;
            if (call.checkpoint(32, kResetCamera)) return;
        }
    }
primeTimer:
     if (call.callGuest(8, kTimerEndOfRealTimeProcessing, kAfterTimerEndOfRealTimeProcessing1)) return;
afterTimerEndOfRealTimeProcessing1:
    if (call.callGuest(8, kTimer1Handler, kAfterTimer1Handler1, {argIn64(a0, call.reg64(sp))})) return;
afterTimer1Handler1:
    if (call.callGuest(8, kTimerWaitForMinUpdateRate, kAfterTimerWaitForMinUpdateRate1, {argIn64(a0, call.reg64(sp))})) return;
afterTimerWaitForMinUpdateRate1:
    if (call.callGuest(8, kTimerSetFieldsLastFrame, kAfterTimerSetFieldsLastFrame, {argIn(a0, 1)})) return;
afterTimerSetFieldsLastFrame:
    if (firstFrame.full() != 0)
    {
         if (call.callGuest(8, kTimerSetFrameStart, kAfterTimerSetFrameStart)) return;
    }
afterTimerSetFrameStart:
    playerIndex = 0;
    if (call.callGuest(8, kInputUpdate, kAfterInputUpdate1)) return;
afterInputUpdate1:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t gameHi2 = game3 + 0x1b0000u;
        playerCount = fieldAt<&TheGame::playerCount>(gameHi2 + 0x3db8);
        call.leave(v0, gameHi2);
        call.leave(v1, playerCount);
        call.leave(a0, game3);
        call.leave(a1, game3);
        gameHiOffset = 0x1b0000;
    }
    if (static_cast<int64_t>(wide(playerCount)) <= 0)
        goto springViews;
    call.leave(s4, 1);
    call.leave(v0, call.reg(a0) + gameHiOffset);
nextPlayerInput:
    // type: v0 TheGame 0x1b0000
    {
        const uint32_t playerOffset = playerIndex << 2;
        const uint32_t playerVehicleAt = call.reg(v0) + playerOffset;
        playerVehicles = element<&TheGame::playerVehicles>(playerVehicleAt + 0x28b0);
        const uint64_t a1Value = call.reg64(a1);
        call.leave(v0, playerVehicleAt);
        call.leave(v1, playerVehicles);
        call.leave64(a0, a1Value);
        playerVehicleOffset = playerOffset;
    }
    if (wide(playerVehicles) != 0)
    {
        if (call.callGuest(8, kInputGetPlayerPad, kAfterInputGetPlayerPad, {argIn64(a0, playerIndex.full())})) return;
    afterInputGetPlayerPad:
        if (call.callGuest(8, kInputGetInput, kAfterInputGetInput, {argIn64(a1, call.reg64(v0)), argIn(a0, 0x100)})) return;
    afterInputGetInput:
        {
            const bool c = button100.full() == 0;
            game8 = sdata->game;
            call.leave(v0, game8);
            if (!c)
            {
                const uint32_t gameHi3 = game8 + gameHiOffset;
                // type: playerVehicleAt2 TheGame 0x1b0000
                const uint32_t playerVehicleAt2 = gameHi3 + playerVehicleOffset;
                const uint32_t vehicle = element<&TheGame::playerVehicles>(playerVehicleAt2 + 0x28b0);
                // type: vehicle Vehicle
                as<Vehicle>(vehicle)->padButtonsByte3 = call.reg(s4);
            }
        }
    inputChecked:
        call.leave(a1, sdata->game);
        theGame.setFull(call.reg64(a1));
    }
nextPlayer:
    {
        const uint32_t playerPlusOne = playerIndex + 1;
        const uint32_t gameHi4 = theGame + gameHiOffset;
        const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(gameHi4 + 0x3db8);
        playersLeft = static_cast<int64_t>(wide(playerPlusOne)) < static_cast<int64_t>(wide(playerCount2));
        call.leave(v1, gameHi4);
        call.leave(s0, playerPlusOne);
    }
    {
        const bool c = wide(playersLeft) != 0;
        call.leave(v0, theGame + gameHiOffset);
        if (c)
        {
            if (call.checkpoint(32, kNextPlayerInput)) return;
            goto nextPlayerInput;
        }
    }
springViews:
     if (call.callGuest(8, kViewGameIsInRearViewMode, kAfterViewGameIsInRearViewMode1)) return;
afterViewGameIsInRearViewMode1:
    call.leave(s2, 2);
    if (inRearView.full() == 0)
    {
        const uint32_t game4 = sdata->game;
        const uint32_t cameraAt2 = game4 + 0x14c0d0u;
        const uint32_t viewCount2 = fieldAt<&Camera::viewCount>(cameraAt2 + 0x43e0);
        call.leave64(v0, 0x14c0d0ull);
        call.leave(v1, cameraAt2);
        numViews = viewCount2;
    }
springPads:
    springView = 0;
    if (static_cast<int64_t>(numViews.full()) > 0)
    {
        call.move(a0, s0);
        while (true)
        {
    nextSpring:
            if (call.callGuest(8, kInputSetSpringSaturation, kAfterInputSetSpringSaturation, {argIn(a1, 0x96)})) return;
        afterInputSetSpringSaturation:
            {
                const uint32_t viewPlusOne = springView + 1;
                viewsLeft = static_cast<int64_t>(wide(viewPlusOne)) < static_cast<int64_t>(numViews.full());
                call.leave(v0, viewsLeft);
                call.leave(a0, viewPlusOne);
                call.leave(s0, viewPlusOne);
            }
            if (wide(viewsLeft) == 0)
                break;
            if (call.checkpoint(32, kNextSpring)) return;
        }
    }
startLoop:
    {
        cameraOffset.setFull(0x14c0d0ull);
        cameraArrayOffset = cameraOffset;
    }
    goto afterTimerWaitForMinUpdateRate2;
nextFrame:
    oddFrame.setFull(frameCounter.full() & 0x1ull);
    if (oddFrame.full() != 0)
    {
        if (call.callGuest(8, kViewGetDb, kAfterViewGetDb1, {argIn(a0, 0)})) return;
    afterViewGetDb1:
        call.leave(a0, call.reg(v0) + 0x50);
    }
    else
    {
    evenFrameDb:
        if (call.callGuest(8, kViewGetDb, kAfterViewGetDb2, {argIn(a0, 0)})) return;
    afterViewGetDb2:
        call.leave(a0, call.reg(v0) + 0x10);
    }
prepTex:
    viewIndex = 0;
    if (call.callGuest(8, kTexmPrepTexInfoZero, kAfterTexmPrepTexInfoZero)) return;
afterTexmPrepTexInfoZero:
     if (call.callGuest(8, kViewGetNumViews, kAfterViewGetNumViews3)) return;
afterViewGetNumViews3:
    dbViewCount.setFull(call.reg64(v0));
    call.leave(v0, frameCounter.full() < 0x4ull);
    if (static_cast<int64_t>(dbViewCount.full()) <= 0)
        goto noViews;
    call.leave(v1, frameCount + 1);
    as<RtMainFrame>(call.sp())->earlyFrame = call.reg(v0);
    as<RtMainFrame>(call.sp())->nextFrameCount = call.reg(v1);
nextView:
    if (call.callGuest(8, kViewGetDb, kAfterViewGetDb3, {argIn64(a0, viewIndex.full())})) return;
afterViewGetDb3:
    viewDb.setFull(call.reg64(v0));
    if (call.callGuest(8, kFlushCache, kAfterFlushCache, {argIn(a0, 0)})) return;
afterFlushCache:
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath1, {argIn(a0, 0), argIn(a1, 0)})) return;
afterSceGsSyncPath1:
    earlyFrame = as<RtMainFrame>(call.sp())->earlyFrame;
    call.leave(a0, earlyFrame);
    if (wide(earlyFrame) != 0)
    {
        call.move(a0, s1);
        if (firstFrame.full() == 0)
            goto swapBuffers;
        {
            const uint64_t fieldFlipped = frameCounter.full() ^ 0x1ull;
            const uint64_t drawEnvIndex = fieldFlipped & 0x1ull;
            if (call.callGuest(8, kIeGsPutDrawEnv, kAfterIeGsPutDrawEnv, {argIn64(a1, drawEnvIndex), argIn(a2, 1)})) return;
        }
    afterIeGsPutDrawEnv:
        call.leave(a0, 0);
        goto swapped;
    }
swapBuffers:
     if (call.callGuest(8, kIeGs2CircuitOnOff, kAfterIeGs2CircuitOnOff)) return;
afterIeGs2CircuitOnOff:
    if (call.callGuest(8, kIeGsSwapDBuffDc, kAfterIeGsSwapDBuffDc, {argIn64(a2, call.reg64(v0)), argIn64(a0, viewDb.full()), argIn64(a1, oddFrame.full()), argIn(a3, 1)})) return;
afterIeGsSwapDBuffDc:
    call.leave(a0, 0);
swapped:
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath2, {argIn(a1, 0)})) return;
afterSceGsSyncPath2:
    call.leave(v0, 3);
    if (numViews.full() == 3ull)
    {
        if (viewIndex.full() == numViews.full())
        {
            call.leave(s1, viewIndex + 1);
            goto skipView;
        }
    }
halfOffset:
     if (call.callGuest(8, kIeGsHalfTexelOffsetOnOff, kAfterIeGsHalfTexelOffsetOnOff)) return;
afterIeGsHalfTexelOffsetOnOff:
    {
        const bool c = halfTexelOn.full() == 0;
        call.leave(v0, sdata->game);
        if (c)
            goto wholeOffset;
    }
    {
        const uint64_t view2 = call.reg64(s1);
        const uint32_t evenField = as<RtMainFrame>(call.sp())->evenField;
        const uint64_t halfOffsetView = viewIndex.full();
        const uint32_t cameraAt3 = call.reg(v0) + cameraArrayOffset;
        const uint64_t halfOffsetFrame = frameCounter.full();
        const uint32_t viewCount3 = fieldAt<&Camera::viewCount>(cameraAt3 + 0x43e0);
        call.leave(v0, cameraAt3);
        if (call.callGuest(8, kIeGsSetHalfOffsetDc, kAfterIeGsSetHalfOffsetDc1, {argIn64(a0, halfOffsetView), argIn64(a1, view2), argIn64(a2, halfOffsetFrame), argIn(a3, evenField), argIn(t0, viewCount3)})) return;
    }
afterIeGsSetHalfOffsetDc1:
     goto afterIeGsSetHalfOffsetDc2;
wholeOffset:
    {
        const uint64_t view3 = call.reg64(s1);
        const uint64_t halfOffsetView2 = viewIndex.full();
        const uint64_t halfOffsetFrame2 = frameCounter.full();
        const uint32_t camera = call.reg(v0) + cameraArrayOffset;
        // type: camera Camera
        const uint32_t viewCount4 = fieldAt<&Camera::viewCount>(camera + 0x43e0);
        call.leave(v0, camera);
        if (call.callGuest(8, kIeGsSetHalfOffsetDc, kAfterIeGsSetHalfOffsetDc2, {argIn64(a0, halfOffsetView2), argIn64(a1, view3), argIn64(a2, halfOffsetFrame2), argIn(a3, 0), argIn(t0, viewCount4)})) return;
    }
afterIeGsSetHalfOffsetDc2:
    if (call.callGuest(8, kViewUpdate, kAfterViewUpdate1, {argIn64(a0, viewIndex.full())})) return;
afterViewUpdate1:
    if (frameCounter.full() != 0)
    {
        call.leave(a0, sdata->game);
    }
    else
    {
        call.leave(v0, 1);
        if (firstFrame.full() != 0)
            goto scene;
        call.leave(a0, sdata->game);
    }
hudPosition:
    if (call.callGuest(8, kHudUpdateHUDPosition, kAfterHudUpdateHUDPosition1, {argIn64(a1, viewIndex.full())})) return;
afterHudUpdateHUDPosition1:
    call.leave(v0, 1);
scene:
    call.leave(v1, 3);
    if (viewIndex.full() != call.reg64(v0))
    {
        if (viewIndex.full() != 3ull)
            goto drawHier;
    }
flushPair:
    call.leave(s1, viewIndex + 1);
    if (call.callGuest(8, kHier2pFlushDma, kAfterHier2pFlushDma)) return;
afterHier2pFlushDma:
    call.move(s4, s1);
    goto afterScene;
drawHier:
    if (call.callGuest(8, kHier, kAfterHier, {argIn64(a0, viewIndex.full())})) return;
afterHier:
    call.leave(v0, static_cast<int64_t>(numViews.full()) < 2);
    if (viewIndex.full() == 0)
    {
         if (call.callGuest(8, kParticlePrepDraw, kAfterParticlePrepDraw)) return;
    afterParticlePrepDraw:
         if (call.callGuest(8, kParticleClearBuffers, kAfterParticleClearBuffers)) return;
    afterParticleClearBuffers:
        call.leave(v0, static_cast<int64_t>(numViews.full()) < 2);
    }
particlesPrepped:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(numViews.full()) < 4);
        if (c)
            goto secondPair;
    }
    if (viewIndex.full() != 0)
        goto secondPair;
    if (call.callGuest(8, kViewUpdate, kAfterViewUpdate2, {argIn(a0, 1)})) return;
afterViewUpdate2:
    call.leave(a0, sdata->game);
    if (frameCounter.full() == 0)
    {
        if (firstFrame.full() != 0)
            goto afterHudUpdateHUDPosition2;
    }
hudPosition1:
    if (call.callGuest(8, kHudUpdateHUDPosition, kAfterHudUpdateHUDPosition2, {argIn(a1, 1)})) return;
afterHudUpdateHUDPosition2:
    if (call.callGuest(8, kHier2p, kAfterHier2p1, {argIn(a0, 1)})) return;
afterHier2p1:
    if (call.callGuest(8, kViewUpdate, kAfterViewUpdate3, {argIn(a0, 0)})) return;
afterViewUpdate3:
    call.leave(s1, viewIndex + 1);
    goto viewDrawn;
secondPair:
    call.leave(s1, viewIndex + 1);
    if (call.reg64(v0) != 0)
        goto viewDrawn;
    call.leave(v0, 2);
    call.move(s4, s1);
    if (viewIndex.full() != 2ull)
        goto afterScene;
    if (call.callGuest(8, kViewUpdate, kAfterViewUpdate4, {argIn(a0, 3)})) return;
afterViewUpdate4:
    call.leave(a0, sdata->game);
    if (frameCounter.full() == 0)
    {
        if (firstFrame.full() != 0)
            goto afterHudUpdateHUDPosition3;
    }
hudPosition3:
    if (call.callGuest(8, kHudUpdateHUDPosition, kAfterHudUpdateHUDPosition3, {argIn(a1, 3)})) return;
afterHudUpdateHUDPosition3:
    if (call.callGuest(8, kHier2p, kAfterHier2p2, {argIn(a0, 3)})) return;
afterHier2p2:
    if (call.callGuest(8, kViewUpdate, kAfterViewUpdate5, {argIn(a0, 2)})) return;
afterViewUpdate5:
    nextViewSlot = viewIndex + 1;
viewDrawn:
    viewsDrawn.setFull(call.reg64(s1));
afterScene:
    call.leave(a1, sdata->game);
    if (numViews.full() != nextViewSlot.full())
        goto viewParticles;
     if (call.callGuest(8, kAnimationRunGlobal, kAfterAnimationRunGlobal1)) return;
afterAnimationRunGlobal1:
     if (call.callGuest(8, kSoundUpdate, kAfterSoundUpdate)) return;
afterSoundUpdate:
    {
        const uint32_t game5 = sdata->game;
        const uint32_t levelObjectSound = game5 + 0x1b37c0u;
        call.leave(v0, game5);
        if (call.callGuest(8, kUpdateLevelObjectSound, kAfterUpdateLevelObjectSound, {argIn(a0, levelObjectSound)})) return;
    }
afterUpdateLevelObjectSound:
    doTweaks = sdata->doTweaks;
    call.leave(v0, doTweaks);
    if (wide(doTweaks) == 0)
    {
        if (oddFrame.full() == 0)
            goto updateGame;
         if (call.callGuest(8, kRtPauseRT, kAfterRtPauseRT)) return;
    afterRtPauseRT:
        if (call.callGuest(8, kRtTimeToReturnToShell, kAfterRtTimeToReturnToShell1, {argIn(a0, 0)})) return;
    afterRtTimeToReturnToShell1:
        if (returnToShell.full() != 0)
        {
            call.leave(a0, 0);
            goto frameEnd;
        }
    }
updateGame:
    if (call.callGuest(8, kGameUpdate, kAfterUpdate, {argIn(a0, sdata->game)})) return;
afterUpdate:
    gameForViews = sdata->game;
viewParticles:
    {
        const uint32_t viewOffset = viewIndex << 2;
        const uint32_t viewVehicleBase = gameForViews + 0x1b3dd4u;
        // type: viewVehicleAt TheGame 0x1b3dd4
        const uint32_t viewVehicleAt = viewVehicleBase + viewOffset;
        const uint64_t view = viewIndex.full();
        viewVehicle = element<&TheGame::viewVehicle>(viewVehicleAt);
        call.leave(v0, viewVehicleAt);
        call.leave(v1, viewVehicle);
        call.leave64(a0, view);
        call.leave(a2, 1);
        call.leave(a3, 0x2d00);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
    {
        const uint32_t vehicle2 = call.reg(v0) + gameForViews;
        const uint32_t cs = as<Vehicle>(vehicle2)->cs;
        call.leave(v1, vehicle2);
        if (call.callGuest(8, kParticleUpdateRainViewport, kAfterParticleUpdateRainViewport, {argIn(a1, cs)})) return;
    }
afterParticleUpdateRainViewport:
    if (call.callGuest(8, kParticleDraw, kAfterParticleDraw, {argIn64(a0, viewIndex.full())})) return;
afterParticleDraw:
    if (numViews.full() == viewsDrawn.full())
    {
        if (call.callGuest(8, kGameUpdateShadow, kAfterUpdateShadow, {argIn(a0, sdata->game)})) return;
    afterUpdateShadow:
        {
            const uint32_t game6 = sdata->game;
            const uint32_t skidMarks = game6 + 0x163570u;
            call.leave(v0, game6);
            if (call.callGuest(8, kSkidMarksDraw, kAfterDraw, {argIn(a0, skidMarks)})) return;
        }
    }
afterDraw:
    call.leave(a0, sdata->game);
    if (viewIndex.full() == 0)
    {
         if (call.callGuest(8, kInputUpdate, kAfterInputUpdate2)) return;
    afterInputUpdate2:
         if (call.callGuest(8, kViewGameIsInRearViewMode, kAfterViewGameIsInRearViewMode2)) return;
    afterViewGameIsInRearViewMode2:
        call.leave(s2, 2);
        if (inRearView.full() == 0)
        {
            const uint32_t game7 = sdata->game;
            const uint32_t cameraAt4 = game7 + cameraArrayOffset;
            const uint32_t viewCount5 = fieldAt<&Camera::viewCount>(cameraAt4 + 0x43e0);
            call.leave(v0, cameraAt4);
            call.leave(s2, viewCount5);
        }
    viewCounted:
        call.leave(a0, sdata->game);
    }
hud:
    if (call.callGuest(8, kHudUpdate, kAfterHudUpdate, {argIn64(a1, viewIndex.full())})) return;
afterHudUpdate:
     if (call.callGuest(8, kFontDmaFontData, kAfterFontDmaFontData)) return;
afterFontDmaFontData:
    if (call.callGuest(8, kMotionBlurDrawOverlay, kAfterDrawOverlay, {argIn64(a1, viewIndex.full()), argIn64(a0, oddFrame.full())})) return;
afterDrawOverlay:
    call.move(s0, s1);
    goto viewDone;
skipView:
    viewIndex.setFull(nextViewSlot.full());
viewDone:
    moreViews = static_cast<int64_t>(viewIndex.full()) < static_cast<int64_t>(dbViewCount.full());
    call.leave(a0, 0);
    if (moreViews.full() != 0)
    {
        if (call.checkpoint(32, kNextView)) return;
        goto nextView;
    }
     goto frameEnd;
noViews:
    {
        const uint32_t nextFrameCount = frameCount + 1;
        as<RtMainFrame>(call.sp())->nextFrameCount = nextFrameCount;
        call.leave(a0, 0);
        frameCounter = nextFrameCount;
        frameCount = frameCounter;
    }
frameEnd:
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath3, {argIn(a1, 0)})) return;
afterSceGsSyncPath3:
    frameCounter = as<RtMainFrame>(call.sp())->nextFrameCount;
    frameCount = frameCounter;
    if (call.callGuest(8, kTimerEndOfRealTimeProcessing, kAfterTimerEndOfRealTimeProcessing2)) return;
afterTimerEndOfRealTimeProcessing2:
    if (call.callGuest(8, kTimer1Handler, kAfterTimer1Handler2, {argIn64(a0, call.reg64(sp))})) return;
afterTimer1Handler2:
    if (call.callGuest(8, kTimerWaitForMinUpdateRate, kAfterTimerWaitForMinUpdateRate2, {argIn64(a0, call.reg64(sp))})) return;
afterTimerWaitForMinUpdateRate2:
    if (call.callGuest(8, kRtTimeToReturnToShell, kAfterRtTimeToReturnToShell2, {argIn(a0, 1)})) return;
afterRtTimeToReturnToShell2:
    call.leave(v1, 0x250000);
    if (returnToShell.full() == 0)
    {
        if (call.checkpoint(32, kNextFrame)) return;
        goto nextFrame;
    }
    {
        const uint32_t rtReturnBase = call.reg(v1) + 0x5b10;
        gRtReturn2 = element<&GameData::gRtReturn>(rtReturnBase + 0x8);
        call.leave(v0, 6);
        call.leave(v1, 2);
        call.leave(a0, gRtReturn2);
    }
    if (wide(gRtReturn2) != 2ull)
    {
        {
            const bool c = wide(gRtReturn2) == 6ull;
            call.leave(a0, 0x250000);
            if (c)
                goto leave;
        }
        if (call.callGuest(8, kSavePlayerCodes, kAfterSavePlayerCodes, {argIn(a0, sdata->game)})) return;
    afterSavePlayerCodes:
        if (call.callGuest(8, kCleanUpVehicles, kAfterCleanUpVehicles, {argIn(a0, sdata->game)})) return;
    afterCleanUpVehicles:
         if (call.callGuest(8, kAnimationRunGlobal, kAfterAnimationRunGlobal2)) return;
    }
afterAnimationRunGlobal2:
    gameDataPage = 0x250000;
leave:
    {
        const uint64_t savedRa = as<RtMainFrame>(call.sp())->savedRa;
        const uint32_t rtReturnBase2 = gameDataPage + 0x5b10;
        const uint64_t savedFp = as<RtMainFrame>(call.sp())->savedFp;
        const uint32_t gRtReturn3 = element<&GameData::gRtReturn>(rtReturnBase2 + 0x8);
        const uint64_t savedS7 = as<RtMainFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<RtMainFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<RtMainFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<RtMainFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<RtMainFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<RtMainFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<RtMainFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<RtMainFrame>(call.sp())->savedS0;
        element<&GameData::gRtReturn>(gameDataPage + 0x5b10) = 0; // gRtReturn
        call.leave(v0, gRtReturn3);
        call.leave(v1, rtReturnBase2);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        frameCounter.setFull(savedS3);
        frameCount = frameCounter;
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        cameraOffset.setFull(savedS6);
        cameraArrayOffset = cameraOffset;
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x15b450, 0x15b48cu, 0x15b494u, 0x15b4a8u, 0x15b4c8u, 0x15b4f0u, 0x15b4fcu, 0x15b508u, 0x15b510u, 0x15b518u, 0x15b520u, 0x15b528u, 0x15b538u, 0x15b540u, 0x15b568u, 0x15b584u, 0x15b590u, 0x15b5a8u, 0x15b5b0u, 0x15b5c8u, 0x15b5d0u, 0x15b5ecu, 0x15b5f8u, 0x15b600u, 0x15b610u, 0x15b620u, 0x15b634u, 0x15b63cu, 0x15b644u, 0x15b648u, 0x15b650u, 0x15b658u, 0x15b670u, 0x15b678u, 0x15b684u, 0x15b690u, 0x15b6b4u, 0x15b6bcu, 0x15b6c4u, 0x15b6d8u, 0x15b6dcu, 0x15b6e4u, 0x15b6f8u, 0x15b700u, 0x15b724u, 0x15b72cu, 0x15b748u, 0x15b750u, 0x15b764u, 0x15b76cu, 0x15b770u, 0x15b780u, 0x15b788u, 0x15b790u, 0x15b798u, 0x15b7a8u, 0x15b7b0u, 0x15b7b4u, 0x15b7ccu, 0x15b7dcu, 0x15b7e4u, 0x15b7ecu, 0x15b7f4u, 0x15b7fcu, 0x15b818u, 0x15b828u, 0x15b830u, 0x15b838u, 0x15b840u, 0x15b844u, 0x15b848u, 0x15b858u, 0x15b860u, 0x15b874u, 0x15b890u, 0x15b898u, 0x15b8a0u, 0x15b8a8u, 0x15b8acu, 0x15b8e0u, 0x15b8e8u, 0x15b8f8u, 0x15b90cu, 0x15b91cu, 0x15b924u, 0x15b938u, 0x15b93cu, 0x15b944u, 0x15b94cu, 0x15b958u, 0x15b960u, 0x15b964u, 0x15b978u, 0x15b984u, 0x15b98cu, 0x15b994u, 0x15b99cu, 0x15b9a4u, 0x15b9acu, 0x15b9d8u, 0x15b9e0u, 0x15b9e8u, 0x15b9ecu);
TMB_WAITS(0x15b450);

// void rtPauseRT(void): the pause check: for each player (game + 0x1504b0), whether pad button 8 (START) is held
// (inputGetInput(8, inputGetPlayerPad(i))): newly pressed (pauseSelect[i] == 0): shellSetPlayerThatPaused(i),
// pauseSelect[i] = 1, a pause; released: pauseSelect[i] = 0. On a pause the race returns to the shell:
// rtReturnToShell(1, 1), or rtReturnToShell(2, 0) when game + 0x1ae650 is set (tail jumps).
TMB_ROUTINE(0x15ba28, "rtPauseRT__Fv", calls, none)
{
    uint32_t gameMode;
    uint32_t pauseSelect;
    uint32_t playersLeft;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRtReturnToShell = 0x15bb58, kShellSetPlayerThatPaused = 0x168148, kInputGetPlayerPad = 0x1d8658, kInputGetInput = 0x1d8770, kAfterInputGetPlayerPad = 0x15ba70, kAfterInputGetInput = 0x15ba7c, kAfterShellSetPlayerThatPaused = 0x15baa4, kNextPlayer = 0x15ba68, kCount = 0x15ba50, kReleased = 0x15baac, kReloadGame = 0x15babc, kPlayerDone = 0x15bac0, kPlayersDone = 0x15bae0, kReturnReason2 = 0x15bb1c, kFinish = 0x15bb3c
    };
    const RegVar theGame{call, a0}; // a0, role 7
    const RegVar pauseButton{call, v0}; // v0, role 3
    const RegVar cameraViews{call, v1}; // v1, role 1
    const RegVar pauseSelectSlot{call, s0}; // s0, role 1
    const RegVar pauseSelectPage{call, s3}; // s3, role 1
    const RegVar playerNumber{call, s1}; // s1
    const RegVar pauseWanted{call, s2}; // s2
    uint32_t playerIndex = playerNumber; // what s1 holds (a resume re-enters here)
    uint32_t pausePressed = pauseWanted; // what s2 holds (a resume re-enters here)
    uint32_t pauseSelectHigh = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t pauseSelectAtSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x50, {{s2, 0x20}, {s1, 0x10}, {ra, 0x40}, {s3, 0x30}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCount:
        goto count;
    case kNextPlayer:
        goto nextPlayer;
    case kAfterInputGetPlayerPad:
        goto afterInputGetPlayerPad;
    case kAfterInputGetInput:
        goto afterInputGetInput;
    case kAfterShellSetPlayerThatPaused:
        goto afterShellSetPlayerThatPaused;
    case kReleased:
        goto released;
    case kReloadGame:
        goto reloadGame;
    case kPlayerDone:
        goto playerDone;
    case kPlayersDone:
        goto playersDone;
    case kReturnReason2:
        goto returnReason2;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x20}, {s1, 0x10}, {ra, 0x40}, {s3, 0x30}});
    {
        const uint32_t game = sdata->game;
        const uint32_t cameraAt = game + 0x14c0d0u;
        call.leave(v0, cameraAt);
        call.leave(a0, game);
        playerNumber = 0;
        playerIndex = playerNumber;
    }
count:
    as<RtPauseRTFrame>(call.sp())->savedS0 = call.reg64(s0); // s0's save sits after the resume label, as in the original
    cameraViews = fieldAt<&Camera::viewCount>(call.reg(v0) + 0x43e0);
    pauseWanted = 0;
    pausePressed = pauseWanted;
    if (static_cast<int64_t>(cameraViews.full()) <= 0)
        goto playersDone;
    pauseSelectPage = 0x250000;
    pauseSelectHigh = pauseSelectPage;
nextPlayer:
    if (call.callGuest(8, kInputGetPlayerPad, kAfterInputGetPlayerPad, {argIn64(a0, playerNumber.full())})) return;
afterInputGetPlayerPad:
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput, {argIn64(a1, call.reg64(v0)), argIn(a0, 8)})) return;
afterInputGetInput:
    {
        const bool c = pauseButton.full() == 0;
        call.leave(v0, pauseSelectHigh + 0x5b00);
        if (c)
            goto released;
    }
    {
        const uint32_t playerOffset = playerIndex << 2;
        const uint32_t pauseSelectAt = playerOffset + call.reg(v0);
        pauseSelect = element<&GameData::pauseSelect>(pauseSelectAt);
        call.leave(v1, playerOffset);
        pauseSelectSlot = pauseSelectAt;
        pauseSelectAtSaved = pauseSelectSlot;
    }
    {
        const bool c = wide(pauseSelect) != 0;
        call.leave(a0, sdata->game);
        if (c)
            goto playerDone;
    }
    call.move(a0, s1);
    pauseWanted = 1;
    pausePressed = pauseWanted;
    if (call.callGuest(8, kShellSetPlayerThatPaused, kAfterShellSetPlayerThatPaused)) return;
afterShellSetPlayerThatPaused:
    element<&GameData::pauseSelect>(pauseSelectAtSaved) = pausePressed;
    goto reloadGame;
released:
    {
        const uint32_t pauseSelectBase = pauseSelectHigh + 0x5b00;
        const uint32_t playerOffset2 = playerIndex << 2;
        const uint32_t pauseSelectAt2 = playerOffset2 + pauseSelectBase;
        element<&GameData::pauseSelect>(pauseSelectAt2) = 0;
    }
reloadGame:
    theGame = sdata->game;
playerDone:
    {
        const uint32_t playerPlusOne = playerIndex + 1;
        const uint32_t cameraAt2 = theGame + 0x14c0d0u;
        const uint32_t viewCount = fieldAt<&Camera::viewCount>(cameraAt2 + 0x43e0);
        playersLeft = static_cast<int64_t>(wide(playerPlusOne)) < static_cast<int64_t>(wide(viewCount));
        call.leave(v0, playersLeft);
        call.leave(v1, cameraAt2);
        playerNumber = playerPlusOne;
        playerIndex = playerNumber;
    }
    if (wide(playersLeft) != 0)
    {
        if (call.checkpoint(32, kNextPlayer)) return;
        goto nextPlayer;
    }
playersDone:
    call.leave(v0, 0x1a0000);
    if (pauseWanted.full() != 0)
    {
        {
            const uint32_t gameHi = theGame + 0x1a8000u;
            gameMode = fieldAt<&TheGame::gameMode>(gameHi + 0x6650);
            const uint64_t savedRa = as<RtPauseRTFrame>(call.sp())->savedRa;
            call.leave(v0, gameHi);
            call.leave(v1, gameMode);
            call.leave64(ra, savedRa);
        }
        if (wide(gameMode) == 0)
        {
            call.leave(a0, 1);
            call.leave64(s3, as<RtPauseRTFrame>(call.sp())->savedS3);
            call.leave(a1, 1);
            call.close64(0x50, {{s2, 0x20}, {s1, 0x10}, {s0, 0}});
            call.jumpGuest(kRtReturnToShell);
            return;
        }
    returnReason2:
        call.leave(a0, 2);
        call.leave64(s3, as<RtPauseRTFrame>(call.sp())->savedS3);
        call.leave(a1, 0);
        call.close64(0x50, {{s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.jumpGuest(kRtReturnToShell);
        return;
    }
finish:
    return finish();
}
TMB_RESUMES(0x15ba28, 0x15ba50u, 0x15ba68u, 0x15ba70u, 0x15ba7cu, 0x15baa4u, 0x15baacu, 0x15babcu, 0x15bac0u, 0x15bae0u, 0x15bb1cu, 0x15bb3cu);

// int rtTimeToReturnToShell(int countDown): 0 unless a return was asked (gRtReturn +0). Its delay (gRtReturn +4) is
// decremented when countDown; while it is >= 0, returns 0. Then every player's pad is stilled (inputSetActuator(pad, 0,
// 0, 0), inputStopLgLargeActuatorEffect, inputStopLgSmallActuatorEffect, inputSetSpringSaturation(pad, 0)) and it
// returns 1. A hand-made frame (no open64: the saves follow the sp adjust).
TMB_ROUTINE(0x15bb80, "rtTimeToReturnToShell__Fi", calls, none)
{
    uint32_t gRtReturn;
    uint32_t gRtReturn4;
    uint32_t padsLeft;
    uint32_t viewCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInputSetActuator = 0x1d80b8, kInputGetPlayerPad = 0x1d8658, kInputSetSpringSaturation = 0x1d91f0, kInputStopLgSmallActuatorEffect = 0x1d9900, kInputStopLgLargeActuatorEffect = 0x1d9ac8, kAfterInputGetPlayerPad = 0x15bbf0, kAfterInputSetActuator = 0x15bc0c, kAfterInputStopLgLargeActuatorEffect = 0x15bc14, kAfterInputStopLgSmallActuatorEffect = 0x15bc1c, kAfterInputSetSpringSaturation = 0x15bc28, kNextPad = 0x15bbe8, kCheckDelay = 0x15bbb8, kFirstPad = 0x15bbd8, kPads = 0x15bbdc, kReturn1 = 0x15bc40, kReturn0 = 0x15bc48, kFinish = 0x15bc4c
    };
    const RegVar playerPad{call, s0}; // s0, role 1
    const RegVar padIndex{call, s1}; // s1, role 2,3
    const RegVar cameraOffsetHigh{call, s2}; // s2, role 1
    const RegVar rtReturnBase{call, a1}; // a1
    uint32_t cameraArrayOffset = call.reg(s2); // what s2 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kCheckDelay:
        goto checkDelay;
    case kFirstPad:
        goto firstPad;
    case kPads:
        goto pads;
    case kNextPad:
        goto nextPad;
    case kAfterInputGetPlayerPad:
        goto afterInputGetPlayerPad;
    case kAfterInputSetActuator:
        goto afterInputSetActuator;
    case kAfterInputStopLgLargeActuatorEffect:
        goto afterInputStopLgLargeActuatorEffect;
    case kAfterInputStopLgSmallActuatorEffect:
        goto afterInputStopLgSmallActuatorEffect;
    case kAfterInputSetSpringSaturation:
        goto afterInputSetSpringSaturation;
    case kReturn1:
        goto return1;
    case kReturn0:
        goto return0;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.leave(v1, 0x250000);
    call.leave(sp, call.sp() - 0x40);
    gRtReturn = element<&GameData::gRtReturn>(0x250000u + 0x5b10);
    call.leave(v0, gRtReturn);
    rtReturnBase = 0x250000u + 0x5b10; // gRtReturn
    as<RtTimeToReturnToShellFrame>(call.sp())->savedRa = call.reg64(ra);
    as<RtTimeToReturnToShellFrame>(call.sp())->savedS2 = call.reg64(s2);
    as<RtTimeToReturnToShellFrame>(call.sp())->savedS1 = call.reg64(s1);
    as<RtTimeToReturnToShellFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (wide(gRtReturn) == 0)
        goto return0;
    gRtReturn4 = element<&GameData::gRtReturn>(rtReturnBase + 0x4);
    call.leave(v0, gRtReturn4);
    if (call.reg64(a0) != 0)
    {
        const uint32_t gRtReturn3 = gRtReturn4 - 0x1;
        element<&GameData::gRtReturn>(rtReturnBase + 0x4) = gRtReturn3;
        const uint32_t gRtReturn2 = element<&GameData::gRtReturn>(rtReturnBase + 0x4);
        call.leave(v0, gRtReturn2);
    }
checkDelay:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) >= 0;
        call.leave(v0, 0);
        if (c)
            goto finish;
    }
    {
        const uint32_t game = sdata->game;
        const uint32_t cameraAt = game + 0x14c0d0u;
        viewCount = fieldAt<&Camera::viewCount>(cameraAt + 0x43e0);
        call.leave(v0, cameraAt);
        call.leave64(v1, 0x14c0d0ull);
        call.leave(a0, viewCount);
        call.leave(s1, 0);
    }
    if (static_cast<int64_t>(wide(viewCount)) <= 0)
        goto return1;
    goto pads;
firstPad:
    padIndex = 0;
pads:
    {
        cameraOffsetHigh.setFull(0x14c0d0ull);
        cameraArrayOffset = cameraOffsetHigh;
    }
    while (true)
    {
nextPad:
        if (call.callGuest(8, kInputGetPlayerPad, kAfterInputGetPlayerPad, {argIn64(a0, padIndex.full())})) return;
    afterInputGetPlayerPad:
        padIndex = padIndex + 1;
        playerPad.setFull(call.reg64(v0));
        if (call.callGuest(8, kInputSetActuator, kAfterInputSetActuator, {argIn(a2, 0), argIn(a3, 0), argIn(a1, 0), argIn64(a0, playerPad.full())})) return;
    afterInputSetActuator:
        if (call.callGuest(8, kInputStopLgLargeActuatorEffect, kAfterInputStopLgLargeActuatorEffect, {argIn64(a0, playerPad.full())})) return;
    afterInputStopLgLargeActuatorEffect:
        if (call.callGuest(8, kInputStopLgSmallActuatorEffect, kAfterInputStopLgSmallActuatorEffect, {argIn64(a0, playerPad.full())})) return;
    afterInputStopLgSmallActuatorEffect:
        if (call.callGuest(8, kInputSetSpringSaturation, kAfterInputSetSpringSaturation, {argIn64(a0, playerPad.full()), argIn(a1, 0)})) return;
    afterInputSetSpringSaturation:
        {
            const uint32_t game2 = sdata->game;
            const uint32_t cameraAt2 = game2 + cameraArrayOffset;
            const uint32_t viewCount2 = fieldAt<&Camera::viewCount>(cameraAt2 + 0x43e0);
            padsLeft = static_cast<int64_t>(padIndex.full()) < static_cast<int64_t>(wide(viewCount2));
            call.leave(v0, cameraAt2);
            call.leave(v1, padsLeft);
        }
        if (wide(padsLeft) == 0)
            break;
        if (call.checkpoint(32, kNextPad)) return;
    }
return1:
    call.leave(v0, 1);
    goto finish;
return0:
    call.leave(v0, 0);
finish:
    call.leave64(ra, as<RtTimeToReturnToShellFrame>(call.sp())->savedRa);
    call.leave64(s2, as<RtTimeToReturnToShellFrame>(call.sp())->savedS2);
    call.leave64(s1, as<RtTimeToReturnToShellFrame>(call.sp())->savedS1);
    call.leave64(s0, as<RtTimeToReturnToShellFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x15bb80, 0x15bbb8u, 0x15bbd8u, 0x15bbdcu, 0x15bbe8u, 0x15bbf0u, 0x15bc0cu, 0x15bc14u, 0x15bc1cu, 0x15bc28u, 0x15bc40u, 0x15bc48u, 0x15bc4cu);

// void rtShutdown(void): particleKillAllFx(); TheGame::gameTerminateAllBurningMen(game);
// TheGame::SavePlayerState(game); then the level's cleanup by the level (game + 0x1b3db0), tail jumps: 0
// suburbCleanupOnShutdown(), 1 junkyardCleanupOnShutdown(), 2 Freeway::cleanupOnShutdown(game + 0x163070), 3
// Prison::cleanupOnShutdown(game + 0x162ee0); any other level returns.
TMB_ROUTINE(0x15bc68, "rtShutdown__Fv", calls, none)
{
    uint32_t level;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFreewayCleanupOnShutdown = 0x12e140, kGameTerminateAllBurningMen = 0x134d00, kSavePlayerState = 0x134d58, kJunkyardCleanupOnShutdown = 0x144fd0, kPrisonCleanupOnShutdown = 0x159920, kSuburbCleanupOnShutdown = 0x187510, kParticleKillAllFx = 0x1e7108, kAfterParticleKillAllFx = 0x15bc78, kAfterGameTerminateAllBurningMen = 0x15bc80, kAfterSavePlayerState = 0x15bc88, kLevel2Or3 = 0x15bcbc, kSuburb = 0x15bcd4, kFreeway = 0x15bcdc, kPrison = 0x15bcf4, kJunkyard = 0x15bd08, kOther = 0x15bd14
    };
    const RegVar levelNumber{call, a0}; // a0, role 4
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterParticleKillAllFx:
        goto afterParticleKillAllFx;
    case kAfterGameTerminateAllBurningMen:
        goto afterGameTerminateAllBurningMen;
    case kAfterSavePlayerState:
        goto afterSavePlayerState;
    case kLevel2Or3:
        goto level2Or3;
    case kSuburb:
        goto suburb;
    case kFreeway:
        goto freeway;
    case kPrison:
        goto prison;
    case kJunkyard:
        goto junkyard;
    case kOther:
        goto other;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
     if (call.callGuest(8, kParticleKillAllFx, kAfterParticleKillAllFx)) return;
afterParticleKillAllFx:
    if (call.callGuest(8, kGameTerminateAllBurningMen, kAfterGameTerminateAllBurningMen, {argIn(a0, sdata->game)})) return;
afterGameTerminateAllBurningMen:
    if (call.callGuest(8, kSavePlayerState, kAfterSavePlayerState, {argIn(a0, sdata->game)})) return;
afterSavePlayerState:
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHi = game + 0x1b0000u;
        level = fieldAt<&TheGame::level>(gameHi + 0x3db0);
        const uint32_t levelBelow2 = static_cast<int64_t>(wide(level)) < 2;
        call.leave(v0, levelBelow2);
        call.leave(v1, 1);
        levelNumber = level;
        call.leave(a1, game);
    }
    if (wide(level) == 1ull)
        goto junkyard;
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, 2);
    }
    else
    {
        call.leave64(ra, as<RtShutdownFrame>(call.sp())->savedRa);
        if (levelNumber.full() == 0)
            goto suburb;
         call.leave(sp, call.sp() + 0x10);
         return;
    }
level2Or3:
    {
        const bool c = levelNumber.full() == call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto freeway;
    }
    call.leave64(ra, as<RtShutdownFrame>(call.sp())->savedRa);
    if (levelNumber.full() == call.reg64(v0))
        goto prison;
     call.leave(sp, call.sp() + 0x10);
     return;
suburb:
    call.leave(sp, call.sp() + 0x10);
    call.jumpGuest(kSuburbCleanupOnShutdown);
    return;
freeway:
    {
        const uint32_t freewayAt = call.reg(a1) + 0x163070u;
        call.leave(a0, freewayAt);
    }
    finish();
    call.jumpGuest(kFreewayCleanupOnShutdown);
    return;
prison:
    {
        const uint32_t prisonAt = call.reg(a1) + 0x162ee0u;
        call.leave(a0, prisonAt);
    }
    call.leave(sp, call.sp() + 0x10);
    call.jumpGuest(kPrisonCleanupOnShutdown);
    return;
junkyard:
    finish();
    call.jumpGuest(kJunkyardCleanupOnShutdown);
    return;
other:
    call.leave(sp, call.sp() + 0x10);
    return;
}
TMB_RESUMES(0x15bc68, 0x15bc78u, 0x15bc80u, 0x15bc88u, 0x15bcbcu, 0x15bcd4u, 0x15bcdcu, 0x15bcf4u, 0x15bd08u, 0x15bd14u);
TMB_WAITS(0x15bc68);
