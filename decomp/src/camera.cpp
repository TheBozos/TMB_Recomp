// TMB decompilation: camera, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/CameraLos.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::CameraLos;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/Camera.h"
#include "records/CameraView.h"
using tmb::decomp::records::CameraView;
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
#include "records/GameData.h"
#include "records/CamFullPov.h"
#include "records/GameConst.h"
#include "frames/camera.h"
#include "records/HdResult.h"
#include "records/FVector.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::GameData;
using tmb::decomp::records::CamFullPov;
using tmb::decomp::records::GameConst;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::HdResult;
using tmb::decomp::records::FVector;

// int Camera::SetDeathPOV(int view)
// SetDeathPOV__6Camerai
TMB_ROUTINE(0x114ab8, "SetDeathPOV__6Camerai", leaf, v0)
{
    const uint32_t camera = call.arg(0);
    const uint32_t arg0 = camera;
    const uint32_t arg1 = call.arg(1);
    call.write<int32_t>((camera + (call.arg(1) << 2)), 6);
    call.ret(6u);

    // The registers the original leaves.
    call.leave(4, (arg0 + (arg1 << 2))); // a0
    call.leave(5, (arg1 << 2)); // a1
}

// int Camera::UpdateDeathPullBack(int view)
// UpdateDeathPullBack__6Camerai
TMB_ROUTINE(0x115078, "UpdateDeathPullBack__6Camerai", leaf, v0)
{
    const uint32_t camera = call.arg(0);
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t vehicle = call.read<int32_t>((camera + (call.arg(1) << 2)) + 0x42c0u);
    // type: value Vehicle
    const int8_t value2 = std::bit_cast<int8_t>(as<Vehicle>(vehicle)->dead);
    if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value2))) == 0)
    {
        call.ret((call.arg(0) + (call.arg(1) << 2)));

        // The registers the original leaves.
        call.leave(3, vehicle); // v1
        call.leave(4, static_cast<uint32_t>(static_cast<int32_t>(value2))); // a0
        call.leave64(6, arg64_0); // a2
        call.leave(7, (call.arg(1) << 2)); // a3
    }
    else
    {
        const int32_t losClear = call.read<int32_t>((call.arg(0) + (call.arg(1) << 2)) + 0x4444u);
        if (static_cast<int32_t>(losClear) != 0)
        {
            call.ret((call.arg(1) << 4));

            // The registers the original leaves.
            call.leave(3, losClear); // v1
            call.leave(4, static_cast<uint32_t>(static_cast<int32_t>(value2))); // a0
            call.leave64(6, arg64_0); // a2
            call.leave(7, (call.arg(1) << 2)); // a3
        }
        else
        {
            const float pullBackStepY = call.read<float>(0x4f7754u);
            const float pullBackStepZ = call.read<float>(0x4f7758u);
            const float blurY = call.read<float>((call.arg(0) + (call.arg(1) << 4)) + 0x4264u);
            const float blurZ = call.read<float>((call.arg(0) + (call.arg(1) << 4)) + 0x4268u);
            const float f0 = ps2::sub(blurY, pullBackStepY);
            const float f1 = ps2::add(blurZ, pullBackStepZ);
            call.write<float>((call.arg(0) + (call.arg(1) << 4)) + 0x4264u, f0);
            call.write<float>((call.arg(0) + (call.arg(1) << 4)) + 0x4268u, f1);
            call.ret((call.arg(0) + (call.arg(1) << 4)));
            call.retFloat(f0);

            // The registers the original leaves.
            call.leave(3, losClear); // v1
            call.leave(4, static_cast<uint32_t>(static_cast<int32_t>(value2))); // a0
            call.leave64(6, arg64_0); // a2
            call.leave(7, (call.arg(1) << 2)); // a3
            call.leaveF(0, f0);
            call.leaveF(1, f1);
            call.leaveF(2, pullBackStepZ);
            call.leaveF(3, pullBackStepY);
        }
    }
}

// Camera, as the routines below use it, per camera index (cam): +cam*4 the point of view (5 while detached, 4 one
// cameraCheckForcePOV forces away from), +0x10 + cam*4 the saved one, +0x20 + cam*0x390 the camera's block (+0x24
// in it set to 3, +0x70, +0x80, +0x90 three vectors), +0x4260 + cam*16 a vector, +0x4380 + cam*4 a float, +0x42a0 +
// cam*4 the camera object, +0x42b0 + cam*4 the cs followed, +0x42c0 + cam*4 the vehicle followed, +0x43e4 and +0x43f4
// + cam*4 two flags, +0x4404 + cam*4 a flag, +0x4414 + cam*4 the force request, +0x4424 + cam*4 its forced state.

// Vehicle *Camera::GetClosestVehicleInFov(int cam): none (0).
TMB_ROUTINE(0x114d30, "GetClosestVehicleInFov__6Camerai", leaf, v0)
{
    call.leave(2, 0); // v0
}
TMB_WAITS(0x114d30);

// void Camera::cameraReset(int cam): the vector +0x4260 + cam * 16 set to 0, 0, 0 (mathfSetFVector, a tail jump).
TMB_ROUTINE(0x15bd70, "cameraReset__6Camerai", calls, none)
{
    const uint32_t camera = call.arg(0);
    enum
    {
        a0 = 4, a1 = 5
    };
    constexpr uint32_t kSetFVector = 0x1dc008; // mathfSetFVector__FP8_fvectorfff
    uint32_t *f = call.ctx->fu;
    {
        f[12] = 0;
        const uint32_t vectorOffset = (call.reg(a1) << 4) + 0x4260;
        const uint32_t vectorAt = camera + vectorOffset;
        f[13] = 0u;
        f[14] = 0u;
        call.jumpGuest(kSetFVector, {argIn(a0, vectorAt), argIn(a1, vectorOffset)});
    }
}

// void Camera::CheckCameraCollisions(int cam, bool a, bool b, float x): the flags +0x43e4 (a) and +0x43f4 (b) and the
// float +0x4380 (x) of the camera.
TMB_ROUTINE(0x1135b0, "CheckCameraCollisions__6Cameraibbf", leaf, none)
{
    const uint32_t camera = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    call.leave(a1, call.reg(a1) << 2);
    const uint32_t slot = camera + call.reg(a1);
    // type: slot Camera
    element<&Camera::collisionA>(slot + 0x43e4) = call.reg(a2);
    element<&Camera::collisionX>(slot + 0x4380) = call.ctx->fu[12];
    element<&Camera::collisionB>(slot + 0x43f4) = call.reg(a3);

    call.leave(v0, slot);
    call.leave(v1, slot);
    call.leave(a0, slot);
}
TMB_WAITS(0x1135b0);

// void Camera::ReattachCamera(int cam): a detached camera (point of view 5) takes its saved point of view back
// (+0x10 + cam*4), flag +0x4404 set.
TMB_ROUTINE(0x113578, "ReattachCamera__6Camerai", leaf, none)
{
    uint32_t pov;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    const RegVar slotOffset{call, a0}; // a0, role 1
    const RegVar cameraBase{call, a2}; // a2, role 1
    cameraBase.setFull(call.reg64(a0));
    slotOffset = call.reg(a1) << 2;
    const uint32_t slot = cameraBase + slotOffset;
    // type: slot Camera
    call.leave(a3, slot);
    pov = element<&Camera::pov>(slot);
    call.leave(v0, pov);
    call.leave(v1, slot);
    if (pov != 5)
        return;
    {
        const uint32_t savedPov = element<&Camera::savedPov>(slot + 0x10);
        element<&Camera::reset>(slot + 0x4404) = 1;
        element<&Camera::pov>(slot) = savedPov;
        call.leave(v0, 1);
        call.leave(a0, slot);
        call.leave(a1, savedPov);
    }
}
TMB_WAITS(0x113578);

// bool Camera::cameraIsValidLOSResult(int cam, _hdResult *result): false when the result's material (uint16 +0x2e)
// is 0x2719, 0x271a, 0x271b, 0x2775 or 0x2776.
TMB_ROUTINE(0x1150d0, "cameraIsValidLOSResult__6CameraiP9_hdResult", leaf, v0)
{
    const uint32_t hdResult = call.arg(2);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a2 = 6
    };
    const uint32_t material = as<CameraLos>(hdResult)->result28Half6;
    const bool invalid = material - 0x2719u < 2 || material == 0x2776 || material == 0x2775 || material == 0x271b;
    call.leave(v1, material);
    call.leave(a0, invalid ? 0 : 1);
    call.leave(v0, invalid ? 0 : 1);
}
TMB_WAITS(0x1150d0);

// void Camera::cameraCheckForcePOV(int cam): when the force request (+0x4414) is set and the camera not yet forced
// (+0x4424): if its point of view is 4, it is saved (+0x10), the camera marked forced and SetCameraPOV(cam, 3). When
// the request is clear and the camera forced: the mark cleared and, unless the point of view is the saved one,
// SetCameraPOV(cam, saved). Both calls tail jumps. t0 this, a3 and t2 cam * 4, a2 this + 0x4414, t1 this + 0x4424.
TMB_ROUTINE(0x114d38, "cameraCheckForcePOV__6Camerai", calls, none)
{
    uint32_t forceRequest2;
    uint32_t viewOffset;
    uint64_t cameraArg;
    uint32_t forceRequestArray;
    uint32_t forceRequest;
    uint32_t forcedPov;
    uint32_t forcedPov2;
    uint32_t pov;
    uint32_t pov2;
    uint32_t savedPov;
    uint32_t forcedPovAt3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    constexpr uint32_t kSetCameraPOV = 0x113180; // SetCameraPOV__6Camerai10_cameraPOV
    const RegVar cameraView{call, v0}; // v0, role 7
    const RegVar viewByteOffset{call, a3}; // a3
    {
        cameraArg = call.reg64(a0);
        viewOffset = call.reg(a1) << 2;
        forceRequestArray = static_cast<uint32_t>(cameraArg) + 0x4414;
        const uint32_t forceRequestAt = forceRequestArray + viewOffset;
        forceRequest = element<&Camera::forceRequest>(forceRequestAt);
        call.leave(v0, forceRequestAt);
        call.leave(v1, forceRequest);
        call.leave(a2, forceRequestArray);
        viewByteOffset = viewOffset;
        call.leave64(t0, cameraArg);
        call.leave(t2, viewOffset);
    }
    if (wide(forceRequest) != 0)
    {
        {
            const uint32_t forcedPovArray = static_cast<uint32_t>(cameraArg) + 0x4424;
            const uint32_t forcedPovAt = forcedPovArray + viewOffset;
            // type: forcedPovAt Camera 0x4424
            forcedPov = element<&Camera::forcedPov>(forcedPovAt);
            call.leave(a0, forcedPovAt);
            call.leave(t1, forcedPovArray);
        }
        const bool forced = wide(forcedPov) != 0;
        call.leave(v0, forceRequestArray + viewOffset);
        if (!forced)
        {
            {
                const uint32_t camera = static_cast<uint32_t>(cameraArg) + viewOffset;
                // type: camera Camera
                pov = element<&Camera::pov>(camera);
                call.leave(v0, camera);
                call.leave(a2, pov);
            }
            const bool four = pov == 4;
            call.move(v1, v0);
            if (!four)
                return;
            call.leave(v0, 1);
            // type: v1 Camera
            element<&Camera::savedPov>(call.reg(v1) + 0x10) = call.reg(a2);
            element<&Camera::forcedPov>(call.reg(a0)) = 1;
            call.jumpGuest(kSetCameraPOV, {argIn(a2, 3), argIn64(a0, call.reg64(t0))});
            return;
        }
    }
    else
    {
        {
            const uint32_t forcedPovArray2 = call.reg(t0) + 0x4424;
            const uint32_t forcedPovAt2 = forcedPovArray2 + viewByteOffset;
            forcedPov2 = element<&Camera::forcedPov>(forcedPovAt2);
            call.leave(v1, forcedPov2);
            call.leave(t1, forcedPovArray2);
        }
        const bool forced = wide(forcedPov2) != 0;
        call.leave(v0, call.reg(a2) + call.reg(t2));
        if (!forced)
            return;
    }
    // The request read again (v0 its address): set, nothing more.
    // type: v0 Camera 0x4414
    forceRequest2 = element<&Camera::forceRequest>(call.reg(v0));
    call.leave(v1, forceRequest2);
    const bool requested = wide(forceRequest2) != 0;
    cameraView = call.reg(t0) + viewByteOffset;
    if (requested)
        return;
    {
        forcedPovAt3 = call.reg(t1) + viewByteOffset;
        const uint64_t camera2 = cameraView.full();
        // type: v0 Camera
        savedPov = element<&Camera::savedPov>(cameraView + 0x10);
        // type: camera2 Camera
        pov2 = element<&Camera::pov>(static_cast<uint32_t>(camera2));
        call.leave(v0, pov2);
        call.leave(v1, forcedPovAt3);
        call.leave64(a0, camera2);
        call.leave(a2, savedPov);
    }
    const bool same = wide(pov2) == wide(savedPov);
    // type: v1 Camera 0x4424
    element<&Camera::forcedPov>(forcedPovAt3) = 0;
    if (same)
        return;
    call.jumpGuest(kSetCameraPOV, {argIn64(a0, call.reg64(t0))});
}
TMB_WAITS(0x114d38);

// void Camera::DetachCamera(int cam, _fvector *position): the camera object (+0x42a0) moved to the position
// (mathfCopyVector into its +0x10); unless already detached, the point of view saved (+0x10), set to 5, the object's
// rotation (+0x60) turned toward the followed cs's position (+0x42b0, its +0x10: mathfRotationFromPointToPoint), its
// +0x64 cleared, and its matrix (+0x20) made from the rotation (mathfRotMatrixRPH, a tail jump). s0 cam * 4 then the
// object + 0x60, s1 this, s2 the object, s3 the object + 0x10, s4 the cs.
TMB_ROUTINE(0x1134b8, "DetachCamera__6CameraiP8_fvector", calls, none)
{
    uint32_t pov;
    uint32_t viewOffset;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kRotationFromPointToPoint = 0x1dbd58, kRotMatrixRPH = 0x1db230, kCopied = 0x1134fc,
        kTurned = 0x113530
    };
    const RegVar camWordOffset{call, s0}; // s0, role 1
    const RegVar objectRotation{call, s0}; // s0, role 2
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hierCsPool = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t csFollowedSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s1, 0x10}, {s0, 0}, {s3, 0x30}, {ra, 0x50}, {s4, 0x40}, {s2, 0x20}});
        {
            const uint64_t cameraArg = call.reg64(a0);
            self = static_cast<uint32_t>(cameraArg);
            viewOffset = call.reg(a1) << 2;
            camWordOffset = viewOffset;
            call.leave64(s1, cameraArg);
        }
        const uint32_t slot = self + viewOffset;
        {
            // type: slot Camera
            {
                const uint64_t position = call.reg64(a2);
                const uint32_t cs = element<&Camera::cs>(slot + 0x42a0);
                const uint32_t csFollowed = element<&Camera::csFollowed>(slot + 0x42b0);
                const uint32_t csPlus16 = cs + 0x10;
                const uint64_t positionArg = position;
                hierCsPool = cs;
                csFollowedSaved = csFollowed;
                call.leave(v0, slot);
                call.leave(v1, slot);
                call.leave(a0, csPlus16);
                call.leave64(a1, positionArg);
                call.leave(s2, cs);
                call.leave(s3, csPlus16);
                call.leave(s4, csFollowed);
            }
        }
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        [[fallthrough]];
    }
    case kCopied:
    {
        const uint32_t slot = self + camWordOffset;
        // type: slot Camera
        call.leave(a0, slot);
        call.leave(a2, 5);
        pov = element<&Camera::pov>(slot);
        call.leave(v1, pov);
        if (wide(pov) == 5)
        {
            call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
            return;
        }
        call.leave(v0, slot);
        objectRotation = hierCsPool + 0x60;
        element<&Camera::savedPov>(slot + 0x10) = call.reg(v1);
        call.move(a1, s3);
        element<&Camera::pov>(slot) = 5;
        if (call.callGuest(8, kRotationFromPointToPoint, kTurned, {argIn(a2, csFollowedSaved + 0x10), argIn64(a0, objectRotation.full())}))
            return;
        [[fallthrough]];
    }
    case kTurned:
        // type: s2 HierCsPool
        as<HierCsPool>(hierCsPool)->roll = 0;
        call.leave(a0, hierCsPool + 0x20);
        call.move(a1, s0);
        call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.jumpGuest(kRotMatrixRPH);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1134b8, 0x1134fcu, 0x113530u);
TMB_WAITS(0x1134b8);

// void Camera::SetCameraToFollowVehicle(int cam, Vehicle *vehicle, _cs *cs): the vehicle followed before (+0x42c0)
// loses its camera marks (+0x20bc 0, +0x20c0 cam); the new one gets them (+0x20bc 1, +0x20c0 cam); the cs (+0x42b0)
// and vehicle (+0x42c0) kept; the camera block's vectors +0x70 (0, -1, 0), +0x80 (-1, 0, 0), +0x90 (1, 0, 0) and the
// vector +0x4260 + cam*16 (0, 0, 0) set (mathfSetFVector); the block's +0x24 3; SetCameraPOV(cam, its point of
// view); flag +0x4404 set. s0 the camera block, s1 cam * 0x390, s2 1, s3 this, s4 cam, s5 cam * 4; f20 0, f21 -1.
TMB_ROUTINE(0x113050, "SetCameraToFollowVehicle__6CameraiP7VehicleP3_cs", calls, none)
{
    uint64_t viewArg;
    uint32_t viewOffset;
    uint32_t vehicleAt;
    uint32_t vehicle2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20,
        s5 = 21, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kSetCameraPOV = 0x113180, kUp = 0x1130e4, kLeft = 0x1130f8, kRight = 0x113110,
        kCleared = 0x11312c, kPointed = 0x11314c
    };
    constexpr uint32_t kMinusOne = 0xbf800000, kOne = 0x3f800000;
    constexpr uint32_t kF21 = 0x78, kF20 = 0x70;
    const RegVar viewSlot{call, v0}; // v0, role 9
    const RegVar followedCs{call, a3}; // a3, role 0
    const RegVar viewBlock{call, s0}; // s0, role 1
    const RegVar viewBlockOffset{call, s1}; // s1, role 2
    const RegVar thisCamera{call, s3}; // s3, role 1
    const RegVar camIndex{call, s4}; // s4, role 1
    const RegVar camWordOffset{call, s5}; // s5, role 1
    uint32_t viewArgSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t viewOffsetSaved = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t cameraBlock = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t camera = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &vectorX = f[12]; // f12
    uint32_t &vectorY = f[13]; // f13
    uint32_t &vectorZ = f[14]; // f14
    uint32_t &zero = f[20]; // f20
    uint32_t &minusOne = f[21]; // f21
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x80, {{s4, 0x40}, {s3, 0x30}, {s5, 0x50}, {ra, 0x60}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        {
            viewArg = call.reg64(a1);
            const uint64_t cameraArg = call.reg64(a0);
            camera = static_cast<uint32_t>(cameraArg);
            thisCamera.setFull(cameraArg);
            camIndex.setFull(viewArg);
            viewArgSaved = camIndex;
        }
        const uint32_t self = camera, cam = static_cast<uint32_t>(viewArg);
        {
            viewOffset = cam << 2;
            vehicleAt = self + 0x42c0 + viewOffset;
            call.write<uint32_t>(call.sp() + kF21, minusOne);
            call.write<uint32_t>(call.sp() + kF20, zero);
            vehicle2 = element<&Camera::vehicle>(vehicleAt);
            call.leave(v0, vehicle2);
            call.leave(v1, vehicleAt);
            call.leave(s1, 0x390);
            camWordOffset = viewOffset;
            viewOffsetSaved = camWordOffset;
        }
        if (wide(vehicle2) != 0)
        {
            as<Vehicle>(vehicle2)->hasCamera = 0;
            as<Vehicle>(vehicle2)->viewIndex = cam;
        }
        zero = 0;
        viewBlockOffset.setFull(bozo::mult(ctx->hi, ctx->lo, cam, 0x390));
        {
            const uint32_t minusOneConst = kMinusOne;
            minusOne = kMinusOne;
            const uint32_t viewSlotAt = self + viewOffset;
            vectorX = 0u;
            vectorY = minusOne;
            const uint32_t vehicle = call.reg(a2);
            as<Vehicle>(vehicle)->hasCamera = 1;
            vectorZ = 0u;
            as<Vehicle>(vehicle)->viewIndex = cam;
            const uint32_t cameraBlockAt = self + viewBlockOffset + 0x20;
            element<&Camera::csFollowed>(viewSlotAt + 0x42b0) = followedCs;
            const uint32_t vector = cameraBlockAt + 0x70;
            element<&Camera::vehicle>(vehicleAt) = vehicle;
            call.leave(at, minusOneConst);
            call.leave(v0, viewSlotAt);
            call.leave(a0, vector);
            viewBlock = cameraBlockAt;
            cameraBlock = viewBlock;
            call.leave(s2, 1);
        }
        if (call.callGuest(8, kSetFVector, kUp))
            return;
        [[fallthrough]];
    }
    case kUp:
        vectorX = minusOne;
        call.leave(a0, cameraBlock + 0x80);
        vectorY = zero;
        vectorZ = zero;
        if (call.callGuest(8, kSetFVector, kLeft))
            return;
        [[fallthrough]];
    case kLeft:
        call.leave(at, kOne);
        vectorX = kOne;
        call.leave(a0, cameraBlock + 0x90);
        vectorY = zero;
        vectorZ = zero;
        if (call.callGuest(8, kSetFVector, kRight))
            return;
        [[fallthrough]];
    case kRight:
        vectorX = zero;
        call.leave(a0, camera + (viewArgSaved << 4) + 0x4260);
        vectorY = vectorX;
        vectorZ = vectorX;
        if (call.callGuest(8, kSetFVector, kCleared))
            return;
        [[fallthrough]];
    case kCleared:
    {
        {
            const uint32_t self = camera;
            const uint32_t povAt = self + viewOffsetSaved;
            const uint32_t cameraView = self + viewBlockOffset;
            const uint32_t pov = element<&Camera::pov>(povAt);
            as<CameraView>(cameraView + 0x20)->followMode = 3;
            const uint64_t view = camIndex.full();
            const uint64_t cameraSaved = thisCamera.full();
            call.leave(v0, 3);
            call.leave(v1, povAt);
            call.leave64(a0, cameraSaved);
            call.leave64(a1, view);
            call.leave(a2, pov);
            call.leave(s1, cameraView);
        }
        if (call.callGuest(8, kSetCameraPOV, kPointed))
            return;
        [[fallthrough]];
    }
    case kPointed:
        viewSlot = camera + viewOffsetSaved;
        element<&Camera::reset>(viewSlot + 0x4404) = call.reg(s2);
        minusOne = call.read<uint32_t>(call.sp() + kF21);
        zero = call.read<uint32_t>(call.sp() + kF20);
        call.close64(0x80, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x113050, 0x1130e4u, 0x1130f8u, 0x113110u, 0x11312cu, 0x11314cu);
TMB_WAITS(0x113050);
// void Camera::Init(void): for each of the +0x43e0 views (per-view arrays of words indexed by view, 0x390-byte blocks
// from the camera for the +0x20 copy): +0x42a0[i] = the view's cs (viewGetViewCs(i)) and also the block's +0x20,
// +0x42b0[i] = 0, +0x42c0[i] = 0, +0x0[i] (the POV) = 2, SetCameraPOV(this, i, 2); +0x43e4[i] = 1, +0x4310[i] =
// 0.09f, +0x43f4[i] = 0, +0x4380[i] = 0.018f, +0x4404[i] = 0, the 16-byte vector +0x4260 + i * 16 = (0, 0, 0)
// (mathfSetFVector); +0x4330/+0x43b0/+0x4350/+0x4390/+0x43a0[i] = 0.0f, +0x4434[i] = +0x4464[i] = 1;
// MotionBlurAA::setEnable(false, i). s2 this, s3 the view, s0 i * 4, f20 0.0f (saved at sp+0xd0), s1 1; the array
// addresses kept at sp+0..0x24 and in fp, s4..s7.
TMB_ROUTINE(0x112e50, "Init__6Camera", calls, none)
{
    uint32_t transSmoother;
    uint32_t collisionX;
    uint32_t csArray2;
    uint32_t moreViews;
    uint32_t viewCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kSetEnable = 0x1bd318, kMathfSetFVector = 0x1dc008, kViewGetViewCs = 0x1fd238, kHaveCs = 0x112f00, kPovSet = 0x112f58, kVectorCleared = 0x112fb8, kBlurOff = 0x113008, kView = 0x112ef8
    };
    const RegVar enabled{call, s1}; // s1, role 1
    const RegVar viewCs{call, v0}; // v0, role 3
    const RegVar viewRow{call, v1}; // v1, role 3
    const RegVar viewSlot{call, s0}; // s0, role 1
    const RegVar thisCamera{call, s2}; // s2, role 1
    const RegVar slopeAdjustBase{call, s4}; // s4, role 1
    const RegVar allowPov4Base{call, s5}; // s5, role 1
    const RegVar blurEnlargeBase{call, s6}; // s6, role 1
    const RegVar blurAlphaBase{call, s7}; // s7, role 1
    const RegVar spareOffsetBase{call, fp}; // fp, role 1
    const RegVar viewNumber{call, s3}; // s3
    uint32_t viewIndex = viewNumber; // what s3 holds (a resume re-enters here)
    uint32_t slopeAdjustArraySaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t allowPov4ArraySaved = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t blurEnlargeArraySaved = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t blurAlphaArraySaved = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t spareOffsetArraySaved = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kView:
        goto view;
    case kHaveCs:
        goto haveCs;
    case kPovSet:
        goto povSet;
    case kVectorCleared:
        goto vectorCleared;
    case kBlurOff:
        goto blurOff;
    default:
        return;
    }
    call.open64(0xe0, {{s3, 0x60}, {s2, 0x50}, {ra, 0xc0}, {fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s1, 0x40}, {s0, 0x30}});
    {
        const uint64_t cameraArg = call.reg64(a0);
        as<CameraInitFrame>(call.sp())->savedF20 = f[20];
        viewCount = fieldAt<&Camera::viewCount>(static_cast<uint32_t>(cameraArg) + 0x43e0);
        call.leave(v0, viewCount);
        thisCamera.setFull(cameraArg);
        self = thisCamera;
        viewNumber = 0;
        viewIndex = viewNumber;
    }
    if (static_cast<int64_t>(wide(viewCount)) <= 0)
        goto done;
    {
        const uint32_t csArray = self + 0x42a0;
        const uint32_t csFollowedArray2 = self + 0x42b0;
        as<CameraInitFrame>(call.sp())->csArray = csArray;
        const uint32_t vehicleArray2 = self + 0x42c0;
        as<CameraInitFrame>(call.sp())->csFollowedArray = csFollowedArray2;
        const uint32_t transSmootherArray2 = self + 0x4310;
        const uint32_t collisionXArray2 = self + 0x4380;
        const uint32_t collisionAArray2 = self + 0x43e4;
        as<CameraInitFrame>(call.sp())->vehicleArray = vehicleArray2;
        const uint32_t spareOffsetArray = self + 0x4350;
        as<CameraInitFrame>(call.sp())->transSmootherArray = transSmootherArray2;
        const uint32_t collisionBArray2 = self + 0x43f4;
        as<CameraInitFrame>(call.sp())->collisionXArray = collisionXArray2;
        const uint32_t resetArray2 = self + 0x4404;
        as<CameraInitFrame>(call.sp())->collisionAArray = collisionAArray2;
        const uint32_t pitchArray2 = self + 0x4330;
        const uint32_t pitchZoomArray2 = self + 0x43b0;
        as<CameraInitFrame>(call.sp())->collisionBArray = collisionBArray2;
        as<CameraInitFrame>(call.sp())->resetArray = resetArray2;
        const uint32_t blurAlphaArray = self + 0x4390;
        as<CameraInitFrame>(call.sp())->pitchArray = pitchArray2;
        const uint32_t blurEnlargeArray = self + 0x43a0;
        as<CameraInitFrame>(call.sp())->pitchZoomArray = pitchZoomArray2;
        const uint32_t allowPov4Array = self + 0x4434;
        const uint32_t slopeAdjustArray = self + 0x4464;
        const uint64_t viewIndexSaved = viewNumber.full();
        call.leave(v0, pitchArray2);
        call.leave(v1, pitchZoomArray2);
        call.leave64(a0, viewIndexSaved);
        call.leave(a1, resetArray2);
        slopeAdjustBase = slopeAdjustArray;
        slopeAdjustArraySaved = slopeAdjustBase;
        allowPov4Base = allowPov4Array;
        allowPov4ArraySaved = allowPov4Base;
        blurEnlargeBase = blurEnlargeArray;
        blurEnlargeArraySaved = blurEnlargeBase;
        blurAlphaBase = blurAlphaArray;
        blurAlphaArraySaved = blurAlphaBase;
        spareOffsetBase = spareOffsetArray;
        spareOffsetArraySaved = spareOffsetBase;
    }
