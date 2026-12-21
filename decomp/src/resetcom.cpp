// TMB decompilation: resetcom. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/ResetObj.h"
#include "records/Vt_reset.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::ResetObj;
using tmb::decomp::records::Vt_reset;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "records/ResetKey.h"
#include "frames/resetcom.h"
#include "records/HoserInfo.h"
#include "records/ResetCom.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::ResetKey;
using namespace tmb::decomp::frames;
using tmb::decomp::records::HoserInfo;
using tmb::decomp::records::ResetCom;

// resetcom::resetcom(void): the vtable pointer (+0x4094) = _vt$8resetcom; setReset(this) (the global resetPtr); creator
// (+0x4090) = 1. Returns this.
TMB_ROUTINE(0x1ec708, "__8resetcom", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetReset = 0x1ecef0, kAfterSetReset = 0x1ec728
    };
    const RegVar thisReset{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSetReset:
        goto afterSetReset;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        {
            const uint64_t resetCom = call.reg64(a0);
            as<ResetCom>(static_cast<uint32_t>(resetCom))->vtable = sym::o_vt_8resetcom.address;
            const uint64_t resetComSaved = resetCom;
            self = static_cast<uint32_t>(resetComSaved);
            call.leave(v0, sym::o_vt_8resetcom.address);
            thisReset.setFull(resetComSaved);
        }
    }
    if (call.callGuest(8, kSetReset, kAfterSetReset)) return;
afterSetReset:
    {
        const uint64_t thisResult = thisReset.full();
        as<ResetCom>(self)->creator = 1u;
        call.leave64(v0, thisResult);
        call.leave(v1, 1);
    }
    return finish();
}
TMB_RESUMES(0x1ec708, 0x1ec728u);
TMB_WAITS(0x1ec708);

// resetcom::resetcom(CREATOR_KEY creator): the vtable pointer (+0x4094) = _vt$8resetcom; setReset(this); creator
// (+0x4090) = creator. Returns this.
TMB_ROUTINE(0x1ec748, "__8resetcom11CREATOR_KEY", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetReset = 0x1ecef0, kAfterSetReset = 0x1ec770
    };
    const RegVar creatorArg{call, s1}; // s1, role 1
    uint32_t creatorSavedSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSetReset:
        goto afterSetReset;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
    {
        {
            const uint64_t resetObj = call.reg64(a0);
            const uint64_t creator = call.reg64(a1);
            as<ResetObj>(static_cast<uint32_t>(resetObj))->vtable = sym::o_vt_8resetcom.address;
            const uint64_t resetObjSaved = resetObj;
            self = static_cast<uint32_t>(resetObjSaved);
            const uint64_t creatorSaved = creator;
            call.leave(v0, sym::o_vt_8resetcom.address);
            call.leave64(s0, resetObjSaved);
            creatorArg.setFull(creatorSaved);
            creatorSavedSaved = creatorArg;
        }
    }
    if (call.callGuest(8, kSetReset, kAfterSetReset)) return;
afterSetReset:
    as<ResetObj>(self)->creator = creatorSavedSaved;
    call.move(v0, s0);
    return finish();
}
TMB_RESUMES(0x1ec748, 0x1ec770u);
TMB_WAITS(0x1ec748);

// int resetcom::writeKeys(char *buf): writes the level's look as reset-file keys {int type, int size, data...}: type 2
// (0x18 bytes) viewGetBgColor(+8, +0xc, +0x10, +0x14); 3 (0x18) viewGetAmbient(+8, +0xc, +0x10); 4 (0x40)
// fogGetFogParms(+8 .. +0x20); 5 (0x84) plightGetParaLight(i, +8, +0x14, +0x20, +0x2c, +0x38 (+ 4 * i)) for the 3
// lights; 7 (0xa14) +8 = 1.4f, viewGetTOD(+0xc, +0x10, +0x14). Returns the bytes written.
TMB_ROUTINE(0x1ec790, "writeKeys__8resetcomPc", calls, none)
{
    uint32_t todVersion;
    uint32_t lightsLeft;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFogGetFogParms = 0x1c3bb0, kPlightGetParaLight = 0x1ebe50, kViewGetTOD = 0x1fd160, kViewGetBgColor = 0x1fdb38, kViewGetAmbient = 0x1fdf60, kAfterViewGetBgColor = 0x1ec7e8, kAfterViewGetAmbient = 0x1ec80c, kAfterFogGetFogParms = 0x1ec848, kAfterPlightGetParaLight = 0x1ec894, kAfterViewGetTOD = 0x1ec8e8, kNextLight = 0x1ec878
    };
    const RegVar lightDataAt{call, s1}; // s1, role 2,3
    const RegVar paraLightIndex{call, fp}; // fp
    const RegVar keyAt{call, s0}; // s0
    const RegVar field14At{call, s2}; // s2
    const RegVar field20At{call, s3}; // s3
    const RegVar field2cAt{call, s4}; // s4
    const RegVar field38At{call, s5}; // s5
    const RegVar writtenBytes{call, s6}; // s6
    uint32_t currentKey = keyAt; // what s0 holds (a resume re-enters here)
    uint32_t lightField14Cursor = field14At; // what s2 holds (a resume re-enters here)
    uint32_t lightField20Cursor = field20At; // what s3 holds (a resume re-enters here)
    uint32_t lightField2cCursor = field2cAt; // what s4 holds (a resume re-enters here)
    uint32_t lightField38Cursor = field38At; // what s5 holds (a resume re-enters here)
    uint32_t bytesWritten = writtenBytes; // what s6 holds (a resume re-enters here)
    uint32_t lightIndex = paraLightIndex; // what fp holds (a resume re-enters here)
    uint32_t resetKey4Saved = call.reg(s7); // what s7 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xa0, {{s7, 0x70}, {s1, 0x10}, {fp, 0x80}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x90}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViewGetBgColor:
        goto afterViewGetBgColor;
    case kAfterViewGetAmbient:
        goto afterViewGetAmbient;
    case kAfterFogGetFogParms:
        goto afterFogGetFogParms;
    case kNextLight:
        goto nextLight;
    case kAfterPlightGetParaLight:
        goto afterPlightGetParaLight;
    case kAfterViewGetTOD:
        goto afterViewGetTOD;
    default:
        return;
    }
    call.open64(0xa0, {{s7, 0x70}, {s1, 0x10}, {fp, 0x80}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x90}});
    {
        const uint64_t resetKey4 = call.reg64(a1);
        const uint32_t red = static_cast<uint32_t>(resetKey4) + 8;
        const uint32_t resetKey4Plus12 = static_cast<uint32_t>(resetKey4) + 0xc;
        const uint32_t resetKey4Plus16 = static_cast<uint32_t>(resetKey4) + 0x10;
        const uint32_t resetKey4Plus20 = static_cast<uint32_t>(resetKey4) + 0x14;
        // type: resetKey4 ResetKey
        as<ResetKey>(static_cast<uint32_t>(resetKey4))->size = 0x18u;
        as<ResetKey>(static_cast<uint32_t>(resetKey4))->type = 2u;
        call.leave(v0, 2);
        call.leave(a0, red);
        call.leave(a1, resetKey4Plus12);
        call.leave(a2, resetKey4Plus16);
        call.leave(a3, resetKey4Plus20);
        call.leave(s1, 0x18);
        call.leave64(s7, resetKey4);
        resetKey4Saved = call.reg(s7);
        paraLightIndex = 0;
        lightIndex = paraLightIndex;
    }
    if (call.callGuest(8, kViewGetBgColor, kAfterViewGetBgColor)) return;
