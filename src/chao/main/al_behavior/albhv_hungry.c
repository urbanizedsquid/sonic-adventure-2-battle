/** Hungry Chao can react to the need itself, ask the player for fruit, or go after available fruit. */
#include "include/chao/shared/albhv_hungry.h"
#include "include/chao/shared/al_face.h"
#include "include/chao/shared/al_motion.h"
#include <samt/sonic/chao/al_behavior.h>
#include <samt/sonic/chao/al_emotion.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/chao/al_parameter.h>
#include <samt/sonic/chao/al_world.h>
#include <samt/sonic/move.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <stl/stddef.h>

void AL_SetIntervalTimer(task *tp, u16 timer, u32 value);
u32 AL_GetIntervalTimer(task *tp, u16 timer);
void AL_ClearIntention(task *tp);
/* Original converts and compares both score inputs as signed values. */
f32 AL_CalcScoreTypeA(s32 value, s32 trigger);
void AL_ScoreRandomize(f32 *score);
task *AL_GetFoundFruitTask(task *tp);
task *AL_GetFoundTree(task *tp);
s32 ALBHV_GoToEat(task *tp);
f32 MOV_Dist2FromPlayer(task *tp, s32 player);
#include <include/chao/shared/al_stage_lifecycle.h>
void AL_CreateSplashParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 scale);
s8 SE_CallAtPoint(s32 sound, const void *id, s32 priority, s16 duration,
                  const NJS_POINT3 *position);