view:
    viewSlot = viewIndex << 2;
    if (call.callGuest(8, kViewGetViewCs, kHaveCs)) return;
haveCs:
    enabled = 1;
    call.leave(a0, 0x390);
    csArray2 = as<CameraInitFrame>(call.sp())->csArray;
    call.leave(a1, csArray2);
    viewRow.setFull(bozo::mult(ctx->hi, ctx->lo, viewIndex, 0x390u));
    {
        const uint32_t povAt = self + viewSlot;
        zero = 0;
        const uint32_t cameraView = viewRow + self;
        const uint32_t csAt = csArray2 + viewSlot;
        const uint32_t csFollowedArray = as<CameraInitFrame>(call.sp())->csFollowedArray;
        element<&Camera::cs>(csAt) = viewCs;
        const uint32_t vehicleArray = as<CameraInitFrame>(call.sp())->vehicleArray;
        const uint32_t csFollowedAt = csFollowedArray + viewSlot;
        as<CameraView>(cameraView + 0x20)->cs = viewCs;
        const uint64_t view2 = viewNumber.full();
        const uint32_t vehicleAt = vehicleArray + viewSlot;
        const uint64_t cameraSaved = thisCamera.full();
        element<&Camera::csFollowed>(csFollowedAt) = 0;
        element<&Camera::pov>(povAt) = 2u;
        element<&Camera::vehicle>(vehicleAt) = 0;
        call.leave(v1, 2);
        if (call.callGuest(8, kSetCameraPOV, kPovSet, {argIn64(a0, cameraSaved), argIn64(a1, view2), argIn(a2, 2), argIn(a3, povAt), argIn(t0, vehicleAt), argIn(t1, csFollowedAt)})) return;
    }
povSet:
    {
        const uint32_t collisionAArray = as<CameraInitFrame>(call.sp())->collisionAArray;
        f[12] = zero;
        transSmoother = 0x3db851ecu; // 0.09f
        f[0] = transSmoother;
        f[13] = zero;
        const uint32_t collisionAAt = collisionAArray + viewSlot;
        collisionX = 0x3c9374bcu; // 0.018f
        f[1] = collisionX;
        element<&Camera::collisionA>(collisionAAt) = enabled;
        const uint32_t vectorOffset = viewIndex << 4;
        const uint32_t vectorFieldOffset = vectorOffset + 0x4260;
        f[14] = zero;
        const uint32_t transSmootherArray = as<CameraInitFrame>(call.sp())->transSmootherArray;
        const uint32_t vector = self + vectorFieldOffset;
        const uint32_t transSmootherAt = transSmootherArray + viewSlot;
        const uint32_t collisionBArray = as<CameraInitFrame>(call.sp())->collisionBArray;
        element<&Camera::transSmoother>(transSmootherAt) = transSmoother;
        const uint32_t collisionBAt = collisionBArray + viewSlot;
        element<&Camera::collisionB>(collisionBAt) = 0;
        const uint32_t collisionXArray = as<CameraInitFrame>(call.sp())->collisionXArray;
        const uint32_t resetArray = as<CameraInitFrame>(call.sp())->resetArray;
        const uint32_t collisionXAt = collisionXArray + viewSlot;
        const uint32_t resetAt = resetArray + viewSlot;
        element<&Camera::collisionX>(collisionXAt) = collisionX;
        element<&Camera::reset>(resetAt) = 0;
        call.leave(v0, collisionXAt);
        call.leave(v1, resetAt);
        if (call.callGuest(8, kMathfSetFVector, kVectorCleared, {argIn(a0, vector), argIn(a1, resetArray)})) return;
    }
vectorCleared:
    {
        const uint32_t pitchArray = as<CameraInitFrame>(call.sp())->pitchArray;
        const uint64_t viewIndexSaved2 = viewNumber.full();
        const uint32_t pitchZoomArray = as<CameraInitFrame>(call.sp())->pitchZoomArray;
        const uint32_t nextView = viewIndex + 1;
        const uint32_t pitchAt = pitchArray + viewSlot;
        element<&Camera::pitch>(pitchAt) = zero;
        const uint32_t pitchZoomAt = pitchZoomArray + viewSlot;
        element<&Camera::pitchZoom>(pitchZoomAt) = zero;
        const uint32_t spareOffsetAt = spareOffsetArraySaved + viewSlot;
        element<&Camera::spareOffset>(spareOffsetAt) = zero;
        const uint32_t allowPov4At = allowPov4ArraySaved + viewSlot;
        const uint32_t blurAlphaAt = blurAlphaArraySaved + viewSlot;
        const uint32_t slopeAdjustAt = slopeAdjustArraySaved + viewSlot;
        element<&Camera::allowPov4>(allowPov4At) = enabled;
        const uint32_t blurEnlargeAt = blurEnlargeArraySaved + viewSlot;
        element<&Camera::blurAlpha>(blurAlphaAt) = zero;
        element<&Camera::slopeAdjust>(slopeAdjustAt) = enabled;
        element<&Camera::blurEnlarge>(blurEnlargeAt) = zero;
        call.leave(v0, blurAlphaAt);
        call.leave(v1, allowPov4At);
        call.leave(a0, 0);
        call.leave64(a1, viewIndexSaved2);
        call.leave(s0, blurEnlargeAt);
        viewNumber = nextView;
        viewIndex = viewNumber;
    }
    if (call.callGuest(8, kSetEnable, kBlurOff)) return;
blurOff:
    {
        const uint32_t viewCount2 = fieldAt<&Camera::viewCount>(self + 0x43e0);
        moreViews = static_cast<int64_t>(viewNumber.full()) < static_cast<int64_t>(wide(viewCount2));
        call.leave(v0, moreViews);
    }
    if (wide(moreViews) != 0)
    {
        call.move(a0, s3);
        if (call.checkpoint(32, kView)) return;
        goto view;
    }
done:
    call.leave64(ra, as<CameraInitFrame>(call.sp())->savedRa);
    call.leave64(fp, as<CameraInitFrame>(call.sp())->savedFp);
    call.leave64(s7, as<CameraInitFrame>(call.sp())->savedS7);
    call.leave64(s6, as<CameraInitFrame>(call.sp())->savedS6);
    call.leave64(s5, as<CameraInitFrame>(call.sp())->savedS5);
    call.leave64(s4, as<CameraInitFrame>(call.sp())->savedS4);
    viewNumber.setFull(as<CameraInitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<CameraInitFrame>(call.sp())->savedS2);
    call.leave64(s1, as<CameraInitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<CameraInitFrame>(call.sp())->savedS0);
    f[20] = as<CameraInitFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x112e50, 0x112ef8u, 0x112f00u, 0x112f58u, 0x112fb8u, 0x113008u);
TMB_WAITS(0x112e50);

// void Camera::SetCameraPOV(int view, cameraPOV pov): the POV word +0[view] = pov. With a vehicle (+0x42c0[view]),
// its offset pair s1 is chosen by the screen layout (viewGetScreenDisplay: 0 full screen, where 3+ players (game +
// 0x1b3db8) use the +0x1f40 set and fewer the +0x1fd0 set; 2 the +0x1f70 set; 1 the +0x1fa0 set; any other layout
// none) and the POV (1, 2, 3: +0, +0xc, +0x18 within the set; any other +0x24), +0x4320[view] = 0.001f and the vector +0x4220 + view * 16
// = the vehicle's +0x1d0 (mathfCopyVector). Without a vehicle +0x42d0[view] = +0x4300[view] = 0 and no pair. A pair
// gives +0x42d0[view] = pair[0] and +0x4300[view] = pair[1]. A vehicle with +0x243c set lowers +0x42d0[view] by
// 15.0f and, for pov other than 4, raises +0x4300[view] by 10.0f. The vector +0x4260 + view * 16 = 0
// (mathfSetFVector). For pov > 0: +0x42e0[view] = sqrt(+0x42d0^2 + +0x4300^2) (sqrtf only when the fast root is NaN)
// and the view cs's (+0x42a0[view]) +0x64 = 0.0f. For pov 1..4 +0x43c0[view] = +0x42d0[view], +0x43d0[view] =
// +0x4300[view]. s4 this, s6 view, s5/s7 view * 4, s3 view * 16, s2 pov, s0 the vehicle, s1 the pair, f20 0.0f.
TMB_ROUTINE(0x113180, "SetCameraPOV__6Camerai10_cameraPOV", calls, none)
{
    uint32_t lookEaseRate;
    uint32_t camLayout1PovOtherDist;
    uint32_t camLayout1PovOtherHeight;
    uint32_t wantedOffsetY3;
    uint32_t wantedOffsetZ3;
    uint32_t sweetToothArmed;
    uint32_t povIn1To4;
    uint32_t fewerThan3Players;
    uint32_t chaseRangeBase;
    uint32_t vehicle;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kViewGetScreenDisplay = 0x1fe510, kSqrtf = 0x2142d0, kLayoutFull = 0x1131e0, kLayoutTwo = 0x1132a0, kLayoutOther = 0x1132fc, kTargetCopied = 0x113370, kVectorCleared = 0x113410, kRooted = 0x113450
    };
    const RegVar displayMode{call, v1}; // v1, role 6
    const RegVar screenDisplay{call, v0}; // v0, role 2,11
    const RegVar gameAddr{call, v0}; // v0, role 3
    const RegVar povBelow3{call, v0}; // v0, role 5,8,12,17
    const RegVar viewEntry{call, v0}; // v0, role 21,26
    const RegVar povVehicle{call, s0}; // s0, role 1
    const RegVar chaseRangeSlot{call, s0}; // s0, role 2
    const RegVar offsetPair{call, s1}; // s1
    const RegVar requestedPov{call, s2}; // s2
    const RegVar thisCamera{call, s4}; // s4
    const RegVar viewByteOffset{call, s5}; // s5
    const RegVar viewNumber{call, s6}; // s6
    const RegVar viewSlotOffset{call, s7}; // s7
    uint32_t cameraPov = requestedPov; // what s2 holds (a resume re-enters here)
    uint32_t viewWordOffset = viewByteOffset; // what s5 holds (a resume re-enters here)
    uint32_t viewIndex = viewNumber; // what s6 holds (a resume re-enters here)
    uint32_t viewSlot = viewSlotOffset; // what s7 holds (a resume re-enters here)
    uint32_t self = thisCamera; // what s4 holds (a resume re-enters here)
    uint32_t camFullPov = offsetPair; // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &sqrtRange = f[0]; // f0, role 11
    switch (call.from)
    {
    case 0:
        break;
    case kLayoutFull:
        goto layoutFull;
    case kLayoutTwo:
        goto layoutTwo;
    case kLayoutOther:
        goto layoutOther;
    case kTargetCopied:
        goto targetCopied;
    case kVectorCleared:
        goto vectorCleared;
    case kRooted:
        goto rooted;
    default:
        return;
    }
    call.open64(0xa0, {{s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s7, 0x70}, {s2, 0x20}, {s1, 0x10}, {ra, 0x80}, {s3, 0x30}, {s0, 0}});
    {
        {
            const uint64_t view = call.reg64(a1);
            const uint32_t viewOffset = static_cast<uint32_t>(view) << 2;
            const uint64_t cameraArg = call.reg64(a0);
            const uint32_t viewSlotAt = static_cast<uint32_t>(cameraArg) + viewOffset;
            const uint64_t pov = call.reg64(a2);
            as<CameraSetCameraPOVFrame>(call.sp())->savedF20 = f[20];
            vehicle = element<&Camera::vehicle>(viewSlotAt + 0x42c0);
            element<&Camera::pov>(viewSlotAt) = static_cast<uint32_t>(pov);
            const uint32_t vehicleCopy = vehicle;
            camFullPov = 0u;
            const uint64_t povArg = pov;
            const uint64_t cameraSaved = cameraArg;
            const uint64_t viewArg = view;
            call.leave(v0, viewSlotAt);
            call.leave(v1, viewSlotAt);
            povVehicle = vehicleCopy;
            offsetPair = 0;
            requestedPov.setFull(povArg);
            cameraPov = requestedPov;
            thisCamera.setFull(cameraSaved);
            self = thisCamera;
            viewByteOffset = viewOffset;
            viewWordOffset = viewByteOffset;
            viewNumber.setFull(viewArg);
            viewIndex = viewNumber;
            viewSlotOffset = viewOffset;
            viewSlot = viewSlotOffset;
        }
    }
    if (wide(vehicle) == 0)
        goto noVehicle;
     if (call.callGuest(8, kViewGetScreenDisplay, kLayoutFull)) return;
layoutFull:
    {
        const bool c = screenDisplay.full() != 0;
        gameAddr = sdata->game;
        if (c)
            goto notFull;
    }
    {
        const uint32_t playerCountBase = gameAddr + 0x1b0000u;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(playerCountBase + 0x3db8);
        fewerThan3Players = static_cast<int64_t>(wide(playerCount)) < 3;
        call.leave(v0, 2);
        call.leave(v1, fewerThan3Players);
        call.leave(a0, 0x1b0000);
    }
    if (wide(fewerThan3Players) != 0)
        goto fullMany;
    {
        const bool c = requestedPov.full() == call.reg64(v0);
        povBelow3 = static_cast<int64_t>(requestedPov.full()) < 3;
        if (c)
            goto fullFewPov2;
    }
    {
        const bool c = povBelow3.full() == 0;
        call.leave(v0, 1);
        if (!c)
        {
            offsetPair = povVehicle + 0x1ff4;
            camFullPov = offsetPair;
            if (requestedPov.full() == 1ull)
                goto fullFewPov1;
            call.leave(s3, viewIndex << 4);
            goto setTarget;
        }
    }
    {
        const uint32_t fullPovAt = povVehicle + 0x1ff4;
        camFullPov = fullPovAt;
        call.leave(v0, 3);
        offsetPair = fullPovAt;
    }
    if (requestedPov.full() == 3ull)
        goto fullFewPov3Set;
    call.leave(s3, viewIndex << 4);
    goto setTarget;
fullFewPov1:
    offsetPair = povVehicle + 0x1fd0;
    camFullPov = offsetPair;
    goto pairChosen;
fullFewPov2:
    offsetPair = povVehicle + 0x1fdc;
    camFullPov = offsetPair;
    goto pairChosen;
fullFewPov3Set:
    offsetPair = povVehicle + 0x1fe8;
    camFullPov = offsetPair;
    goto pairChosen;
fullMany:
    {
        const bool c = requestedPov.full() == call.reg64(v0);
        povBelow3 = static_cast<int64_t>(requestedPov.full()) < 3;
        if (c)
            goto fullManyPov2;
    }
    {
        const bool c = povBelow3.full() == 0;
        call.leave(v0, 1);
        if (!c)
        {
            offsetPair = povVehicle + 0x1f64;
            camFullPov = offsetPair;
            if (requestedPov.full() == 1ull)
                goto fullManyPov1;
            call.leave(s3, viewIndex << 4);
            goto setTarget;
        }
    }
    {
        const uint32_t fullPovAt2 = povVehicle + 0x1f64;
        camFullPov = fullPovAt2;
        call.leave(v0, 3);
        offsetPair = fullPovAt2;
    }
    if (requestedPov.full() == 3ull)
        goto fullManyPov3Set;
    call.leave(s3, viewIndex << 4);
    goto setTarget;
fullManyPov1:
    offsetPair = povVehicle + 0x1f40;
    camFullPov = offsetPair;
    goto pairChosen;
fullManyPov2:
    offsetPair = povVehicle + 0x1f4c;
    camFullPov = offsetPair;
    goto pairChosen;
fullManyPov3Set:
    offsetPair = povVehicle + 0x1f58;
    camFullPov = offsetPair;
    goto pairChosen;
notFull:
    call.leave(s3, 2);
    if (call.callGuest(8, kViewGetScreenDisplay, kLayoutTwo)) return;
layoutTwo:
    if (screenDisplay.full() != call.reg64(s3))
        goto notTwo;
    povBelow3 = static_cast<int64_t>(requestedPov.full()) < 3;
    if (requestedPov.full() == call.reg64(s3))
        goto twoPov2;
    {
        const bool c = povBelow3.full() == 0;
        call.leave(v0, 1);
        if (!c)
        {
            offsetPair = povVehicle + 0x1f94;
            camFullPov = offsetPair;
            if (requestedPov.full() == 1ull)
                goto twoPov1;
            call.leave(s3, viewIndex << 4);
            goto setTarget;
        }
    }
    {
        const uint32_t fullPovAt3 = povVehicle + 0x1f94;
        camFullPov = fullPovAt3;
        call.leave(v0, 3);
        offsetPair = fullPovAt3;
    }
    if (requestedPov.full() == 3ull)
        goto twoPov3Set;
    call.leave(s3, viewIndex << 4);
    goto setTarget;
twoPov1:
    offsetPair = povVehicle + 0x1f70;
    camFullPov = offsetPair;
    goto pairChosen;
twoPov2:
    offsetPair = povVehicle + 0x1f7c;
    camFullPov = offsetPair;
    goto pairChosen;
twoPov3Set:
    offsetPair = povVehicle + 0x1f88;
    camFullPov = offsetPair;
    goto pairChosen;
notTwo:
     if (call.callGuest(8, kViewGetScreenDisplay, kLayoutOther)) return;
layoutOther:
    displayMode.setFull(call.reg64(v0));
    call.leave(v0, 1);
    if (displayMode.full() != 1ull)
    {
        call.leave(s3, viewIndex << 4);
        goto setTarget;
    }
    povBelow3 = static_cast<int64_t>(requestedPov.full()) < 3;
    if (requestedPov.full() == call.reg64(s3))
        goto otherPov2;
    {
        const bool c = povBelow3.full() == 0;
        call.leave(v0, 3);
        if (!c)
        {
            offsetPair = povVehicle + 0x1fc4;
            camFullPov = offsetPair;
            if (requestedPov.full() == displayMode.full())
                goto otherPov1;
            call.leave(s3, viewIndex << 4);
            goto setTarget;
        }
    }
    offsetPair = povVehicle + 0x1fc4;
    camFullPov = offsetPair;
    if (requestedPov.full() == call.reg64(v0))
        goto otherPov3Set;
    call.leave(s3, viewIndex << 4);
    goto setTarget;
otherPov1:
    offsetPair = povVehicle + 0x1fa0;
    camFullPov = offsetPair;
    goto pairChosen;
otherPov2:
    offsetPair = povVehicle + 0x1fac;
    camFullPov = offsetPair;
    goto pairChosen;
otherPov3Set:
    offsetPair = povVehicle + 0x1fb8;
    camFullPov = offsetPair;
pairChosen:
    call.leave(s3, viewIndex << 4);
setTarget:
    {
        lookEaseRate = 0x3a83126fu; // 0.001f
        f[0] = lookEaseRate;
        const uint32_t viewSlotAt2 = self + viewWordOffset;
        const uint32_t destinationOffset = call.reg(s3) + 0x4220;
        element<&Camera::lookEaseRate>(viewSlotAt2 + 0x4320) = lookEaseRate;
        const uint32_t destination = self + destinationOffset;
        const uint32_t source = povVehicle + 0x1d0;
        call.leave(v0, viewSlotAt2);
        if (call.callGuest(8, kMathfCopyVector, kTargetCopied, {argIn(a0, destination), argIn(a1, source)})) return;
    }
targetCopied:
     goto applyPair;
noVehicle:
    {
        const uint32_t vectorOffset = viewIndex << 4;
        const uint64_t cameraBase = call.reg64(v0);
        element<&Camera::wantedOffsetY>(call.reg(v0) + 0x42d0) = 0;
        element<&Camera::wantedOffsetZ>(static_cast<uint32_t>(cameraBase) + 0x4300) = 0;
        call.leave64(v1, cameraBase);
        call.leave(s3, vectorOffset);
    }
applyPair:
    viewEntry = self + viewWordOffset;
    if (offsetPair.full() != 0)
    {
        // type: s1 CamFullPov
        camLayout1PovOtherDist = as<CamFullPov>(camFullPov)->camLayout1PovOtherDist;
        f[1] = camLayout1PovOtherDist;
        call.move(v1, v0);
        element<&Camera::wantedOffsetY>(viewEntry + 0x42d0) = camLayout1PovOtherDist;
        camLayout1PovOtherHeight = as<CamFullPov>(camFullPov)->camLayout1PovOtherHeight;
        f[0] = camLayout1PovOtherHeight;
        element<&Camera::wantedOffsetZ>(call.reg(v1) + 0x4300) = camLayout1PovOtherHeight;
    }
    if (povVehicle.full() != 0)
    {
        sweetToothArmed = as<Vehicle>(povVehicle)->sweetToothArmed;
        {
            const bool c = wide(sweetToothArmed) == 0;
            call.leave(v0, self + 0x42d0);
            if (c)
                goto clearVector;
        }
        {
            f[1] = 0x41700000u;
            const uint32_t wantedOffsetYAt = call.reg(v0) + viewWordOffset;
            {
                 // type: wantedOffsetYAt Camera 0x42d0
                const uint32_t wantedOffsetY = element<&Camera::wantedOffsetY>(wantedOffsetYAt);
                const uint32_t loweredOffsetY = bozo::fsub(ctx, wantedOffsetY, 0x41700000u);
                element<&Camera::wantedOffsetY>(wantedOffsetYAt) = loweredOffsetY;
                f[0] = loweredOffsetY;
            }
            call.leave(at, 0x41700000);
            call.leave(v0, wantedOffsetYAt);
            call.leave(v1, 4);
        }
        if (requestedPov.full() == 4ull)
            goto clearVector;
        {
            const uint32_t wantedOffsetZArray = self + 0x4300;
            f[1] = 0x41200000u;
            const uint32_t wantedOffsetZAt = wantedOffsetZArray + viewSlot;
            {
                 // type: wantedOffsetZAt Camera 0x4300
                const uint32_t wantedOffsetZ = element<&Camera::wantedOffsetZ>(wantedOffsetZAt);
                const uint32_t raisedOffsetZ = bozo::fadd(ctx, wantedOffsetZ, 0x41200000u);
                element<&Camera::wantedOffsetZ>(wantedOffsetZAt) = raisedOffsetZ;
                f[0] = raisedOffsetZ;
            }
            call.leave(at, 0x41200000);
            call.leave(v0, wantedOffsetZAt);
        }
    }
clearVector:
    {
        f[20] = 0;
        const uint32_t vectorFieldOffset = call.reg(s3) + 0x4260;
        const uint32_t vector = self + vectorFieldOffset;
        f[12] = 0u;
        f[13] = 0u;
        f[14] = 0u;
        if (call.callGuest(8, kMathfSetFVector, kVectorCleared, {argIn(a0, vector)})) return;
    }
vectorCleared:
    viewEntry = self + viewWordOffset;
    if (static_cast<int64_t>(requestedPov.full()) > 0)
    {
        {
            chaseRangeBase = self + 0x42e0;
            const uint64_t cameraBase2 = viewEntry.full();
            {
                const uint32_t wantedOffsetY2 = element<&Camera::wantedOffsetY>(viewEntry + 0x42d0);
                const uint32_t wantedOffsetZ2 = element<&Camera::wantedOffsetZ>(static_cast<uint32_t>(cameraBase2) + 0x4300);
                const uint32_t offsetYSquared = bozo::fmul(ctx, wantedOffsetY2, wantedOffsetY2);
                const uint32_t offsetZSquared = bozo::fmul(ctx, wantedOffsetZ2, wantedOffsetZ2);
                const uint32_t offsetLengthSquared = bozo::fadd(ctx, offsetYSquared, offsetZSquared);
                const uint32_t root = bozo::fsqrt(ctx, offsetLengthSquared);
                f[0] = root;
                f[1] = offsetYSquared;
                f[12] = offsetLengthSquared;
            }
            call.leave(v1, chaseRangeBase);
            call.leave64(a0, cameraBase2);
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[0]));
        chaseRangeSlot = chaseRangeBase + viewWordOffset;
        if (!bozo::fcond(ctx))
        {
             if (call.callGuest(8, kSqrtf, kRooted)) return;
        }
    rooted:
        {
            const uint32_t csSlotAt = self + viewSlot;
            element<&Camera::chaseRange>(chaseRangeSlot) = sqrtRange;
            const uint32_t cs = element<&Camera::cs>(csSlotAt + 0x42a0);
            as<HierCsPool>(cs)->roll = f[20];
            call.leave(v1, csSlotAt);
        }
    }
    {
        const uint32_t povMinus1 = cameraPov - 0x1;
        povIn1To4 = wide(povMinus1) < 0x4ull;
        const uint64_t savedRa = as<CameraSetCameraPOVFrame>(call.sp())->savedRa;
        call.leave(v0, povIn1To4);
        call.leave64(ra, savedRa);
    }
    if (wide(povIn1To4) == 0)
    {
        const uint32_t camera = self + viewWordOffset;
        // type: camera Camera
        wantedOffsetY3 = element<&Camera::wantedOffsetY>(camera + 0x42d0);
        f[1] = wantedOffsetY3;
        // type: camera Camera
        element<&Camera::offsetY>(camera + 0x43c0) = wantedOffsetY3;
        // type: camera Camera
        wantedOffsetZ3 = element<&Camera::wantedOffsetZ>(camera + 0x4300);
        f[0] = wantedOffsetZ3;
        element<&Camera::offsetZ>(camera + 0x43d0) = wantedOffsetZ3;
        call.leave(v0, camera);
        call.leave(v1, camera);
        call.leave(a0, camera);
    }
    {
        const uint64_t savedS7 = as<CameraSetCameraPOVFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<CameraSetCameraPOVFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<CameraSetCameraPOVFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<CameraSetCameraPOVFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<CameraSetCameraPOVFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<CameraSetCameraPOVFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<CameraSetCameraPOVFrame>(call.sp())->savedS1;
        camFullPov = static_cast<uint32_t>(savedS1);
        const uint64_t savedS0 = as<CameraSetCameraPOVFrame>(call.sp())->savedS0;
        f[20] = as<CameraSetCameraPOVFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        offsetPair.setFull(savedS1);
        requestedPov.setFull(savedS2);
        cameraPov = requestedPov;
        call.leave64(s3, savedS3);
        thisCamera.setFull(savedS4);
        self = thisCamera;
        viewByteOffset.setFull(savedS5);
        viewWordOffset = viewByteOffset;
        viewNumber.setFull(savedS6);
        viewIndex = viewNumber;
        viewSlotOffset.setFull(savedS7);
        viewSlot = viewSlotOffset;
    }
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x113180, 0x1131e0u, 0x1132a0u, 0x1132fcu, 0x113370u, 0x113410u, 0x113450u);
TMB_WAITS(0x113180);