afterViewGetBgColor:
    // type: s7 ResetKey
    {
        const uint32_t size = as<ResetKey>(resetKey4Saved)->size;
        const uint32_t resetKey = resetKey4Saved + size;
        // type: resetKey ResetKey
        as<ResetKey>(resetKey)->size = call.reg(s1);
        const uint32_t bgColorData = resetKey + 8;
        as<ResetKey>(resetKey)->type = 3u;
        const uint32_t resetKeyPlus12 = resetKey + 0xc;
        const uint32_t resetKeyPlus16 = resetKey + 0x10;
        call.leave(v0, 3);
        call.leave(a0, bgColorData);
        call.leave(a1, resetKeyPlus12);
        call.leave(a2, resetKeyPlus16);
        keyAt = resetKey;
        currentKey = keyAt;
        writtenBytes = size;
        bytesWritten = writtenBytes;
    }
    if (call.callGuest(8, kViewGetAmbient, kAfterViewGetAmbient)) return;
afterViewGetAmbient:
    // type: s0 ResetKey
    {
        const uint32_t size2 = as<ResetKey>(currentKey)->size;
        const uint32_t offsetAfterBg = bytesWritten + size2;
        const uint32_t resetKey2 = resetKey4Saved + offsetAfterBg;
        // type: resetKey2 ResetKey
        as<ResetKey>(resetKey2)->size = 0x40u;
        const uint32_t ambientData = resetKey2 + 8;
        as<ResetKey>(resetKey2)->type = 4u;
        const uint32_t resetKey2Plus12 = resetKey2 + 0xc;
        const uint32_t resetKey2Plus16 = resetKey2 + 0x10;
        const uint32_t resetKey2Plus20 = resetKey2 + 0x14;
        const uint32_t resetKey2Plus24 = resetKey2 + 0x18;
        const uint32_t resetKey2Plus28 = resetKey2 + 0x1c;
        const uint32_t resetKey2Plus32 = resetKey2 + 0x20;
        call.leave(v0, size2);
        call.leave(v1, 4);
        call.leave(a0, ambientData);
        call.leave(a1, resetKey2Plus12);
        call.leave(a2, resetKey2Plus16);
        call.leave(a3, resetKey2Plus20);
        call.leave(t0, resetKey2Plus24);
        call.leave(t1, resetKey2Plus28);
        call.leave(t2, resetKey2Plus32);
        keyAt = resetKey2;
        currentKey = keyAt;
        writtenBytes = offsetAfterBg;
        bytesWritten = writtenBytes;
    }
    if (call.callGuest(8, kFogGetFogParms, kAfterFogGetFogParms)) return;
afterFogGetFogParms:
    // type: s0 ResetKey
    {
        const uint32_t size3 = as<ResetKey>(currentKey)->size;
        const uint32_t offsetAfterAmbient = bytesWritten + size3;
        const uint32_t resetKey3 = resetKey4Saved + offsetAfterAmbient;
        // type: resetKey3 ResetKey
        as<ResetKey>(resetKey3)->type = 5u;
        const uint32_t resetKey3Plus56 = resetKey3 + 0x38;
        as<ResetKey>(resetKey3)->size = 0x84u;
        const uint32_t resetKey3Plus44 = resetKey3 + 0x2c;
        const uint32_t resetKey3Plus32 = resetKey3 + 0x20;
        const uint32_t resetKey3Plus20 = resetKey3 + 0x14;
        const uint32_t lightData = resetKey3 + 8;
        call.leave(v0, size3);
        call.leave(v1, 5);
        keyAt = resetKey3;
        currentKey = keyAt;
        lightDataAt = lightData;
        field14At = resetKey3Plus20;
        lightField14Cursor = field14At;
        field20At = resetKey3Plus32;
        lightField20Cursor = field20At;
        field2cAt = resetKey3Plus44;
        lightField2cCursor = field2cAt;
        field38At = resetKey3Plus56;
        lightField38Cursor = field38At;
        writtenBytes = offsetAfterAmbient;
        bytesWritten = writtenBytes;
    }
    while (true)
    {
nextLight:
        if (call.callGuest(8, kPlightGetParaLight, kAfterPlightGetParaLight, {argIn64(a0, paraLightIndex.full()), argIn64(a1, lightDataAt.full()), argIn64(a2, field14At.full()), argIn64(a3, field20At.full()), argIn64(t0, field2cAt.full()), argIn64(t1, field38At.full())})) return;
    afterPlightGetParaLight:
        {
            const uint32_t lightPlusOne = lightIndex + 1;
            const uint32_t nextField38 = lightField38Cursor + 4;
            const uint32_t nextField2c = lightField2cCursor + 4;
            const uint32_t nextField20 = lightField20Cursor + 4;
            const uint32_t nextField14 = lightField14Cursor + 4;
            lightsLeft = static_cast<int64_t>(wide(lightPlusOne)) < 3;
            const uint32_t nextLightData = lightDataAt + 4;
            call.leave(v0, lightsLeft);
            lightDataAt = nextLightData;
            field14At = nextField14;
            lightField14Cursor = field14At;
            field20At = nextField20;
            lightField20Cursor = field20At;
            field2cAt = nextField2c;
            lightField2cCursor = field2cAt;
            field38At = nextField38;
            lightField38Cursor = field38At;
            paraLightIndex = lightPlusOne;
            lightIndex = paraLightIndex;
        }
        if (wide(lightsLeft) == 0)
            break;
        if (call.checkpoint(32, kNextLight)) return;
    }
    // type: s0 ResetKey
    {
        const uint32_t size4 = as<ResetKey>(currentKey)->size;
        todVersion = 0x3fb33333u; // 1.4f
        f[0] = todVersion;
        const uint32_t offsetAfterLights = bytesWritten + size4;
        const uint32_t resetObj = resetKey4Saved + offsetAfterLights;
        // type: resetObj ResetObj 0x100
        as<ResetObj>(resetObj - 0x100)->todKeySize = 0xa14u;
        const uint32_t resetObjPlus12 = resetObj + 0xc;
        as<ResetObj>(resetObj - 0x100)->todKeyType = 7u;
        const uint32_t resetObjPlus16 = resetObj + 0x10;
        as<ResetObj>(resetObj - 0x100)->todVersion = todVersion;
        const uint32_t resetObjPlus20 = resetObj + 0x14;
        call.leave(v0, size4);
        call.leave(v1, 7);
        call.leave(a0, resetObjPlus12);
        call.leave(a1, resetObjPlus16);
        call.leave(a2, resetObjPlus20);
        keyAt = resetObj;
        currentKey = keyAt;
        writtenBytes = offsetAfterLights;
        bytesWritten = writtenBytes;
    }
    if (call.callGuest(8, kViewGetTOD, kAfterViewGetTOD)) return;
