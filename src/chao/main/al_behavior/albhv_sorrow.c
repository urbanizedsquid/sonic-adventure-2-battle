#include "sa2b_types.h"
#include "common/gc_runtime_api.h"
#include "include/chao/shared/albhv_sorrow.h"
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_emotion.h"
#include "include/chao/shared/al_face.h"
#include "include/chao/shared/al_intention.h"
#include "samt/sonic/chao/al_global.h"
#include <stdlib.h>
#include <include/chao/shared/al_stage_lifecycle.h>

#include "include/chao/shared/al_particle_gc_local.h"
s32 ALBHV_Cry(task *tp);
s32 ALBHV_SorrowMotion(task *tp);
s32 ALBHV_SadExpression(task *tp);
s32 AL_DecideBehaviorSorrow(task *tp);
void AL_ScoreSorrowIntention(task *tp, f32 *maximum);

void AL_ScoreSorrowIntention(task *tp, f32 *maximum) {
    u8 reserved[8]; // stack padding
    if ((u32)AL_EmotionGetValue2(tp, 2) > ChaoGlobal.IntentionSorrowTrigger) {
        f32 score = 1.0f - (1.0f - ChaoGlobal.IntentionSorrowMinScore) * (0.005f * (AL_EmotionGetValue2(tp, 21) + 100));
        if (score > *maximum) {
            AL_SetBehavior(tp, AL_DecideBehaviorSorrow);
            AL_ClearIntention(tp);
            *maximum = score;
        }
    }
}

s32 AL_DecideBehaviorSorrow(task *tp) {
    if (AL_EmotionGetValue2(tp, 2) > 120) {
        if (njRandom() < 0.5f) AL_SetBehavior(tp, ALBHV_SorrowMotion);
        else AL_SetBehavior(tp, ALBHV_Cry);
    } else {
        if (njRandom() < 0.5f) AL_SetBehavior(tp, ALBHV_SorrowMotion);
        else AL_SetBehavior(tp, ALBHV_SadExpression);
    }
    return 0;
}

s32 ALBHV_SadExpression(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        switch (AL_GetMotionPosture(tp)) {
        case 1: case 2: case 3: AL_SetMotionLinkStep(tp, 505, 35);
        break;
        case 0: default: AL_SetMotionLinkStep(tp, 502, 30);
        break;
        }
        AL_FaceSetChangeEye(tp, 3);
        AL_FaceSetChangeMouth(tp, 4);
        behavior->Timer = (u16)(180 + (s32)(121.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) return 1;
        break;
    }
    return 0;
}

s32 ALBHV_SorrowMotion(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        switch (AL_GetMotionPosture(tp)) {
        case 1: case 2: case 3: {
            f32 random = njRandom();
            if (random < 0.3f) AL_SetMotionLinkStep(tp, 549, 35);
            else if (random < 0.6f) AL_SetMotionLinkStep(tp, 551, 35);
            else if (random < 0.8f) AL_SetMotionLinkStep(tp, 552, 35);
            else AL_SetMotionLinkStep(tp, 553, 35);
            break;
        }
        case 0: default: {
            f32 random = njRandom();
            if (random < 0.3f) AL_SetMotionLinkStep(tp, 544, 35);
            else if (random < 0.6f) AL_SetMotionLinkStep(tp, 546, 35);
            else if (random < 0.8f) AL_SetMotionLinkStep(tp, 547, 35);
            else AL_SetMotionLinkStep(tp, 548, 35);
            break;
        }
        }
        if (njRandom() < 0.5f) AL_FaceSetChangeEye(tp, 3); else AL_FaceSetChangeEye(tp, 1);
        if (njRandom() < 0.5f) AL_FaceSetChangeMouth(tp, 4); else AL_FaceSetChangeMouth(tp, 6);
        behavior->Timer = (u16)(100 + (s32)(101.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) {
            AL_EmotionAdd(tp, 2, -10);
            if (AL_EmotionGetValue2(tp, 2) < 10) return 1;
            behavior->Mode = 0;
        }
        break;
    }
    return 0;
}

s32 ALBHV_Cry(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    switch (behavior->Mode) {
    case 0:
        switch (AL_GetMotionPosture(tp)) {
        case 1: case 2: case 3: {
            f32 random = njRandom();
            if (random < 0.4f) AL_SetMotionLinkStep(tp, 528, 35);
            else if (random < 0.8f) AL_SetMotionLinkStep(tp, 531, 35);
            else AL_SetMotionLinkStep(tp, 533, 35);
            break;
        }
        case 0: default:
            if (njRandom() < 0.5f) AL_SetMotionLinkStep(tp, 523, 35);
            else AL_SetMotionLinkStep(tp, 525, 35);
            break;
        }
        if (njRandom() < 0.5f) AL_FaceSetChangeEye(tp, 3); else AL_FaceSetChangeEye(tp, 1);
        if (njRandom() < 0.4f) AL_FaceSetChangeMouth(tp, 4); else AL_FaceSetChangeMouth(tp, 6);
        behavior->Timer = (u16)(100 + (s32)(101.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (AL_IsMotionStop(tp) || behavior->Timer-- <= 0) {
            AL_EmotionAdd(tp, 2, -10);
            if (AL_EmotionGetValue2(tp, 2) < 10) return 1;
            behavior->Mode = 0;
        }
        break;
    }
    if (behavior->Timer % 8 < 4) {
        AL_SHAPE *shape = &GET_CHAOWK(tp)->Shape;
        position = shape->LeftEyePos;
        position.y -= 0.2f;
        velocity.x = 0.1f * shape->LeftEyeVec.x;
        velocity.y = 0.1f + 0.1f * shape->LeftEyeVec.y;
        velocity.z = 0.1f * shape->LeftEyeVec.z;
        AL_CreateSplashParticle(&position, &velocity, 0.1f);
        position = shape->RightEyePos;
        position.y -= 0.2f;
        velocity.x = 0.1f * shape->RightEyeVec.x;
        velocity.y = 0.1f + 0.1f * shape->RightEyeVec.y;
        velocity.z = 0.1f * shape->RightEyeVec.z;
        AL_CreateSplashParticle(&position, &velocity, 0.1f);
    }
    if (GET_CHAOWK(tp)->Timer % 180 == 0 && njRandom() < 0.3f && !AL_IsStageChanging()) SE_CallAtPoint(24577, 0, 0, 110, &tp->twp->pos);
    return 0;
}