// void Camera::TogglePOV(int view): steps the POV word +0[view] to the next one: 0 -> 1, 1 -> 2, 2 -> 3 (5 when game
// + 0x1a6650 is 0), 3 -> 4 (when +0x4434[view] is set and +0x4414[view] is 0) else 1 (0 when game + 0x1a6650 is 0),
// 4 -> 5, 5 -> 1 (0 when game + 0x1a6650 is 0), others -> 1. Then SetCameraPOV(this, view, pov), and when +0x4414[view]
// is set +0x10[view] = the POV. s0 this, s3/s4 view * 4, s1 this + 0x4414, s2 the POV word, a2 its address, a3 1.
TMB_ROUTINE(0x114940, "TogglePOV__6Camerai", calls, none)
{
    uint32_t pov3;
    uint32_t forceRequestArray;
    uint32_t viewSlotAt2;
    uint32_t allowPov4;
    uint32_t forceRequest;
    uint32_t forceRequest2;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t gameMode3;
    uint32_t pov;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kPovSet = 0x114a7c
    };
    const RegVar povNow{call, v1}; // v1, role 1
    const RegVar viewSlot{call, a2}; // a2, role 1
    const RegVar thisCamera{call, s0}; // s0, role 1
    const RegVar forceRequestsAt{call, s1}; // s1
    uint32_t forceRequestBase = forceRequestsAt; // what s1 holds (a resume re-enters here)
    uint32_t viewWordOffset = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t viewOffsetSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t camera3Saved = call.reg(s2); // what s2 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x60, {{s3, 0x30}, {s0, 0}, {s4, 0x40}, {ra, 0x50}, {s2, 0x20}, {s1, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPovSet:
        goto povSet;
    default:
        return;
    }
    call.open64(0x60, {{s3, 0x30}, {s0, 0}, {s4, 0x40}, {ra, 0x50}, {s2, 0x20}, {s1, 0x10}});
    {
        {
            const uint32_t viewOffset = call.reg(a1) << 2;
            const uint64_t cameraArg = call.reg64(a0);
            const uint32_t camera = static_cast<uint32_t>(cameraArg) + viewOffset;
            // type: camera Camera
            pov = element<&Camera::pov>(camera);
            const uint64_t cameraSaved = cameraArg;
            self = static_cast<uint32_t>(cameraSaved);
            povNow = pov;
            viewSlot = camera;
            thisCamera.setFull(cameraSaved);
            call.leave(s3, viewOffset);
            viewOffsetSaved = call.reg(s3);
            call.leave(s4, viewOffset);
            viewWordOffset = call.reg(s4);
        }
    }
    if (wide(pov) == 0)
    {
        call.leave(v0, 1);
    }
    else
    {
        call.leave(a3, 1);
        call.leave(v0, 2);
        if (wide(pov) == 1ull)
        {
            forceRequestsAt = self + 0x4414;
            forceRequestBase = forceRequestsAt;
            goto storePovLoaded;
        }
        {
            const bool c = povNow.full() != call.reg64(v0);
            call.leave(v0, 5);
            if (!c)
            {
                {
                    const uint32_t game = sdata->game;
                    const uint32_t gameModeBase = game + 0x1a8000u;
                    gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
                    call.leave(v0, 3);
                    call.leave64(v1, 0x1a8000ull);
                    call.leave(a0, gameMode);
                }
                if (wide(gameMode) != 0)
                    goto storePov;
                call.leave(v0, 5);
                goto storePov;
            }
        }
        {
            const bool c = call.reg64(v1) != call.reg64(v0);
            call.leave(v0, 3);
            if (c)
                goto fromFour;
        }
    }
storePov:
    forceRequestsAt = self + 0x4414;
    forceRequestBase = forceRequestsAt;
storePovLoaded:
    // type: a2 Camera
    element<&Camera::pov>(viewSlot) = call.reg(v0);
    goto apply;
fromFour:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto fromFive;
    }
    {
        const uint32_t camera2 = self + viewOffsetSaved;
        // type: camera2 Camera
        allowPov4 = element<&Camera::allowPov4>(camera2 + 0x4434);
        forceRequestArray = self + 0x4414;
        call.leave(v0, camera2);
        call.leave(v1, allowPov4);
        forceRequestsAt = forceRequestArray;
        forceRequestBase = forceRequestsAt;
    }
    if (wide(allowPov4) != 0)
    {
        {
            const uint32_t forceRequestAt = forceRequestArray + viewOffsetSaved;
            // type: forceRequestAt Camera 0x4414
            forceRequest = element<&Camera::forceRequest>(forceRequestAt);
            const uint32_t game2 = sdata->game;
            call.leave(v0, game2);
            call.leave(v1, forceRequest);
        }
        if (wide(forceRequest) != 0)
            goto checkGame;
        call.leave(v0, 4);
        // type: a2 Camera
        element<&Camera::pov>(viewSlot) = 4u;
        goto apply;
    }
    call.leave(v0, sdata->game);
checkGame:
    {
        const uint32_t gameModeBase2 = call.reg(v0) + 0x1a8000u;
        gameMode2 = fieldAt<&TheGame::gameMode>(gameModeBase2 + 0x6650);
        const uint32_t viewSlotAt = self + viewWordOffset;
        call.leave(v0, gameModeBase2);
        call.leave(v1, viewSlotAt);
        call.leave(a0, gameMode2);
    }
    if (wide(gameMode2) == 0)
    {
        call.leave(v0, self + viewWordOffset);
        // type: v0 Camera
        element<&Camera::pov>(call.reg(v0)) = 0;
        goto apply;
    }
    call.leave(v0, 1);
    // type: v1 Camera
    element<&Camera::pov>(call.reg(v1)) = 1u;
    goto apply;
fromFive:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 6);
        if (!c)
        {
            {
                const uint32_t game3 = sdata->game;
                const uint32_t gameModeBase3 = game3 + 0x1a8000u;
                gameMode3 = fieldAt<&TheGame::gameMode>(gameModeBase3 + 0x6650);
                call.leave(v0, gameModeBase3);
                call.leave64(v1, 0x1a8000ull);
                call.leave(a0, gameMode3);
            }
            if (wide(gameMode3) != 0)
            {
                // type: a2 Camera
                element<&Camera::pov>(viewSlot) = call.reg(a3);
                goto povStored;
            }
            element<&Camera::pov>(viewSlot) = 0;
            goto povStored;
        }
    }
    // type: a2 Camera
    element<&Camera::pov>(viewSlot) = call.reg(a3);
povStored:
    forceRequestsAt = self + 0x4414;
    forceRequestBase = forceRequestsAt;
apply:
    {
        {
            const uint32_t camera3 = self + viewWordOffset;
            const uint64_t cameraSaved2 = thisCamera.full();
            // type: camera3 Camera
            const uint32_t pov2 = element<&Camera::pov>(camera3);
            const uint64_t cameraArg2 = cameraSaved2;
            camera3Saved = camera3;
            call.leave64(a0, cameraArg2);
            call.leave(a2, pov2);
            call.leave(s2, camera3);
        }
    }
    if (call.callGuest(8, kSetCameraPOV, kPovSet)) return;
povSet:
    {
        const uint32_t forceRequestAt2 = forceRequestBase + viewWordOffset;
        // type: forceRequestAt2 Camera 0x4414
        forceRequest2 = element<&Camera::forceRequest>(forceRequestAt2);
        viewSlotAt2 = self + viewOffsetSaved;
        call.leave(v0, viewSlotAt2);
        call.leave(v1, forceRequest2);
    }
    if (wide(forceRequest2) != 0)
    {
        // type: s2 Camera
        pov3 = element<&Camera::pov>(camera3Saved);
        call.leave(v1, pov3);
        // type: v0 Camera
        element<&Camera::savedPov>(viewSlotAt2 + 0x10) = pov3;
    }
    return finish();
}
TMB_RESUMES(0x114940, 0x114a7cu);
TMB_WAITS(0x114940);

// void Camera::SetCameraOffsets(int view, float back, float up, float f14, float x, float side, float far): with a
// vehicle (+0x42c0[view]) the POV's offset triple is chosen as in SetCameraPOV (screen layout via
// viewGetScreenDisplay, 3+ players for the full screen, POV word +0[view] 1..4 picking +0, +0xc, +0x18, +0x24 of the
// set; other POVs none) and set to (f12, f13, f16); then SetCameraPOV(this, view, pov). In every case +0x4310[view] = f15 and
// +0x4350[view] = f17. s3 this, s5 view, s4 view * 4, s0 the vehicle, s1 the triple; f20 f16, f21 f13, f22 f12, f23
// f17, f24 f15 (f20..f24 saved at sp+0x70..0x90).
TMB_ROUTINE(0x114ad0, "SetCameraOffsets__6Cameraiffffff", calls, none)
{
    uint32_t povBelow3;
    uint32_t povBelow3b;
    uint32_t povBelow3c;
    uint32_t povBelow3d;
    uint32_t pov;
    uint32_t pov2;
    uint32_t pov3;
    uint32_t pov4;
    uint32_t fewerThan3Players;
    uint32_t vehicle;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kViewGetScreenDisplay = 0x1fe510, kLayoutFull = 0x114b3c, kLayoutTwo = 0x114c0c, kLayoutOther = 0x114c6c, kPovSet = 0x114ce8
    };
    const RegVar screenDisplay{call, v0}; // v0, role 2,11
    const RegVar gameAddr{call, v0}; // v0, role 3
    const RegVar viewSlot{call, v0}; // v0, role 4,12,17,21
    const RegVar povNow{call, v1}; // v1, role 6,8
    const RegVar povMode{call, a0}; // a0, role 3,4
    const RegVar povVehicle{call, s0}; // s0
    const RegVar offsetTriple{call, s1}; // s1
    const RegVar thisCamera{call, s3}; // s3
    const RegVar viewByteOffset{call, s4}; // s4
    uint32_t followedVehicle = povVehicle; // what s0 holds (a resume re-enters here)
    uint32_t viewWordOffset = viewByteOffset; // what s4 holds (a resume re-enters here)
    uint32_t self = thisCamera; // what s3 holds (a resume re-enters here)
    uint32_t camFullPov = offsetTriple; // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &backOffset = f[12]; // f12, role 0
    uint32_t &upOffset = f[13]; // f13, role 0
    uint32_t &offsetX = f[15]; // f15, role 0
    uint32_t &sideOffset = f[16]; // f16, role 0
    uint32_t &farOffset = f[17]; // f17, role 0
    switch (call.from)
    {
    case 0:
        break;
    case kLayoutFull:
        goto layoutFull;
    case kLayoutTwo:
        goto layoutTwo;
    case kLayoutOther:
        goto layoutOther;
    case kPovSet:
        goto povSet;
    default:
        return;
    }
    call.open64(0xa0, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {ra, 0x60}, {s2, 0x20}, {s0, 0}});
    {
        {
            const uint64_t view = call.reg64(a1);
            const uint32_t viewOffset = static_cast<uint32_t>(view) << 2;
            const uint64_t cameraArg = call.reg64(a0);
            as<CameraSetCameraOffsetsFrame>(call.sp())->savedF24 = f[24];
            const uint32_t camera = static_cast<uint32_t>(cameraArg) + viewOffset;
            as<CameraSetCameraOffsetsFrame>(call.sp())->savedF23 = f[23];
            f[24] = offsetX;
            as<CameraSetCameraOffsetsFrame>(call.sp())->savedF22 = f[22];
            f[23] = farOffset;
            as<CameraSetCameraOffsetsFrame>(call.sp())->savedF21 = f[21];
            f[22] = backOffset;
            as<CameraSetCameraOffsetsFrame>(call.sp())->savedF20 = f[20];
            f[21] = upOffset;
            f[20] = sideOffset;
            // type: camera Camera
            vehicle = element<&Camera::vehicle>(camera + 0x42c0);
            const uint32_t vehicleCopy = vehicle;
            camFullPov = 0u;
            const uint64_t cameraSaved = cameraArg;
            const uint64_t viewArg = view;
            call.leave(v0, camera);
            povVehicle = vehicleCopy;
            followedVehicle = povVehicle;
            offsetTriple = 0;
            thisCamera.setFull(cameraSaved);
            self = thisCamera;
            viewByteOffset = viewOffset;
            viewWordOffset = viewByteOffset;
            call.leave64(s5, viewArg);
        }
    }
    if (wide(vehicle) == 0)
        goto storeScalars;
     if (call.callGuest(8, kViewGetScreenDisplay, kLayoutFull)) return;
layoutFull:
    {
        const bool c = screenDisplay.full() != 0;
        gameAddr = sdata->game;
        if (c)
            goto notFull;
    }
    {
        const uint32_t playerCountBase = gameAddr + 0x1b0000u;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(playerCountBase + 0x3db8);
        fewerThan3Players = static_cast<int64_t>(wide(playerCount)) < 3;
        const uint32_t viewSlotAt = self + viewWordOffset;
        viewSlot = viewSlotAt;
        call.leave(v1, fewerThan3Players);
        call.leave(a0, 0x1b0000);
    }
    if (wide(fewerThan3Players) != 0)
        goto fullMany;
    {
        // type: v0 Camera
        pov = element<&Camera::pov>(viewSlot);
        povBelow3 = static_cast<int64_t>(wide(pov)) < 3;
        call.leave(v0, povBelow3);
        call.leave(v1, 2);
        povMode = pov;
    }
    if (wide(pov) != 2ull)
    {
        {
            const bool c = wide(povBelow3) == 0;
            call.leave(v0, 1);
            if (!c)
            {
                if (wide(pov) == 1ull)
                {
                    offsetTriple = followedVehicle + 0x1fd0;
                    camFullPov = offsetTriple;
                    goto setTriple;
                }
                 goto setTriple;
            }
        }
        {
            const bool c = povMode.full() == 3ull;
            call.leave(v0, 4);
            if (c)
                goto fullFewPov4;
        }
        if (povMode.full() == call.reg64(v0))
        {
            offsetTriple = followedVehicle + 0x1ff4;
            camFullPov = offsetTriple;
            goto setTriple;
        }
         goto setTriple;
    }
    offsetTriple = followedVehicle + 0x1fdc;
    camFullPov = offsetTriple;
    goto setTriple;
fullFewPov4:
    offsetTriple = followedVehicle + 0x1fe8;
    camFullPov = offsetTriple;
    goto setTriple;
fullMany:
    {
        // type: v0 Camera
        pov2 = element<&Camera::pov>(call.reg(v0));
        povBelow3b = static_cast<int64_t>(wide(pov2)) < 3;
        call.leave(v0, povBelow3b);
        call.leave(v1, 2);
        povMode = pov2;
    }
    if (wide(pov2) != 2ull)
    {
        {
            const bool c = wide(povBelow3b) == 0;
            call.leave(v0, 1);
            if (!c)
            {
                if (wide(pov2) == 1ull)
                {
                    offsetTriple = followedVehicle + 0x1f40;
                    camFullPov = offsetTriple;
                    goto setTriple;
                }
                 goto setTriple;
            }
        }
        {
            const bool c = povMode.full() == 3ull;
            call.leave(v0, 4);
            if (c)
                goto fullManyPov4;
        }
        if (povMode.full() == call.reg64(v0))
        {
            offsetTriple = followedVehicle + 0x1f64;
            camFullPov = offsetTriple;
            goto setTriple;
        }
         goto setTriple;
    }
    offsetTriple = followedVehicle + 0x1f4c;
    camFullPov = offsetTriple;
    goto setTriple;
fullManyPov4:
    offsetTriple = followedVehicle + 0x1f58;
    camFullPov = offsetTriple;
    goto setTriple;
notFull:
    call.leave(s2, 2);
    if (call.callGuest(8, kViewGetScreenDisplay, kLayoutTwo)) return;
layoutTwo:
    {
        const bool c = screenDisplay.full() != call.reg64(s2);
        viewSlot = self + viewWordOffset;
        if (c)
            goto notTwo;
    }
    // type: v0 Camera
    {
        pov3 = element<&Camera::pov>(viewSlot);
        povBelow3c = static_cast<int64_t>(wide(pov3)) < 3;
        call.leave(v0, povBelow3c);
        povNow = pov3;
    }
    if (wide(pov3) != call.reg64(s2))
    {
        {
            const bool c = wide(povBelow3c) == 0;
            call.leave(v0, 1);
            if (!c)
            {
                if (wide(pov3) == 1ull)
                {
                    offsetTriple = followedVehicle + 0x1f70;
                    camFullPov = offsetTriple;
                    goto setTriple;
                }
                 goto setTriple;
            }
        }
        {
            const bool c = povNow.full() == 3ull;
            call.leave(v0, 4);
            if (c)
                goto twoPov4;
        }
        if (povNow.full() == call.reg64(v0))
        {
            offsetTriple = followedVehicle + 0x1f94;
            camFullPov = offsetTriple;
            goto setTriple;
        }
         goto setTriple;
    }
    offsetTriple = followedVehicle + 0x1f7c;
    camFullPov = offsetTriple;
    goto setTriple;
twoPov4:
    offsetTriple = followedVehicle + 0x1f88;
    camFullPov = offsetTriple;
    goto setTriple;
notTwo:
     if (call.callGuest(8, kViewGetScreenDisplay, kLayoutOther)) return;
layoutOther:
    call.move(a0, v0);
    {
        const bool c = call.reg64(a0) != 1ull;
        viewSlot = self + viewWordOffset;
        if (c)
            goto setTriple;
    }
    // type: v0 Camera
    {
        pov4 = element<&Camera::pov>(viewSlot);
        povBelow3d = static_cast<int64_t>(wide(pov4)) < 3;
        call.leave(v0, povBelow3d);
        povNow = pov4;
    }
    if (wide(pov4) != call.reg64(s2))
    {
        if (wide(povBelow3d) == 0)
        {
            call.leave(v0, 3);
        }
        else
        {
            if (wide(pov4) == call.reg64(a0))
            {
                offsetTriple = followedVehicle + 0x1fa0;
                camFullPov = offsetTriple;
                goto setTriple;
            }
             goto setTriple;
        }
        {
            const bool c = povNow.full() == call.reg64(v0);
            call.leave(v0, 4);
            if (c)
                goto otherPov4;
        }
        if (povNow.full() == call.reg64(v0))
        {
            offsetTriple = followedVehicle + 0x1fc4;
            camFullPov = offsetTriple;
            goto setTriple;
        }
         goto setTriple;
    }
    offsetTriple = followedVehicle + 0x1fac;
    camFullPov = offsetTriple;
    goto setTriple;
otherPov4:
    offsetTriple = followedVehicle + 0x1fb8;
    camFullPov = offsetTriple;
setTriple:
    viewSlot = self + viewWordOffset;
    if (offsetTriple.full() != 0)
    {
        // type: s1 CamFullPov
        as<CamFullPov>(camFullPov)->camLayout1PovOtherAngle = f[20];
        as<CamFullPov>(camFullPov)->camLayout1PovOtherDist = f[22];
        as<CamFullPov>(camFullPov)->camLayout1PovOtherHeight = f[21];
    }
    call.move(a1, s5);
    // type: v0 Camera
    if (call.callGuest(8, kSetCameraPOV, kPovSet, {argIn(a2, element<&Camera::pov>(viewSlot)), argIn64(a0, thisCamera.full())})) return;
povSet:
    call.leave(v0, self + viewWordOffset);
storeScalars:
    {
        {
            const uint64_t savedRa = as<CameraSetCameraOffsetsFrame>(call.sp())->savedRa;
            // type: v0 Camera
            element<&Camera::transSmoother>(call.reg(v0) + 0x4310) = f[24];
            const uint64_t camera2 = call.reg64(v0);
            // type: camera2 Camera
            element<&Camera::spareOffset>(static_cast<uint32_t>(camera2) + 0x4350) = f[23];
            const uint64_t savedS5 = as<CameraSetCameraOffsetsFrame>(call.sp())->savedS5;
            const uint64_t savedS4 = as<CameraSetCameraOffsetsFrame>(call.sp())->savedS4;
            const uint64_t savedS3 = as<CameraSetCameraOffsetsFrame>(call.sp())->savedS3;
            const uint64_t savedS2 = as<CameraSetCameraOffsetsFrame>(call.sp())->savedS2;
            const uint64_t savedS1 = as<CameraSetCameraOffsetsFrame>(call.sp())->savedS1;
            const uint64_t savedS0 = as<CameraSetCameraOffsetsFrame>(call.sp())->savedS0;
            f[24] = as<CameraSetCameraOffsetsFrame>(call.sp())->savedF24;
            f[23] = as<CameraSetCameraOffsetsFrame>(call.sp())->savedF23;
            f[22] = as<CameraSetCameraOffsetsFrame>(call.sp())->savedF22;
            f[21] = as<CameraSetCameraOffsetsFrame>(call.sp())->savedF21;
            f[20] = as<CameraSetCameraOffsetsFrame>(call.sp())->savedF20;
            const uint64_t cameraRestored = camera2;
            const uint64_t povVehicleRestored = savedS0;
            const uint64_t fullPovRestored = savedS1;
            camFullPov = static_cast<uint32_t>(fullPovRestored);
            const uint64_t s2Value = savedS2;
            const uint64_t thisRestored = savedS3;
            const uint64_t viewOffsetRestored = savedS4;
            const uint64_t viewRestored = savedS5;
            const uint64_t returnAddress = savedRa;
            call.leave64(v1, cameraRestored);
            povVehicle.setFull(povVehicleRestored);
            followedVehicle = povVehicle;
            offsetTriple.setFull(fullPovRestored);
            call.leave64(s2, s2Value);
            thisCamera.setFull(thisRestored);
            self = thisCamera;
            viewByteOffset.setFull(viewOffsetRestored);
            viewWordOffset = viewByteOffset;
            call.leave64(s5, viewRestored);
            call.leave64(ra, returnAddress);
        }
    }
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x114ad0, 0x114b3cu, 0x114c0cu, 0x114c6cu, 0x114ce8u);
TMB_WAITS(0x114ad0);

// void Camera::UpdateMotionBlur(int view): only for a vehicle (+0x42c0[view]) of kind 0x1a0 whose POV (+0[view]) is
// allowed by thisPOVcanBeMotionBlurred, else MotionBlurAA::setEnable(false, view) (tail jump). With the vehicle's
// +0x23bc set: the vector +0x4260 + view * 16 gets x = -20.0f, alpha +0x4390[view] eases toward 90.0f
// (smoothEasyIn(.., 90.0f, 0.1f, 0.01f)), enlarge +0x43a0[view] toward 90.0f (0.05f, 0.01f), setAlpha, setEnlarge and
// tail jump setEnable(true, view). Otherwise, while alpha is above 0.4f it eases toward 0 (0.1f, 0.01f): at or under
// 0.4f the vector is zeroed, setEnable(false, view) and alpha = enlarge = 0; else enlarge eases toward 0, setAlpha
// and tail jump setEnable(true, view). s0 this, s2 view, s3 view * 4, s1/s0 the alpha/enlarge words, f20..f23 the
// targets and rates (saved at sp+0x50..0x68).
TMB_ROUTINE(0x114de0, "UpdateMotionBlur__6Camerai", calls, none)
{
    uint32_t c0_01;
    uint32_t c0_4;
    uint32_t blurAlpha;
    uint32_t c0_1;
    uint32_t c0_012;
    uint32_t thisPOVcanBeMotionBlurred2;
    uint32_t vehicleKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetAlpha = 0x1bd2b0, kSetEnable = 0x1bd318, kSetEnlarge = 0x1bd330, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kAlphaUp = 0x114e98, kEnlargeUp = 0x114eb8, kAlphaSetUp = 0x114ec8, kEnlargeSet = 0x114ed4, kAlphaDown = 0x114f40, kVectorCleared = 0x114f6c, kBlurOff = 0x114f78, kEnlargeDown = 0x114fa4, kAlphaSetDown = 0x114fb4
    };
    const RegVar viewSlot{call, v0}; // v0, role 14
    const RegVar thisCamera{call, s0}; // s0, role 1
    const RegVar enlargeSlot{call, s0}; // s0, role 2,4
    const RegVar blurView{call, s2}; // s2, role 1
    const RegVar viewWordOffset{call, s3}; // s3, role 1
    const RegVar blurAlphaWord{call, s1}; // s1
    uint32_t blurAlphaPtr = blurAlphaWord; // what s1 holds (a resume re-enters here)
    uint32_t viewOffsetSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t viewSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedAlpha = f[0]; // f0, role 2,7
    uint32_t &easedEnlarge = f[0]; // f0, role 3,10
    uint32_t &targetEnlarge = f[20]; // f20, role 1
    switch (call.from)
    {
    case 0:
        break;
    case kAlphaUp:
        goto alphaUp;
    case kEnlargeUp:
        goto enlargeUp;
    case kAlphaSetUp:
        goto alphaSetUp;
    case kEnlargeSet:
        goto enlargeSet;
    case kAlphaDown:
        goto alphaDown;
    case kVectorCleared:
        goto vectorCleared;
    case kBlurOff:
        goto blurOff;
    case kEnlargeDown:
        goto enlargeDown;
    case kAlphaSetDown:
        goto alphaSetDown;
    default:
        return;
    }
    call.open64(0x70, {{s2, 0x20}, {s3, 0x30}, {s0, 0}, {ra, 0x40}, {s1, 0x10}});
    {
        const uint64_t view = call.reg64(a1);
        const uint32_t viewOffset = static_cast<uint32_t>(view) << 2;
        const uint64_t cameraArg = call.reg64(a0);
        const uint32_t viewSlotAt = static_cast<uint32_t>(cameraArg) + viewOffset;
        as<CameraUpdateMotionBlurFrame>(call.sp())->savedF23 = f[23];
        as<CameraUpdateMotionBlurFrame>(call.sp())->savedF22 = f[22];
        as<CameraUpdateMotionBlurFrame>(call.sp())->savedF21 = f[21];
        as<CameraUpdateMotionBlurFrame>(call.sp())->savedF20 = f[20];
        const uint32_t vehicle = element<&Camera::vehicle>(viewSlotAt + 0x42c0);
        vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
        call.leave(v0, 0x1a0);
        call.leave(v1, viewSlotAt);
        call.leave(a0, vehicleKind);
        call.leave(a1, vehicle);
        thisCamera.setFull(cameraArg);
        self = thisCamera;
        blurView.setFull(view);
        viewSaved = blurView;
        viewWordOffset = viewOffset;
        viewOffsetSaved = viewWordOffset;
    }
    if (wide(vehicleKind) != 0x1a0ull)
    {
        call.move(a1, s2);
        goto notBlurVehicle;
    }
    {
        const uint64_t camera2 = call.reg64(v1);
        // type: camera2 Camera
        const uint32_t pov = element<&Camera::pov>(static_cast<uint32_t>(camera2));
        // type: povBlurFlagAt GameData 0x3e0
        // thisPOVcanBeMotionBlurred;
        const uint32_t povOffset = pov << 2;
        const uint32_t povBlurFlagAt = povOffset + sym::thisPOVcanBeMotionBlurred.address;
        thisPOVcanBeMotionBlurred2 = element<&GameData::thisPOVcanBeMotionBlurred>(povBlurFlagAt);
        call.leave(v0, povBlurFlagAt);
        call.leave(v1, sym::thisPOVcanBeMotionBlurred.address);
        call.leave(a0, thisPOVcanBeMotionBlurred2);
    }
    if (wide(thisPOVcanBeMotionBlurred2) == 0)
    {
        call.move(a1, s2);
        goto povNotBlurred;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x23bc));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, self + 0x4390);
        if (c)
            goto fade;
    }
    {
        const uint32_t vectorOffset = viewSaved << 4;
        f[0] = 0xc1a00000u;
        const uint32_t camera = self + vectorOffset;
        const uint32_t blurAlphaArray = self + 0x4390;
        // type: camera Camera
        element<&Camera::blur>(camera + 0x4260).y = std::bit_cast<float>(static_cast<uint32_t>(0xc1a00000u));
        const uint32_t blurAlphaAt = blurAlphaArray + viewOffsetSaved;
        targetEnlarge = 0x42b40000u;
        c0_01 = 0x3c23d70au; // 0.01f
        f[21] = c0_01;
        // type: blurAlphaAt Camera 0x4390
        f[12] = element<&Camera::blurAlpha>(blurAlphaAt);
        f[13] = 0x42b40000u;
        f[14] = 0x3dcccccdu; // 0.1f
        f[15] = c0_01;
        call.leave(at, 0x42b40000);
        call.leave(v0, camera);
        blurAlphaWord = blurAlphaAt;
        blurAlphaPtr = blurAlphaWord;
    }
    if (call.callGuest(8, kSmoothEasyIn, kAlphaUp)) return;
alphaUp:
    // type: s1 Camera 0x4390
    {
        element<&Camera::blurAlpha>(blurAlphaPtr) = easedAlpha;
        const uint32_t blurEnlargeArray = self + 0x43a0;
        const uint32_t blurEnlargeAt = blurEnlargeArray + viewOffsetSaved;
        f[14] = 0x3d4ccccdu; // 0.05f
        // type: blurEnlargeAt Camera 0x43a0
        f[12] = element<&Camera::blurEnlarge>(blurEnlargeAt);
        f[13] = targetEnlarge;
        f[15] = f[21];
        enlargeSlot = blurEnlargeAt;
        self = enlargeSlot;
    }
    if (call.callGuest(8, kSmoothEasyIn, kEnlargeUp)) return;
enlargeUp:
    // type: s0 Camera 0x43a0
    element<&Camera::blurEnlarge>(self) = easedEnlarge;
    call.move(a0, s2);
    // type: s1 Camera 0x4390
    f[12] = element<&Camera::blurAlpha>(blurAlphaPtr);
    if (call.callGuest(8, kSetAlpha, kAlphaSetUp)) return;