afterViewGetTOD:
    {
        const uint32_t todKeySize = as<ResetObj>(currentKey - 0x100)->todKeySize;
        const uint32_t totalSize = bytesWritten + todKeySize;
        call.leave(v0, totalSize);
    }
    return finish();
}
TMB_RESUMES(0x1ec790, 0x1ec7e8u, 0x1ec80cu, 0x1ec848u, 0x1ec878u, 0x1ec894u, 0x1ec8e8u);

// void resetcom::write(char *buf): the reset file: a header {magic 1263096485.0f (0x4e9692a5), version 2.0f,
// (float)creator (+0x4090)}, version (+0x408c) = 2.0f; the keys from the virtual writeKeys(buf + 0xc) (vtable +8 this
// delta, +0xc function); an end key {1, 8} after them; then printf("Writing Reset File: Version %f, Creator = %f, Size
// = %d\n", version, creator (doubles by fptodp), keys + 0x14) as a tail call.
TMB_ROUTINE(0x1ec920, "write__8resetcomPc", calls, none)
{
    uint32_t creatorFloat;
    uint64_t resetCom;
    uint64_t writeKeysDelta;
    uint32_t writeKeysFn;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFptodp = 0x219b38, kAfterFptodp1 = 0x1ec9a8, kAfterFptodp2 = 0x1ec9b4, kAfterWriteKeys = 0x1ec97c
    };
    const RegVar keyBytes{call, v0}; // v0, role 2
    const RegVar thisReset{call, s2}; // s2, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterWriteKeys:
        goto afterWriteKeys;
    case kAfterFptodp1:
        goto afterFptodp1;
    case kAfterFptodp2:
        goto afterFptodp2;
    default:
        return;
    }
    call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
    {
        f[1] = 0x40000000u;
        const uint64_t resetObj = call.reg64(a1);
        // type: resetObj ResetObj
        const uint32_t resetObjPlus12 = static_cast<uint32_t>(resetObj) + 0xc;
        {
            resetCom = call.reg64(a0);
            const uint32_t c1_2631e09 = 0x4e9692a5u; // 1.2631e+09f
            const uint32_t creator = as<ResetCom>(static_cast<uint32_t>(resetCom))->creator;
            creatorFloat = bozo::ps2f::fromInt(creator);
            as<ResetObj>(static_cast<uint32_t>(resetObj))->fileVersion = 0x40000000u;
            as<ResetObj>(static_cast<uint32_t>(resetObj))->magic = c1_2631e09;
            f[0] = c1_2631e09;
            f[2] = creatorFloat;
        }
        const uint32_t vt_reset = as<ResetCom>(static_cast<uint32_t>(resetCom))->vtable;
        // type: vt_reset Vt_reset
        as<ResetObj>(static_cast<uint32_t>(resetObj))->fileCreator = creatorFloat;
        as<ResetCom>(static_cast<uint32_t>(resetCom))->version = 0x40000000u;
        writeKeysFn = as<Vt_reset>(vt_reset)->writeKeysFn;
        writeKeysDelta = static_cast<uint64_t>(static_cast<int16_t>(as<Vt_reset>(vt_reset)->writeKeysDelta));
        call.leave(at, 0x40000000);
        call.leave(v0, writeKeysFn);
        call.leave(v1, vt_reset);
        call.leave(a1, resetObjPlus12);
        call.leave64(s0, resetCom);
        thisReset.setFull(resetObj);
    }
    {
        const uint32_t target = writeKeysFn;
        if (call.callGuest(8, target, 0x1ec97c, {argIn(a0, static_cast<uint32_t>(resetCom) + static_cast<uint32_t>(writeKeysDelta))})) return;
    }
afterWriteKeys:
    {
        f[12] = as<ResetCom>(call.reg(s0))->version;
        const uint32_t endKeyOffset = keyBytes + 0xc;
        const uint32_t resetKey = thisReset + endKeyOffset;
        const uint32_t fileSize = keyBytes + 0x14;
        // type: resetKey ResetKey
        as<ResetKey>(resetKey)->size = 8u;
        as<ResetKey>(resetKey)->type = 1u;
        call.leave(v1, 8);
        call.leave(a0, resetKey);
        call.leave(a1, 1);
        call.leave(s0, 0x4f31f0u);
        call.leave(s3, fileSize);
    }
    if (call.callGuest(8, kFptodp, kAfterFptodp1)) return;
afterFptodp1:
    f[12] = as<ResetObj>(thisReset)->fileCreator;
    call.move(s1, v0);
    if (call.callGuest(8, kFptodp, kAfterFptodp2)) return;
afterFptodp2:
    call.move(a0, s0);
    call.move(a1, s1);
    call.move(a3, s3);
    call.move(a2, v0);
    finish();
    call.tailGuest(0x21d1c8);
    return;
}
TMB_RESUMES(0x1ec920, 0x1ec97cu, 0x1ec9a8u, 0x1ec9b4u);