typedef char hungry_behavior_offset[offsetof(chaowk, Behavior) == 0x1B4 ? 1 : -1];
typedef char hungry_behavior_size[sizeof(AL_BEHAVIOR) == 0x35C ? 1 : -1];
typedef char hungry_timer_offset[offsetof(AL_BEHAVIOR, Timer) == 0x0C ? 1 : -1];
typedef char hungry_shape_offset[offsetof(chaowk, Shape) == 0x510 ? 1 : -1];
typedef char hungry_left_eye_offset[offsetof(AL_SHAPE, LeftEyePos) == 0x110 ? 1 : -1];
typedef char hungry_right_eye_vector[offsetof(AL_SHAPE, RightEyeVec) == 0x134 ? 1 : -1];
typedef char hungry_acceleration_offset[offsetof(MOVE_WORK, Acc) == 0x0C ? 1 : -1];
typedef char hungry_move_flags_offset[offsetof(MOVE_WORK, Flag) == 0x40 ? 1 : -1];
typedef char hungry_interval_offset[offsetof(CHAO_GLOBAL, IntentionHungerGooMinInterval) == 0x1F4 ? 1 : -1];
typedef char hungry_search_score_offset [offsetof(CHAO_GLOBAL, IntentionHungerFruitSearchMaxScore) == 0x210 ? 1 : -1];
/** Walk toward the player until close enough to start asking for fruit. */
s32 ALBHV_GoToPlayerPleasure(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;

    AL_ParameterGetSkill(tp, 0);
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 118, 10);
        AL_FaceSetChangeEye(tp, 4);
        if (AL_FaceGetMouthDefaultNum(tp) != 1) {
            if ((f32)rand() * 0.000030517578125f < 0.5f)
                AL_FaceSetChangeMouth(tp, 3);
            else
                AL_FaceSetChangeMouth(tp, 2);
        }
        behavior->Mode++;
        behavior->Timer = 0;
        behavior->SubTimer = 0;
        break;
    case 1:
        break;
    }
    if (behavior->Timer++ > 1000)
        return BHV_RET_FINISH;
    if (MOV_Dist2FromPlayer(tp, 0) < 100.0f)
        return BHV_RET_FINISH;
    MOV_TurnToPlayer2(tp, 288, 0);
    if (move->Flag & MOVE_FLAG_FLOOR) {
        move->Acc.x = ChaoGlobal.WalkAcc * njSin(work->ang.y);
        move->Acc.z = ChaoGlobal.WalkAcc * njCos(work->ang.y);
    }
    return BHV_RET_CONTINUE;
}
// Hold the fruit-request motion and expression until the timer expires.
s32 ALBHV_NeedFruit(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;

    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 398, 25);
        AL_FaceSetChangeEye(tp, 4);
        if (AL_FaceGetMouthDefaultNum(tp) != 1) {
            if ((f32)rand() * 0.000030517578125f < 0.5f)
                AL_FaceSetChangeMouth(tp, 3);
            else
                AL_FaceSetChangeMouth(tp, 2);
        }
        behavior->Mode++;
        behavior->Timer = (u16)(180 + (s32)(121.0f * ((f32)rand() * 0.000030517578125f)));
        /* Initialization also consumes the first countdown tick. */
    case 1:
        if (behavior->Timer-- <= 0)
            return BHV_RET_FINISH;
        break;
    }
    return BHV_RET_CONTINUE;
}
/** Choose between hunger cries, following a player with fruit, or approaching free fruit. */
void AL_CalcIntentionScore_Hunger(task *tp, f32 *maximum)
{
    f32 score = 0.0f;
    u32 hunger = AL_EmotionGetValue2(tp, EM_ST_HUNGER);
    task *fruit;

    if (AL_GetIntervalTimer(tp, 14) == 0 &&
        (f32)rand() * 0.000030517578125f < 0.6f) {
        score = AL_CalcScoreTypeA(hunger, ChaoGlobal.IntentionHungerGooTrigger);
        score *= ChaoGlobal.IntentionHungerGooMaxScore;
        AL_ScoreRandomize(&score);
        if (score > *maximum) {
            AL_SetBehavior(tp, ALBHV_Goo);
            AL_ClearIntention(tp);
            *maximum = score;
        }
        if (hunger > 9900) {
            score = 1.0f;
            AL_ScoreRandomize(&score);
            if (score > *maximum) {
                AL_SetBehavior(tp, ALBHV_HungryDada);
                AL_ClearIntention(tp);
                *maximum = score;
            }
        }
    } else {
        fruit = AL_GetFoundFruitTask(tp);
        if (fruit) {
            if (!ALW_IsSheAttentionOtherOne(tp, fruit)) {
                /* Both Original fruit paths use the search tuning fields. */
                if (fruit->twp->flag & 0x8000) {
                    score = AL_CalcScoreTypeA(hunger, ChaoGlobal.IntentionHungerFruitSearchTrigger);
                    score *= ChaoGlobal.IntentionHungerFruitSearchMaxScore;
                    AL_ScoreRandomize(&score);
                    if (score > *maximum) {
                        AL_SetBehavior(tp, ALBHV_GoToPlayerPleasure);
                        AL_SetNextBehavior(tp, ALBHV_NeedFruit);
                        AL_ClearIntention(tp);
                        *maximum = score;
                    }
                } else {
                    score = AL_CalcScoreTypeA(hunger, ChaoGlobal.IntentionHungerFruitSearchTrigger);
                    score *= ChaoGlobal.IntentionHungerFruitSearchMaxScore;
                    AL_ScoreRandomize(&score);
                    if (score > *maximum) {
                        AL_SetBehavior(tp, ALBHV_GoToEat);
                        AL_ClearIntention(tp);
                        *maximum = score;
                    }
                }
            }
        } else if (AL_GetFoundTree(tp)) {
            /* Original computes this score without selecting a behavior. */
            score = AL_CalcScoreTypeA(hunger, ChaoGlobal.IntentionHungerFruitSearchTrigger);
            score *= ChaoGlobal.IntentionHungerFruitSearchMaxScore;
            AL_ScoreRandomize(&score);
        }
    }
}
/** Show hunger and start the shared cooldown for hunger reactions. */
s32 ALBHV_Goo(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;

    switch (behavior->Mode) {
    case 0:
        switch (AL_GetMotionPosture(tp)) {
        case 1:
            AL_SetMotionLink(tp, 94);
            behavior->Timer = 180;
            behavior->Mode = 2;
            break;
        case 0:
        case 2:
        default:
            AL_SetMotionLink(tp, 163);
            behavior->Mode = 1;
            break;
        }
        AL_FaceSetChangeEye(tp, 3);
        break;
    case 1:
        if (AL_IsMotionEnd(tp)) {
            behavior->Mode = 3;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
        }
        break;
    case 2:
        if (behavior->Timer <= 0) {
            if (AL_IsMotionEnd(tp)) {
                behavior->Mode = 3;
                behavior->Timer = 0;
                behavior->SubTimer = 0;
            }
        } else {
            behavior->Timer--;
        }
        break;
    case 3:
        if (behavior->Timer++ > 60) {
            AL_ClearIntention(tp);
            AL_SetIntervalTimer( tp, 14, (u32)(ChaoGlobal.IntentionHungerGooMinInterval +
                      (0.5f * ChaoGlobal.IntentionHungerGooIntervalRange) *
                          ((10000 - AL_EmotionGetValue2(tp, EM_ST_HUNGER)) / 10000.0f +
                           (f32)rand() * 0.000030517578125f)));
            return BHV_RET_FINISH;
        }
        break;
    }
    return BHV_RET_CONTINUE;
}
/** Cry from hunger and postpone the next hunger reaction when the outburst ends. */
s32 ALBHV_HungryDada(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;

    switch (behavior->Mode) {
    case 0:
        AL_FaceSetEye(tp, 1, -1);
        AL_FaceSetMouth(tp, 6, -1);
        AL_SetMotionLinkStep(tp, 476, 20);
        behavior->Timer = (u16)(240 + (s32)(201.0f * ((f32)rand() * 0.000030517578125f)));
        behavior->Mode++;
        break;
    case 1:
        if (behavior->Timer-- <= 0) {
            AL_SetIntervalTimer( tp, 14, (u32)(ChaoGlobal.IntentionHungerGooMinInterval +
                      (0.5f * ChaoGlobal.IntentionHungerGooIntervalRange) *
                          ((10000 - AL_EmotionGetValue2(tp, EM_ST_HUNGER)) / 10000.0f +
                           (f32)rand() * 0.000030517578125f)));
            return BHV_RET_FINISH;
        }
        break;
    }
    if (behavior->Timer % 8 < 4) {
        AL_SHAPE *shape = &GET_CHAOWK(tp)->Shape;
        NJS_POINT3 position;
        NJS_VECTOR velocity;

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
    if (GET_CHAOWK(tp)->Timer % 60 == 0 &&
        (f32)rand() * 0.000030517578125f < 0.5f && !AL_IsStageChanging()) {
        SE_CallAtPoint(0x6003, 0, 0, 60, &GET_CHAOWK(tp)->pos);
    }
    return BHV_RET_CONTINUE;
}