alphaSetUp:
    // type: s0 Camera 0x43a0
    f[12] = element<&Camera::blurEnlarge>(self);
    if (call.callGuest(8, kSetEnlarge, kEnlargeSet, {argIn64(a0, blurView.full())})) return;
enlargeSet:
    call.move(a1, s2);
    call.leave64(ra, as<CameraUpdateMotionBlurFrame>(call.sp())->savedRa);
    call.leave64(s3, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS3);
    call.leave(a0, 1);
    call.leave64(s2, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS2);
    blurAlphaWord.setFull(as<CameraUpdateMotionBlurFrame>(call.sp())->savedS1);
    call.leave64(s0, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS0);
    f[23] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF23;
    f[22] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF22;
    f[21] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF21;
    f[20] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    call.jumpGuest(kSetEnable);
    return;
fade:
    c0_4 = 0x3ecccccdu; // 0.4f
    f[22] = c0_4;
    blurAlphaWord = call.reg(v0) + viewOffsetSaved;
    blurAlphaPtr = blurAlphaWord;
    // type: s1 Camera 0x4390
    blurAlpha = element<&Camera::blurAlpha>(blurAlphaPtr);
    f[12] = blurAlpha;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_4, blurAlpha));
    call.leave64(ra, as<CameraUpdateMotionBlurFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
        goto done;
    f[20] = 0;
    c0_1 = 0x3dcccccdu; // 0.1f
    f[21] = c0_1;
    c0_012 = 0x3c23d70au; // 0.01f
    f[23] = c0_012;
    f[13] = 0u;
    f[14] = c0_1;
    f[15] = c0_012;
    if (call.callGuest(8, kSmoothEasyIn, kAlphaDown)) return;
alphaDown:
    bozo::fcompare(ctx, bozo::ps2f::le(easedAlpha, f[22]));
    // type: s1 Camera 0x4390
    element<&Camera::blurAlpha>(blurAlphaPtr) = easedAlpha;
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t vectorOffset2 = viewSaved << 4;
            f[12] = f[20];
            const uint32_t vectorFieldOffset = vectorOffset2 + 0x4260;
            f[13] = f[20];
            const uint32_t vector = self + vectorFieldOffset;
            f[14] = f[20];
            if (call.callGuest(8, kMathfSetFVector, kVectorCleared, {argIn(a0, vector)})) return;
        }
    vectorCleared:
        if (call.callGuest(8, kSetEnable, kBlurOff, {argIn64(a1, call.reg64(s2)), argIn(a0, 0)})) return;
    blurOff:
        viewSlot = self + viewOffsetSaved;
        // type: s1 Camera 0x4390
        element<&Camera::blurAlpha>(blurAlphaPtr) = f[20];
        // type: v0 Camera
        element<&Camera::blurEnlarge>(viewSlot + 0x43a0) = f[20];
        goto faded;
    }
    {
        const uint32_t blurEnlargeArray2 = self + 0x43a0;
        f[13] = f[20];
        const uint32_t blurEnlargeAt2 = blurEnlargeArray2 + viewOffsetSaved;
        f[14] = f[21];
        // type: blurEnlargeAt2 Camera 0x43a0
        f[12] = element<&Camera::blurEnlarge>(blurEnlargeAt2);
        f[15] = f[23];
        enlargeSlot = blurEnlargeAt2;
        self = enlargeSlot;
    }
    if (call.callGuest(8, kSmoothEasyIn, kEnlargeDown)) return;
enlargeDown:
    // type: s0 Camera 0x43a0
    element<&Camera::blurEnlarge>(self) = easedEnlarge;
    call.move(a0, s2);
    // type: s1 Camera 0x4390
    f[12] = element<&Camera::blurAlpha>(blurAlphaPtr);
    if (call.callGuest(8, kSetAlpha, kAlphaSetDown)) return;
alphaSetDown:
    call.move(a1, s2);
    call.leave64(ra, as<CameraUpdateMotionBlurFrame>(call.sp())->savedRa);
    call.leave64(s3, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS3);
    call.leave(a0, 1);
    call.leave64(s2, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS2);
    blurAlphaWord.setFull(as<CameraUpdateMotionBlurFrame>(call.sp())->savedS1);
    call.leave64(s0, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS0);
    f[23] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF23;
    f[22] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF22;
    f[21] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF21;
    f[20] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    call.jumpGuest(kSetEnable);
    return;
povNotBlurred:
    call.leave64(ra, as<CameraUpdateMotionBlurFrame>(call.sp())->savedRa);
    call.leave64(s3, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS3);
    call.leave(a0, 0);
    call.leave64(s2, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS2);
    blurAlphaWord.setFull(as<CameraUpdateMotionBlurFrame>(call.sp())->savedS1);
    call.leave64(s0, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS0);
    f[23] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF23;
    f[22] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF22;
    f[21] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF21;
    f[20] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    call.jumpGuest(kSetEnable);
    return;
notBlurVehicle:
    call.leave64(ra, as<CameraUpdateMotionBlurFrame>(call.sp())->savedRa);
    call.leave64(s3, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS3);
    call.leave(a0, 0);
    call.leave64(s2, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS2);
    blurAlphaWord.setFull(as<CameraUpdateMotionBlurFrame>(call.sp())->savedS1);
    call.leave64(s0, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS0);
    f[23] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF23;
    f[22] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF22;
    f[21] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF21;
    f[20] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    call.jumpGuest(kSetEnable);
    return;
faded:
    call.leave64(ra, as<CameraUpdateMotionBlurFrame>(call.sp())->savedRa);
done:
    call.leave64(s3, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS3);
    call.leave64(s2, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS2);
    blurAlphaWord.setFull(as<CameraUpdateMotionBlurFrame>(call.sp())->savedS1);
    call.leave64(s0, as<CameraUpdateMotionBlurFrame>(call.sp())->savedS0);
    f[23] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF23;
    f[22] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF22;
    f[21] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF21;
    f[20] = as<CameraUpdateMotionBlurFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x114de0, 0x114e98u, 0x114eb8u, 0x114ec8u, 0x114ed4u, 0x114f40u, 0x114f6cu, 0x114f78u, 0x114fa4u, 0x114fb4u);
TMB_WAITS(0x114de0);
// void Camera::Update(void): updates the camera of each view i < this +0x43e0. Per view: its collision space cs =
// this +0x42a0[i] (position +0x10, matrix +0x20, angles +0x60), an enable word +0x42b0[i], the vehicle v = this
// +0x42c0[i] (position +0x1d0, height +0x39c, cs +0x2018) and the mode this +4i; views lacking any of the three are
// skipped. Per-view vectors are 16 bytes apart (this +0x4160 + 16i the camera point, +0x41a0 + 16i the look point,
// +0x4220 + 16i the vehicle's last position), floats 4 bytes apart (+0x42d0 / +0x4300 the wanted height / distance,
// +0x43c0 / +0x43d0 their current values, +0x42e0 / +0x42f0 / +0x4310 / +0x4320 / +0x4330 / +0x4340 / +0x4380 /
// +0x43b0 zoom and pitch state, flags +0x4404 reset, +0x4444 line of sight clear, +0x4454 pitch follow, +0x43e4 LOS
// tests on, +0x43f4 / +0x4464 / +0x4474 ground handling); the LOS result buffer this +0xe60 + 0xc80i. First
// cameraCheckForcePOV(this, i), updateMotionBlur(this, i), updateDeathPullBack(this, i). - Modes 5 and 6 (orbiting
// the vehicle): the cs turns toward v's position raised by its height (mathfRotationFromPointToPoint; angles eased
// with smoothEasyInAngle: mode 5 x 0.03 and z 0.05, mode 6 x 0.1; y 0) and its matrix is rebuilt (mathfRotMatrixRPH).
// With the reset flag (and game mode 0) the cs is put at v + M * (0, -25, 7); the flag cleared. The cs is kept 7 over
// the ground (hdHatTest). Mode 6 eases the cs's x / y toward v's (0.1, 0.01) and raises z by 0.15. Mode 5, unless v's
// byte +0x480: hdLosTest(v, cs, the LOS buffer, 1); +0x4444[i] = no hit; with a valid hit (cameraIsValidLOSResult)
// the cs goes to the hit point pushed 25 along its normal. - Mode 0 (hood): cs matrix = hoodCamMat * v's matrix
// (+0x50); cs position = v's cs position + M * (the offset at 0x4e4ca0 with y = v +0x1f3c); a vehicle cs +0x48 under
// 0.8 switches the mode to 5. - Other modes with the reset flag: the chase camera placed straight behind (angles (0,
// 0, v cs +0x68), offset (0, +0x42d0, +0x4300) raised by v's height), its points and current values reset. - Other
// modes with v +0x3e0 zero: the camera follows v's moves, turns toward v + M_v * (0, 20, 0) (eased 0.09 / 0.12) and
// eases its position toward v + M * (0, +0x42d0, height + 5) (0.15 with 0.02 / 0.01). - Otherwise the chase camera:
// the pitch follows the slope (+0x4330, within 5 degrees, unless mode 4), height and distance eased toward their
// wanted values (sqrt of squares when they change), the camera point = v + M * offset; the look point eased; with
// +0x43e4 three hdLosTest probes (centre and +-0.5 sideways) shorten the distance to the nearest valid hit
// (mathfDist3); the camera point pulled along the look direction (mathfNormalize / mathfScaleVector), lifted with v's
// speed (character 0x60 with weapon 1 adds 3.3); kept 7 over drivable ground (hdHatTest, tireIsDrivableSlope); the
// zoom eased (0.5, 1.5 over 20 degrees of pitch); the cs angles from the look vector (mathfRotationFromVector) and
// its matrix rebuilt. Then the view matrix is copied to this +0x4060 + 64i (mathfCopyMatrix), viewSetRearViewPos(v's
// cs, i) and viewSetSkyTrans(cs position, i). Frame 0x1e0: sp +0x40..+0xc0 scratch vectors, +0xd0 i, +0xd4 v, +0xd8..
// +0x11c addresses kept across calls; f20..f23 saved at +0x1c0..+0x1d8. Registers: self (self) = this; fp = 4i (and
// s5); s7 the cs; s4 &mode (later 16i); others per section.
TMB_ROUTINE(0x1135d0, "Update__6Camera", calls, none)
{
    uint32_t workZ;
    uint32_t topHeightMid;
    uint32_t workZ2;
    uint32_t c0_001;
    uint32_t c0_1;
    uint32_t c0_01;
    uint32_t normalX;
    uint32_t hoodCamOffsetY;
    uint32_t m22;
    uint32_t c0_8;
    uint32_t workZ3;
    uint32_t topHeightMid2;
    uint32_t workZ4;
    uint32_t chaseRange2;
    uint32_t wantedOffsetZ;
    uint32_t wantedOffsetY;
    uint32_t grip;
    uint32_t topHeightMid3;
    uint32_t chaseRange3;
    uint32_t degToRad;
    uint32_t offsetY2;
    uint32_t wantedOffsetY2;
    uint32_t offsetY3;
    uint32_t topHeightMid4;
    uint32_t offsetZ3;
    uint32_t topHeightMid5;
    uint32_t offsetZ4;
    uint32_t clippedChaseRange2;
    uint32_t clippedChaseRange3;
    uint32_t collisionX;
    uint32_t bodyWidth;
    uint32_t probeReach;
    uint32_t bodyWidth2;
    uint32_t probeReach2;
    uint32_t clippedChaseRange4;
    uint32_t c3_3;
    uint32_t chaseRange4;
    uint32_t clearanceShortfall;
    uint32_t clippedChaseRange5;
    uint32_t bodyRearY2;
    uint32_t chaseRange5;
    uint32_t liftLeverRange;
    uint32_t scaledShortfall;
    uint32_t groundLift3;
    uint32_t groundLift4;
    uint32_t groundLift5;
    uint32_t topHeightMid6;
    uint32_t workZ5;
    uint32_t pitch2;
    uint32_t rad20;
    uint32_t zoomRatio;
    uint32_t offsetZ5;
    uint32_t zoomedOffsetZ;
    uint32_t clippedChaseRange6;
    uint32_t clippedZoomOffset;
    uint32_t workZ6;
    uint32_t chaseRange6;
    uint32_t zoomLift;
    uint32_t workZ7;
    uint32_t angleZ;
    uint32_t angleX2;
    uint32_t c0_05;
    uint32_t absLookDeltaY;
    uint32_t pov2;
    uint32_t pov3;
    uint32_t vehicle18;
    uint32_t vehicle19;
    uint64_t caughtInTrapByte;
    uint32_t viewIndex5;
    uint32_t vehicle20;
    uint32_t vehicle21;
    uint32_t addHeight;
    uint32_t pov4;
    uint32_t offsetZArray4;
    uint32_t viewOffset169;
    uint32_t offsetZArray5;
    uint32_t collisionA;
    uint32_t viewIndex6;
    uint32_t vehicle22;
    uint32_t losClear2;
    uint32_t losHit;
    uint32_t viewOffset1610;
    uint32_t collisionB;
    uint32_t pov5;
    uint32_t vehicle23;
    uint32_t pov6;
    uint32_t game;
    uint32_t resetAt;
    uint32_t vehicle11;
    uint32_t viewOffset168;
    uint32_t eyeOffset;
    uint32_t destination3;
    uint32_t source;
    uint32_t losTargetOffset;
    uint32_t losTargetOffset2;
    uint32_t losTargetOffset3;
    uint32_t source2;
    uint32_t lhs;
    uint32_t eyeOffset2;
    uint32_t chaseRangeArray;
    uint32_t cs;
    uint32_t gameMode;
    uint32_t groundBump2;
    uint32_t groundBump3;
    uint32_t launcherWeapon;
    uint32_t losClear;
    uint32_t offsetZArray2;
    uint32_t reset;
    uint32_t reset2;
    uint32_t destinationOffset;
    uint32_t slopeAdjust;
    uint32_t slopeAdjust2;
    uint64_t steering;
    uint32_t offsetYAt;
    uint32_t groundLiftAt;
    uint32_t povMinus5Below2;
    uint32_t vehicleKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, self = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCameraCheckForcePOV = 0x114d38, kUpdateMotionBlur = 0x114de0, kUpdateDeathPullBack = 0x115078, kCameraIsValidLOSResult = 0x1150d0, kTireIsDrivableSlope = 0x18b6b8, kHdHatTest = 0x1cec90, kHdLosTest = 0x1d02b8, kMathfMulTransVec = 0x1da298, kMathfMulMatrix = 0x1da318, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixRPH = 0x1db230, kMathfDist3 = 0x1dba40, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfRotationFromVector = 0x1dbd98, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kViewSetSkyTrans = 0x1fd428, kViewSetRearViewPos = 0x1fdc90, kSqrtf = 0x2142d0, kAfterCameraCheckForcePOV = 0x113690, kAfterUpdateMotionBlur = 0x11369c, kAfterUpdateDeathPullBack = 0x1136a8, kAfterMathfCopyVector1 = 0x1136d4, kAfterMathfRotationFromPointToPoint1 = 0x113708, kAfterSmoothEasyInAngle1 = 0x11372c, kAfterSmoothEasyInAngle2 = 0x113744, kAfterSmoothEasyInAngle3 = 0x11375c, kAfterMathfRotMatrixRPH1 = 0x113774, kAfterF1da2981 = 0x1137cc, kAfterMathfAddVector1 = 0x1137dc, kAfterHdHatTest1 = 0x1137f0, kAfterSmoothEasyIn1 = 0x11384c, kAfterSmoothEasyIn2 = 0x113868, kAfterHdLosTest1 = 0x1138b4, kAfterCameraIsValidLOSResult1 = 0x1138d4, kAfterMathfCopyVector2 = 0x1138e4, kAfterMathfMulMatrix = 0x113978, kAfterF1da2982 = 0x11398c, kAfterMathfSetFVector1 = 0x113a0c, kAfterMathfRotMatrixRPH2 = 0x113a20, kAfterMathfSetFVector2 = 0x113a50, kAfterF1da2983 = 0x113a78, kAfterMathfAddVector2 = 0x113a90, kAfterMathfCopyVector3 = 0x113aa0, kAfterMathfCopyVector4 = 0x113ab0, kAfterF1da2984 = 0x113b28, kAfterMathfAddVector3 = 0x113b50, kAfterMathfRotationFromPointToPoint2 = 0x113b6c, kAfterSmoothEasyInAngle4 = 0x113b88, kAfterSmoothEasyInAngle5 = 0x113ba0, kAfterMathfRotMatrixRPH3 = 0x113bb0, kAfterMathfSubVector1 = 0x113bc8, kAfterMathfAddVector4 = 0x113bd8, kAfterMathfCopyVector5 = 0x113be4, kAfterMathfSubVector2 = 0x113bf4, kAfterMathfSetFVector3 = 0x113c1c, kAfterF1da2985 = 0x113c2c, kAfterMathfAddVector5 = 0x113c3c, kAfterSmoothEasyIn3 = 0x113c50, kAfterSmoothEasyIn4 = 0x113c68, kAfterSmoothEasyIn5 = 0x113c80, kAfterMathfCopyVector6 = 0x113c98, kAfterMathfCopyVector7 = 0x113ca8, kAfterMathfSetFVector4 = 0x113cdc, kAfterSmoothEasyIn6 = 0x113d98, kAfterMathfRotMatrixRPH4 = 0x113db0, kAfterSmoothEasyIn7 = 0x113df0, kAfterSqrtf1 = 0x113e2c, kAfterSmoothEasyIn8 = 0x113e7c, kAfterSqrtf2 = 0x113eb0, kAfterF1da2986 = 0x113f28, kAfterMathfAddVector6 = 0x113f38, kAfterMathfSubVector3 = 0x113f84, kAfterMathfAddVector7 = 0x113f9c, kAfterMathfCopyVector8 = 0x113fa8, kAfterSmoothEasyIn9 = 0x114068, kAfterSmoothEasyIn10 = 0x114080, kAfterSmoothEasyIn11 = 0x114098, kAfterSmoothEasyIn12 = 0x114130, kAfterMathfCopyVector9 = 0x11415c, kAfterHdLosTest2 = 0x1141a0, kAfterCameraIsValidLOSResult2 = 0x1141b8, kAfterMathfDist31 = 0x1141d8, kAfterHdLosTest3 = 0x114258, kAfterCameraIsValidLOSResult3 = 0x114270, kAfterMathfDist32 = 0x114280, kAfterMathfSetFVector5 = 0x1142c4, kAfterF1da2987 = 0x1142d8, kAfterMathfAddVector8 = 0x1142e8, kAfterHdLosTest4 = 0x114304, kAfterCameraIsValidLOSResult4 = 0x11431c, kAfterMathfDist33 = 0x11432c, kAfterMathfDist34 = 0x114344, kAfterMathfSetFVector6 = 0x114380, kAfterF1da2988 = 0x114394, kAfterMathfAddVector9 = 0x1143a4, kAfterHdLosTest5 = 0x1143c0, kAfterCameraIsValidLOSResult5 = 0x1143d8, kAfterMathfDist35 = 0x1143e8, kAfterMathfDist36 = 0x114400, kAfterSmoothEasyIn13 = 0x1144a4, kAfterMathfCopyVector10 = 0x1144e8, kAfterMathfSubVector4 = 0x114508, kAfterMathfNormalize = 0x11451c, kAfterMathfScaleVector = 0x11452c, kAfterMathfAddVector10 = 0x11453c, kAfterMathfCopyVector11 = 0x1145c8, kAfterHdHatTest2 = 0x11461c, kAfterTireIsDrivableSlope = 0x114640, kAfterSmoothEasyIn14 = 0x1146e0, kAfterMathfSubVector5 = 0x11474c, kAfterSmoothEasyIn15 = 0x1147ac, kAfterSmoothEasyIn16 = 0x114824, kAfterMathfRotationFromVector = 0x114890, kCopyViewMatrix = 0x1148ac, kViewDone = 0x1148c4, kAfterViewSetRearViewPos = 0x1148d8, kAfterViewSetSkyTrans = 0x1148e4, kNextView = 0x113638, kMode6Angles = 0x11374c, kOrbitMatrix = 0x113760, kOrbitGround = 0x1137e0, kOrbitMode = 0x11381c, kOrbitLos = 0x113880, kNotOrbit = 0x11392c, kChaseModes = 0x1139cc, kNoReset = 0x113ae0, kChase = 0x113cbc, kPitchTarget = 0x113d10, kPitchUp = 0x113d34, kPitchClamp = 0x113d44, kPitchEase = 0x113d4c, kPitchSlow = 0x113d7c, kPitchStore = 0x113d8c, kChaseMatrix = 0x113da0, kHeightSteady = 0x113e34, kDistance = 0x113e40, kDistanceStored = 0x113eb4, kCameraPoint = 0x113eb8, kLookSpeedFromPoints = 0x113fd8, kLookSpeedLimit = 0x11400c, kLookSpeedFull = 0x11403c, kEaseLook = 0x114044, kZoomRate = 0x114110, kZoomRateClamped = 0x114114, kZoomEase = 0x114118, kCentreProbeDone = 0x114214, kCentreBlocked = 0x11421c, kCentreHit = 0x114230, kSideProbes = 0x114238, kLeftProbeDone = 0x114294, kRightProbe = 0x114298, kRightProbeDone = 0x114358, kThirdProbe = 0x11435c, kThirdProbeDone = 0x114414, kProbesDone = 0x114418, kShorten = 0x114430, kLengthen = 0x114454, kNoProbeHit = 0x114470, kEaseDistance = 0x114498, kPullCamera = 0x1144ac, kPullAlongLook = 0x1144f0, kLiftBySpeed = 0x11457c, kLift = 0x114580, kNoLosTests = 0x1145b0, kGround = 0x1145d0, kGroundFlags = 0x1145d4, kGroundTest = 0x114608, kGroundHat = 0x114610, kAboveGround = 0x114690, kNoGroundTest = 0x1146a0, kGroundEase = 0x1146ac, kGroundEaseStore = 0x1146d8, kNotDrivable = 0x1146e8, kGroundBump = 0x1146ec, kBumpUp = 0x1146fc, kLookVector = 0x11471c, kZoomByPitch = 0x1147d8, kZoomScaled = 0x1147fc, kZoomEase2 = 0x114810, kZoomDefault = 0x11482c, kAngles = 0x114838, kRearView = 0x1148c8, kSkipView = 0x1148e8, kNextIndex = 0x1148ec, kLoopTest = 0x1148f0, kRestore = 0x1148fc
    };
    const RegVar viewCsMatrix{call, s0}; // s0, role 1
    const RegVar losBuffer{call, s0}; // s0, role 2,23
    const RegVar probePointAt{call, s0}; // s0, role 3,24
    const RegVar cameraPointAt{call, s0}; // s0, role 6,10,17
    const RegVar lastPositionAt{call, s0}; // s0, role 8,19
    const RegVar rearProbePointAt{call, s0}; // s0, role 25
    const RegVar chaseRangeSlot{call, s1}; // s1, role 6
    const RegVar viewVectorBase{call, s1}; // s1, role 7,8
    const RegVar viewVectorOffset{call, s2}; // s2, role 2
    const RegVar offsetYArray{call, s2}; // s2, role 5
    const RegVar slopeAdjustArray{call, s2}; // s2, role 7
    const RegVar viewSlotOffset{call, s3}; // s3, role 4
    const RegVar wantedOffsetZArray{call, s3}; // s3, role 6
    const RegVar losClearArray{call, s3}; // s3, role 7
    const RegVar viewCs{call, s7}; // s7, role 1
    const RegVar resetArray{call, v0}; // v0, role 15
    const RegVar viewSlot{call, v0}; // v0, role 21,52,65,74,77
    const RegVar viewRow{call, v0}; // v0, role 27,115
    const RegVar losBlocked{call, v0}; // v0, role 29,117,125,132,140
    const RegVar losFlag{call, v0}; // v0, role 30
    const RegVar validLos{call, v0}; // v0, role 31,118,126,133,142
    const RegVar viewEntry{call, v0}; // v0, role 103,104,122,164,175
    const RegVar drivable{call, v0}; // v0, role 166
    const RegVar moreViews{call, v0}; // v0, role 187
    const RegVar cameraVehicle{call, v1}; // v1, role 36
    const RegVar clippedSlot{call, v1}; // v1, role 102
    const RegVar viewTotal{call, a0}; // a0, role 1,183
    const RegVar viewNumber{call, a0}; // a0, role 85
    const RegVar followedVehicle{call, a0}; // a0, role 119,132
    const RegVar viewWord{call, fp}; // fp, role 1
    const RegVar thisCamera{call, self}; // self
    uint32_t viewOffsetSaved = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t hdResult = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t camera = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &angleEaseRate = f[21]; // f21, role 2
    uint32_t &angleTolerance = f[22]; // f22, role 1
    uint32_t &easedAngleX = f[0]; // f0, role 7,9,43
    uint32_t &easedAngleZ = f[0]; // f0, role 8,44
    uint32_t &hatHeight = f[0]; // f0, role 14,130
    uint32_t &easedX = f[0]; // f0, role 16,54
    uint32_t &easedY = f[0]; // f0, role 17,55
    uint32_t &easedZ = f[0]; // f0, role 56
    uint32_t &absPitchError = f[0]; // f0, role 64
    uint32_t &easedPitch = f[0]; // f0, role 66,138
    uint32_t &easedOffsetY = f[0]; // f0, role 68
    uint32_t &sqrtRange = f[0]; // f0, role 70,73
    uint32_t &easedOffsetZ = f[0]; // f0, role 71
    uint32_t &blurredOffsetY = f[0]; // f0, role 74
    uint32_t &easedLookRate = f[0]; // f0, role 86
    uint32_t &easedEyeX = f[0]; // f0, role 87
    uint32_t &easedEyeY = f[0]; // f0, role 88
    uint32_t &wantedY = f[0]; // f0, role 89
    uint32_t &wantedZ = f[0]; // f0, role 90
    uint32_t &easedEyeZ = f[0]; // f0, role 92
    uint32_t &centreHitDist = f[0]; // f0, role 97
    uint32_t &sideHitDist = f[0]; // f0, role 102
    uint32_t &probeSpan = f[0]; // f0, role 109,117
    uint32_t &hitSpan = f[0]; // f0, role 110,118
    uint32_t &easedClippedRange = f[0]; // f0, role 119
    uint32_t &clippedRangeNow = f[0]; // f0, role 120
    uint32_t &easedGroundLift = f[0]; // f0, role 133
    uint32_t &liftedZ = f[0]; // f0, role 135
    uint32_t &easedZoom = f[0]; // f0, role 142
    uint32_t &blurY = f[1]; // f1, role 67
    uint32_t &eyeTargetZ = f[1]; // f1, role 70
    uint32_t &raisedEyeZ = f[1]; // f1, role 71
    uint32_t &currentOffsetY = f[1]; // f1, role 82
    uint32_t &currentOffsetZ = f[1]; // f1, role 83
    uint32_t &currentRange = f[1]; // f1, role 110
    uint32_t &blurX = f[2]; // f2, role 57
    uint32_t &blurZ = f[3]; // f3, role 56
    uint32_t &speedLift = f[3]; // f3, role 96,97
    uint32_t &offsetZNow = f[12]; // f12, role 69
    uint32_t &negBodyWidth = f[12]; // f12, role 93
    uint32_t &clippedRangeValue = f[12]; // f12, role 111
    uint32_t &targetOffsetZ = f[13]; // f13, role 73
    uint32_t &chaseRangeNow = f[13]; // f13, role 119
    uint32_t &angleEpsilon = f[20]; // f20, role 4
    uint32_t &probeLength = f[20]; // f20, role 6,7,8,9
    uint32_t &groundClearance = f[20]; // f20, role 10
    uint32_t &clearRange = f[21]; // f21, role 3,4,5,6,7
    uint32_t &minClearance = f[21]; // f21, role 8
    uint32_t &zero = f[23]; // f23
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kNextView:
        goto nextView;
    case kAfterCameraCheckForcePOV:
        goto afterCameraCheckForcePOV;
    case kAfterUpdateMotionBlur:
        goto afterUpdateMotionBlur;
    case kAfterUpdateDeathPullBack:
        goto afterUpdateDeathPullBack;
    case kAfterMathfCopyVector1:
        goto afterMathfCopyVector1;
    case kAfterMathfRotationFromPointToPoint1:
        goto afterMathfRotationFromPointToPoint1;
    case kAfterSmoothEasyInAngle1:
        goto afterSmoothEasyInAngle1;
    case kAfterSmoothEasyInAngle2:
        goto afterSmoothEasyInAngle2;
    case kMode6Angles:
        goto mode6Angles;
    case kAfterSmoothEasyInAngle3:
        goto afterSmoothEasyInAngle3;
    case kOrbitMatrix:
        goto orbitMatrix;
    case kAfterMathfRotMatrixRPH1:
        goto afterMathfRotMatrixRPH1;
    case kAfterF1da2981:
        goto afterF1da2981;
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kOrbitGround:
        goto orbitGround;
    case kAfterHdHatTest1:
        goto afterHdHatTest1;
    case kOrbitMode:
        goto orbitMode;
    case kAfterSmoothEasyIn1:
        goto afterSmoothEasyIn1;
    case kAfterSmoothEasyIn2:
        goto afterSmoothEasyIn2;
    case kOrbitLos:
        goto orbitLos;
    case kAfterHdLosTest1:
        goto afterHdLosTest1;
    case kAfterCameraIsValidLOSResult1:
        goto afterCameraIsValidLOSResult1;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    case kNotOrbit:
        goto notOrbit;
    case kAfterMathfMulMatrix:
        goto afterMathfMulMatrix;
    case kAfterF1da2982:
        goto afterF1da2982;
    case kChaseModes:
        goto chaseModes;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMathfRotMatrixRPH2:
        goto afterMathfRotMatrixRPH2;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterF1da2983:
        goto afterF1da2983;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterMathfCopyVector3:
        goto afterMathfCopyVector3;
    case kAfterMathfCopyVector4:
        goto afterMathfCopyVector4;
    case kNoReset:
        goto noReset;
    case kAfterF1da2984:
        goto afterF1da2984;
    case kAfterMathfAddVector3:
        goto afterMathfAddVector3;
    case kAfterMathfRotationFromPointToPoint2:
        goto afterMathfRotationFromPointToPoint2;
    case kAfterSmoothEasyInAngle4:
        goto afterSmoothEasyInAngle4;
    case kAfterSmoothEasyInAngle5:
        goto afterSmoothEasyInAngle5;
    case kAfterMathfRotMatrixRPH3:
        goto afterMathfRotMatrixRPH3;
    case kAfterMathfSubVector1:
        goto afterMathfSubVector1;
    case kAfterMathfAddVector4:
        goto afterMathfAddVector4;
    case kAfterMathfCopyVector5:
        goto afterMathfCopyVector5;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterMathfSetFVector3:
        goto afterMathfSetFVector3;
    case kAfterF1da2985:
        goto afterF1da2985;
    case kAfterMathfAddVector5:
        goto afterMathfAddVector5;
    case kAfterSmoothEasyIn3:
        goto afterSmoothEasyIn3;
    case kAfterSmoothEasyIn4:
        goto afterSmoothEasyIn4;
    case kAfterSmoothEasyIn5:
        goto afterSmoothEasyIn5;
    case kAfterMathfCopyVector6:
        goto afterMathfCopyVector6;
    case kAfterMathfCopyVector7:
        goto afterMathfCopyVector7;
    case kChase:
        goto chase;
    case kAfterMathfSetFVector4:
        goto afterMathfSetFVector4;
    case kPitchTarget:
        goto pitchTarget;
    case kPitchUp:
        goto pitchUp;
    case kPitchClamp:
        goto pitchClamp;
    case kPitchEase:
        goto pitchEase;
    case kPitchSlow:
        goto pitchSlow;
    case kPitchStore:
        goto pitchStore;
    case kAfterSmoothEasyIn6:
        goto afterSmoothEasyIn6;
    case kChaseMatrix:
        goto chaseMatrix;
    case kAfterMathfRotMatrixRPH4:
        goto afterMathfRotMatrixRPH4;
    case kAfterSmoothEasyIn7:
        goto afterSmoothEasyIn7;
    case kAfterSqrtf1:
        goto afterSqrtf1;
    case kHeightSteady:
        goto heightSteady;
    case kDistance:
        goto distance;
    case kAfterSmoothEasyIn8:
        goto afterSmoothEasyIn8;
    case kAfterSqrtf2:
        goto afterSqrtf2;
    case kDistanceStored:
        goto distanceStored;
    case kCameraPoint:
        goto cameraPoint;
    case kAfterF1da2986:
        goto afterF1da2986;
    case kAfterMathfAddVector6:
        goto afterMathfAddVector6;
    case kAfterMathfSubVector3:
        goto afterMathfSubVector3;
    case kAfterMathfAddVector7:
        goto afterMathfAddVector7;
    case kAfterMathfCopyVector8:
        goto afterMathfCopyVector8;
    case kLookSpeedFromPoints:
        goto lookSpeedFromPoints;
    case kLookSpeedLimit:
        goto lookSpeedLimit;
    case kLookSpeedFull:
        goto lookSpeedFull;
    case kEaseLook:
        goto easeLook;
    case kAfterSmoothEasyIn9:
        goto afterSmoothEasyIn9;
    case kAfterSmoothEasyIn10:
        goto afterSmoothEasyIn10;
    case kAfterSmoothEasyIn11:
        goto afterSmoothEasyIn11;
    case kZoomRate:
        goto zoomRate;
    case kZoomRateClamped:
        goto zoomRateClamped;
    case kZoomEase:
        goto zoomEase;
    case kAfterSmoothEasyIn12:
        goto afterSmoothEasyIn12;
    case kAfterMathfCopyVector9:
        goto afterMathfCopyVector9;
    case kAfterHdLosTest2:
        goto afterHdLosTest2;
    case kAfterCameraIsValidLOSResult2:
        goto afterCameraIsValidLOSResult2;
    case kAfterMathfDist31:
        goto afterMathfDist31;
    case kCentreProbeDone:
        goto centreProbeDone;
    case kCentreBlocked:
        goto centreBlocked;
    case kCentreHit:
        goto centreHit;
    case kSideProbes:
        goto sideProbes;
    case kAfterHdLosTest3:
        goto afterHdLosTest3;
    case kAfterCameraIsValidLOSResult3:
        goto afterCameraIsValidLOSResult3;
    case kAfterMathfDist32:
        goto afterMathfDist32;
    case kLeftProbeDone:
        goto leftProbeDone;
    case kRightProbe:
        goto rightProbe;
    case kAfterMathfSetFVector5:
        goto afterMathfSetFVector5;
    case kAfterF1da2987:
        goto afterF1da2987;
    case kAfterMathfAddVector8:
        goto afterMathfAddVector8;
    case kAfterHdLosTest4:
        goto afterHdLosTest4;
    case kAfterCameraIsValidLOSResult4:
        goto afterCameraIsValidLOSResult4;
    case kAfterMathfDist33:
        goto afterMathfDist33;
    case kAfterMathfDist34:
        goto afterMathfDist34;
    case kRightProbeDone:
        goto rightProbeDone;
    case kThirdProbe:
        goto thirdProbe;
    case kAfterMathfSetFVector6:
        goto afterMathfSetFVector6;
    case kAfterF1da2988:
        goto afterF1da2988;
    case kAfterMathfAddVector9:
        goto afterMathfAddVector9;
    case kAfterHdLosTest5:
        goto afterHdLosTest5;
    case kAfterCameraIsValidLOSResult5:
        goto afterCameraIsValidLOSResult5;
    case kAfterMathfDist35:
        goto afterMathfDist35;
    case kAfterMathfDist36:
        goto afterMathfDist36;
    case kThirdProbeDone:
        goto thirdProbeDone;
    case kProbesDone:
        goto probesDone;
    case kShorten:
        goto shorten;
    case kLengthen:
        goto lengthen;
    case kNoProbeHit:
        goto noProbeHit;
    case kEaseDistance:
        goto easeDistance;
    case kAfterSmoothEasyIn13:
        goto afterSmoothEasyIn13;
    case kPullCamera:
        goto pullCamera;
    case kAfterMathfCopyVector10:
        goto afterMathfCopyVector10;
    case kPullAlongLook:
        goto pullAlongLook;
    case kAfterMathfSubVector4:
        goto afterMathfSubVector4;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kAfterMathfScaleVector:
        goto afterMathfScaleVector;
    case kAfterMathfAddVector10:
        goto afterMathfAddVector10;
    case kLiftBySpeed:
        goto liftBySpeed;
    case kLift:
        goto lift;
    case kNoLosTests:
        goto noLosTests;
    case kAfterMathfCopyVector11:
        goto afterMathfCopyVector11;
    case kGround:
        goto ground;
    case kGroundFlags:
        goto groundFlags;
    case kGroundTest:
        goto groundTest;
    case kGroundHat:
        goto groundHat;
    case kAfterHdHatTest2:
        goto afterHdHatTest2;
    case kAfterTireIsDrivableSlope:
        goto afterTireIsDrivableSlope;
    case kAboveGround:
        goto aboveGround;
    case kNoGroundTest:
        goto noGroundTest;
    case kGroundEase:
        goto groundEase;
    case kGroundEaseStore:
        goto groundEaseStore;
    case kAfterSmoothEasyIn14:
        goto afterSmoothEasyIn14;
    case kNotDrivable:
        goto notDrivable;
    case kGroundBump:
        goto groundBump;
    case kBumpUp:
        goto bumpUp;
    case kLookVector:
        goto lookVector;
    case kAfterMathfSubVector5:
        goto afterMathfSubVector5;
    case kAfterSmoothEasyIn15:
        goto afterSmoothEasyIn15;
    case kZoomByPitch:
        goto zoomByPitch;
    case kZoomScaled:
        goto zoomScaled;
    case kZoomEase2:
        goto zoomEase2;
    case kAfterSmoothEasyIn16:
        goto afterSmoothEasyIn16;
    case kZoomDefault:
        goto zoomDefault;
    case kAngles:
        goto angles;
    case kAfterMathfRotationFromVector:
        goto afterMathfRotationFromVector;
    case kCopyViewMatrix:
        goto copyViewMatrix;
    case kViewDone:
        goto viewDone;
    case kRearView:
        goto rearView;
    case kAfterViewSetRearViewPos:
        goto afterViewSetRearViewPos;
    case kAfterViewSetSkyTrans:
        goto afterViewSetSkyTrans;
    case kSkipView:
        goto skipView;
    case kNextIndex:
        goto nextIndex;
    case kLoopTest:
        goto loopTest;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x1e0, {{self, 0x180}, {ra, 0x1b0}, {fp, 0x1a0}, {s7, 0x190}, {s5, 0x170}, {s4, 0x160}, {s3, 0x150}, {s2, 0x140}, {s1, 0x130}, {s0, 0x120}});
    call.move(self, a0);
    as<CameraUpdateFrame>(call.sp())->savedF23 = f[23];
    as<CameraUpdateFrame>(call.sp())->savedF22 = f[22];
    as<CameraUpdateFrame>(call.sp())->savedF21 = f[21];
    as<CameraUpdateFrame>(call.sp())->savedF20 = f[20];
    as<CameraUpdateFrame>(call.sp())->viewIndex = 0;
    viewTotal = fieldAt<&Camera::viewCount>(thisCamera + 0x43e0);
    call.leave(v0, thisCamera + 0x42a0);
    if (static_cast<int64_t>(viewTotal.full()) <= 0)
        goto restore;
    call.leave(v1, thisCamera + 0x42b0);
    call.leave(a1, thisCamera + 0x42c0);
    as<CameraUpdateFrame>(call.sp())->csArrayLoop = call.reg(v0);
    as<CameraUpdateFrame>(call.sp())->csFollowedArrayLoop = call.reg(v1);
    as<CameraUpdateFrame>(call.sp())->vehicleArrayLoop = call.reg(a1);