// int resetcom::readKey(char *key): applies one key by its type (+0), a jump table (0x4f3230) for 2..8: 2
// viewSetBgColor(+8, +0xc, +0x10, +0x14); 3 viewSetAmbient(+8, +0xc, +0x10 in f12..f14); 4 fogSetFogParms(+0x18, +0x1c,
// +0x20; f12..f15 = +8..+0x14); 5 plightSetParaLight(i, +8, +0x14, +0x20, +0x2c, +0x38 (+ 4 * i) in f12..f16) for the 3
// lights, then plightUpdateParaLights(); 7 viewSetTOD(f13 = +8, +0xc, f12 = +0x10, key + 0x14); 8 the hoser info:
// 0x1340 bytes from key + 0x10 copied over hoserGetHoserInfo() (32 bytes a step), and
// hoserInfoInit(hoserGetHoserInfo()) when its +4 is 0. Returns the key's size (0x18, 0x18, 0x40, 0x84, 0xa14, 0x1750),
// or -1 for type 6 or a type outside 2..8.
TMB_ROUTINE(0x1ec9e0, "readKey__8resetcomPc", calls, none)
{
    uint32_t settings;
    uint32_t readKeyJumps;
    uint32_t nextSource;
    uint32_t type2Minus2Below7;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFogSetFogParms = 0x1c3bf0, kHoserInfoInit = 0x1d5c08, kHoserGetHoserInfo = 0x1d6198, kPlightUpdateParaLights = 0x1ebc00, kPlightSetParaLight = 0x1ebec0, kViewSetTOD = 0x1fd168, kViewSetBgColor = 0x1fd950, kViewSetAmbient = 0x1fdef8, kAfterViewSetBgColor = 0x1eca48, kAfterViewSetAmbient = 0x1eca60, kAfterFogSetFogParms = 0x1eca88, kAfterPlightSetParaLight = 0x1ecae0, kAfterPlightUpdateParaLights = 0x1ecaf4, kAfterViewSetTOD = 0x1ecb10, kAfterHoserGetHoserInfo1 = 0x1ecb20, kAfterHoserGetHoserInfo2 = 0x1ecb68, kAfterHoserGetHoserInfo3 = 0x1ecb7c, kAfterHoserInfoInit = 0x1ecb84, kNextLight = 0x1ecab0, kCopyHoser = 0x1ecb2c, kBgColor = 0x1eca34, kAmbient = 0x1eca50, kFog = 0x1eca68, kParaLights = 0x1eca90, kTimeOfDay = 0x1ecafc, kHoserInfo = 0x1ecb18, kFinish = 0x1ecb88
    };
    const RegVar moreLights{call, v0}; // v0, role 8
    const RegVar hoserSource{call, v0}; // v0, role 12
    const RegVar hoserInfoAt{call, v0}; // v0, role 14
    const RegVar hoserDest{call, v1}; // v1, role 11
    const RegVar hoserEnd{call, a0}; // a0, role 13
    const RegVar keyAt{call, s0}; // s0, role 1
    const RegVar lightIndex{call, s4}; // s4, role 1,2
    const RegVar field20At{call, s1}; // s1
    const RegVar field2cAt{call, s2}; // s2
    const RegVar field38At{call, s3}; // s3
    const RegVar redCursor{call, s5}; // s5
    uint32_t lightField20Cursor = field20At; // what s1 holds (a resume re-enters here)
    uint32_t lightField2cCursor = field2cAt; // what s2 holds (a resume re-enters here)
    uint32_t lightField38Cursor = field38At; // what s3 holds (a resume re-enters here)
    uint32_t lightRedCursor = redCursor; // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x70, {{s0, 0}, {ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kBgColor:
        goto bgColor;
    case kAfterViewSetBgColor:
        goto afterViewSetBgColor;
    case kAmbient:
        goto ambient;
    case kAfterViewSetAmbient:
        goto afterViewSetAmbient;
    case kFog:
        goto fog;
    case kAfterFogSetFogParms:
        goto afterFogSetFogParms;
    case kParaLights:
        goto paraLights;
    case kNextLight:
        goto nextLight;
    case kAfterPlightSetParaLight:
        goto afterPlightSetParaLight;
    case kAfterPlightUpdateParaLights:
        goto afterPlightUpdateParaLights;
    case kTimeOfDay:
        goto timeOfDay;
    case kAfterViewSetTOD:
        goto afterViewSetTOD;
    case kHoserInfo:
        goto hoserInfo;
    case kAfterHoserGetHoserInfo1:
        goto afterHoserGetHoserInfo1;
    case kCopyHoser:
        goto copyHoser;
    case kAfterHoserGetHoserInfo2:
        goto afterHoserGetHoserInfo2;
    case kAfterHoserGetHoserInfo3:
        goto afterHoserGetHoserInfo3;
    case kAfterHoserInfoInit:
        goto afterHoserInfoInit;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x70, {{s0, 0}, {ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}});
    {
        const uint64_t resetKey = call.reg64(a1);
        // type: resetKey ResetKey
        const uint32_t type2 = as<ResetKey>(static_cast<uint32_t>(resetKey))->type;
        const uint32_t type2Minus2 = type2 - 0x2;
        type2Minus2Below7 = wide(type2Minus2) < 0x7ull;
        call.leave(v0, type2);
        call.leave(v1, type2Minus2Below7);
        call.leave(a0, type2Minus2);
        call.leave(a1, 0xffffffffu);
        keyAt.setFull(resetKey);
    }
    if (wide(type2Minus2Below7) == 0)
        goto finish;
    {
        const uint32_t typeOffset = call.reg(a0) << 2;
        const uint32_t jumpAt = typeOffset + 0x4f3230u;
        readKeyJumps = element<&GameConst::readKeyJumps>(jumpAt);
        call.leave(v0, 0x4f3230u);
        call.leave(v1, jumpAt);
        call.leave(a0, readKeyJumps);
    }
    {
        const uint32_t target = readKeyJumps;
        switch (target) { case kBgColor: goto bgColor; case kAmbient: goto ambient; case kFog: goto fog; case kParaLights: goto paraLights; case kFinish: goto finish; case kTimeOfDay: goto timeOfDay; case kHoserInfo: goto hoserInfo; default: break; }
        call.jumpGuest(target);
        return;
    }
bgColor:
    if (call.callGuest(8, kViewSetBgColor, kAfterViewSetBgColor, {argIn(a3, as<ResetObj>(keyAt - 0xc)->bgAlpha), argIn(a0, as<ResetObj>(keyAt - 0xc)->bgRed), argIn(a1, as<ResetObj>(keyAt - 0xc)->bgGreen), argIn(a2, as<ResetObj>(keyAt - 0xc)->bgBlue)})) return;
afterViewSetBgColor:
    call.leave(a1, 0x18);
    goto finish;
ambient:
    f[14] = as<ResetObj>(keyAt - 0x24)->ambientBlue;
    f[12] = as<ResetObj>(keyAt - 0x24)->ambientRed;
    f[13] = as<ResetObj>(keyAt - 0x24)->ambientGreen;
    if (call.callGuest(8, kViewSetAmbient, kAfterViewSetAmbient)) return;
afterViewSetAmbient:
    call.leave(a1, 0x18);
    goto finish;
fog:
    call.leave(a2, as<ResetObj>(keyAt - 0x3c)->fogBlue);
    f[12] = as<ResetObj>(keyAt - 0x3c)->fogMin;
    f[13] = as<ResetObj>(keyAt - 0x3c)->fogMax;
    f[14] = as<ResetObj>(keyAt - 0x3c)->fogMost;
    f[15] = as<ResetObj>(keyAt - 0x3c)->fogFarClip;
    if (call.callGuest(8, kFogSetFogParms, kAfterFogSetFogParms, {argIn(a0, as<ResetObj>(keyAt - 0x3c)->fogRed), argIn(a1, as<ResetObj>(keyAt - 0x3c)->fogGreen)})) return;
afterFogSetFogParms:
    call.leave(a1, 0x40);
    goto finish;
