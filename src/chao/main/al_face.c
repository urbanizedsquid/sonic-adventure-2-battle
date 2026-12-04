#include "assets/ChaoMain/al_face.inc"

#include "include/chao/shared/al_face.h"

#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_material.h>
#include <stl/stddef.h>
#include <stl/stdlib.h>

const u16 AL_EyeTexIdList[14] = {
ASSET_AL_EyeTexIdList
};
const u16 AL_MouthTexIdList[13][2] = {
ASSET_AL_MouthTexIdList
};
const u16 EyeColorTexIdList[9] = {
ASSET_EyeColorTexIdList
};

void AL_MatChangeObjectTexture2(AL_OBJECT *object, const u16 *textures, s32 count);
s32 AdjustAngle(s32 current, s32 target, s32 step);
BOOL AL_IsDark2(task *tp);

/* These shared fields are also consumed by the GameCube face controller. */
typedef char face_work_offset[offsetof(chaowk, Face) == 0x68C ? 1 : -1];
typedef char face_work_size[sizeof(AL_FACE_CTRL) == 0x60 ? 1 : -1];
typedef char face_shape_offset[offsetof(chaowk, Shape) == 0x510 ? 1 : -1];
typedef char face_parameter_offset[offsetof(chaowk, pParamGC) == 0x5C ? 1 : -1];
typedef char face_parameter_eye[offsetof(CHAO_PARAM_GC, body.DefaultEyeNum) == 0xD1 ? 1 : -1];

void AL_FaceInit(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    AL_SHAPE *shape = &work->Shape;
    AL_FACE_CTRL *face = &work->Face;
    CHAO_PARAM_GC *param = work->pParamGC;
    face->EyePosX = 0.0f;
    face->EyePosY = 0.0f;
    face->EyeSclX = 1.0f;
    face->EyeSclY = 1.0f;
    face->EyeLidExpressionMode = 0;
    face->EyeLidExpressionDefaultCloseAng = 0;
    face->EyeLidExpressionCurrCloseAng = 0;
    face->EyeLidExpressionAimCloseAng = 0;
    face->EyeLidExpressionDefaultSlopeAng = 0;
    face->EyeLidExpressionCurrSlopeAng = 0;
    face->EyeLidExpressionAimSlopeAng = 0;
    if (param->type >= 5 && param->type <= 19) {
        switch ((param->type - 5) % 3) {
        case 0: face->EyeColorNum = AL_EYE_COLOR_NEUT;
        break;
        case 1: face->EyeColorNum = AL_EYE_COLOR_HERO;
        break;
        case 2: face->EyeColorNum = AL_EYE_COLOR_DARK;
        break;
        }
    } else {
        face->EyeColorNum = AL_EYE_COLOR_NEUT;
        switch (param->type) {
        case 20: face->EyeColorNum = AL_EYE_COLOR_N_CHAOS;
        break;
        case 21: face->EyeColorNum = AL_EYE_COLOR_H_CHAOS;
        break;
        case 22: face->EyeColorNum = AL_EYE_COLOR_D_CHAOS;
        break;
        }
    }
    if (AL_IsDark2(tp)) param->body.DefaultEyeNum = AL_EYE_NUM_ANGER;
    switch (param->type) {
    case 20:
        face->EyeCurrNum = face->EyeDefaultNum = AL_EYE_NUM_NCHAOS;
        face->MouthCurrNum = face->MouthDefaultNum = AL_MOUTH_NUM_NONE;
        break;
    case 21:
        face->EyeCurrNum = face->EyeDefaultNum = AL_EYE_NUM_HCHAOS;
        face->MouthCurrNum = face->MouthDefaultNum = AL_MOUTH_NUM_NONE;
        break;
    case 22:
        face->EyeCurrNum = face->EyeDefaultNum = AL_EYE_NUM_DCHAOS;
        face->MouthCurrNum = face->MouthDefaultNum = AL_MOUTH_NUM_NONE;
        break;
    default:
        face->EyeCurrNum = face->EyeDefaultNum = param->body.DefaultEyeNum;
        face->MouthCurrNum = face->MouthDefaultNum = param->body.DefaultMouthNum;
        break;
    }
    face->pEyeObject[0] = (AL_OBJECT *)shape->CurrObjectList[18];
    face->pEyeObject[1] = (AL_OBJECT *)shape->CurrObjectList[21];
    face->pMouthObject = (AL_OBJECT *)shape->CurrObjectList[27];
    face->EyeLidBlinkMode = 2;
    face->EyeLidBlinkTimer = (s32)(njRandom() * 300.0f);
    face->EyeLidBlinkAng = 0;
    AL_FaceSetChangeEye(tp, face->EyeCurrNum);
    AL_FaceSetChangeMouth(tp, face->MouthCurrNum);
}