nextView:
    {
        const uint32_t viewIndex = as<CameraUpdateFrame>(call.sp())->viewIndex;
        const uint32_t csArrayLoop = as<CameraUpdateFrame>(call.sp())->csArrayLoop;
        const uint32_t viewOffset = viewIndex << 2;
        const uint32_t csFollowedArrayLoop = as<CameraUpdateFrame>(call.sp())->csFollowedArrayLoop;
        const uint32_t csAt = csArrayLoop + viewOffset;
        const uint32_t csFollowedAt = csFollowedArrayLoop + viewOffset;
        cs = element<&Camera::cs>(csAt);
        const uint32_t vehicleArrayLoop = as<CameraUpdateFrame>(call.sp())->vehicleArrayLoop;
        const uint32_t csFollowed = element<&Camera::csFollowed>(csFollowedAt);
        const uint32_t vehicleAt = vehicleArrayLoop + viewOffset;
        const uint32_t vehicle = element<&Camera::vehicle>(vehicleAt);
        as<CameraUpdateFrame>(call.sp())->vehicle = vehicle;
        call.leave(v0, vehicle);
        call.leave(v1, csFollowed);
        call.leave(a1, vehicleArrayLoop);
        call.leave(s5, viewOffset);
        viewCs = cs;
        viewWord = viewOffset;
        viewOffsetSaved = viewWord;
    }
    if (wide(cs) == 0)
        goto skipView;
    {
        const bool c = call.reg64(v1) == 0;
        call.leave(v1, as<CameraUpdateFrame>(call.sp())->viewIndex);
        if (c)
            goto nextIndex;
    }
    call.leave(v1, call.reg(v1) + 1);
    if (call.reg64(v0) == 0)
        goto loopTest;
    call.leave(a1, as<CameraUpdateFrame>(call.sp())->viewIndex);
    call.move(a0, self);
    call.leave(s4, thisCamera + viewOffsetSaved);
    camera = call.reg(s4);
    if (call.callGuest(8, kCameraCheckForcePOV, kAfterCameraCheckForcePOV)) return;
afterCameraCheckForcePOV:
    call.leave(a1, as<CameraUpdateFrame>(call.sp())->viewIndex);
    call.move(a0, self);
    if (call.callGuest(8, kUpdateMotionBlur, kAfterUpdateMotionBlur)) return;
afterUpdateMotionBlur:
    call.leave(a1, as<CameraUpdateFrame>(call.sp())->viewIndex);
    call.move(a0, self);
    if (call.callGuest(8, kUpdateDeathPullBack, kAfterUpdateDeathPullBack)) return;
afterUpdateDeathPullBack:
    {
        const uint32_t pov = element<&Camera::pov>(camera);
        const uint32_t povMinus5 = pov - 0x5;
        povMinus5Below2 = wide(povMinus5) < 0x2ull;
        call.leave(v1, pov);
    }
    {
        const bool c = wide(povMinus5Below2) == 0;
        call.leave(v0, as<CameraUpdateFrame>(call.sp())->vehicle);
        if (c)
            goto notOrbit;
    }
    {
        const uint32_t destination = call.sp() + offsetof(CameraUpdateFrame, workX);
        const uint32_t vehiclePosition = call.reg(v0) + 0x1d0;
        as<CameraUpdateFrame>(call.sp())->vehiclePosition = vehiclePosition;
        call.leave(v0, vehiclePosition);
        call.leave(a0, destination);
        call.leave(a1, vehiclePosition);
        call.leave(s2, destination);
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector1)) return;
afterMathfCopyVector1:
    {
        const uint32_t csPosition8 = viewCs + 0x10;
        const uint32_t vehicle2 = as<CameraUpdateFrame>(call.sp())->vehicle;
        as<CameraUpdateFrame>(call.sp())->csPosition = csPosition8;
        const uint32_t angles3 = call.sp() + offsetof(CameraUpdateFrame, angleX);
        workZ = as<CameraUpdateFrame>(call.sp())->workZ;
        // type: vehicle2 Vehicle
        topHeightMid = as<Vehicle>(vehicle2)->topHeightMid;
        f[1] = topHeightMid;
        const uint64_t s2Value2 = call.reg64(s2);
        as<CameraUpdateFrame>(call.sp())->orbitCsPosition = csPosition8;
        workZ2 = bozo::fadd(ctx, workZ, topHeightMid);
        f[0] = workZ2;
        as<CameraUpdateFrame>(call.sp())->workZ = workZ2;
        call.leave(v1, csPosition8);
        call.leave(a0, angles3);
        call.leave(a1, csPosition8);
        call.leave64(a2, s2Value2);
        call.leave(s3, angles3);
    }
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint1)) return;
afterMathfRotationFromPointToPoint1:
    // type: s4 Camera
    pov2 = element<&Camera::pov>(camera);
    call.leave(v1, pov2);
    call.leave(v0, 5);
    f[12] = call.read<uint32_t>(viewCs + 0x60);
    if (wide(pov2) == 5ull)
    {
        c0_001 = 0x3a83126fu; // 0.001f
        f[20] = c0_001;
        f[13] = as<CameraUpdateFrame>(call.sp())->angleX;
        f[14] = 0x3cf5c28fu; // 0.03f
        f[15] = c0_001;
        if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle1)) return;
    afterSmoothEasyInAngle1:
        call.write<uint32_t>(viewCs + 0x60, easedAngleX);
        f[15] = f[20];
        f[12] = call.read<uint32_t>(viewCs + 0x68);
        f[14] = 0x3d4ccccdu; // 0.05f
        f[13] = as<CameraUpdateFrame>(call.sp())->angleZ;
        if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle2)) return;
    afterSmoothEasyInAngle2:
        call.write<uint32_t>(viewCs + 0x68, easedAngleZ);
    }
    else
    {
    mode6Angles:
        f[14] = 0x3dcccccdu; // 0.1f
        f[15] = 0x3a83126fu; // 0.001f
        f[13] = as<CameraUpdateFrame>(call.sp())->angleX;
        if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle3)) return;
    afterSmoothEasyInAngle3:
        call.write<uint32_t>(viewCs + 0x60, easedAngleX);
    }
orbitMatrix:
    call.write<uint32_t>(viewCs + 0x64, 0);
    viewCsMatrix = viewCs + 0x20;
    hdResult = viewCsMatrix;
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH1, {argIn64(a0, viewCsMatrix.full()), argIn(a1, viewCs + 0x60)})) return;
afterMathfRotMatrixRPH1:
    resetArray = thisCamera + 0x4404;
    {
        resetAt = resetArray + viewOffsetSaved;
        reset = element<&Camera::reset>(resetAt);
        game = sdata->game;
        call.leave(v0, game);
        call.leave(v1, reset);
        call.leave(s1, resetAt);
    }
    if (wide(reset) != 0)
    {
        {
            const uint32_t gameModeBase = game + 0x1a8000u;
            gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
            call.leave(v0, gameModeBase);
            call.leave64(v1, 0x1a8000ull);
            call.leave(a0, gameMode);
        }
        if (wide(gameMode) != 0)
        {
            element<&Camera::reset>(resetAt) = 0;
            goto orbitGround;
        }
        {
            f[0] = 0xc1c80000u;
            const uint64_t matrix2 = viewCsMatrix.full();
            f[1] = 0x40e00000u;
            const uint64_t vector5 = call.reg64(s2);
            as<CameraUpdateFrame>(call.sp())->workY = 0xc1c80000u;
            const uint64_t out4 = call.reg64(s3);
            as<CameraUpdateFrame>(call.sp())->workZ = 0x40e00000u;
            as<CameraUpdateFrame>(call.sp())->workX = 0;
            call.leave(at, 0x40e00000);
            if (call.callGuest(8, kMathfMulTransVec, kAfterF1da2981, {argIn64(a0, matrix2), argIn64(a1, vector5), argIn64(a2, out4)})) return;
        }
    afterF1da2981:
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1, {argIn(a0, as<CameraUpdateFrame>(call.sp())->orbitCsPosition), argIn64(a2, call.reg64(s3)), argIn(a1, as<CameraUpdateFrame>(call.sp())->vehiclePosition)})) return;
    afterMathfAddVector1:
        // type: s1 Camera 0x4404
        element<&Camera::reset>(call.reg(s1)) = 0;
    }
orbitGround:
    if (call.callGuest(8, kHdHatTest, kAfterHdHatTest1, {argIn(a0, as<CameraUpdateFrame>(call.sp())->orbitCsPosition), argIn(a1, 0), argIn(a2, 0)})) return;
afterHdHatTest1:
    call.leave(at, 0x40e00000); // 7.0f
    f[1] = 0x40e00000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(hatHeight, 0x40e00000u));
    viewSlot = thisCamera + viewOffsetSaved;
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t hatShortfall = bozo::fsub(ctx, 0x40e00000u, hatHeight);
            const uint32_t orbitZ = std::bit_cast<uint32_t>(as<FVector>(viewCs + 0x10)->z);
            const uint32_t liftedOrbitZ = bozo::fadd(ctx, orbitZ, hatShortfall);
            as<FVector>(viewCs + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(liftedOrbitZ));
            f[0] = liftedOrbitZ;
            f[1] = hatShortfall;
        }
    }
orbitMode:
    call.leave(a0, 6);
    // type: v0 Camera 0
    pov3 = element<&Camera::pov>(viewSlot);
    {
        const bool c = wide(pov3) != 6ull;
        call.leave(v1, as<CameraUpdateFrame>(call.sp())->vehicle);
        if (c)
            goto orbitLos;
    }
    vehicle18 = as<CameraUpdateFrame>(call.sp())->vehicle;
    call.leave(a1, vehicle18);
    c0_1 = 0x3dcccccdu; // 0.1f
    f[20] = c0_1;
    c0_01 = 0x3c23d70au; // 0.01f
    f[21] = c0_01;
    f[12] = std::bit_cast<uint32_t>(as<FVector>(viewCs + 0x10)->x);
    f[14] = c0_1;
    // type: a1 Vehicle
    f[13] = as<Vehicle>(vehicle18)->positionWord;
    f[15] = c0_01;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn1)) return;
afterSmoothEasyIn1:
    as<FVector>(viewCs + 0x10)->x = std::bit_cast<float>(static_cast<uint32_t>(easedX));
    f[14] = f[20];
    f[12] = std::bit_cast<uint32_t>(as<FVector>(viewCs + 0x10)->y);
    f[15] = f[21];
    vehicle19 = as<CameraUpdateFrame>(call.sp())->vehicle;
    call.leave(v0, vehicle19);
    // type: v0 Vehicle
    f[13] = as<Vehicle>(vehicle19)->positionWord4;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2)) return;
afterSmoothEasyIn2:
    {
        const uint32_t orbitZ2 = std::bit_cast<uint32_t>(as<FVector>(viewCs + 0x10)->z);
        const uint32_t c0_15 = 0x3e19999au; // 0.15f
        as<FVector>(viewCs + 0x10)->y = std::bit_cast<float>(static_cast<uint32_t>(easedY));
        const uint32_t raisedOrbitZ = bozo::fadd(ctx, orbitZ2, c0_15);
        as<FVector>(viewCs + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(raisedOrbitZ));
        f[1] = raisedOrbitZ;
        f[2] = c0_15;
    }
    goto viewDone;
orbitLos:
    // type: v1 Vehicle
    caughtInTrapByte = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(call.reg(v1))->caughtInTrapByte)));
    {
        const bool c = caughtInTrapByte != 0;
        call.leave(v0, as<CameraUpdateFrame>(call.sp())->vehicle);
        if (c)
            goto rearView;
    }
    viewIndex5 = as<CameraUpdateFrame>(call.sp())->viewIndex;
    call.leave(a1, viewIndex5);
    call.leave(v0, 0xc80);
    call.leave(a0, as<CameraUpdateFrame>(call.sp())->vehiclePosition);
    call.leave(a3, 1);
    viewRow.setFull(bozo::mult(ctx->hi, ctx->lo, viewIndex5, 0xc80u));
    call.leave(a1, as<CameraUpdateFrame>(call.sp())->csPosition);
    call.leave(v0, viewRow + 0xe60);
    losBuffer = thisCamera + call.reg(v0);
    hdResult = losBuffer;
    if (call.callGuest(8, kHdLosTest, kAfterHdLosTest1, {argIn64(a2, losBuffer.full())})) return;
afterHdLosTest1:
    call.leave(v1, thisCamera + call.reg(s5));
    losFlag = losBlocked.full() < 0x1ull;
    // type: v1 Camera
    element<&Camera::losClear>(call.reg(v1) + 0x4444) = losFlag;
    if (losFlag.full() == 0)
        goto viewDone;
    call.leave(a1, as<CameraUpdateFrame>(call.sp())->viewIndex);
    call.move(a0, self);
    call.move(a2, s0);
    if (call.callGuest(8, kCameraIsValidLOSResult, kAfterCameraIsValidLOSResult1)) return;
afterCameraIsValidLOSResult1:
    call.leave(a0, as<CameraUpdateFrame>(call.sp())->csPosition);
    if (validLos.full() == 0)
        goto viewDone;
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2, {argIn64(a1, losBuffer.full())})) return;
afterMathfCopyVector2:
    normalX = as<HdResult>(hdResult)->normalX;
    call.leave(at, 0x41c80000); // 25.0f
    {
        const uint32_t orbitX = std::bit_cast<uint32_t>(as<FVector>(viewCs + 0x10)->x);
        const uint32_t pushX = bozo::fmul(ctx, normalX, 0x41c80000u);
        const uint32_t orbitY = std::bit_cast<uint32_t>(as<FVector>(viewCs + 0x10)->y);
        const uint32_t orbitZ3 = std::bit_cast<uint32_t>(as<FVector>(viewCs + 0x10)->z);
        const uint32_t pushedX = bozo::fadd(ctx, orbitX, pushX);
        as<FVector>(viewCs + 0x10)->x = std::bit_cast<float>(static_cast<uint32_t>(pushedX));
        const uint32_t normalY = as<HdResult>(hdResult)->normalY;
        const uint32_t pushY = bozo::fmul(ctx, normalY, 0x41c80000u);
        const uint32_t pushedY = bozo::fadd(ctx, orbitY, pushY);
        as<FVector>(viewCs + 0x10)->y = std::bit_cast<float>(static_cast<uint32_t>(pushedY));
        const uint32_t normalZ = as<HdResult>(hdResult)->normalZ;
        const uint32_t pushZ = bozo::fmul(ctx, normalZ, 0x41c80000u);
        const uint32_t pushedZ = bozo::fadd(ctx, orbitZ3, pushZ);
        as<FVector>(viewCs + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(pushedZ));
        f[0] = pushZ;
        f[1] = pushedX;
        f[2] = pushedY;
        f[3] = pushedZ;
        f[4] = 0x41c80000u;
    }
    goto viewDone;
notOrbit:
    call.leave(v0, thisCamera + 0x4404);
    if (call.reg64(v1) == 0)
    {
        {
            const uint32_t hoodMatrix = viewCs + 0x20;
            const uint64_t cameraHoodOffset = element<&GameConst::cameraHoodOffset>(0x4e0000u + 0x4ca0);
            const uint64_t cameraHoodOffset2 = element<&GameConst::cameraHoodOffset>(0x4e4ca0u + 0x8);
            const uint32_t csPosition4 = viewCs + 0x10;
            as<CameraUpdateFrame>(call.sp())->offsetXY = cameraHoodOffset;
            as<CameraUpdateFrame>(call.sp())->offsetZW = cameraHoodOffset2;
            const uint32_t vehicle3 = as<CameraUpdateFrame>(call.sp())->vehicle;
            as<CameraUpdateFrame>(call.sp())->csPosition = csPosition4;
            const uint32_t rhs3 = vehicle3 + 0x50;
            // type: vehicle3 Vehicle
            hoodCamOffsetY = as<Vehicle>(vehicle3)->hoodCamOffsetY;
            f[0] = hoodCamOffsetY;
            as<CameraUpdateFrame>(call.sp())->offsetY = hoodCamOffsetY;
            call.leave(v0, vehicle3);
            call.leave(v1, 0x4e4ca0u);
            call.leave(a0, hoodMatrix);
            call.leave(a1, sym::hoodCamMat.address);
            call.leave(a2, rhs3);
            call.leave(s1, hoodMatrix);
            call.leave(s7, csPosition4);
        }
        if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix)) return;
    afterMathfMulMatrix:
        probePointAt = call.sp() + offsetof(CameraUpdateFrame, probePoint);
        hdResult = probePointAt;
        if (call.callGuest(8, kMathfMulTransVec, kAfterF1da2982, {argIn64(a0, call.reg64(s1)), argIn64(a2, probePointAt.full()), argIn(a1, call.sp() + offsetof(CameraUpdateFrame, offsetXY))})) return;
    afterF1da2982:
        {
            const uint32_t vehicle4 = as<CameraUpdateFrame>(call.sp())->vehicle;
            const uint32_t csPosition = as<CameraUpdateFrame>(call.sp())->csPosition;
            // type: vehicle4 Vehicle
            const uint32_t cs2 = as<Vehicle>(vehicle4)->cs;
            const uint32_t cs2Plus16 = cs2 + 0x10;
            call.leave(v0, cs2Plus16);
            call.leave(v1, cs2);
            call.leave(a0, vehicle4);
            call.leave(a1, csPosition);
        }
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x11399c))
            tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1139a0))
            tmb::decomp::lifted::ld128(call, hdResult, &vf[12]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1139a4))
            bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1139a8))
            tmb::decomp::lifted::st128(call, call.reg(a1), &vf[13]);
        // type: v1 HierCsPool
        m22 = as<HierCsPool>(call.reg(v1))->m22;
        f[1] = m22;
        c0_8 = 0x3f4ccccdu; // 0.8f
        f[0] = c0_8;
        bozo::fcompare(ctx, bozo::ps2f::lt(m22, c0_8));
        call.leave(v0, 5);
        if (!bozo::fcond(ctx))
            goto viewDone;
        // type: s4 Camera
        element<&Camera::pov>(camera) = call.reg(v0);
        goto viewDone;
    }