paraLights:
    {
        const uint32_t lightRedAt = keyAt + 8;
        const uint32_t lightField38 = keyAt + 0x38;
        const uint32_t lightField2c = keyAt + 0x2c;
        const uint32_t lightField20 = keyAt + 0x20;
        const uint32_t lightField14 = keyAt + 0x14;
        f[12] = element<&ResetObj::paraLightRed>(lightRedAt);
        call.leave(s0, lightField14);
        field20At = lightField20;
        lightField20Cursor = field20At;
        field2cAt = lightField2c;
        lightField2cCursor = field2cAt;
        field38At = lightField38;
        lightField38Cursor = field38At;
        lightIndex = 0;
        redCursor = lightRedAt;
        lightRedCursor = redCursor;
    }
nextLight:
    call.move(a0, s4);
    f[13] = element<&ResetObj::paraLightGreen>(call.reg(s0));
    lightIndex = lightIndex + 1;
    f[14] = call.read<uint32_t>(lightField20Cursor);
    call.leave(s0, call.reg(s0) + 4);
    f[15] = call.read<uint32_t>(lightField2cCursor);
    field20At = lightField20Cursor + 4;
    lightField20Cursor = field20At;
    f[16] = call.read<uint32_t>(lightField38Cursor);
    field2cAt = lightField2cCursor + 4;
    lightField2cCursor = field2cAt;
    field38At = lightField38Cursor + 4;
    lightField38Cursor = field38At;
    redCursor = lightRedCursor + 4;
    lightRedCursor = redCursor;
    if (call.callGuest(8, kPlightSetParaLight, kAfterPlightSetParaLight)) return;
afterPlightSetParaLight:
    moreLights = static_cast<int64_t>(lightIndex.full()) < 3;
    if (moreLights.full() != 0)
    {
        f[12] = call.read<uint32_t>(lightRedCursor);
        if (call.checkpoint(32, kNextLight)) return;
        goto nextLight;
    }
     if (call.callGuest(8, kPlightUpdateParaLights, kAfterPlightUpdateParaLights)) return;
afterPlightUpdateParaLights:
    call.leave(a1, 0x84);
    goto finish;
timeOfDay:
    f[13] = as<ResetObj>(call.reg(s0) - 0x100)->todVersion;
    call.leave(a1, call.reg(s0) + 0x14);
    call.leave(a0, as<ResetObj>(call.reg(s0) - 0x100)->todSet);
    f[12] = as<ResetObj>(call.reg(s0) - 0x100)->todMinutesPerSecond;
    if (call.callGuest(8, kViewSetTOD, kAfterViewSetTOD)) return;
afterViewSetTOD:
    call.leave(a1, 0xa14);
    goto finish;
hoserInfo:
     if (call.callGuest(8, kHoserGetHoserInfo, kAfterHoserGetHoserInfo1)) return;
afterHoserGetHoserInfo1:
    hoserDest.setFull(call.reg64(v0));
    hoserEnd = call.reg(s0) + 0x1350;
    hoserSource = call.reg(s0) + 0x10;
    while (true)
    {
copyHoser:
        {
            const uint64_t copyWord0 = call.read<uint64_t>(hoserSource); // block copy
            const uint64_t copyWord1 = call.read<uint64_t>(hoserSource + 8); // block copy
            const uint64_t copyWord2 = call.read<uint64_t>(hoserSource + 0x10); // block copy
            const uint64_t copyWord3 = call.read<uint64_t>(hoserSource + 0x18); // block copy
            call.write<uint64_t>(hoserDest, copyWord0); // block copy
            call.write<uint64_t>(hoserDest + 8, copyWord1); // block copy
            call.write<uint64_t>(hoserDest + 0x10, copyWord2); // block copy
            call.write<uint64_t>(hoserDest + 0x18, copyWord3); // block copy
            nextSource = hoserSource + 0x20;
            const uint32_t nextDest = hoserDest + 0x20;
            call.leave(v0, nextSource);
            call.leave(v1, nextDest);
            call.leave64(a1, copyWord0);
            call.leave64(a2, copyWord1);
            call.leave64(a3, copyWord2);
            call.leave64(t0, copyWord3);
        }
        if (wide(nextSource) == hoserEnd.full())
            break;
        if (call.checkpoint(32, kCopyHoser)) return;
    }
     if (call.callGuest(8, kHoserGetHoserInfo, kAfterHoserGetHoserInfo2)) return;
afterHoserGetHoserInfo2:
    // type: v0 HoserInfo
    settings = as<HoserInfo>(hoserInfoAt)->settings[1];
    call.leave(v1, settings);
    call.leave(a1, 0x1750);
    if (wide(settings) == 0)
    {
         if (call.callGuest(8, kHoserGetHoserInfo, kAfterHoserGetHoserInfo3)) return;
    afterHoserGetHoserInfo3:
        if (call.callGuest(8, kHoserInfoInit, kAfterHoserInfoInit, {argIn64(a0, call.reg64(v0))})) return;
    afterHoserInfoInit:
        call.leave(a1, 0x1750);
    }
finish:
    call.move(v0, a1);
    return finish();
}
TMB_RESUMES(0x1ec9e0, 0x1eca34u, 0x1eca48u, 0x1eca50u, 0x1eca60u, 0x1eca68u, 0x1eca88u, 0x1eca90u, 0x1ecab0u, 0x1ecae0u, 0x1ecaf4u, 0x1ecafcu, 0x1ecb10u, 0x1ecb18u, 0x1ecb20u, 0x1ecb2cu, 0x1ecb68u, 0x1ecb7cu, 0x1ecb84u, 0x1ecb88u);

