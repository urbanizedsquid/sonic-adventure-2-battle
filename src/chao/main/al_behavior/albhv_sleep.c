/** Garden sleep covers yawning, choosing a place to sleep, and restoring energy before waking. */
#include "sa2b_types.h"
#include "include/chao/shared/al_icon.h"
#include "common/gc_runtime_api.h"
#include "include/chao/shared/albhv_sleep.h"
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_emotion.h"
#include "include/chao/shared/al_face.h"
#include "include/chao/shared/al_intention.h"
#include "include/chao/shared/al_world.h"
#include "samt/sonic/chao/al_global.h"
#include "samt/sonic/chao/alo_growtree.h"
#include "samt/sonic/move.h"
#include <stdlib.h>
#include <stddef.h>
extern s32 AL_IsEmotionTimerReset(task *tp);
extern struct al_perception_link *AL_GetFoundTree(task *tp);
#include <chao/shared/albhv_common.h>

#include <include/chao/shared/al_stage_lifecycle.h>

typedef char SleepTreeStateOffset[(offsetof(TREE_WORK, state) == 0x31) ? 1 : -1];
#define SLEEP_SOUND(id) do { if (!AL_IsStageChanging()) SE_CallAtPoint((id), 0, 0, 110, &tp->twp->pos); } while (0)
/** Consider yawning at intermediate sleepiness and reschedule its next chance by sleepiness. */
void AL_ScoreYawnIntention(task *tp, f32 *maximum)
{
    f32 score = 0.0f;
    u32 trigger1 = ChaoGlobal.IntentionAkubiTrigger1;
    u32 trigger2 = ChaoGlobal.IntentionAkubiTrigger2;
    u32 trigger3 = ChaoGlobal.IntentionAkubiTrigger3;
    u32 value = AL_EmotionGetValue2(tp, 8);
    f32 ratio;
    if (AL_GetIntervalTimer(tp, 15) == 0 && value > trigger1) {
        if (value < trigger2)
            score = (f32)(value - trigger1) / (f32)(trigger2 - trigger1);
        else if (value < trigger3)
            score = 1.0f - (f32)(value - trigger2) / (f32)(trigger3 - trigger2);
        else
            score = 0.0f;
        score *= ChaoGlobal.IntentionAkubiMaxScore;
        AL_ScoreRandomize(&score);
    }
    ratio = (10000 - AL_EmotionGetValue2(tp, 8)) / 10000.0f;
    AL_SetIntervalTimer(
        tp, 15,
        (u32)(ChaoGlobal.IntentionAkubiMinInterval +
              0.5f * ChaoGlobal.IntentionAkubiIntervalRange * (ratio + njRandom())));
    if (score > *maximum) {
        AL_SetBehavior(tp, ALBHV_Yawn);
        AL_ClearIntention(tp);
        *maximum = score;
    }
}
/** Let lingering deep sleep interrupt normal activity until the Chao wakes fully. */
void AL_ScoreSleepDepthIntention(task *tp, f32 *maximum)
{
    f32 score = 0.0f;
    u32 value = AL_EmotionGetValue2(tp, 9);
    if (value > 500) {
        score = AL_CalcScoreTypeA(value, 500);
        score = 0.5f * score + 0.5f;
        AL_ScoreRandomize(&score);
    }
    if (score > *maximum) {
        AL_SetBehavior(tp, ALBHV_WakeFromDeepSleep);
        AL_ClearIntention(tp);
        *maximum = score;
    }
}
/** Seek a sleeping spot once the Chao is sleepy enough and above the water surface. */
void AL_ScoreSleepIntention(task *tp, f32 *maximum)
{
    f32 score = 0.0f;
    u8 reserved[8]; // stack padding
    u32 trigger = ChaoGlobal.IntentionSleepTrigger;
    u32 value = AL_EmotionGetValue2(tp, 8);
    if (!(GET_MOVE_WORK(tp)->WaterY > GET_CHAOWK(tp)->pos.y)) {
        if (value > trigger) {
            score = AL_CalcScoreTypeA(value, trigger);
            score *= ChaoGlobal.IntentionSleepMaxScore;
            AL_ScoreRandomize(&score);
        }
        if (score > *maximum) {
            AL_SetBehavior(tp, ALBHV_SelectSleepSpot);
            AL_ClearIntention(tp);
            *maximum = score;
        }
    }
}
// Wake only when sleepiness and sleep depth are both below their thresholds.
s32 AL_CanWakeFromSleep(task *tp)
{
    if (AL_EmotionGetValue2(tp, 8) < 1000 &&
        AL_EmotionGetValue2(tp, 9) < ChaoGlobal.ParamWakeUpSleepDepth)
        return 1;
    return 0;
}
/** Deepen sleep, relieve tiredness, then wind down sleep depth before waking. */
void AL_UpdateSleepingEmotions(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    if (AL_IsEmotionTimerReset(tp)) {
        switch (behavior->SubMode) {
        case 0:
            AL_EmotionAdd(tp, 9, ChaoGlobal.ParamAddSleepDepth);
            if (AL_EmotionGetValue2(tp, 9) >= 10000)
                ++behavior->SubMode;
            break;
        case 1:
            AL_EmotionAdd(tp, 8, -(s32)ChaoGlobal.ParamSubSleepy);
            AL_EmotionAdd(tp, 14,
                          -(s32)ChaoGlobal.ParamSubTireSleep * (AL_EmotionGetValue2(tp, 26) + 300) /
                              300);
            if (AL_EmotionGetValue2(tp, 8) <= 0)
                ++behavior->SubMode;
            break;
        case 2:
            AL_EmotionAdd(tp, 8, -(s32)ChaoGlobal.ParamSubSleepy);
            AL_EmotionAdd(tp, 9, -(s32)ChaoGlobal.ParamSubSleepDepth);
            break;
        }
    }
}
/** Prefer a nearby suitable tree when the personality-weighted chance succeeds. */
s32 ALBHV_SelectSleepSpot(task *tp)
{
    struct al_perception_link *tree;
    AL_SetBehavior(tp, ALBHV_Sleep);
    tree = AL_GetFoundTree(tp);
    if (tree) {
        f32 chance = 0.5f + 0.003f * AL_EmotionGetValue2(tp, 21);
        if (njRandom() > chance && tree->tgtdist < 30.0f && tree->pEntry && tree->pEntry->tp) {
            switch (GET_TREE_WORK(tree->pEntry->tp)->state) {
            case 3:
            case 5:
                ALW_LockOn(tp, tree->pEntry->tp);
                AL_SetBehavior(tp, ALBHV_ApproachLockOn);
                AL_SetNextBehavior(tp, ALBHV_TurnWhileWalking);
                AL_SetNextBehavior(tp, ALBHV_Sleep);
                break;
            }
        }
    }
    /* The original sequence initializer falls through without assigning a return value. */
}
// Cycle through sleeping poses and play the waking transition when ready.
s32 ALBHV_Sleep(task *tp)
{
    u8 reserved[8]; // stack padding
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        switch (AL_GetMotionPosture(tp)) {
        case 0:
            AL_SetMotionLink(tp, 37);
            behavior->Mode = 1;
            break;
        case 1:
            if (AL_EmotionGetValue2(tp, 14) > 7000 && njRandom() < 0.5f)
                AL_SetBehavior(tp, ALBHV_SitSleep);
            else
                behavior->Mode = 2;
            break;
        case 2:
        default:
            behavior->Mode = 2;
            break;
        }
        AL_BehaviorSetFreeWork(tp, 0);
        break;
    case 1:
        if (AL_IsMotionEnd(tp))
            behavior->Mode = 2;
        break;
    case 2:
        AL_EmotionGetValue2(tp, 21);
        switch (AL_BehaviorGetFreeWork(tp)) {
        case 0: {
            f32 random = 100.0f * njRandom();
            if (AL_EmotionGetValue2(tp, 21) > random) {
                AL_SetMotionLinkStep(tp, 27, 40);
                AL_BehaviorSetFreeWork(tp, 1);
            } else {
                AL_SetMotionLinkStep(tp, 18, 40);
                AL_BehaviorSetFreeWork(tp, 2);
            }
            break;
        }
        case 1:
            AL_SetMotionLink(tp, 28);
            break;
        case 2:
            AL_SetMotionLink(tp, 19);
            break;
        }
        behavior->Timer = 1000;
        AL_FaceSetChangeEye(tp, 7);
        behavior->Mode = 3;
    case 3:
        switch (AL_BehaviorGetFreeWork(tp)) {
        case 1:
            if (behavior->Timer % 120 == 0 && njRandom() < 0.5f) {
                if (njRandom() < 0.8f)
                    SLEEP_SOUND(24584);
                else
                    SLEEP_SOUND(24585);
            }
            break;
        case 2:
            if (behavior->Timer % 120 == 0 && njRandom() < 0.4f) {
                if (njRandom() < 0.8f)
                    SLEEP_SOUND(24587);
                else
                    SLEEP_SOUND(24586);
            }
            break;
        }
        if (behavior->Timer-- <= 0) {
            f32 random = njRandom();
            if (random < 0.3f) {
                behavior->Timer = 1000;
                AL_SetMotionLink(tp, 24);
                behavior->Mode = 4;
            } else if (random < 0.6f) {
                if (njRandom() < 0.5f) {
                    behavior->Timer = 1000;
                    AL_SetMotionLink(tp, 52);
                    behavior->Mode = 6;
                } else {
                    behavior->Timer = 1000;
                    AL_SetMotionLink(tp, 55);
                    behavior->Mode = 8;
                }
            } else if (random < 0.9f) {
                if (njRandom() < 0.5f) {
                    behavior->Timer = 2 + (u32)(4.0f * njRandom());
                    AL_SetMotionLink(tp, 34);
                    behavior->Mode = 10;
                } else {
                    behavior->Timer = 2 + (u32)(4.0f * njRandom());
                    AL_SetMotionLink(tp, 31);
                    behavior->Mode = 12;
                }
            } else
                behavior->Timer = 1000;
            if (njRandom() < 0.25f) {
                if (njRandom() < 0.5f)
                    SLEEP_SOUND(24591);
                else
                    SLEEP_SOUND(24593);
            }
        }
        if (AL_CanWakeFromSleep(tp))
            behavior->Mode = 15;
        break;
    case 4:
        if (behavior->Timer-- <= 0 || AL_CanWakeFromSleep(tp)) {
            AL_SetMotionLink(tp, 26);
            behavior->Mode = 5;
        }
        break;
    case 5:
        if (AL_IsMotionEnd(tp))
            behavior->Mode = 2;
        break;
    case 6:
        if (behavior->Timer-- <= 0 || AL_CanWakeFromSleep(tp)) {
            AL_SetMotionLink(tp, 54);
            behavior->Mode = 7;
        }
        break;
    case 7:
        if (AL_IsMotionEnd(tp))
            behavior->Mode = 2;
        break;
    case 8:
        if (behavior->Timer-- <= 0 || AL_CanWakeFromSleep(tp)) {
            AL_SetMotionLink(tp, 57);
            behavior->Mode = 9;
        }
        break;
    case 9:
        if (AL_IsMotionEnd(tp))
            behavior->Mode = 2;
        break;
    case 10:
        if (AL_IsMotionEnd(tp) && behavior->Timer-- <= 0) {
            AL_SetMotionLink(tp, 36);
            behavior->Mode = 11;
        }
        if (AL_CanWakeFromSleep(tp)) {
            AL_SetMotionLink(tp, 36);
            behavior->Mode = 11;
        }
        break;
    case 11:
        if (AL_IsMotionEnd(tp))
            behavior->Mode = 2;
        break;
    case 12:
        if (AL_IsMotionEnd(tp) && behavior->Timer-- <= 0) {
            AL_SetMotionLink(tp, 33);
            behavior->Mode = 13;
        }
        if (AL_CanWakeFromSleep(tp)) {
            AL_SetMotionLink(tp, 33);
            behavior->Mode = 13;
        }
        break;
    case 13:
        if (AL_IsMotionEnd(tp))
            behavior->Mode = 2;
        break;
    case 15:
        AL_SetMotionLinkStep(tp, 30, 40);
        behavior->Mode = 16;
        AL_FaceSetChangeEye(tp, 1);
        AL_FaceSetChangeMouth(tp, 3);
        break;
    case 16:
        if (AL_IsMotionStop(tp)) {
            AL_ClearIntention(tp);
            return 1;
        }
        break;
    }
    AL_UpdateSleepingEmotions(tp);
    return 0;
}
// Switch between seated sleep motions until the wake conditions are met.
s32 ALBHV_SitSleep(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0: {
        f32 random = njRandom();
        if (0.0001 * AL_EmotionGetValue2(tp, 14) > random) {
            AL_SetMotionLink(tp, 20);
            behavior->Mode = 1;
        } else {
            AL_SetMotionLink(tp, 22);
            behavior->Mode = 2;
            behavior->Timer = (s32)(3.0f + 10.0f * njRandom());
        }
        AL_FaceSetChangeEye(tp, 7);
        break;
    }
    case 1:
        if (AL_CanWakeFromSleep(tp)) {
            AL_SetMotionLink(tp, 62);
            return 1;
        }
        break;
    case 2:
        if (AL_IsMotionEnd(tp) && behavior->Timer-- <= 0) {
            AL_SetMotionLink(tp, 23);
            behavior->Timer = (s32)(3.0f + 10.0f * njRandom());
        }
        if (AL_CanWakeFromSleep(tp)) {
            AL_SetMotionLink(tp, 62);
            AL_ClearIntention(tp);
            return 1;
        }
        break;
    }
    AL_UpdateSleepingEmotions(tp);
    return 0;
}
// Choose a yawn sequence for the current posture and clear the intention at its end.
s32 ALBHV_Yawn(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        switch (AL_GetMotionPosture(tp)) {
        case 0:
            if (njRandom() < 0.5f) {
                behavior->Timer = (s32)(3.0f + 6.0f * njRandom());
                AL_SetMotionLink(tp, 39);
                behavior->Mode = 1;
                SLEEP_SOUND(24581);
                AL_FaceSetChangeEye(tp, 3);
                AL_FaceSetChangeMouth(tp, 2);
            } else {
                AL_SetMotionLink(tp, 84);
                SLEEP_SOUND(24590);
                behavior->Mode = 3;
                AL_FaceSetChangeEye(tp, 1);
                AL_FaceSetChangeMouth(tp, 2);
            }
            break;
        case 1:
        default: {
            f32 random = njRandom();
            if (random < 0.3f) {
                behavior->Timer = (s32)(2.0f + 6.0f * njRandom());
                AL_SetMotionLink(tp, 15);
                behavior->Mode = 4;
                SLEEP_SOUND(24581);
                AL_FaceSetChangeEye(tp, 3);
                AL_FaceSetChangeMouth(tp, 2);
            } else if (random < 0.6f) {
                AL_SetMotionLink(tp, 30);
                behavior->Mode = 6;
                SLEEP_SOUND(24590);
                AL_FaceSetChangeEye(tp, 1);
                AL_FaceSetChangeMouth(tp, 2);
            } else {
                AL_SetMotionLink(tp, 21);
                behavior->Mode = 7;
                AL_FaceSetChangeEye(tp, 3);
                AL_FaceSetChangeMouth(tp, 8);
            }
            break;
        }
        }
        break;
    case 1:
        if (AL_IsMotionEnd(tp) && behavior->Timer-- <= 0) {
            AL_SetMotionLink(tp, 41);
            behavior->Mode = 2;
        }
        break;
    case 2:
        if (AL_IsMotionEnd(tp))
            behavior->Mode = 8;
        break;
    case 3:
        if (AL_IsMotionEnd(tp))
            behavior->Mode = 8;
        break;
    case 4:
        if (AL_IsMotionEnd(tp) && behavior->Timer-- <= 0) {
            AL_SetMotionLink(tp, 17);
            behavior->Mode = 5;
        }
        break;
    case 5:
        if (AL_IsMotionEnd(tp))
            behavior->Mode = 8;
        break;
    case 6:
        if (AL_IsMotionEnd(tp))
            behavior->Mode = 8;
        break;
    case 7:
        if (AL_IsMotionEnd(tp))
            behavior->Mode = 8;
        break;
    case 8:
        AL_ClearIntention(tp);
        return 1;
    }
    return 0;
}
/** Let the Chao recover its usual alertness before resuming garden behavior. */
s32 ALBHV_WakeFromDeepSleep(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        switch (AL_GetMotionPosture(tp)) {
        case 1:
            AL_SetMotionLink(tp, 63);
            break;
        case 2:
            AL_SetMotionLink(tp, 18);
            break;
        case 0:
        default:
            AL_SetMotionLink(tp, 0);
            break;
        }
        AL_FaceSetEye(tp, 9, -1);
        if (njRandom() < 0.3f)
            AL_FaceSetMouth(tp, 8, -1);
        AL_IconSet(tp, 5, 360);
        ++behavior->Mode;
    case 1:
        if (behavior->Timer++ > 400) {
            AL_IconSet(tp, 5, 360);
            behavior->Timer = 0;
        }
        AL_EmotionAdd(tp, 9, -2);
        if (AL_EmotionGetValue2(tp, 9) == 0)
            return 1;
        break;
    }
    return 0;
}