chaseModes:
    {
        const uint32_t resetFlag2 = call.reg(v0) + viewOffsetSaved;
        as<CameraUpdateFrame>(call.sp())->resetFlag = resetFlag2;
        reset2 = element<&Camera::reset>(resetFlag2);
        call.leave(v0, resetFlag2);
    }
    {
        const bool c = wide(reset2) == 0;
        cameraVehicle = as<CameraUpdateFrame>(call.sp())->vehicle;
        if (c)
            goto noReset;
    }
    {
        const uint32_t vector2 = call.sp() + offsetof(CameraUpdateFrame, workX);
        f[20] = 0;
        const uint32_t csMatrix4 = call.reg(s7) + 0x20;
        const uint32_t cs3 = as<Vehicle>(cameraVehicle)->cs;
        f[12] = 0u;
        f[13] = 0u;
        f[14] = as<HierCsPool>(cs3)->yaw;
        const uint32_t csPositionAt = call.reg(s7) + 0x10;
        as<CameraUpdateFrame>(call.sp())->csMatrix = csMatrix4;
        call.leave(v0, cs3);
        call.leave(a0, vector2);
        call.leave(a1, csMatrix4);
        call.leave(s0, vector2);
        hdResult = call.reg(s0);
        call.leave(s7, csPositionAt);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    {
        const uint32_t viewIndex2 = as<CameraUpdateFrame>(call.sp())->viewIndex;
        const uint64_t angles4 = call.reg64(s0);
        const uint32_t csMatrix = as<CameraUpdateFrame>(call.sp())->csMatrix;
        const uint32_t vectorOffset = viewIndex2 << 4;
        call.leave(v0, viewIndex2);
        call.leave(a0, csMatrix);
        call.leave64(a1, angles4);
        viewVectorOffset = vectorOffset;
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH2)) return;
afterMathfRotMatrixRPH2:
    call.leave(s4, thisCamera + 0x42d0);
    camera = call.reg(s4);
    call.leave(s3, thisCamera + 0x4300);
    {
        {
            const uint32_t wantedOffsetYAt = camera + viewOffsetSaved;
            const uint32_t wantedOffsetZAt = call.reg(s3) + viewOffsetSaved;
            const uint32_t vehicle5 = as<CameraUpdateFrame>(call.sp())->vehicle;
            const uint64_t s0Value4 = call.reg64(s0);
            f[13] = element<&Camera::wantedOffsetY>(wantedOffsetYAt);
            f[12] = f[20];
            f[14] = element<&Camera::wantedOffsetZ>(wantedOffsetZAt);
            const uint32_t vehiclePositionAt = vehicle5 + 0x1d0;
            as<CameraUpdateFrame>(call.sp())->csPosition = call.reg(s7);
            const uint64_t vector = s0Value4;
            camera = wantedOffsetYAt;
            call.leave(v1, vehicle5);
            call.leave64(a0, vector);
            call.leave(s3, wantedOffsetZAt);
            call.leave(s4, wantedOffsetYAt);
            call.leave(s5, vehiclePositionAt);
        }
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    {
        const uint32_t vehicle6 = as<CameraUpdateFrame>(call.sp())->vehicle;
        const uint32_t out3 = call.sp() + offsetof(CameraUpdateFrame, angleX);
        workZ3 = as<CameraUpdateFrame>(call.sp())->workZ;
        const uint64_t vector4 = call.reg64(s0);
        topHeightMid2 = as<Vehicle>(vehicle6)->topHeightMid;
        f[1] = topHeightMid2;
        const uint32_t csMatrix2 = as<CameraUpdateFrame>(call.sp())->csMatrix;
        workZ4 = bozo::fadd(ctx, workZ3, topHeightMid2);
        f[0] = workZ4;
        as<CameraUpdateFrame>(call.sp())->workZ = workZ4;
        call.leave(a0, csMatrix2);
        call.leave64(a1, vector4);
        call.leave(a2, out3);
        call.leave(s1, out3);
    }
    if (call.callGuest(8, kMathfMulTransVec, kAfterF1da2983)) return;
afterF1da2983:
    call.leave(s0, viewVectorOffset + 0x4160);
    hdResult = call.reg(s0);
    call.move(a2, s1);
    cameraPointAt = thisCamera + hdResult;
    hdResult = cameraPointAt;
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2, {argIn64(a1, call.reg64(s5)), argIn64(a0, cameraPointAt.full())})) return;
afterMathfAddVector2:
    call.leave(a0, viewVectorOffset + 0x41a0);
    call.move(a1, s0);
    call.leave(a0, thisCamera + call.reg(a0));
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector3)) return;
afterMathfCopyVector3:
    call.leave(s2, viewVectorOffset + 0x4220);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector4, {argIn64(a1, call.reg64(s5)), argIn(a0, thisCamera + call.reg(s2))})) return;
afterMathfCopyVector4:
    viewSlot = thisCamera + viewOffsetSaved;
    {
        const uint32_t resetFlag = as<CameraUpdateFrame>(call.sp())->resetFlag;
        chaseRange2 = element<&Camera::chaseRange>(viewSlot + 0x42e0);
        const uint64_t cameraBase = viewSlot.full();
        const uint64_t cameraBase2 = viewSlot.full();
        element<&Camera::reset>(resetFlag) = 0;
        element<&Camera::clippedChaseRange>(static_cast<uint32_t>(cameraBase) + 0x42f0) = chaseRange2;
        wantedOffsetZ = element<&Camera::wantedOffsetZ>(call.reg(s3));
        f[0] = wantedOffsetZ;
        element<&Camera::offsetZ>(static_cast<uint32_t>(cameraBase2) + 0x43d0) = wantedOffsetZ;
        wantedOffsetY = element<&Camera::wantedOffsetY>(camera);
        f[1] = wantedOffsetY;
        element<&Camera::offsetY>(viewSlot + 0x43c0) = wantedOffsetY;
        call.leave64(v1, cameraBase);
        call.leave64(a0, cameraBase2);
        call.leave(a1, resetFlag);
    }
    goto copyViewMatrix;
noReset:
    vehicle20 = as<CameraUpdateFrame>(call.sp())->vehicle;
    call.leave(v0, vehicle20);
    zero = 0;
    grip = as<Vehicle>(vehicle20)->grip;
    f[0] = grip;
    bozo::fcompare(ctx, bozo::ps2f::eq(grip, 0u));
    call.leave(s1, call.sp() + offsetof(CameraUpdateFrame, angleX));
    if (bozo::fcond(ctx))
    {
        {
            {
                const uint32_t cs4 = as<Vehicle>(vehicle20)->cs;
                f[0] = 0x41a00000u;
                const uint32_t vector6 = call.sp() + offsetof(CameraUpdateFrame, workX);
                const uint32_t cs4Plus32 = cs4 + 0x20;
                as<CameraUpdateFrame>(call.sp())->workX = 0u;
                as<CameraUpdateFrame>(call.sp())->workY = 0x41a00000u;
                as<CameraUpdateFrame>(call.sp())->workZ = 0u;
                const uint64_t s1Value4 = call.reg64(s1);
                const uint64_t out = s1Value4;
                camera = vector6;
                call.leave(at, 0x41a00000);
                call.leave(a0, cs4Plus32);
                call.leave(a1, vector6);
                call.leave64(a2, out);
                call.leave(s4, vector6);
            }
        }
        if (call.callGuest(8, kMathfMulTransVec, kAfterF1da2984)) return;
    afterF1da2984:
        {
            angleEpsilon = 0x3a83126fu; // 0.001f
            const uint32_t vehicle7 = as<CameraUpdateFrame>(call.sp())->vehicle;
            const uint32_t csPosition5 = call.reg(s7) + 0x10;
            const uint64_t sum21 = call.reg64(s1);
            const uint64_t rhs = call.reg64(s1);
            const uint32_t lhs2 = vehicle7 + 0x1d0;
            as<CameraUpdateFrame>(call.sp())->csPosition = csPosition5;
            angleEaseRate = 0x3e19999au; // 0.15f
            call.leave(v0, csPosition5);
            call.leave(v1, vehicle7);
            call.leave64(a0, sum21);
            call.leave(a1, lhs2);
            call.leave64(a2, rhs);
            call.leave(s2, lhs2);
        }
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector3)) return;
    afterMathfAddVector3:
        {
            angleTolerance = 0x3ca3d70au; // 0.02f
            const uint32_t csMatrix6 = call.reg(s7) + 0x20;
            const uint32_t csPosition2 = as<CameraUpdateFrame>(call.sp())->csPosition;
            const uint64_t angles2 = call.reg64(s1);
            const uint64_t s1Value8 = call.reg64(s1);
            as<CameraUpdateFrame>(call.sp())->csMatrix = csMatrix6;
            call.leave(v1, csMatrix6);
            if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint2, {argIn64(a0, angles2), argIn(a1, csPosition2), argIn64(a2, s1Value8)})) return;
        }
    afterMathfRotationFromPointToPoint2:
        {
            const uint32_t viewIndex3 = as<CameraUpdateFrame>(call.sp())->viewIndex;
            f[15] = angleEpsilon;
            f[12] = call.read<uint32_t>(call.reg(s7) + 0x60);
            f[13] = as<CameraUpdateFrame>(call.sp())->angleX;
            f[14] = 0x3db851ecu; // 0.09f
            const uint32_t vectorOffset2 = viewIndex3 << 4;
            call.leave(a0, viewIndex3);
            viewSlotOffset = vectorOffset2;
        }
        if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle4)) return;
    afterSmoothEasyInAngle4:
        call.write<uint32_t>(call.reg(s7) + 0x60, easedAngleX);
        f[15] = angleEpsilon;
        f[12] = call.read<uint32_t>(call.reg(s7) + 0x68);
        f[14] = 0x3df5c28fu; // 0.12f
        f[13] = as<CameraUpdateFrame>(call.sp())->angleZ;
        if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle5)) return;
    afterSmoothEasyInAngle5:
        call.write<uint32_t>(call.reg(s7) + 0x68, easedAngleZ);
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH3, {argIn(a1, call.reg(s7) + 0x60), argIn(a0, as<CameraUpdateFrame>(call.sp())->csMatrix)})) return;
    afterMathfRotMatrixRPH3:
        call.leave(s0, viewSlotOffset + 0x4220);
        hdResult = call.reg(s0);
        call.move(a0, s1);
        lastPositionAt = thisCamera + hdResult;
        hdResult = lastPositionAt;
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector1, {argIn64(a1, call.reg64(s2)), argIn64(a2, lastPositionAt.full())})) return;
    afterMathfSubVector1:
        call.leave(a0, as<CameraUpdateFrame>(call.sp())->csPosition);
        call.move(a2, s1);
        call.move(a1, a0);
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector4)) return;
    afterMathfAddVector4:
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector5, {argIn64(a0, lastPositionAt.full()), argIn64(a1, call.reg64(s2))})) return;
    afterMathfCopyVector5:
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2, {argIn(a2, as<CameraUpdateFrame>(call.sp())->csPosition), argIn64(a0, call.reg64(s1)), argIn64(a1, call.reg64(s2))})) return;
    afterMathfSubVector2:
        vehicle21 = as<CameraUpdateFrame>(call.sp())->vehicle;
        call.leave(a1, vehicle21);
        viewSlot = thisCamera + viewOffsetSaved;
        {
            f[12] = zero;
            // type: a1 Vehicle
            topHeightMid3 = as<Vehicle>(vehicle21)->topHeightMid;
            f[0] = topHeightMid3;
            const uint64_t vector3 = call.reg64(s4);
            // type: v0 Camera
            f[13] = element<&Camera::wantedOffsetY>(viewSlot + 0x42d0);
            f[14] = bozo::fadd(ctx, topHeightMid3, 0x40a00000u);
            call.leave(at, 0x40a00000);
            if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3, {argIn64(a0, vector3)})) return;
        }
    afterMathfSetFVector3:
        if (call.callGuest(8, kMathfMulTransVec, kAfterF1da2985, {argIn(a0, as<CameraUpdateFrame>(call.sp())->csMatrix), argIn64(a1, call.reg64(s4)), argIn64(a2, call.reg64(s1))})) return;
    afterF1da2985:
        call.move(a0, s1);
        call.move(a1, s2);
        call.move(a2, a0);
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector5)) return;
    afterMathfAddVector5:
        f[12] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7) + 0x10)->x);
        f[14] = angleEaseRate;
        f[13] = as<CameraUpdateFrame>(call.sp())->angleX;
        f[15] = angleTolerance;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn3)) return;
    afterSmoothEasyIn3:
        as<FVector>(call.reg(s7) + 0x10)->x = std::bit_cast<float>(static_cast<uint32_t>(easedX));
        f[15] = angleTolerance;
        f[12] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7) + 0x10)->y);
        f[14] = angleEaseRate;
        f[13] = as<CameraUpdateFrame>(call.sp())->angleY;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn4)) return;
    afterSmoothEasyIn4:
        as<FVector>(call.reg(s7) + 0x10)->y = std::bit_cast<float>(static_cast<uint32_t>(easedY));
        f[14] = angleEaseRate;
        f[12] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7) + 0x10)->z);
        f[15] = 0x3c23d70au; // 0.01f
        f[13] = as<CameraUpdateFrame>(call.sp())->angleZ;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn5)) return;
    afterSmoothEasyIn5:
        as<FVector>(call.reg(s7) + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(easedZ));
        call.leave(s0, viewSlotOffset + 0x4160);
        hdResult = call.reg(s0);
        cameraPointAt = thisCamera + hdResult;
        hdResult = cameraPointAt;
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector6, {argIn(a1, as<CameraUpdateFrame>(call.sp())->csPosition), argIn64(a0, cameraPointAt.full())})) return;
    afterMathfCopyVector6:
        call.leave(s3, viewSlotOffset + 0x41a0);
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector7, {argIn64(a1, cameraPointAt.full()), argIn(a0, thisCamera + call.reg(s3))})) return;
    afterMathfCopyVector7:
        viewSlot = thisCamera + viewOffsetSaved;
        // type: v0 Camera
        chaseRange3 = element<&Camera::chaseRange>(viewSlot + 0x42e0);
        f[0] = chaseRange3;
        call.move(v1, v0);
        // type: v1 Camera
        element<&Camera::clippedChaseRange>(call.reg(v1) + 0x42f0) = chaseRange3;
        goto copyViewMatrix;
    }
chase:
    {
        const uint32_t vehicle8 = as<CameraUpdateFrame>(call.sp())->vehicle;
        const uint32_t workVector5 = call.sp() + offsetof(CameraUpdateFrame, workX);
        f[12] = zero;
        f[13] = zero;
        const uint32_t cs5 = as<Vehicle>(vehicle8)->cs;
        as<CameraUpdateFrame>(call.sp())->workVector = workVector5;
        f[14] = as<HierCsPool>(cs5)->yaw;
        call.leave(v0, cs5);
        call.leave(v1, vehicle8);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4, {argIn(a0, workVector5)})) return;
    }
afterMathfSetFVector4:
    viewSlot = thisCamera + viewOffsetSaved;
    addHeight = element<&Camera::addHeight>(viewSlot + 0x4454);
    call.leave(v1, addHeight);
    call.leave(v0, 4);
    if (wide(addHeight) == 0)
        goto chaseMatrix;
    // type: s4 Camera
    pov4 = element<&Camera::pov>(camera);
    call.leave(v1, pov4);
    call.leave(a1, as<CameraUpdateFrame>(call.sp())->vehicle);
    if (wide(pov4) == call.reg64(v0))
        goto chaseMatrix;
    call.leave(v1, thisCamera + viewOffsetSaved);
    // type: v1 Camera
    {
        losClear = element<&Camera::losClear>(call.reg(v1) + 0x4444);
        // type: a1 Vehicle
        const uint32_t hierCsPool = as<Vehicle>(call.reg(a1))->cs;
        // type: hierCsPool HierCsPool
        f[13] = as<HierCsPool>(hierCsPool)->pitch;
        call.leave(v0, hierCsPool);
        call.leave(a0, losClear);
    }
    if (wide(losClear) != 0)
    {
        f[13] = zero;
    }
pitchTarget:
    bozo::fcompare(ctx, bozo::ps2f::lt(zero, f[13]));
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t rad5 = 0x3db2b8c3u; // 0.0872665f
            const uint32_t pitchTargetDown = bozo::fsub(ctx, f[13], rad5);
            bozo::fcompare(ctx, bozo::ps2f::lt(pitchTargetDown, zero));
            f[0] = rad5;
            f[13] = pitchTargetDown;
        }
    }
    else
    {
    pitchUp:
        {
            const uint32_t rad52 = 0x3db2b8c3u; // 0.0872665f
            const uint32_t pitchTargetUp = bozo::fadd(ctx, f[13], rad52);
            bozo::fcompare(ctx, bozo::ps2f::lt(zero, pitchTargetUp));
            f[0] = rad52;
            f[13] = pitchTargetUp;
        }
    }
pitchClamp:
    if (bozo::fcond(ctx))
    {
        f[13] = zero;
    }
pitchEase:
    call.leave(s0, thisCamera + 0x4330);
    hdResult = call.reg(s0);
    degToRad = 0x3c8efa35u; // 0.0174533f
    f[14] = degToRad;
    call.leave(v0, hdResult + viewOffsetSaved);
    {
         // type: v0 Camera 0x4330
        const uint32_t pitch = element<&Camera::pitch>(call.reg(v0));
        const uint32_t pitchError = bozo::fsub(ctx, f[13], pitch);
        bozo::fcompare(ctx, bozo::ps2f::lt(degToRad, pitchError));
        f[0] = pitchError;
    }
    if (!bozo::fcond(ctx))
    {
        absPitchError = f[0] & 0x7FFFFFFFu;
    }
    else
    {
        f[14] = 0x3e4ccccdu; // 0.2f
        call.leave(s0, hdResult + viewOffsetSaved);
        hdResult = call.reg(s0);
        goto pitchStore;
    }
pitchSlow:
    {
        const uint32_t c0_2 = 0x3e4ccccdu; // 0.2f
        const uint32_t scaledPitchError = bozo::fmul(ctx, absPitchError, c0_2);
        const uint32_t pitchStep = bozo::fdiv(ctx, scaledPitchError, f[14]);
        f[0] = scaledPitchError;
        f[1] = c0_2;
        f[14] = pitchStep;
    }
    call.leave(s0, hdResult + viewOffsetSaved);
    hdResult = call.reg(s0);
pitchStore:
    f[15] = 0x3a83126fu; // 0.001f
    // type: s0 Camera 0x4330
    f[12] = element<&Camera::pitch>(hdResult);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn6)) return;
afterSmoothEasyIn6:
    // type: s0 Camera 0x4330
    element<&Camera::pitch>(hdResult) = easedPitch;
    as<CameraUpdateFrame>(call.sp())->workX = easedPitch;
chaseMatrix:
    call.leave(a1, as<CameraUpdateFrame>(call.sp())->workVector);
    call.move(a0, sp);
    offsetYArray = thisCamera + 0x43c0;
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH4)) return;
afterMathfRotMatrixRPH4:
    call.leave(s0, offsetYArray + viewOffsetSaved);
    hdResult = call.reg(s0);
    call.leave(v0, thisCamera + 0x42d0);
    as<CameraUpdateFrame>(call.sp())->wantedOffsetYArray = call.reg(v0);
    call.leave(v0, call.reg(v0) + viewOffsetSaved);
    offsetY2 = element<&Camera::offsetY>(hdResult);
    f[12] = offsetY2;
    wantedOffsetY2 = element<&Camera::wantedOffsetY>(call.reg(v0));
    f[13] = wantedOffsetY2;
    bozo::fcompare(ctx, bozo::ps2f::eq(offsetY2, wantedOffsetY2));
    call.leave(a0, thisCamera + 0x42e0);
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, thisCamera + 0x43d0);
        f[14] = 0x3d8f5c29u; // 0.07f
        f[15] = 0x3dcccccdu; // 0.1f
        as<CameraUpdateFrame>(call.sp())->offsetZArray = call.reg(v1);
        as<CameraUpdateFrame>(call.sp())->chaseRangeArray = call.reg(a0);
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn7)) return;
    afterSmoothEasyIn7:
        {
            chaseRangeArray = as<CameraUpdateFrame>(call.sp())->chaseRangeArray;
            const uint32_t offsetZArray = as<CameraUpdateFrame>(call.sp())->offsetZArray;
            // type: s0 Camera 0x43c0
            element<&Camera::offsetY>(hdResult) = easedOffsetY;
            const uint32_t offsetZAt = offsetZArray + call.reg(s5);
            {
                const uint32_t easedYSquared = bozo::fmul(ctx, easedOffsetY, easedOffsetY);
                 // type: offsetZAt Camera 0x43d0
                const uint32_t offsetZ = element<&Camera::offsetZ>(offsetZAt);
                const uint32_t currentZSquared = bozo::fmul(ctx, offsetZ, offsetZ);
                const uint32_t lengthSquaredAfterY = bozo::fadd(ctx, easedYSquared, currentZSquared);
                const uint32_t root = bozo::fsqrt(ctx, lengthSquaredAfterY);
                f[0] = root;
                f[1] = currentZSquared;
                f[12] = lengthSquaredAfterY;
            }
            call.leave(v0, offsetZAt);
            call.leave(v1, offsetZArray);
            call.leave(a1, chaseRangeArray);
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[0]));
        call.leave(s1, chaseRangeArray + call.reg(s5));
        if (!bozo::fcond(ctx))
        {
            if (call.callGuest(8, kSqrtf, kAfterSqrtf1)) return;
        }
    afterSqrtf1:
        // type: s1 Camera 0x42e0
        element<&Camera::chaseRange>(call.reg(s1)) = sqrtRange;
    }
    else
    {
    heightSteady:
        call.leave(a1, thisCamera + 0x43d0);
        as<CameraUpdateFrame>(call.sp())->chaseRangeArray = call.reg(a0);
        as<CameraUpdateFrame>(call.sp())->offsetZArray = call.reg(a1);
    }
distance:
    offsetZArray4 = as<CameraUpdateFrame>(call.sp())->offsetZArray;
    call.leave(v0, offsetZArray4);
    wantedOffsetZArray = thisCamera + 0x4300;
    {
        const uint32_t offsetZAt2 = offsetZArray4 + viewOffsetSaved;
        const uint32_t wantedOffsetZAt2 = wantedOffsetZArray + viewOffsetSaved;
        offsetZNow = element<&Camera::offsetZ>(offsetZAt2);
        targetOffsetZ = element<&Camera::wantedOffsetZ>(wantedOffsetZAt2);
        call.leave(v0, wantedOffsetZAt2);
        call.leave(s0, offsetZAt2);
        hdResult = call.reg(s0);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(offsetZNow, targetOffsetZ));
    call.leave(a0, as<CameraUpdateFrame>(call.sp())->viewIndex);
    if (!bozo::fcond(ctx))
    {
        {
            const uint32_t chaseRangeArray2 = as<CameraUpdateFrame>(call.sp())->chaseRangeArray;
            f[14] = 0x3d8f5c29u; // 0.07f
            f[15] = 0x3dcccccdu; // 0.1f
            const uint32_t chaseRangeAt = chaseRangeArray2 + call.reg(s5);
            call.leave(v1, chaseRangeArray2);
            chaseRangeSlot = chaseRangeAt;
        }
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn8)) return;
    afterSmoothEasyIn8:
        // type: s0 Camera 0x43d0
        element<&Camera::offsetZ>(hdResult) = easedOffsetZ;
        call.leave(v0, offsetYArray + call.reg(s5));
        {
            const uint32_t easedZSquared = bozo::fmul(ctx, easedOffsetZ, easedOffsetZ);
             // type: v0 Camera 0x43c0
            const uint32_t offsetY = element<&Camera::offsetY>(call.reg(v0));
            const uint32_t currentYSquared = bozo::fmul(ctx, offsetY, offsetY);
            const uint32_t lengthSquaredAfterZ = bozo::fadd(ctx, currentYSquared, easedZSquared);
            const uint32_t root2 = bozo::fsqrt(ctx, lengthSquaredAfterZ);
            bozo::fcompare(ctx, bozo::ps2f::eq(root2, root2));
            f[0] = root2;
            f[1] = currentYSquared;
            f[12] = lengthSquaredAfterZ;
        }
        if (bozo::fcond(ctx))
        {
            // type: s1 Camera 0x42e0
            element<&Camera::chaseRange>(chaseRangeSlot) = f[0];
        }
        else
        {
            if (call.callGuest(8, kSqrtf, kAfterSqrtf2)) return;
        afterSqrtf2:
            // type: s1 Camera 0x42e0
            element<&Camera::chaseRange>(chaseRangeSlot) = sqrtRange;
        }
    distanceStored:
        viewNumber = as<CameraUpdateFrame>(call.sp())->viewIndex;
    }
cameraPoint:
    {
        offsetYAt = offsetYArray + viewOffsetSaved;
        offsetZArray2 = as<CameraUpdateFrame>(call.sp())->offsetZArray;
        viewOffset168 = viewNumber << 4;
        as<CameraUpdateFrame>(call.sp())->viewOffset16 = viewOffset168;
        call.leave(v0, offsetYAt);
        call.leave(a0, viewOffset168);
        call.leave(a1, offsetZArray2);
    }
    viewVectorBase = thisCamera + viewOffset168;
    call.leave(v1, offsetZArray2 + viewOffsetSaved);
    call.leave(s0, viewOffset168 + 0x4160);
    hdResult = call.reg(s0);
    offsetY3 = element<&Camera::offsetY>(offsetYAt);
    cameraPointAt = thisCamera + hdResult;
    hdResult = cameraPointAt;
    {
        {
            blurY = std::bit_cast<uint32_t>(element<&Camera::blur>(viewVectorBase + 0x4260).y);
            const uint64_t a0Value4 = wide(viewOffset168);
            const uint32_t vehicle9 = as<CameraUpdateFrame>(call.sp())->vehicle;
            const uint64_t s0Value7 = cameraPointAt.full();
            blurZ = std::bit_cast<uint32_t>(element<&Camera::blur>(viewVectorBase + 0x4260).z);
            blurredOffsetY = bozo::fadd(ctx, offsetY3, blurY);
            blurX = std::bit_cast<uint32_t>(element<&Camera::blur>(viewVectorBase + 0x4260).x);
            const uint32_t vehiclePositionChase4 = vehicle9 + 0x1d0;
            as<CameraUpdateFrame>(call.sp())->vehiclePositionChase = vehiclePositionChase4;
            const uint64_t matrixAt = call.reg64(sp);
            const uint64_t matrix = matrixAt;
            const uint64_t out2 = s0Value7;
            const uint64_t s4Value5 = a0Value4;
            camera = static_cast<uint32_t>(s4Value5);
            call.leave(v0, vehiclePositionChase4);
            call.leave64(a0, matrix);
            call.leave64(a2, out2);
            call.leave64(s4, s4Value5);
        }
    }
    call.leave(v0, thisCamera + 0x4340);
    as<CameraUpdateFrame>(call.sp())->workX = blurX;
    as<CameraUpdateFrame>(call.sp())->workY = blurredOffsetY;
    as<CameraUpdateFrame>(call.sp())->groundLiftArray = call.reg(v0);
    call.leave(a1, as<CameraUpdateFrame>(call.sp())->workVector);
    {
        const uint32_t offsetZ2 = element<&Camera::offsetZ>(call.reg(v1));
        const uint32_t blurredOffsetZ = bozo::fadd(ctx, offsetZ2, blurZ);
        as<CameraUpdateFrame>(call.sp())->workZ = blurredOffsetZ;
        f[0] = blurredOffsetZ;
    }
    if (call.callGuest(8, kMathfMulTransVec, kAfterF1da2986)) return;