s32 AL_FaceEyelidGetCloseAng(task *tp)
{
    AL_FACE_CTRL *face = &GET_CHAOWK(tp)->Face;
    return face->EyeLidBlinkAng + face->EyeLidExpressionCurrCloseAng - 0x4000;
}

s32 AL_FaceEyelidGetSlopeAng(task *tp)
{
    return GET_CHAOWK(tp)->Face.EyeLidExpressionCurrSlopeAng;
}

void AL_FaceEyeLidControl(task *tp) {
    AL_FACE_CTRL *face = &GET_CHAOWK(tp)->Face;
    face->EyeLidExpressionCurrCloseAng = AdjustAngle(face->EyeLidExpressionCurrCloseAng, face->EyeLidExpressionAimCloseAng, 0x400);
    face->EyeLidExpressionCurrSlopeAng = AdjustAngle(face->EyeLidExpressionCurrSlopeAng, face->EyeLidExpressionAimSlopeAng, 0x200);
    switch (face->EyeLidExpressionMode) {
    case 0:
        switch (AL_FaceGetEyeCurrNum(tp)) {
        case AL_EYE_NUM_NORMAL: case AL_EYE_NUM_TRON: case AL_EYE_NUM_ANGER: break;
        default:
            face->EyeLidExpressionMode = 1;
            face->EyeLidExpressionCurrCloseAng = 0;
            face->EyeLidBlinkMode = 3;
            face->EyeLidBlinkAng = 0;
            break;
        }
        break;
    case 1:
        switch (AL_FaceGetEyeCurrNum(tp)) {
        case AL_EYE_NUM_NORMAL: case AL_EYE_NUM_TRON: case AL_EYE_NUM_ANGER:
            face->EyeLidExpressionMode = 0;
            break;
        }
        break;
    }
    switch (face->EyeLidBlinkMode) {
    case 0:
        if (face->EyeLidBlinkAng < 0x1000) {
            face->EyeLidBlinkAng = 0;
            face->EyeLidBlinkMode = 2;
            if (njRandom() < 0.85f) face->EyeLidBlinkTimer = (s32)(100.0f + njRandom() * 400.0f);
            else face->EyeLidBlinkTimer = (s32)(njRandom() * 5.0f);
        } else face->EyeLidBlinkAng -= 0x1000;
        break;
    case 1:
        face->EyeLidBlinkAng += 0x1000;
        if (face->EyeLidExpressionCurrCloseAng + face->EyeLidBlinkAng > 0x8000) {
            face->EyeLidBlinkAng = 0x8000 - face->EyeLidExpressionCurrCloseAng;
            face->EyeLidBlinkMode = 0;
        }
        break;
    case 2:
        if (face->EyeLidBlinkTimer-- <= 0) {
            face->EyeLidBlinkTimer = 0;
            face->EyeLidBlinkMode = 1;
        }
        break;
    case 3:
        if (face->EyeLidExpressionMode != 1) face->EyeLidBlinkMode = 2;
        break;
    }
}

void AL_FaceControl(task *tp)
{
    AL_FACE_CTRL *face = &GET_CHAOWK(tp)->Face;
    u16 texture;
    if (face->EyeTimer > 0) {
        --face->EyeTimer;
    } else if (face->EyeTimer != -1) {
        if (face->EyeTimer == 0) AL_FaceReturnDefaultEye(tp);
    }
    if (face->MouthTimer > 0) {
        --face->MouthTimer;
    } else if (face->MouthTimer != -1) {
        if (face->MouthTimer == 0) AL_FaceReturnDefaultMouth(tp);
    }
    AL_FaceEyeLidControl(tp);
    switch (GET_CHAOWK(tp)->pParamGC->type) {
    case 20:
    case 21:
    case 22:
        break;
    default:
        switch (AL_FaceGetEyeCurrNum(tp)) {
        case AL_EYE_NUM_TRON:
            if (face->EyeLidExpressionCurrCloseAng > 0x3C00) {
                texture = AL_EyeTexIdList[AL_EYE_NUM_BIKKURI];
                AL_MatChangeObjectTexture(face->pEyeObject[0], texture);
                AL_MatChangeObjectTexture(face->pEyeObject[1], texture);
            }
            break;
        }
        break;
    }
}

