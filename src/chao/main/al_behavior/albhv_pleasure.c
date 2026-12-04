#include <include/chao/shared/al_behavior.h>
#include <include/chao/shared/al_intention.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_emotion.h>
#include <include/chao/shared/al_face.h>
#include <samt/sonic/chao/al_global.h>
#include <stddef.h>
#include <stdlib.h>

extern s32 AL_IsStageChanging(void);
extern s8 SE_CallAtPoint(s32 sound, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);

size_assert(AL_BEHAVIOR, 0x35C);
static_assert(offsetof(chaowk, Behavior) == 0x1B4);
static_assert(offsetof(AL_BEHAVIOR, Mode) == 2);
static_assert(offsetof(AL_BEHAVIOR, Timer) == 12);
static_assert(offsetof(AL_BEHAVIOR, SubTimer) == 16);

#define RANDOM_UNIT() ((1.0f / 32768.0f) * (f32)rand())

s32 ALBHV_ExpressPleasure(task *tp);
// Use calmness to score the pleasure response once pleasure exceeds its trigger.
void AL_ScoreBehaviorPleasure(task *tp, f32 *maximum)
{
    f32 score = 0.0f;
    u32 pleasure = (u32)AL_EmotionGetValue2(tp, EM_MD_PLEASURE);
    u32 trigger = ChaoGlobal.IntentionPleasureTrigger;

    if (pleasure > trigger) {
        score = 1.0f - (1.0f - ChaoGlobal.IntentionPleasureMinScore) *
                           (0.005f * (-AL_EmotionGetValue2(tp, EM_PER_CALM) + 100));
        AL_ScoreRandomize(&score);
        if (score > *maximum) {
            AL_SetBehavior(tp, ALBHV_ExpressPleasure);
            AL_ClearIntention(tp);
            *maximum = score;
        }
    }
}
// Choose a motion and expression, then lower pleasure before the next cycle.
s32 ALBHV_ExpressPleasure(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    f32 random;
    s32 old;
    s32 remaining;

    switch (behavior->Mode) {
    case 0:
        random = RANDOM_UNIT();
        if (random < 0.2f) {
            AL_SetMotionLink(tp, 468);
            behavior->Mode = 1;
        } else if (random < 0.6f) {
            AL_SetMotionLink(tp, 463);
            behavior->Mode = 3;
        } else {
            AL_SetMotionLink(tp, 492);
            behavior->Mode = 4;
        }
        random = RANDOM_UNIT();
        if (random < 0.5f) {
            AL_FaceSetChangeEye(tp, AL_EYE_NUM_KYA);
        } else {
            AL_FaceSetChangeEye(tp, AL_EYE_NUM_NIKO);
        }
        random = RANDOM_UNIT();
        if (random < 0.4f) {
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_NIKO);
        } else if (random < 0.8f) {
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_WAAI);
        } else {
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_HOYO);
        }
        random = RANDOM_UNIT();
        if (random < 0.7f) {
            random = RANDOM_UNIT();
            if (random < 0.2f) {
                if (!AL_IsStageChanging()) {
                    SE_CallAtPoint(0x602F, NULL, 0, 110, &GET_CHAOWK(tp)->pos);
                }
            } else if (random < 0.4f) {
                if (!AL_IsStageChanging()) {
                    SE_CallAtPoint(0x6030, NULL, 0, 110, &GET_CHAOWK(tp)->pos);
                }
            } else if (random < 0.6f) {
                if (!AL_IsStageChanging()) {
                    SE_CallAtPoint(0x6031, NULL, 0, 110, &GET_CHAOWK(tp)->pos);
                }
            } else if (random < 0.8f) {
                if (!AL_IsStageChanging()) {
                    SE_CallAtPoint(0x6032, NULL, 0, 110, &GET_CHAOWK(tp)->pos);
                }
            } else {
                if (!AL_IsStageChanging()) {
                    SE_CallAtPoint(0x6033, NULL, 0, 110, &GET_CHAOWK(tp)->pos);
                }
            }
        }
        behavior->Timer = (u16)((u32)(s32)(61.0f * RANDOM_UNIT()) + 120u);
        /* Fall through to the first timer update. */
    case 1:
        remaining = (s32)((u32)behavior->Timer - 1u);
        behavior->Timer = remaining;
        if (remaining <= 0) {
            AL_SetMotionLink(tp, 470);
            behavior->Mode = 2;
        }
        break;
    case 2:
        if (AL_IsMotionEnd(tp)) {
            behavior->Mode = 5;
        }
        break;
    case 3:
        remaining = (s32)((u32)behavior->Timer - 1u);
        behavior->Timer = remaining;
        if (remaining <= 0) {
            behavior->Mode = 5;
        }
        break;
    case 4:
        remaining = (s32)((u32)behavior->Timer - 1u);
        behavior->Timer = remaining;
        if (remaining <= 0 && AL_IsMotionEnd(tp)) {
            behavior->Mode = 5;
        }
        break;
    case 5:
        old = behavior->SubTimer;
        behavior->SubTimer = (s32)((u32)old + 1u);
        if (old > 8) {
            return BHV_RET_FINISH;
        }
        AL_EmotionAdd(tp, EM_MD_PLEASURE, -20);
        if (AL_EmotionGetValue2(tp, EM_MD_PLEASURE) < 10) {
            return BHV_RET_FINISH;
        }
        behavior->Mode = 0;
        break;
    }
    return BHV_RET_CONTINUE;
}