afterF1da2986:
    call.move(a0, s0);
    call.leave(a2, as<CameraUpdateFrame>(call.sp())->vehiclePositionChase);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector6)) return;
afterMathfAddVector6:
    {
        const uint32_t angleVector6 = call.sp() + offsetof(CameraUpdateFrame, angleX);
        const uint32_t vehicle10 = as<CameraUpdateFrame>(call.sp())->vehicle;
        as<CameraUpdateFrame>(call.sp())->angleVector = angleVector6;
        const uint32_t groundLiftArray = as<CameraUpdateFrame>(call.sp())->groundLiftArray;
        topHeightMid4 = as<Vehicle>(vehicle10)->topHeightMid;
        eyeTargetZ = std::bit_cast<uint32_t>(element<&Camera::eyeTarget>(viewVectorBase + 0x4160).z);
        groundLiftAt = groundLiftArray + viewOffsetSaved;
        const uint32_t viewOffset16 = as<CameraUpdateFrame>(call.sp())->viewOffset16;
        raisedEyeZ = bozo::fadd(ctx, eyeTargetZ, topHeightMid4);
        const uint32_t angleVector = as<CameraUpdateFrame>(call.sp())->angleVector;
        const uint32_t vehiclePositionChase = as<CameraUpdateFrame>(call.sp())->vehiclePositionChase;
        destinationOffset = viewOffset16 + 0x4220;
        call.leave(v0, groundLiftAt);
        call.leave(v1, viewOffset16);
        call.leave(a0, angleVector);
        call.leave(a1, vehiclePositionChase);
        call.leave(s0, destinationOffset);
        hdResult = call.reg(s0);
    }
    lastPositionAt = thisCamera + destinationOffset;
    hdResult = lastPositionAt;
    element<&Camera::eyeTarget>(viewVectorBase + 0x4160).z = std::bit_cast<float>(static_cast<uint32_t>(raisedEyeZ));
    call.move(a2, s0);
    {
        const uint32_t groundLift = element<&Camera::groundLift>(groundLiftAt);
        const uint32_t liftedEyeZ = bozo::fadd(ctx, raisedEyeZ, groundLift);
        element<&Camera::eyeTarget>(viewVectorBase + 0x4160).z = std::bit_cast<float>(static_cast<uint32_t>(liftedEyeZ));
        f[0] = groundLift;
        f[1] = liftedEyeZ;
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector3)) return;
afterMathfSubVector3:
    {
        const uint32_t viewOffset162 = as<CameraUpdateFrame>(call.sp())->viewOffset16;
        const uint32_t angleVector2 = as<CameraUpdateFrame>(call.sp())->angleVector;
        eyeOffset = viewOffset162 + 0x41a0;
        call.leave(a0, eyeOffset);
        call.leave(a1, viewOffset162);
        call.leave(a2, angleVector2);
    }
    call.leave(a0, thisCamera + eyeOffset);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector7)) return;
afterMathfAddVector7:
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector8, {argIn(a1, as<CameraUpdateFrame>(call.sp())->vehiclePositionChase), argIn64(a0, lastPositionAt.full())})) return;
afterMathfCopyVector8:
    {
        vehicle11 = as<CameraUpdateFrame>(call.sp())->vehicle;
        steering = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle11)->steering));
        call.leave64(v0, steering);
        call.leave(v1, vehicle11);
    }
    {
        const bool c = steering == 0;
        viewEntry = thisCamera + call.reg(s5);
        if (!c)
        {
            {
                const uint32_t angularStepWord8 = as<Vehicle>(vehicle11)->angularStepWord8;
                const uint32_t transSmoother = element<&Camera::transSmoother>(viewEntry + 0x4310);
                const uint32_t absAngularStep = angularStepWord8 & 0x7FFFFFFFu;
                const uint32_t yawRate = as<Vehicle>(vehicle11)->yawRate;
                const uint32_t steerSmoothProduct = bozo::fmul(ctx, transSmoother, absAngularStep);
                const uint32_t steerSmoothStep = bozo::fdiv(ctx, steerSmoothProduct, yawRate);
                const uint32_t steerLookSpeed = bozo::fadd(ctx, transSmoother, steerSmoothStep);
                f[0] = steerSmoothStep;
                f[1] = yawRate;
                f[2] = transSmoother;
                f[13] = steerLookSpeed;
            }
            goto easeLook;
        }
    }
lookSpeedFromPoints:
    {
        const uint32_t eyeY = std::bit_cast<uint32_t>(element<&Camera::eye>(viewVectorBase + 0x41a0).y);
        const uint32_t eyeTargetX = std::bit_cast<uint32_t>(element<&Camera::eyeTarget>(viewVectorBase + 0x4160).x);
        const uint32_t eyeX = std::bit_cast<uint32_t>(element<&Camera::eye>(viewVectorBase + 0x41a0).x);
        const uint32_t eyeTargetY = std::bit_cast<uint32_t>(element<&Camera::eyeTarget>(viewVectorBase + 0x4160).y);
        const uint32_t lookDeltaX = bozo::fsub(ctx, eyeTargetX, eyeX);
        const uint32_t lookDeltaY = bozo::fsub(ctx, eyeTargetY, eyeY);
        const uint32_t absLookDeltaX = lookDeltaX & 0x7FFFFFFFu;
        absLookDeltaY = lookDeltaY & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absLookDeltaX, absLookDeltaY));
        f[0] = absLookDeltaX;
        f[1] = eyeX;
        f[2] = absLookDeltaY;
        f[3] = absLookDeltaX;
    }
    if (bozo::fcond(ctx))
    {
        f[3] = absLookDeltaY;
    }
lookSpeedLimit:
    call.leave(at, 0x41200000); // 10.0f
    f[2] = 0x41200000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], 0x41200000u));
    viewEntry = thisCamera + call.reg(s5);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t transSmoother2 = element<&Camera::transSmoother>(viewEntry + 0x4310);
            const uint32_t pointsSmoothProduct = bozo::fmul(ctx, transSmoother2, f[3]);
            const uint32_t pointsSmoothStep = bozo::fdiv(ctx, pointsSmoothProduct, 0x41200000u);
            const uint32_t pointsLookSpeed = bozo::fadd(ctx, transSmoother2, pointsSmoothStep);
            f[0] = pointsSmoothStep;
            f[1] = transSmoother2;
            f[13] = pointsLookSpeed;
        }
    }
    else
    {
    lookSpeedFull:
        {
            const uint32_t transSmoother3 = element<&Camera::transSmoother>(viewEntry + 0x4310);
            const uint32_t fullLookSpeed = bozo::fadd(ctx, transSmoother3, transSmoother3);
            f[0] = transSmoother3;
            f[13] = fullLookSpeed;
        }
    }
easeLook:
    call.leave(s0, thisCamera + 0x4320);
    hdResult = call.reg(s0);
    viewOffset169 = as<CameraUpdateFrame>(call.sp())->viewOffset16;
    call.leave(a0, viewOffset169);
    call.leave(s0, hdResult + viewOffsetSaved);
    hdResult = call.reg(s0);
    f[14] = 0x3d23d70au; // 0.04f
    f[15] = 0x38d1b717u; // 0.0001f
    viewVectorBase = thisCamera + viewOffset169;
    f[20] = 0x3c23d70au; // 0.01f
    f[12] = element<&Camera::lookEaseRate>(hdResult);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn9)) return;
afterSmoothEasyIn9:
    element<&Camera::lookEaseRate>(hdResult) = easedLookRate;
    f[15] = f[20];
    f[14] = easedLookRate;
    f[12] = std::bit_cast<uint32_t>(element<&Camera::eye>(viewVectorBase + 0x41a0).x);
    f[13] = std::bit_cast<uint32_t>(element<&Camera::eyeTarget>(viewVectorBase + 0x4160).x);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn10)) return;
afterSmoothEasyIn10:
    element<&Camera::eye>(viewVectorBase + 0x41a0).x = std::bit_cast<float>(static_cast<uint32_t>(easedEyeX));
    f[15] = f[20];
    f[12] = std::bit_cast<uint32_t>(element<&Camera::eye>(viewVectorBase + 0x41a0).y);
    f[14] = element<&Camera::lookEaseRate>(hdResult);
    f[13] = std::bit_cast<uint32_t>(element<&Camera::eyeTarget>(viewVectorBase + 0x4160).y);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn11)) return;
afterSmoothEasyIn11:
    {
        element<&Camera::eye>(viewVectorBase + 0x41a0).y = std::bit_cast<float>(static_cast<uint32_t>(easedEyeY));
        const uint32_t offsetYAt2 = offsetYArray + viewOffsetSaved;
        const uint32_t wantedOffsetYArray = as<CameraUpdateFrame>(call.sp())->wantedOffsetYArray;
        currentOffsetY = element<&Camera::offsetY>(offsetYAt2);
        const uint32_t wantedOffsetYAt2 = wantedOffsetYArray + viewOffsetSaved;
        wantedY = element<&Camera::wantedOffsetY>(wantedOffsetYAt2);
        call.leave(v0, offsetYAt2);
        call.leave(v1, wantedOffsetYAt2);
        call.leave(a1, wantedOffsetYArray);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(currentOffsetY, wantedY));
    offsetZArray5 = as<CameraUpdateFrame>(call.sp())->offsetZArray;
    call.leave(a0, offsetZArray5);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t wantedOffsetZAt3 = wantedOffsetZArray + call.reg(s5);
            wantedZ = element<&Camera::wantedOffsetZ>(wantedOffsetZAt3);
            const uint32_t offsetZAt3 = offsetZArray5 + call.reg(s5);
            currentOffsetZ = element<&Camera::offsetZ>(offsetZAt3);
            call.leave(v0, offsetZAt3);
            call.leave(v1, wantedOffsetZAt3);
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(currentOffsetZ, wantedZ));
        if (!bozo::fcond(ctx))
            goto zoomRate;
        {
            const uint32_t eyeZ = std::bit_cast<uint32_t>(element<&Camera::eye>(viewVectorBase + 0x41a0).z);
            const uint32_t targetEyeZ = std::bit_cast<uint32_t>(element<&Camera::eyeTarget>(viewVectorBase + 0x4160).z);
            c0_05 = 0x3d4ccccdu; // 0.05f
            const uint32_t eyeDeltaZ = bozo::fsub(ctx, targetEyeZ, eyeZ);
            const uint32_t absEyeDeltaZ = eyeDeltaZ & 0x7FFFFFFFu;
            const uint32_t scaledEyeDeltaZ = bozo::fmul(ctx, absEyeDeltaZ, f[20]);
            bozo::fcompare(ctx, bozo::ps2f::lt(scaledEyeDeltaZ, c0_05));
            f[0] = absEyeDeltaZ;
            f[1] = targetEyeZ;
            f[2] = eyeZ;
            f[3] = c0_05;
            f[13] = scaledEyeDeltaZ;
        }
        if (bozo::fcond(ctx))
        {
            f[13] = c0_05;
            goto zoomRateClamped;
        }
        call.leave(a1, as<CameraUpdateFrame>(call.sp())->viewOffset16);
        goto zoomEase;
    }
zoomRate:
    f[13] = 0x3d23d70au; // 0.04f
zoomRateClamped:
    call.leave(a1, as<CameraUpdateFrame>(call.sp())->viewOffset16);
zoomEase:
    f[14] = f[13];
    f[15] = 0x3c23d70au; // 0.01f
    call.leave(s0, thisCamera + call.reg(a1));
    hdResult = call.reg(s0);
    f[12] = std::bit_cast<uint32_t>(element<&Camera::eye>(hdResult + 0x41a0).z);
    f[13] = std::bit_cast<uint32_t>(element<&Camera::eyeTarget>(hdResult + 0x4160).z);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn12)) return;
afterSmoothEasyIn12:
    call.leave(v1, thisCamera + viewOffsetSaved);
    element<&Camera::eye>(hdResult + 0x41a0).z = std::bit_cast<float>(static_cast<uint32_t>(easedEyeZ));
    collisionA = element<&Camera::collisionA>(call.reg(v1) + 0x43e4);
    call.leave(v0, collisionA);
    call.leave(v1, as<CameraUpdateFrame>(call.sp())->chaseRangeArray);
    if (wide(collisionA) == 0)
        goto noLosTests;
    {
        const uint32_t destination2 = call.sp() + offsetof(CameraUpdateFrame, offsetXY);
        const uint32_t vehiclePositionChase2 = as<CameraUpdateFrame>(call.sp())->vehiclePositionChase;
        const uint32_t chaseRangeAt2 = call.reg(v1) + call.reg(s5);
        clearRange = element<&Camera::chaseRange>(chaseRangeAt2);
        call.leave(v0, chaseRangeAt2);
        call.leave(a0, destination2);
        call.leave(a1, vehiclePositionChase2);
        call.leave(s2, destination2);
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector9)) return;
afterMathfCopyVector9:
    viewIndex6 = as<CameraUpdateFrame>(call.sp())->viewIndex;
    call.leave(a0, viewIndex6);
    call.leave(v0, 0xc80);
    vehicle22 = as<CameraUpdateFrame>(call.sp())->vehicle;
    call.leave(a1, vehicle22);
    call.leave(a3, 1);
    as<CameraUpdateFrame>(call.sp())->losHit = 0;
    viewRow.setFull(bozo::mult(ctx->hi, ctx->lo, viewIndex6, 0xc80u));
    offsetZ3 = as<CameraUpdateFrame>(call.sp())->offsetZ;
    call.move(a0, s2);
    topHeightMid5 = as<Vehicle>(vehicle22)->topHeightMid;
    f[0] = topHeightMid5;
    call.leave(a1, camera + 0x41a0);
    offsetZ4 = bozo::fadd(ctx, offsetZ3, topHeightMid5);
    f[1] = offsetZ4;
    call.leave(v0, viewRow + 0xe60);
    losBuffer = thisCamera + call.reg(v0);
    hdResult = losBuffer;
    call.leave(a1, thisCamera + call.reg(a1));
    call.move(a2, s0);
    as<CameraUpdateFrame>(call.sp())->offsetZ = offsetZ4;
    if (call.callGuest(8, kHdLosTest, kAfterHdLosTest2)) return;
afterHdLosTest2:
    call.leave(a0, thisCamera + 0x42f0);
    if (losBlocked.full() == 0)
    {
        call.leave(a1, as<CameraUpdateFrame>(call.sp())->viewIndex);
        call.move(a0, self);
        call.move(a2, s0);
        if (call.callGuest(8, kCameraIsValidLOSResult, kAfterCameraIsValidLOSResult2)) return;
    afterCameraIsValidLOSResult2:
        losClearArray = thisCamera + 0x4444;
        if (validLos.full() != 0)
        {
            {
                const uint32_t losClearAt = losClearArray + call.reg(s5);
                const uint64_t pointA3 = losBuffer.full();
                element<&Camera::losClear>(losClearAt) = 1u;
                const uint64_t pointB3 = call.reg64(s2);
                call.leave(v0, losClearAt);
                call.leave(v1, 1);
                if (call.callGuest(8, kMathfDist3, kAfterMathfDist31, {argIn64(a0, pointA3), argIn64(a1, pointB3)})) return;
            }
        afterMathfDist31:
            call.leave(v0, thisCamera + 0x42f0);
            clippedChaseRange2 = centreHitDist;
            f[13] = clippedChaseRange2;
            as<CameraUpdateFrame>(call.sp())->clippedChaseRangeArray = call.reg(v0);
            clippedSlot = call.reg(v0) + call.reg(s5);
            clippedChaseRange3 = element<&Camera::clippedChaseRange>(clippedSlot);
            f[0] = clippedChaseRange3;
            bozo::fcompare(ctx, bozo::ps2f::lt(clippedChaseRange2, clippedChaseRange3));
            viewEntry = thisCamera + call.reg(s5);
            if (bozo::fcond(ctx))
            {
                f[1] = 0;
                collisionX = element<&Camera::collisionX>(viewEntry + 0x4380);
                f[0] = collisionX;
                bozo::fcompare(ctx, bozo::ps2f::eq(collisionX, 0u));
                if (!bozo::fcond(ctx))
                {
                    element<&Camera::clippedChaseRange>(clippedSlot) = clippedChaseRange2;
                }
            }
        centreProbeDone:
            clearRange = f[13];
            goto sideProbes;
        }
    centreBlocked:
        call.leave(v1, thisCamera + 0x42f0);
        as<CameraUpdateFrame>(call.sp())->clippedChaseRangeArray = call.reg(v1);
        call.leave(v0, losClearArray + call.reg(s5));
        // type: v0 Camera 0x4444
        element<&Camera::losClear>(call.reg(v0)) = 0;
    }
    else
    {
    centreHit:
        call.leave(s3, thisCamera + 0x4444);
        as<CameraUpdateFrame>(call.sp())->clippedChaseRangeArray = call.reg(a0);
    }
sideProbes:
    {
        const uint32_t viewOffset163 = as<CameraUpdateFrame>(call.sp())->viewOffset16;
        const uint32_t sideLosResult = call.sp() + offsetof(CameraUpdateFrame, losResult);
        const uint64_t from3 = call.reg64(s2);
        losTargetOffset = viewOffset163 + 0x4160;
        call.leave(v0, viewOffset163);
        call.leave64(a0, from3);
        call.leave(a1, losTargetOffset);
        call.leave(a2, sideLosResult);
        call.leave(a3, 1);
        call.leave(s1, sideLosResult);
    }
    if (call.callGuest(8, kHdLosTest, kAfterHdLosTest3, {argIn(a1, thisCamera + losTargetOffset)})) return;
afterHdLosTest3:
    call.leave(a0, as<CameraUpdateFrame>(call.sp())->vehicle);
    if (losBlocked.full() == 0)
    {
        call.leave(a1, as<CameraUpdateFrame>(call.sp())->viewIndex);
        call.move(a0, self);
        call.move(a2, s1);
        if (call.callGuest(8, kCameraIsValidLOSResult, kAfterCameraIsValidLOSResult3)) return;
    afterCameraIsValidLOSResult3:
        call.move(a0, s1);
        if (validLos.full() != 0)
        {
            if (call.callGuest(8, kMathfDist3, kAfterMathfDist32, {argIn(a1, call.sp() + offsetof(CameraUpdateFrame, offsetXY))})) return;
        afterMathfDist32:
            bozo::fcompare(ctx, bozo::ps2f::lt(sideHitDist, clearRange));
            call.leave(v1, 1);
            as<CameraUpdateFrame>(call.sp())->losHit = 1u;
            if (bozo::fcond(ctx))
            {
                clearRange = sideHitDist;
            }
        }
    leftProbeDone:
        followedVehicle = as<CameraUpdateFrame>(call.sp())->vehicle;
    }
rightProbe:
    {
        {
            f[0] = 0x3f000000u;
            bodyWidth = as<Vehicle>(followedVehicle)->bodyWidth;
            const uint32_t vehicle12 = as<CameraUpdateFrame>(call.sp())->vehicle;
            negBodyWidth = bodyWidth ^ 0x80000000;
            const uint32_t workVector = as<CameraUpdateFrame>(call.sp())->workVector;
            f[13] = as<Vehicle>(vehicle12)->bodyRearY;
            const uint32_t orientationRightAt = vehicle12 + offsetof(Vehicle, orientationRight);
            f[14] = 0;
            f[12] = bozo::fmul(ctx, negBodyWidth, 0x3f000000u);
            camera = orientationRightAt;
            call.leave(at, 0x3f000000);
            call.leave(a0, workVector);
            call.leave(a1, vehicle12);
            call.leave(s4, orientationRightAt);
        }
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5)) return;
afterMathfSetFVector5:
    probePointAt = call.sp() + offsetof(CameraUpdateFrame, probePoint);
    hdResult = probePointAt;
    if (call.callGuest(8, kMathfMulTransVec, kAfterF1da2987, {argIn(a1, as<CameraUpdateFrame>(call.sp())->workVector), argIn64(a0, call.reg64(s4)), argIn64(a2, probePointAt.full())})) return;
afterF1da2987:
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector8, {argIn64(a0, probePointAt.full()), argIn64(a1, probePointAt.full()), argIn64(a2, call.reg64(s2))})) return;
afterMathfAddVector8:
    {
        const uint32_t viewOffset164 = as<CameraUpdateFrame>(call.sp())->viewOffset16;
        const uint64_t from = probePointAt.full();
        const uint32_t probeLosResult = call.sp() + offsetof(CameraUpdateFrame, losResult);
        losTargetOffset2 = viewOffset164 + 0x4160;
        call.leave(v0, viewOffset164);
        call.leave64(a0, from);
        call.leave(a1, losTargetOffset2);
        call.leave(a2, probeLosResult);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kHdLosTest, kAfterHdLosTest4, {argIn(a1, thisCamera + losTargetOffset2)})) return;
afterHdLosTest4:
    call.leave(a0, as<CameraUpdateFrame>(call.sp())->vehicle);
    if (losBlocked.full() == 0)
    {
        call.leave(a1, as<CameraUpdateFrame>(call.sp())->viewIndex);
        call.move(a0, self);
        call.move(a2, s1);
        if (call.callGuest(8, kCameraIsValidLOSResult, kAfterCameraIsValidLOSResult4)) return;
    afterCameraIsValidLOSResult4:
        call.move(a0, s1);
        if (validLos.full() != 0)
        {
            if (call.callGuest(8, kMathfDist3, kAfterMathfDist33, {argIn64(a1, probePointAt.full())})) return;
        afterMathfDist33:
            {
                probeLength = probeSpan;
                as<CameraUpdateFrame>(call.sp())->losHit = 1u;
                const uint64_t pointA = probePointAt.full();
                const uint32_t pointB = call.sp() + offsetof(CameraUpdateFrame, offsetXY);
                call.leave(v1, 1);
                if (call.callGuest(8, kMathfDist3, kAfterMathfDist34, {argIn64(a0, pointA), argIn(a1, pointB)})) return;
            }
        afterMathfDist34:
            probeReach = bozo::fadd(ctx, probeLength, hitSpan);
            probeLength = probeReach;
            bozo::fcompare(ctx, bozo::ps2f::lt(probeReach, clearRange));
            if (bozo::fcond(ctx))
            {
                clearRange = probeReach;
            }
        }
    rightProbeDone:
        followedVehicle = as<CameraUpdateFrame>(call.sp())->vehicle;
    }
thirdProbe:
    {
        f[0] = 0x3f000000u;
        bodyWidth2 = as<Vehicle>(followedVehicle)->bodyWidth;
        const uint32_t vehicle13 = as<CameraUpdateFrame>(call.sp())->vehicle;
        f[12] = bozo::fmul(ctx, bodyWidth2, 0x3f000000u);
        const uint32_t workVector2 = as<CameraUpdateFrame>(call.sp())->workVector;
        f[14] = 0;
        f[13] = as<Vehicle>(vehicle13)->bodyRearY;
        call.leave(at, 0x3f000000);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector6, {argIn(a0, workVector2), argIn(a1, vehicle13)})) return;
    }
afterMathfSetFVector6:
    rearProbePointAt = call.sp() + offsetof(CameraUpdateFrame, rearProbePoint);
    hdResult = rearProbePointAt;
    if (call.callGuest(8, kMathfMulTransVec, kAfterF1da2988, {argIn(a1, as<CameraUpdateFrame>(call.sp())->workVector), argIn64(a0, call.reg64(s4)), argIn64(a2, rearProbePointAt.full())})) return;
afterF1da2988:
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector9, {argIn64(a0, rearProbePointAt.full()), argIn64(a1, rearProbePointAt.full()), argIn64(a2, call.reg64(s2))})) return;
afterMathfAddVector9:
    {
        const uint32_t viewOffset165 = as<CameraUpdateFrame>(call.sp())->viewOffset16;
        const uint32_t probeLosResult2 = call.sp() + offsetof(CameraUpdateFrame, losResult);
        const uint64_t from2 = rearProbePointAt.full();
        losTargetOffset3 = viewOffset165 + 0x4160;
        call.leave(v0, viewOffset165);
        call.leave64(a0, from2);
        call.leave(a1, losTargetOffset3);
        call.leave(a2, probeLosResult2);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kHdLosTest, kAfterHdLosTest5, {argIn(a1, thisCamera + losTargetOffset3)})) return;
afterHdLosTest5:
    {
        const bool c = losBlocked.full() != 0;
        call.leave(v0, call.reg(s3) + viewOffsetSaved);
        if (c)
            goto probesDone;
    }
    call.leave(a1, as<CameraUpdateFrame>(call.sp())->viewIndex);
    call.move(a0, self);
    call.move(a2, s1);
    if (call.callGuest(8, kCameraIsValidLOSResult, kAfterCameraIsValidLOSResult5)) return;
afterCameraIsValidLOSResult5:
    call.move(a0, s1);
    if (validLos.full() != 0)
    {
        if (call.callGuest(8, kMathfDist3, kAfterMathfDist35, {argIn64(a1, rearProbePointAt.full())})) return;
    afterMathfDist35:
        {
            probeLength = probeSpan;
            as<CameraUpdateFrame>(call.sp())->losHit = 1u;
            const uint64_t pointA2 = rearProbePointAt.full();
            const uint32_t pointB2 = call.sp() + offsetof(CameraUpdateFrame, offsetXY);
            call.leave(v1, 1);
            if (call.callGuest(8, kMathfDist3, kAfterMathfDist36, {argIn64(a0, pointA2), argIn(a1, pointB2)})) return;
        }
    afterMathfDist36:
        probeReach2 = bozo::fadd(ctx, probeLength, hitSpan);
        probeLength = probeReach2;
        bozo::fcompare(ctx, bozo::ps2f::lt(probeReach2, clearRange));
        if (bozo::fcond(ctx))
        {
            clearRange = probeReach2;
        }
    }
thirdProbeDone:
    call.leave(v0, call.reg(s3) + viewOffsetSaved);
probesDone:
    losClear2 = element<&Camera::losClear>(call.reg(v0));
    call.leave(v1, losClear2);
    call.leave(a1, as<CameraUpdateFrame>(call.sp())->clippedChaseRangeArray);
    if (wide(losClear2) == 0)
    {
        losHit = as<CameraUpdateFrame>(call.sp())->losHit;
        call.leave(a0, losHit);
        call.leave(v0, as<CameraUpdateFrame>(call.sp())->clippedChaseRangeArray);
        if (wide(losHit) == 0)
            goto noProbeHit;
    }
shorten:
    call.leave(s0, call.reg(a1) + call.reg(s5));
    hdResult = call.reg(s0);
    clippedChaseRange4 = element<&Camera::clippedChaseRange>(hdResult);
    f[12] = clippedChaseRange4;
    bozo::fcompare(ctx, bozo::ps2f::lt(clearRange, clippedChaseRange4));
    f[13] = clearRange;
    if (bozo::fcond(ctx))
    {
        f[14] = 0x3e051eb8u; // 0.13f
        goto easeDistance;
    }
lengthen:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], clearRange));
    call.leave(a0, as<CameraUpdateFrame>(call.sp())->clippedChaseRangeArray);
    if (!bozo::fcond(ctx))
        goto pullCamera;
    f[14] = 0x3cf5c28fu; // 0.03f
    goto easeDistance;
noProbeHit:
    {
        const uint32_t chaseRangeArray3 = as<CameraUpdateFrame>(call.sp())->chaseRangeArray;
        const uint32_t clippedRangeAt = call.reg(v0) + call.reg(s5);
        const uint32_t chaseRangeAt3 = chaseRangeArray3 + call.reg(s5);
        clippedRangeValue = element<&Camera::clippedChaseRange>(clippedRangeAt);
        chaseRangeNow = element<&Camera::chaseRange>(chaseRangeAt3);
        call.leave(v0, chaseRangeAt3);
        call.leave(v1, chaseRangeArray3);
        call.leave(s0, clippedRangeAt);
        hdResult = call.reg(s0);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(clippedRangeValue, chaseRangeNow));
    call.leave(a0, as<CameraUpdateFrame>(call.sp())->clippedChaseRangeArray);
    if (bozo::fcond(ctx))
        goto pullCamera;
    f[14] = 0x3cf5c28fu; // 0.03f
easeDistance:
    f[15] = 0x3c23d70au; // 0.01f
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn13)) return;
afterSmoothEasyIn13:
    element<&Camera::clippedChaseRange>(hdResult) = easedClippedRange;
    call.leave(a0, as<CameraUpdateFrame>(call.sp())->clippedChaseRangeArray);