// void resetcom::read(char *buf): checks the header's magic (1263096485.0f): if not, printf("This is not a valid reset
// file, please rebuild it.\n"). Version (buf + 4) in [1.0, 2.0): the virtual oldStyleRead(buf) (vtable +0x18/+0x1c);
// 2.0: each key from buf + 0xc to the end key (type 1) through the virtual readKey (vtable +0x10/+0x14), counting
// results > 0 as keys and the others as unknown; any other version: printf("Found an illegal version of the reset file,
// please rebuild it.\n"). Then version (+0x408c) = buf + 4 and a tail call printf("Reading a Reset File, Version: %f,
// Creator: %f, Size: %d, Num Keys: %d, Num Unknown: %d\n", ...).
TMB_ROUTINE(0x1ecbb0, "read__8resetcomPc", calls, none)
{
    uint32_t fileVersion;
    uint32_t bgKeyType;
    uint64_t oldStyleReadDelta;
    uint32_t oldStyleReadFn;
    uint64_t readKeyDelta;
    uint32_t readKeyFn;
    uint32_t type2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFptodp = 0x219b38, kPrintf = 0x21d1c8, kAfterPrintf = 0x1ecd00, kAfterFptodp1 = 0x1ecd0c, kAfterFptodp2 = 0x1ecd1c, kNextKey = 0x1ecc88, kAfterOldStyleRead = 0x1ecc4c, kBelow1 = 0x1ecc54, kIsVersion2 = 0x1ecc60, kAfterReadKey = 0x1ecc9c, kCounted = 0x1ecca8, kNoKeys = 0x1ecccc, kEndKey = 0x1eccd0, kIllegalVersion = 0x1eccdc, kNotResetFile = 0x1eccec, kComplain = 0x1eccf8, kReport = 0x1ecd04
    };
    const RegVar keyResult{call, v0}; // v0, role 5
    const RegVar keyAt{call, s0}; // s0, role 1,2
    const RegVar thisReset{call, s1}; // s1, role 1
    const RegVar bytesRead{call, s3}; // s3, role 1,2
    const RegVar resetFile{call, s2}; // s2
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &headerMagic = f[0]; // f0, role 1
    const auto finish = [&] { call.close64(0x80, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x70}, {s6, 0x60}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterOldStyleRead:
        goto afterOldStyleRead;
    case kBelow1:
        goto below1;
    case kIsVersion2:
        goto isVersion2;
    case kNextKey:
        goto nextKey;
    case kAfterReadKey:
        goto afterReadKey;
    case kCounted:
        goto counted;
    case kNoKeys:
        goto noKeys;
    case kEndKey:
        goto endKey;
    case kIllegalVersion:
        goto illegalVersion;
    case kNotResetFile:
        goto notResetFile;
    case kComplain:
        goto complain;
    case kAfterPrintf:
        goto afterPrintf;
    case kReport:
        goto report;
    case kAfterFptodp1:
        goto afterFptodp1;
    case kAfterFptodp2:
        goto afterFptodp2;
    default:
        return;
    }
    call.open64(0x80, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x70}, {s6, 0x60}, {s0, 0}});
    {
        f[1] = 0x4e9692a5u; // 1.2631e+09f
        const uint64_t resetObj = call.reg64(a1);
        headerMagic = as<ResetObj>(static_cast<uint32_t>(resetObj))->magic;
        resetFile.setFull(resetObj);
        bytesRead = 0xc;
        call.leave(s4, 0);
        call.leave(s5, 0);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(headerMagic, 0x4e9692a5u));
    thisReset.setFull(call.reg64(a0));
    if (!bozo::fcond(ctx))
        goto notResetFile;
    fileVersion = as<ResetObj>(resetFile)->fileVersion;
    f[12] = fileVersion;
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::le(0x3f800000u, fileVersion));
    f[1] = fileVersion;
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x40000000); // 2.0f
        f[0] = 0x40000000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(fileVersion, 0x40000000u));
        call.leave(s6, 0x4f0000);
        if (!bozo::fcond(ctx))
            goto isVersion2;
        {
            const uint32_t vt_reset = as<ResetCom>(thisReset)->vtable;
            // type: vt_reset Vt_reset
            oldStyleReadDelta = static_cast<uint64_t>(static_cast<int16_t>(as<Vt_reset>(vt_reset)->oldStyleReadDelta));
            oldStyleReadFn = as<Vt_reset>(vt_reset)->oldStyleReadFn;
            call.leave(v0, oldStyleReadFn);
            call.leave(v1, vt_reset);
        }
        {
            const uint32_t target = oldStyleReadFn;
            if (call.callGuest(8, target, 0x1ecc4c, {argIn(a0, thisReset + static_cast<uint32_t>(oldStyleReadDelta))})) return;
        }
    afterOldStyleRead:
        // type: s2 ResetObj
        f[12] = as<ResetObj>(resetFile)->fileVersion;
        goto report;
    }
below1:
    call.leave(at, 0x40000000); // 2.0f
    f[0] = 0x40000000u;
isVersion2:
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        bgKeyType = as<ResetObj>(resetFile)->bgKeyType;
        call.leave(v1, bgKeyType);
        keyAt = resetFile + 0xc;
        if (wide(bgKeyType) != 1ull)
        {
            call.move(a1, s0);
            call.leave(s6, 0x4f0000);
            while (true)
            {
        nextKey:
                {
                    const uint32_t vtable = as<ResetObj>(thisReset)->vtable;
                    readKeyDelta = static_cast<uint64_t>(static_cast<int16_t>(as<Vt_reset>(vtable)->readKeyDelta));
                    readKeyFn = as<Vt_reset>(vtable)->readKeyFn;
                    call.leave(v0, readKeyFn);
                    call.leave(v1, vtable);
                }
                {
                    const uint32_t target = readKeyFn;
                    if (call.callGuest(8, target, 0x1ecc9c, {argIn(a0, thisReset + static_cast<uint32_t>(readKeyDelta))})) return;
                }
            afterReadKey:
                if (static_cast<int64_t>(keyResult.full()) <= 0)
                {
                    call.leave(s5, call.reg(s5) + 1);
                }
                else
                {
                    call.leave(s4, call.reg(s4) + 1);
                }
            counted:
                // type: s0 ResetKey
                {
                    const uint32_t size = as<ResetKey>(keyAt)->size;
                    const uint32_t nextOffset = bytesRead + size;
                    const uint32_t resetKey = resetFile + nextOffset;
                    // type: resetKey ResetKey
                    type2 = as<ResetKey>(resetKey)->type;
                    call.leave(v0, type2);
                    call.leave(v1, 1);
                    call.leave(a1, resetKey);
                    keyAt = resetKey;
                    bytesRead = nextOffset;
                }
                if (wide(type2) == 1ull)
                    break;
                if (call.checkpoint(32, kNextKey)) return;
            }
            f[12] = as<ResetObj>(resetFile)->fileVersion;
        }
        else
        {
        noKeys:
            call.leave(s6, 0x4f0000);
        }
    endKey:
        {
            const uint32_t endKeySize = as<ResetObj>(keyAt - 0x10f8)->endKeySize;
            const uint32_t totalSize = bytesRead + endKeySize;
            call.leave(v0, endKeySize);
            call.leave(s3, totalSize);
        }
        goto report;
    }
illegalVersion:
    {
        call.leave(a0, 0x4f3250u);
        call.leave(s6, 0x4f0000);
    }
    goto complain;
notResetFile:
    {
        call.leave(a0, 0x4f3290u);
        call.leave(s6, 0x4f0000);
    }
complain:
     if (call.callGuest(8, kPrintf, kAfterPrintf)) return;
afterPrintf:
    f[12] = as<ResetObj>(resetFile - 0x4)->fileCreator;
report:
    as<ResetObj>(thisReset)->version = f[12];
    if (call.callGuest(8, kFptodp, kAfterFptodp1)) return;
afterFptodp1:
    call.leave(s1, call.reg(s6) + 0x32c8);
    f[12] = as<ResetObj>(resetFile)->fileCreator;
    call.move(s0, v0);
    if (call.callGuest(8, kFptodp, kAfterFptodp2)) return;
afterFptodp2:
    call.move(a0, s1);
    call.move(a1, s0);
    call.move(a3, s3);
    call.move(t0, s4);
    call.move(t1, s5);
    call.move(a2, v0);
    finish();
    call.tailGuest(0x21d1c8);
    return;
}
TMB_RESUMES(0x1ecbb0, 0x1ecc4cu, 0x1ecc54u, 0x1ecc60u, 0x1ecc88u, 0x1ecc9cu, 0x1ecca8u, 0x1eccccu, 0x1eccd0u, 0x1eccdcu, 0x1eccecu, 0x1eccf8u, 0x1ecd00u, 0x1ecd04u, 0x1ecd0cu, 0x1ecd1cu);

