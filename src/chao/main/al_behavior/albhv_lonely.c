#include <include/chao/shared/al_behavior.h>
#include <include/chao/shared/al_intention.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_emotion.h>
#include <include/chao/shared/al_face.h>
#include <samt/sonic/chao/al_global.h>
#include <stddef.h>
#include <stdlib.h>

size_assert(AL_BEHAVIOR, 0x35C);
static_assert(offsetof(chaowk, Behavior) == 0x1B4);
static_assert(offsetof(AL_BEHAVIOR, Mode) == 2);
static_assert(offsetof(AL_BEHAVIOR, Timer) == 12);
static_assert(offsetof(AL_BEHAVIOR, SubTimer) == 16);

#define RANDOM_UNIT() ((1.0f / 32768.0f) * (f32)rand())

s32 ALBHV_ReactToPain(task *tp);
// Use aggression to score the pain response once pain exceeds its trigger.
void AL_ScoreBehaviorPain(task *tp, f32 *maximum)
{
    f32 score = 0.0f;
    u32 pain = (u32)AL_EmotionGetValue2(tp, EM_MD_PAIN);
    u32 trigger = ChaoGlobal.IntentionPainTrigger;

    if (pain > trigger) {
        score = 1.0f - (1.0f - ChaoGlobal.IntentionPainMinScore) *
                           (0.005f * (-AL_EmotionGetValue2(tp, EM_PER_AGRESSIVE) + 100));
        AL_ScoreRandomize(&score);
        if (score > *maximum) {
            AL_SetBehavior(tp, ALBHV_ReactToPain);
            AL_ClearIntention(tp);
            *maximum = score;
        }
    }
}
// Play timed pain reactions and reduce pain between successive motions.
s32 ALBHV_ReactToPain(task *tp)
{
    AL_BEHAVIOR *state = &GET_CHAOWK(tp)->Behavior;
    f32 value;
    s32 old;

    switch (state->Mode) {
    case 0:
        if (AL_EmotionGetValue2(tp, EM_MD_PAIN) > 100) {
            AL_SetMotionLinkStep(tp, 0x230, 35);
            if (RANDOM_UNIT() < 0.5f) {
                AL_FaceSetChangeEye(tp, AL_EYE_NUM_GURUGURU);
            }
            if (RANDOM_UNIT() < 0.5f) {
                AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_KOIKE);
            } else {
                AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_MUSU);
            }
            state->Timer = (u16)((s32)(181.0f * RANDOM_UNIT()) + 240);
            ++state->Mode;
        } else {
            state->Mode = 2;
        }
        /* Fall through to the timer update. */
    case 1:
        old = state->Timer;
        state->Timer = (s32)((u32)old - 1U);
        if (old > 0) {
            break;
        }
        AL_EmotionAdd(tp, EM_MD_PAIN, -10);
        state->Mode = 2;
        break;
    case 2:
        value = RANDOM_UNIT();
        if (value < 0.33f) {
            AL_SetMotionLinkStep(tp, 0x232, 35);
        } else if (value < 0.66f) {
            AL_SetMotionLinkStep(tp, 0x233, 35);
        } else {
            AL_SetMotionLinkStep(tp, 0x234, 35);
        }
        if (RANDOM_UNIT() < 0.5f) {
            AL_FaceSetChangeEye(tp, AL_EYE_NUM_TOHOHO);
        } else {
            AL_FaceSetChangeEye(tp, AL_EYE_NUM_KYA);
        }
        AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_MUSU);
        state->Timer = (u16)((s32)(201.0f * RANDOM_UNIT()) + 120);
        ++state->Mode;
        break;
    case 3:
        old = state->Timer;
        state->Timer = (s32)((u32)old - 1U);
        if (old > 0) {
            break;
        }
        old = state->SubTimer;
        state->SubTimer = (s32)((u32)old + 1U);
        if (old > 4) {
            return BHV_RET_FINISH;
        }
        AL_EmotionAdd(tp, EM_MD_PAIN, -20);
        if (AL_EmotionGetValue2(tp, EM_MD_PAIN) < 10) {
            return BHV_RET_FINISH;
        }
        state->Mode = 2;
        break;
    }
    return BHV_RET_CONTINUE;
}