pullCamera:
    {
        const uint32_t chaseRangeArray4 = as<CameraUpdateFrame>(call.sp())->chaseRangeArray;
        const uint32_t clippedRangeAt2 = call.reg(a0) + viewOffsetSaved;
        const uint32_t chaseRangeAt4 = chaseRangeArray4 + viewOffsetSaved;
        clippedRangeNow = element<&Camera::clippedChaseRange>(clippedRangeAt2);
        currentRange = element<&Camera::chaseRange>(chaseRangeAt4);
        call.leave(v0, chaseRangeAt4);
        call.leave(a1, chaseRangeArray4);
        call.leave(s0, clippedRangeAt2);
        hdResult = call.reg(s0);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(clippedRangeNow, currentRange));
    viewOffset1610 = as<CameraUpdateFrame>(call.sp())->viewOffset16;
    call.leave(v1, viewOffset1610);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t csPosition6 = call.reg(s7) + 0x10;
            as<CameraUpdateFrame>(call.sp())->csPosition = csPosition6;
            source2 = viewOffset1610 + 0x41a0;
            call.leave(v0, csPosition6);
            call.leave(a0, csPosition6);
            call.leave(a1, source2);
        }
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector10, {argIn(a1, thisCamera + source2)})) return;
    afterMathfCopyVector10:
        call.leave(v0, thisCamera + viewOffsetSaved);
        goto groundFlags;
    }
pullAlongLook:
    {
        const uint32_t viewOffset166 = as<CameraUpdateFrame>(call.sp())->viewOffset16;
        const uint64_t rhs2 = call.reg64(s2);
        lhs = viewOffset166 + 0x41a0;
        const uint32_t angleVector3 = as<CameraUpdateFrame>(call.sp())->angleVector;
        call.leave(a0, angleVector3);
        call.leave(a1, lhs);
        call.leave64(a2, rhs2);
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector4, {argIn(a1, thisCamera + lhs)})) return;
afterMathfSubVector4:
    {
        const uint32_t csPosition3 = call.reg(s7) + 0x10;
        const uint32_t angleVector4 = as<CameraUpdateFrame>(call.sp())->angleVector;
        as<CameraUpdateFrame>(call.sp())->csPosition = csPosition3;
        if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize, {argIn(a0, angleVector4), argIn(a1, angleVector4)})) return;
    }
afterMathfNormalize:
    f[12] = element<&Camera::clippedChaseRange>(hdResult);
    if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector, {argIn(a0, as<CameraUpdateFrame>(call.sp())->csPosition), argIn(a1, as<CameraUpdateFrame>(call.sp())->angleVector)})) return;
afterMathfScaleVector:
    call.leave(a0, as<CameraUpdateFrame>(call.sp())->csPosition);
    call.move(a2, s2);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector10)) return;
afterMathfAddVector10:
    {
        const uint32_t vehicle14 = as<CameraUpdateFrame>(call.sp())->vehicle;
        {
            const uint32_t bodyRearY = as<Vehicle>(vehicle14)->bodyRearY;
            const uint32_t orientationForwardWord8 = as<Vehicle>(vehicle14)->orientationForwardWord8;
            const uint32_t absBodyRearY = bodyRearY & 0x7FFFFFFFu;
            vehicleKind = as<Vehicle>(vehicle14)->vehicleKind;
            const uint32_t absForwardZ = orientationForwardWord8 & 0x7FFFFFFFu;
            const uint32_t rearSpeedLift = bozo::fmul(ctx, absBodyRearY, absForwardZ);
            f[0] = absForwardZ;
            f[1] = bodyRearY;
            speedLift = rearSpeedLift;
        }
        call.leave(v0, vehicleKind);
        call.leave(v1, 0x60);
    }
    if (wide(vehicleKind) == 0x60ull)
    {
        {
            const uint32_t vehicle15 = as<CameraUpdateFrame>(call.sp())->vehicle;
            // type: vehicle15 Vehicle
            launcherWeapon = as<Vehicle>(vehicle15)->launcherWeapon;
            const uint32_t clippedChaseRangeArray = as<CameraUpdateFrame>(call.sp())->clippedChaseRangeArray;
            call.leave(v0, 1);
            call.leave(v1, launcherWeapon);
            call.leave(a0, vehicle15);
            call.leave(a1, clippedChaseRangeArray);
        }
        if (wide(launcherWeapon) != 1ull)
            goto lift;
        c3_3 = 0x40533333u; // 3.3f
        f[0] = c3_3;
        speedLift = bozo::fadd(ctx, speedLift, c3_3);
    }
liftBySpeed:
    call.leave(a1, as<CameraUpdateFrame>(call.sp())->clippedChaseRangeArray);
lift:
    {
        const uint32_t chaseRangeArray5 = as<CameraUpdateFrame>(call.sp())->chaseRangeArray;
        const uint32_t clippedRangeAt3 = call.reg(a1) + viewOffsetSaved;
        chaseRange4 = element<&Camera::chaseRange>(call.reg(s7) + 0x18);
        const uint32_t chaseRangeAt5 = chaseRangeArray5 + viewOffsetSaved;
        {
            const uint32_t clippedChaseRange = element<&Camera::clippedChaseRange>(clippedRangeAt3);
            const uint32_t chaseRange = element<&Camera::chaseRange>(chaseRangeAt5);
            const uint32_t chaseRangeRatio = bozo::fdiv(ctx, clippedChaseRange, chaseRange);
            const uint32_t clippedLift = bozo::fmul(ctx, speedLift, chaseRangeRatio);
            const uint32_t liftLoss = bozo::fsub(ctx, speedLift, clippedLift);
            const uint32_t liftedPositionZ = bozo::fadd(ctx, chaseRange4, liftLoss);
            as<HierCsPool>(call.reg(s7))->positionZ = liftedPositionZ;
            f[0] = clippedLift;
            f[1] = liftedPositionZ;
            f[2] = chaseRange;
            f[3] = liftLoss;
        }
        call.leave(v0, clippedRangeAt3);
        call.leave(v1, chaseRangeAt5);
        call.leave(a0, chaseRangeArray5);
    }
    goto ground;
noLosTests:
    {
        const uint32_t csPosition7 = call.reg(s7) + 0x10;
        source = camera + 0x41a0;
        as<CameraUpdateFrame>(call.sp())->csPosition = csPosition7;
        call.leave(v0, csPosition7);
        call.leave(a1, source);
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector11, {argIn(a1, thisCamera + source), argIn64(a0, call.reg64(v0))})) return;
afterMathfCopyVector11:
    call.leave(v1, thisCamera + 0x42f0);
    as<CameraUpdateFrame>(call.sp())->clippedChaseRangeArray = call.reg(v1);
ground:
    call.leave(v0, thisCamera + viewOffsetSaved);
groundFlags:
    collisionB = element<&Camera::collisionB>(call.reg(v0) + 0x43f4);
    call.leave(v1, collisionB);
    slopeAdjustArray = thisCamera + 0x4464;
    if (wide(collisionB) == 0)
    {
        {
            const uint32_t slopeAdjustAt = slopeAdjustArray + call.reg(s5);
            slopeAdjust = element<&Camera::slopeAdjust>(slopeAdjustAt);
            call.leave(v0, slopeAdjustAt);
            call.leave(v1, slopeAdjust);
        }
        viewEntry = thisCamera + call.reg(s5);
        if (wide(slopeAdjust) == 0)
            goto noGroundTest;
        call.leave(a0, 4);
        pov5 = element<&Camera::pov>(viewEntry);
        call.leave(v1, pov5);
        call.leave(s0, call.sp() + offsetof(CameraUpdateFrame, offsetXY));
        hdResult = call.reg(s0);
        if (wide(pov5) == 4ull)
            goto noGroundTest;
        call.leave(a0, as<CameraUpdateFrame>(call.sp())->csPosition);
    }
    else
    {
    groundTest:
        call.leave(s0, call.sp() + offsetof(CameraUpdateFrame, offsetXY));
        hdResult = call.reg(s0);
        call.leave(a0, as<CameraUpdateFrame>(call.sp())->csPosition);
    }
groundHat:
    if (call.callGuest(8, kHdHatTest, kAfterHdHatTest2, {argIn64(a1, call.reg64(s0)), argIn(a2, 0)})) return;
afterHdHatTest2:
    call.leave(at, 0x40e00000); // 7.0f
    minClearance = 0x40e00000u;
    groundClearance = hatHeight;
    bozo::fcompare(ctx, bozo::ps2f::lt(groundClearance, 0x40e00000u));
    call.leave(a0, as<CameraUpdateFrame>(call.sp())->vehicle);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kTireIsDrivableSlope, kAfterTireIsDrivableSlope, {argIn64(a1, call.reg64(s0))})) return;
    afterTireIsDrivableSlope:
        call.leave(a0, as<CameraUpdateFrame>(call.sp())->clippedChaseRangeArray);
        if (drivable.full() == 0)
            goto notDrivable;
        clearanceShortfall = bozo::fsub(ctx, minClearance, groundClearance);
        vehicle23 = as<CameraUpdateFrame>(call.sp())->vehicle;
        call.leave(a1, vehicle23);
        call.leave(s1, thisCamera + 0x4474);
        {
            const uint32_t clippedRangeAt4 = call.reg(a0) + call.reg(s5);
            const uint32_t chaseRangeArray6 = as<CameraUpdateFrame>(call.sp())->chaseRangeArray;
            clippedChaseRange5 = element<&Camera::clippedChaseRange>(clippedRangeAt4);
            bodyRearY2 = as<Vehicle>(vehicle23)->bodyRearY;
            f[1] = bodyRearY2;
            const uint32_t chaseRangeAt6 = chaseRangeArray6 + call.reg(s5);
            chaseRange5 = element<&Camera::chaseRange>(chaseRangeAt6);
            f[2] = chaseRange5;
            liftLeverRange = bozo::fadd(ctx, clippedChaseRange5, bodyRearY2);
            f[0] = liftLeverRange;
            const uint32_t groundLiftArray2 = as<CameraUpdateFrame>(call.sp())->groundLiftArray;
            f[14] = 0x3d23d70au; // 0.04f
            const uint32_t groundLiftAt2 = groundLiftArray2 + call.reg(s5);
            f[15] = 0x3c23d70au; // 0.01f
            scaledShortfall = bozo::fmul(ctx, clearanceShortfall, liftLeverRange);
            f[12] = element<&Camera::groundLift>(groundLiftAt2);
            f[13] = bozo::fdiv(ctx, scaledShortfall, chaseRange5);
            call.leave(v0, chaseRangeAt6);
            call.leave(v1, chaseRangeArray6);
            call.leave(a0, groundLiftArray2);
            call.leave(s0, groundLiftAt2);
            hdResult = call.reg(s0);
        }
        goto groundEaseStore;
    }
aboveGround:
    {
        const uint32_t groundLiftArray3 = as<CameraUpdateFrame>(call.sp())->groundLiftArray;
        f[13] = 0;
        const uint32_t groundLiftAt3 = groundLiftArray3 + call.reg(s5);
        call.leave(a1, groundLiftArray3);
        call.leave(s0, groundLiftAt3);
        hdResult = call.reg(s0);
    }
    goto groundEase;
noGroundTest:
    {
        const uint32_t groundLiftArray4 = as<CameraUpdateFrame>(call.sp())->groundLiftArray;
        f[13] = 0;
        const uint32_t groundLiftAt4 = groundLiftArray4 + viewOffsetSaved;
        call.leave(v0, groundLiftArray4);
        call.leave(s0, groundLiftAt4);
        hdResult = call.reg(s0);
    }
groundEase:
    groundLift3 = element<&Camera::groundLift>(hdResult);
    f[12] = groundLift3;
    bozo::fcompare(ctx, bozo::ps2f::eq(groundLift3, f[13]));
    call.leave(s1, thisCamera + 0x4474);
    if (bozo::fcond(ctx))
        goto groundBump;
    {
        const uint32_t groundBumpAt = call.reg(s1) + call.reg(s5);
        groundBump2 = element<&Camera::groundBump>(groundBumpAt);
        const uint32_t groundLiftArray5 = as<CameraUpdateFrame>(call.sp())->groundLiftArray;
        call.leave(v0, groundBumpAt);
        call.leave(v1, groundBump2);
        call.leave(a0, groundLiftArray5);
    }
    if (wide(groundBump2) != 0)
        goto bumpUp;
    f[14] = 0x3d23d70au; // 0.04f
    f[15] = 0x3c23d70au; // 0.01f
groundEaseStore:
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn14)) return;
afterSmoothEasyIn14:
    element<&Camera::groundLift>(hdResult) = easedGroundLift;
    goto groundBump;
notDrivable:
    call.leave(s1, thisCamera + 0x4474);
groundBump:
    {
        const uint32_t groundBumpAt2 = call.reg(s1) + viewOffsetSaved;
        groundBump3 = element<&Camera::groundBump>(groundBumpAt2);
        const uint32_t groundLiftArray6 = as<CameraUpdateFrame>(call.sp())->groundLiftArray;
        call.leave(v0, groundBumpAt2);
        call.leave(v1, groundBump3);
        call.leave(a0, groundLiftArray6);
    }
    if (wide(groundBump3) == 0)
        goto lookVector;
bumpUp:
    {
        const uint32_t groundBumpAt3 = call.reg(s1) + viewOffsetSaved;
        f[1] = 0x3f800000u;
        const uint32_t groundLiftAt5 = call.reg(a0) + viewOffsetSaved;
        {
            element<&Camera::groundBump>(groundBumpAt3) = 0;
            const uint32_t groundLift2 = element<&Camera::groundLift>(groundLiftAt5);
            const uint32_t bumpedGroundLift = bozo::fadd(ctx, groundLift2, 0x3f800000u);
            element<&Camera::groundLift>(groundLiftAt5) = bumpedGroundLift;
            f[0] = bumpedGroundLift;
        }
        call.leave(at, 0x3f800000);
        call.leave(v1, groundLiftAt5);
    }
lookVector:
    {
        const uint32_t groundLiftArray7 = as<CameraUpdateFrame>(call.sp())->groundLiftArray;
        groundLift4 = element<&Camera::groundLift>(call.reg(s7) + 0x18);
        const uint32_t groundLiftAt6 = groundLiftArray7 + viewOffsetSaved;
        const uint32_t workVector3 = as<CameraUpdateFrame>(call.sp())->workVector;
        groundLift5 = element<&Camera::groundLift>(groundLiftAt6);
        f[1] = groundLift5;
        const uint32_t viewOffset167 = as<CameraUpdateFrame>(call.sp())->viewOffset16;
        liftedZ = bozo::fadd(ctx, groundLift4, groundLift5);
        const uint32_t vehiclePositionChase3 = as<CameraUpdateFrame>(call.sp())->vehiclePositionChase;
        eyeOffset2 = viewOffset167 + 0x41a0;
        call.leave(v0, viewOffset167);
        call.leave(a0, workVector3);
        call.leave(a1, vehiclePositionChase3);
        call.leave(a2, eyeOffset2);
    }
    call.leave(a2, thisCamera + eyeOffset2);
    as<HierCsPool>(call.reg(s7))->positionZ = liftedZ;
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector5)) return;
afterMathfSubVector5:
    {
        const uint32_t vehicle16 = as<CameraUpdateFrame>(call.sp())->vehicle;
        f[2] = 0x3f800000u;
        topHeightMid6 = as<Vehicle>(vehicle16)->topHeightMid;
        workZ5 = as<CameraUpdateFrame>(call.sp())->workZ;
        const uint32_t slopeAdjustAt2 = slopeAdjustArray + viewOffsetSaved;
        {
            const uint32_t topHeightLift = bozo::fadd(ctx, topHeightMid6, 0x3f800000u);
            slopeAdjust2 = element<&Camera::slopeAdjust>(slopeAdjustAt2);
            const uint32_t liftedWorkZ = bozo::fadd(ctx, workZ5, topHeightLift);
            as<CameraUpdateFrame>(call.sp())->workZ = liftedWorkZ;
            f[0] = liftedWorkZ;
            f[1] = topHeightLift;
        }
        call.leave(at, 0x3f800000);
        call.leave(v0, slopeAdjust2);
        call.leave(v1, slopeAdjustAt2);
    }
    if (wide(slopeAdjust2) == 0)
        goto zoomDefault;
    viewEntry = thisCamera + call.reg(s5);
    call.leave(a0, 4);
    pov6 = element<&Camera::pov>(viewEntry);
    call.leave(v1, pov6);
    call.leave(s0, thisCamera + 0x4330);
    hdResult = call.reg(s0);
    if (wide(pov6) == 4ull)
        goto zoomDefault;
    {
        const uint32_t vehicle17 = as<CameraUpdateFrame>(call.sp())->vehicle;
        const uint32_t pitchAt = hdResult + call.reg(s5);
        f[14] = 0x3d8f5c29u; // 0.07f
        const uint32_t cs6 = as<Vehicle>(vehicle17)->cs;
        f[12] = element<&Camera::pitch>(pitchAt);
        f[15] = 0x3a83126fu; // 0.001f
        f[13] = as<HierCsPool>(cs6)->pitch;
        call.leave(v0, cs6);
        call.leave(a0, vehicle17);
        call.leave(s0, pitchAt);
        hdResult = call.reg(s0);
    }
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn15)) return;
afterSmoothEasyIn15:
    pitch2 = easedPitch;
    f[1] = pitch2;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(pitch2, 0u));
    element<&Camera::pitch>(hdResult) = pitch2;
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x3f000000); // 0.5f
        f[13] = 0x3f000000u;
        call.leave(s0, thisCamera + 0x43b0);
        hdResult = call.reg(s0);
    }
    else
    {
    zoomByPitch:
        rad20 = 0x3eb2b8c3u; // 0.349066f
        f[0] = rad20;
        bozo::fcompare(ctx, bozo::ps2f::lt(rad20, f[1]));
        call.leave(s0, thisCamera + 0x43b0);
        hdResult = call.reg(s0);
        if (bozo::fcond(ctx))
        {
            call.leave(at, 0x3fc00000); // 1.5f
            f[13] = 0x3fc00000u;
            goto zoomEase2;
        }
    zoomScaled:
        zoomRatio = bozo::fdiv(ctx, f[1], f[0]);
        f[1] = zoomRatio;
        call.leave(at, 0x3f000000); // 0.5f
        f[0] = 0x3f000000u;
        f[13] = bozo::fadd(ctx, zoomRatio, 0x3f000000u);
    }
zoomEase2:
    f[14] = 0x3d23d70au; // 0.04f
    call.leave(v0, hdResult + viewOffsetSaved);
    f[15] = 0x3a83126fu; // 0.001f
    f[12] = element<&Camera::pitchZoom>(call.reg(v0));
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn16)) return;
afterSmoothEasyIn16:
    f[13] = easedZoom;
    goto angles;
zoomDefault:
    call.leave(at, 0x3f000000); // 0.5f
    f[13] = 0x3f000000u;
    call.leave(s0, thisCamera + 0x43b0);
    hdResult = call.reg(s0);
angles:
    {
        const uint32_t offsetZArray3 = as<CameraUpdateFrame>(call.sp())->offsetZArray;
        const uint32_t pitchZoomAt = hdResult + viewOffsetSaved;
        element<&Camera::pitchZoom>(pitchZoomAt) = f[13];
        const uint32_t offsetZAt4 = offsetZArray3 + viewOffsetSaved;
        const uint32_t clippedChaseRangeArray2 = as<CameraUpdateFrame>(call.sp())->clippedChaseRangeArray;
        offsetZ5 = element<&Camera::offsetZ>(offsetZAt4);
        const uint32_t clippedRangeAt5 = clippedChaseRangeArray2 + viewOffsetSaved;
        const uint32_t chaseRangeArray7 = as<CameraUpdateFrame>(call.sp())->chaseRangeArray;
        zoomedOffsetZ = bozo::fmul(ctx, offsetZ5, f[13]);
        clippedChaseRange6 = element<&Camera::clippedChaseRange>(clippedRangeAt5);
        f[3] = clippedChaseRange6;
        const uint32_t csMatrix5 = call.reg(s7) + 0x20;
        const uint32_t chaseRangeAt7 = chaseRangeArray7 + viewOffsetSaved;
        as<CameraUpdateFrame>(call.sp())->csMatrix = csMatrix5;
        clippedZoomOffset = bozo::fmul(ctx, zoomedOffsetZ, clippedChaseRange6);
        workZ6 = as<CameraUpdateFrame>(call.sp())->workZ;
        chaseRange6 = element<&Camera::chaseRange>(chaseRangeAt7);
        f[2] = chaseRange6;
        const uint32_t angleVector5 = as<CameraUpdateFrame>(call.sp())->angleVector;
        zoomLift = bozo::fdiv(ctx, clippedZoomOffset, chaseRange6);
        f[0] = zoomLift;
        const uint32_t workVector4 = as<CameraUpdateFrame>(call.sp())->workVector;
        workZ7 = bozo::fadd(ctx, workZ6, zoomLift);
        f[1] = workZ7;
        as<CameraUpdateFrame>(call.sp())->workZ = workZ7;
        call.leave(v0, chaseRangeAt7);
        call.leave(v1, csMatrix5);
        if (call.callGuest(8, kMathfRotationFromVector, kAfterMathfRotationFromVector, {argIn(a0, angleVector5), argIn(a1, workVector4), argIn(a2, clippedRangeAt5)})) return;
    }
afterMathfRotationFromVector:
    angleZ = as<CameraUpdateFrame>(call.sp())->angleZ;
    f[1] = angleZ;
    call.leave(a1, call.reg(s7) + 0x60);
    call.leave(a0, as<CameraUpdateFrame>(call.sp())->csMatrix);
    as<HierCsPool>(call.reg(s7))->yaw = angleZ;
    angleX2 = as<CameraUpdateFrame>(call.sp())->angleX;
    f[0] = angleX2;
    as<HierCsPool>(call.reg(s7))->pitch = angleX2;
    if (call.callGuest(8, kMathfRotMatrixRPH, kCopyViewMatrix)) return;
copyViewMatrix:
    {
        const uint32_t viewIndex4 = as<CameraUpdateFrame>(call.sp())->viewIndex;
        const uint32_t viewOffset64 = viewIndex4 << 6;
        destination3 = viewOffset64 + 0x4060;
        const uint32_t csMatrix3 = as<CameraUpdateFrame>(call.sp())->csMatrix;
        call.leave(a0, destination3);
        call.leave(a1, csMatrix3);
    }
    if (call.callGuest(8, kMathfCopyMatrix, kViewDone, {argIn(a0, thisCamera + destination3)})) return;
viewDone:
    call.leave(v0, as<CameraUpdateFrame>(call.sp())->vehicle);
rearView:
    call.leave(a1, as<CameraUpdateFrame>(call.sp())->viewIndex);
    f[12] = as<Vehicle>(call.reg(v0))->bodyRearY;
    if (call.callGuest(8, kViewSetRearViewPos, kAfterViewSetRearViewPos, {argIn(a0, as<Vehicle>(call.reg(v0))->cs)})) return;
afterViewSetRearViewPos:
    if (call.callGuest(8, kViewSetSkyTrans, kAfterViewSetSkyTrans, {argIn(a0, as<CameraUpdateFrame>(call.sp())->csPosition), argIn(a1, as<CameraUpdateFrame>(call.sp())->viewIndex)})) return;
afterViewSetSkyTrans:
    viewTotal = fieldAt<&Camera::viewCount>(thisCamera + 0x43e0);
skipView:
    call.leave(v1, as<CameraUpdateFrame>(call.sp())->viewIndex);
nextIndex:
    call.leave(v1, call.reg(v1) + 1);
loopTest:
    moreViews = static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(viewTotal.full());
    as<CameraUpdateFrame>(call.sp())->viewIndex = call.reg(v1);
    if (moreViews.full() != 0)
    {
        if (call.checkpoint(32, kNextView)) return;
        goto nextView;
    }
restore:
    call.leave64(ra, as<CameraUpdateFrame>(call.sp())->savedRa);
    call.leave64(fp, as<CameraUpdateFrame>(call.sp())->savedFp);
    call.leave64(s7, as<CameraUpdateFrame>(call.sp())->savedS7);
    thisCamera.setFull(as<CameraUpdateFrame>(call.sp())->savedSelf);
    {
        const uint64_t savedS5 = as<CameraUpdateFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<CameraUpdateFrame>(call.sp())->savedS4;
        camera = static_cast<uint32_t>(savedS4);
        const uint64_t savedS3 = as<CameraUpdateFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<CameraUpdateFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<CameraUpdateFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<CameraUpdateFrame>(call.sp())->savedS0;
        f[23] = as<CameraUpdateFrame>(call.sp())->savedF23;
        f[22] = as<CameraUpdateFrame>(call.sp())->savedF22;
        f[21] = as<CameraUpdateFrame>(call.sp())->savedF21;
        f[20] = as<CameraUpdateFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        hdResult = call.reg(s0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
    }
    call.leave(sp, call.sp() + 0x1e0);
    return;
}
TMB_RESUMES(0x1135d0, 0x113638u, 0x113690u, 0x11369cu, 0x1136a8u, 0x1136d4u, 0x113708u, 0x11372cu, 0x113744u, 0x11374cu, 0x11375cu, 0x113760u, 0x113774u, 0x1137ccu, 0x1137dcu, 0x1137e0u, 0x1137f0u, 0x11381cu, 0x11384cu, 0x113868u, 0x113880u, 0x1138b4u, 0x1138d4u, 0x1138e4u, 0x11392cu, 0x113978u, 0x11398cu, 0x1139ccu, 0x113a0cu, 0x113a20u, 0x113a50u, 0x113a78u, 0x113a90u, 0x113aa0u, 0x113ab0u, 0x113ae0u, 0x113b28u, 0x113b50u, 0x113b6cu, 0x113b88u, 0x113ba0u, 0x113bb0u, 0x113bc8u, 0x113bd8u, 0x113be4u, 0x113bf4u, 0x113c1cu, 0x113c2cu, 0x113c3cu, 0x113c50u, 0x113c68u, 0x113c80u, 0x113c98u, 0x113ca8u, 0x113cbcu, 0x113cdcu, 0x113d10u, 0x113d34u, 0x113d44u, 0x113d4cu, 0x113d7cu, 0x113d8cu, 0x113d98u, 0x113da0u, 0x113db0u, 0x113df0u, 0x113e2cu, 0x113e34u, 0x113e40u, 0x113e7cu, 0x113eb0u, 0x113eb4u, 0x113eb8u, 0x113f28u, 0x113f38u, 0x113f84u, 0x113f9cu, 0x113fa8u, 0x113fd8u, 0x11400cu, 0x11403cu, 0x114044u, 0x114068u, 0x114080u, 0x114098u, 0x114110u, 0x114114u, 0x114118u, 0x114130u, 0x11415cu, 0x1141a0u, 0x1141b8u, 0x1141d8u, 0x114214u, 0x11421cu, 0x114230u, 0x114238u, 0x114258u, 0x114270u, 0x114280u, 0x114294u, 0x114298u, 0x1142c4u, 0x1142d8u, 0x1142e8u, 0x114304u, 0x11431cu, 0x11432cu, 0x114344u, 0x114358u, 0x11435cu, 0x114380u, 0x114394u, 0x1143a4u, 0x1143c0u, 0x1143d8u, 0x1143e8u, 0x114400u, 0x114414u, 0x114418u, 0x114430u, 0x114454u, 0x114470u, 0x114498u, 0x1144a4u, 0x1144acu, 0x1144e8u, 0x1144f0u, 0x114508u, 0x11451cu, 0x11452cu, 0x11453cu, 0x11457cu, 0x114580u, 0x1145b0u, 0x1145c8u, 0x1145d0u, 0x1145d4u, 0x114608u, 0x114610u, 0x11461cu, 0x114640u, 0x114690u, 0x1146a0u, 0x1146acu, 0x1146d8u, 0x1146e0u, 0x1146e8u, 0x1146ecu, 0x1146fcu, 0x11471cu, 0x11474cu, 0x1147acu, 0x1147d8u, 0x1147fcu, 0x114810u, 0x114824u, 0x11482cu, 0x114838u, 0x114890u, 0x1148acu, 0x1148c4u, 0x1148c8u, 0x1148d8u, 0x1148e4u, 0x1148e8u, 0x1148ecu, 0x1148f0u, 0x1148fcu);
TMB_WAITS(0x1135d0);