// int resetcom::oldStyleRead(char *buf): returns 0.
TMB_ROUTINE(0x1ecd60, "oldStyleRead__8resetcomPc", leaf, none)
{
    enum
    {
        v0 = 2
    };
    call.leave(v0, 0);
    return;
}
TMB_WAITS(0x1ecd60);

// void resetcom::init(void): nothing.
TMB_ROUTINE(0x1ecd68, "init__8resetcom", leaf, none)
{
    enum
    {
        
    };
    return;
}
TMB_WAITS(0x1ecd68);

// void resetcom::update(void): the buffer (+0x4080) = this (the object's first 0x4000 bytes); the path (+0x4000) =
// sprintf("\RST\%s.MDR;1" for creator (+0x4090) 2, ".RST;1" for 3 and any other, ".MRS;1" for 4, the name (+0x4040)). A
// pending read (+0x4084 == 1): fileReadf(path, buffer) < 0 prints "ACCESS_DENIED to the reset file.\n", else
// read(buffer); the read flag cleared (and the write flag when set). A pending write (+0x4088 == 1): printf("Saving
// reset file named : %s\n", name), write(buffer), fileWritef(path, buffer, 0x4000), the flag cleared.
TMB_ROUTINE(0x1ecd70, "update__8resetcom", calls, none)
{
    uint32_t creator;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFileReadf = 0x1c21d0, kFileWritef = 0x1c2480, kWrite = 0x1ec920, kRead = 0x1ecbb0, kPrintf = 0x21d1c8, kSprintf = 0x21d6f0, kAfterSprintf1 = 0x1ecdec, kAfterSprintf2 = 0x1ece0c, kAfterFileReadf = 0x1ece28, kAfterPrintf1 = 0x1ece3c, kAfterRead = 0x1ece4c, kAfterPrintf2 = 0x1ece78, kAfterWrite = 0x1ece84, kAfterFileWritef = 0x1ece94, kNotMdr = 0x1ecdb0, kNotRst = 0x1ecdcc, kMakePath = 0x1ecde0, kDefaultRst = 0x1ecdf4, kPathMade = 0x1ece10, kReadIt = 0x1ece44, kReadDone = 0x1ece50, kCheckWrite = 0x1ece60, kFinish = 0x1ece98, kClose = 0x1ece9c
    };
    const RegVar creatorKind{call, v1}; // v1, role 1
    const RegVar bytesRead{call, v0}; // v0, role 8
    const RegVar thisReset{call, s0}; // s0, role 1
    const RegVar nameText{call, s1}; // s1, role 1,2,3,4
    const RegVar pathText{call, s2}; // s2, role 1,2,3
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kNotMdr:
        goto notMdr;
    case kNotRst:
        goto notRst;
    case kMakePath:
        goto makePath;
    case kAfterSprintf1:
        goto afterSprintf1;
    case kDefaultRst:
        goto defaultRst;
    case kAfterSprintf2:
        goto afterSprintf2;
    case kPathMade:
        goto pathMade;
    case kAfterFileReadf:
        goto afterFileReadf;
    case kAfterPrintf1:
        goto afterPrintf1;
    case kReadIt:
        goto readIt;
    case kAfterRead:
        goto afterRead;
    case kReadDone:
        goto readDone;
    case kCheckWrite:
        goto checkWrite;
    case kAfterPrintf2:
        goto afterPrintf2;
    case kAfterWrite:
        goto afterWrite;
    case kAfterFileWritef:
        goto afterFileWritef;
    case kFinish:
        goto finish;
    case kClose:
        goto close;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0}, {ra, 0x30}, {s2, 0x20}, {s1, 0x10}});
    {
        {
            const uint64_t resetObj = call.reg64(a0);
            as<ResetObj>(static_cast<uint32_t>(resetObj))->buffer = static_cast<uint32_t>(resetObj);
            creator = as<ResetObj>(static_cast<uint32_t>(resetObj))->creator;
            const uint64_t resetSaved = resetObj;
            self = static_cast<uint32_t>(resetSaved);
            creatorKind = creator;
            thisReset.setFull(resetSaved);
        }
    }
    {
        const bool c = wide(creator) != 2ull;
        call.leave(v0, 3);
        if (!c)
        {
            {
                const uint32_t pathAt = self + 0x4000;
                const uint32_t nameAt = self + 0x4040;
                call.leave(a1, 0x4f3328u);
                nameText = nameAt;
                pathText = pathAt;
            }
            goto makePath;
        }
    }
notMdr:
    {
        const bool c = creatorKind.full() != call.reg64(v0);
        call.leave(v0, 4);
        if (!c)
        {
            {
                const uint32_t pathAt2 = self + 0x4000;
                const uint32_t nameAt2 = self + 0x4040;
                call.leave(a1, 0x4f3338u);
                nameText = nameAt2;
                pathText = pathAt2;
            }
            goto makePath;
        }
    }
notRst:
    pathText = self + 0x4000;
    if (creatorKind.full() != call.reg64(v0))
        goto defaultRst;
    {
        const uint32_t nameAt3 = self + 0x4040;
        call.leave(a1, 0x4f3348u);
        nameText = nameAt3;
    }
makePath:
    if (call.callGuest(8, kSprintf, kAfterSprintf1, {argIn64(a0, pathText.full()), argIn64(a2, nameText.full())})) return;
afterSprintf1:
    call.leave(v0, as<ResetObj>(self)->readPending);
    goto pathMade;
defaultRst:
    {
        const uint32_t nameAt4 = self + 0x4040;
        const uint64_t buffer = pathText.full();
        call.leave64(a0, buffer);
        call.leave(a1, 0x4f3338u);
        call.leave(a2, nameAt4);
        nameText = nameAt4;
    }
    if (call.callGuest(8, kSprintf, kAfterSprintf2)) return;
afterSprintf2:
    call.leave(v0, as<ResetCom>(self)->readPending);
pathMade:
    call.leave(v1, 1);
    if (call.reg64(v0) != 1ull)
    {
        call.leave(v0, as<ResetCom>(self)->writePending);
        goto checkWrite;
    }
    if (call.callGuest(8, kFileReadf, kAfterFileReadf, {argIn(a1, as<ResetObj>(self)->buffer), argIn64(a0, pathText.full())})) return;
afterFileReadf:
    if (static_cast<int64_t>(bytesRead.full()) >= 0)
    {
        call.leave(a1, as<ResetObj>(self)->buffer);
    }
    else
    {
        {
            if (call.callGuest(8, kPrintf, kAfterPrintf1, {argIn(a0, 0x4f3358u)})) return;
        }
    afterPrintf1:
        call.leave(v0, as<ResetObj>(self)->writePending);
        goto readDone;
    }