s16 AL_FaceGetEyeCurrNum(task *tp)
{
    return GET_CHAOWK(tp)->Face.EyeCurrNum;
}

void AL_FaceSetChangeEye(task *tp, eAL_EYE_NUM eyeNum)
{
    AL_FaceSetEye(tp, eyeNum, -1);
}

void AL_FaceSetEye(task *tp, eAL_EYE_NUM EyeNum, s32 timer) {
    AL_FACE_CTRL *face = &GET_CHAOWK(tp)->Face;
    u16 texture;
    face->EyeCurrNum = (s16)EyeNum;
    face->EyeTimer = timer;
    switch (AL_FaceGetEyeCurrNum(tp)) {
    default:
        face->EyeLidExpressionAimCloseAng = 0;
        face->EyeLidExpressionAimSlopeAng = 0;
        break;
    case AL_EYE_NUM_TRON:
        face->EyeLidExpressionAimCloseAng = 0x4000;
        face->EyeLidExpressionAimSlopeAng = 0;
        break;
    case AL_EYE_NUM_NORMAL:
        if (face->EyeDefaultNum == AL_EYE_NUM_ANGER) {
            face->EyeLidExpressionAimCloseAng = 0x3555;
            face->EyeLidExpressionAimSlopeAng = 0xE38;
        } else {
            face->EyeLidExpressionAimCloseAng = 0;
            face->EyeLidExpressionAimSlopeAng = 0;
        }
        break;
    case AL_EYE_NUM_ANGER:
        face->EyeLidExpressionAimCloseAng = 0x3555;
        face->EyeLidExpressionAimSlopeAng = 0xE38;
        break;
    }
    switch (AL_FaceGetEyeCurrNum(tp)) {
    case AL_EYE_NUM_NORMAL: case AL_EYE_NUM_TRON: case AL_EYE_NUM_ANGER:
        texture = EyeColorTexIdList[face->EyeColorNum];
        break;
    default: texture = AL_EyeTexIdList[EyeNum];
    break;
    }
    switch (GET_CHAOWK(tp)->pParamGC->type) {
    case 20: case 21: case 22:
        switch (AL_FaceGetEyeCurrNum(tp)) {
        case AL_EYE_NUM_SUYASUYA: texture = AL_EyeTexIdList[EyeNum];
        break;
        default: texture = EyeColorTexIdList[face->EyeColorNum];
        break;
        }
        break;
    }
    AL_MatChangeObjectTexture(face->pEyeObject[0], texture);
    AL_MatChangeObjectTexture(face->pEyeObject[1], texture);
}

void AL_FaceSetChangeMouth(task *tp, eAL_MOUTH_NUM mouthNum)
{
    AL_FaceSetMouth(tp, mouthNum, -1);
}

void AL_FaceSetMouth(task *tp, eAL_MOUTH_NUM mouthNum, s32 timer)
{
    AL_FACE_CTRL *face = &GET_CHAOWK(tp)->Face;
    face->MouthTimer = timer;
    switch (GET_CHAOWK(tp)->pParamGC->type) {
    case 20: case 21: case 22: {
        const u16 *textures = AL_MouthTexIdList[0];
        AL_MatChangeObjectTexture2(face->pMouthObject, textures, 2);
        break; }
    default:
        AL_MatChangeObjectTexture2(face->pMouthObject, AL_MouthTexIdList[mouthNum], 2);
        break;
    }
}

s16 AL_FaceGetEyeDefaultNum(task *tp)
{
    return GET_CHAOWK(tp)->Face.EyeDefaultNum;
}

s16 AL_FaceGetMouthDefaultNum(task *tp)
{
    return GET_CHAOWK(tp)->Face.MouthDefaultNum;
}

void AL_FaceReturnDefaultEye(task *tp)
{
    AL_FACE_CTRL *face = &GET_CHAOWK(tp)->Face;
    AL_FaceSetChangeEye(tp, face->EyeDefaultNum);
}

void AL_FaceReturnDefaultMouth(task *tp)
{
    AL_FACE_CTRL *face = &GET_CHAOWK(tp)->Face;
    AL_FaceSetChangeMouth(tp, face->MouthDefaultNum);
}