readIt:
    if (call.callGuest(8, kRead, kAfterRead, {argIn64(a0, thisReset.full())})) return;
afterRead:
    call.leave(v0, as<ResetObj>(self)->writePending);
readDone:
    as<ResetObj>(self)->readPending = 0;
    if (call.reg64(v0) == 0)
        goto finish;
    as<ResetCom>(self)->writePending = 0;
    goto finish;
checkWrite:
    call.leave64(ra, as<ResetcomUpdateFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != call.reg64(v1))
        goto close;
    {
        const uint64_t nameArg = nameText.full();
        if (call.callGuest(8, kPrintf, kAfterPrintf2, {argIn(a0, 0x4f3380u), argIn64(a1, nameArg)})) return;
    }
afterPrintf2:
    if (call.callGuest(8, kWrite, kAfterWrite, {argIn(a1, as<ResetCom>(self)->buffer), argIn64(a0, thisReset.full())})) return;
afterWrite:
    if (call.callGuest(8, kFileWritef, kAfterFileWritef, {argIn(a1, as<ResetCom>(self)->buffer), argIn64(a0, pathText.full()), argIn(a2, 0x4000)})) return;
afterFileWritef:
    as<ResetCom>(self)->writePending = 0;
finish:
    call.leave64(ra, as<ResetcomUpdateFrame>(call.sp())->savedRa);
close:
    call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}});
    return;
}
TMB_RESUMES(0x1ecd70, 0x1ecdb0u, 0x1ecdccu, 0x1ecde0u, 0x1ecdecu, 0x1ecdf4u, 0x1ece0cu, 0x1ece10u, 0x1ece28u, 0x1ece3cu, 0x1ece44u, 0x1ece4cu, 0x1ece50u, 0x1ece60u, 0x1ece78u, 0x1ece84u, 0x1ece94u, 0x1ece98u, 0x1ece9cu);
TMB_WAITS(0x1ecd70);

// void resetcom::forceRead(void): read flag (+0x4084) = 1, write flag (+0x4088) = 0; tail call update().
TMB_ROUTINE(0x1eceb0, "forceRead__8resetcom", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    enum : uint32_t
    {
        kUpdate = 0x1ecd70
    };
    {
        const uint64_t resetcom = call.reg64(a0);
        as<ResetObj>(static_cast<uint32_t>(resetcom))->readPending = 1u;
        as<ResetObj>(static_cast<uint32_t>(resetcom))->writePending = 0;
        call.leave64(v0, resetcom);
        call.leave(v1, 1);
    }
    call.jumpGuest(kUpdate);
    return;
}
TMB_WAITS(0x1eceb0);

// void resetcom::forceWrite(void): write flag (+0x4088) = 1, read flag (+0x4084) = 0; tail call update().
TMB_ROUTINE(0x1ecec8, "forceWrite__8resetcom", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    enum : uint32_t
    {
        kUpdate = 0x1ecd70
    };
    {
        const uint64_t resetcom = call.reg64(a0);
        as<ResetCom>(static_cast<uint32_t>(resetcom))->writePending = 1u;
        as<ResetCom>(static_cast<uint32_t>(resetcom))->readPending = 0;
        call.leave64(v0, resetcom);
        call.leave(v1, 1);
    }
    call.jumpGuest(kUpdate);
    return;
}
TMB_WAITS(0x1ecec8);

// void resetcom::getFileName(char *name): nothing (an empty body).
TMB_ROUTINE(0x1ecee0, "getFileName__8resetcomPc", leaf, none)
{
    enum
    {
        
    };
    return;
}
TMB_WAITS(0x1ecee0);

// void resetcom::setFileName(char *name): strcpy(this + 0x4040, name), a tail call.
TMB_ROUTINE(0x1ecee8, "setFileName__8resetcomPc", calls, none)
{
    const uint32_t resetcom = call.arg(0);
    enum
    {
        a0 = 4
    };
    call.leave(a0, resetcom + 0x4040);
    call.tailGuest(0x21dcd0);
    return;
}
TMB_WAITS(0x1ecee8);

// void setReset(resetcom *reset): resetPtr = r.
TMB_ROUTINE(0x1ecef0, "setReset__FP8resetcom", leaf, none)
{
    const uint32_t resetcom = call.arg(0);
    enum
    {
        a0 = 4
    };
    sdata->resetPtr = resetcom;
    return;
}
TMB_WAITS(0x1ecef0);

// resetcom *getReset(void): resetPtr.
TMB_ROUTINE(0x1ecef8, "getReset__Fv", leaf, none)
{
    enum
    {
        v0 = 2
    };
    call.leave(v0, sdata->resetPtr);
    return;
}
TMB_WAITS(0x1ecef8);

// void resetUpdate(void): resetPtr->update() (a tail jump) when resetPtr is set.
TMB_ROUTINE(0x1ecf00, "resetUpdate__Fv", calls, none)
{
    uint32_t resetPtr;
    enum
    {
        a0 = 4
    };
    enum : uint32_t
    {
        kUpdate = 0x1ecd70, kNone = 0x1ecf14
    };
    switch (call.from)
    {
    case 0:
        break;
    case kNone:
        goto none;
    default:
        return;
    }
    resetPtr = sdata->resetPtr;
    call.leave(a0, resetPtr);
    if (wide(resetPtr) != 0)
    {
         call.jumpGuest(kUpdate);
         return;
    }
none:
    return;
}
TMB_RESUMES(0x1ecf00, 0x1ecf14u);
TMB_WAITS(0x1ecf00);

// type_info &__tf8resetcom(void): the class's type info: on first use __rtti_user(&__ti8resetcom, "8resetcom");
// returns &__ti8resetcom.
TMB_ROUTINE(0x1ecf20, "__tf8resetcom", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRttiuser = 0x21aeb0, kAfterRttiuser = 0x1ecf48
    };
    const RegVar typeInfoBuilt{call, v0}; // v0, role 1
    const auto finish = [&] { call.close64(0x20, {{s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterRttiuser:
        goto afterRttiuser;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}});
    typeInfoBuilt = call.read<uint32_t>(sym::o__ti8resetcom);
    call.leave(s0, sym::o__ti8resetcom);
    as<Ctor4Frame>(call.sp())->savedRa = call.reg64(ra);
    if (typeInfoBuilt.full() == 0)
    {
        {
            const uint64_t typeInfo = call.reg64(s0);
            if (call.callGuest(8, kRttiuser, kAfterRttiuser, {argIn64(a0, typeInfo), argIn(a1, 0x4f33c0u)})) return;
        }
    }
afterRttiuser:
    call.move(v0, s0);
    call.leave64(ra, as<Ctor4Frame>(call.sp())->savedRa);
    return finish();
}
TMB_RESUMES(0x1ecf20, 0x1ecf48u);
