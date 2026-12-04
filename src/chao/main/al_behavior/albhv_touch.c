#include <chao/shared/al_behavior/albhv_touch_and_hold_gc_local.h>
#include <include/chao/shared/al_misc.h>


/** Respond to petting with affection, a posture-specific reaction, or a wake-up from deep sleep. */
s32 ALBHV_BePetted(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    s32 old;
    switch (behavior->Mode) {
    case 0:
        AL_FixPosition(tp);
        switch (AL_GetMotionPosture(tp)) {
        case 1:
            AL_SetMotionLinkStep(tp, 62, 20);
            break;
        case 2:
            AL_SetMotionLinkStep(tp, 42, 20);
            break;
        case 3:
            AL_SetMotionLinkStep(tp, 62, 20);
            break;
        case 0:
        default:
            AL_SetMotionLinkStep(tp, 0, 20);
            break;
        }
        if (AL_EmotionGetValue2(tp, 6) < 10)
            AL_ParameterAddUserLike(tp, 1, ChaoGlobal.NadeAddAttr);
        ++behavior->Mode;
        break;
    case 1:
        if (AL_IsMotionEnd(tp)) {
            s32 posture;
            if (AL_EmotionGetValue2(tp, 9) > 500) {
                AL_SetBehavior(tp, ALBHV_WakeFromDeepSleep);
                break;
            }
            posture = AL_GetMotionPosture(tp);
            switch (posture) {
            case 1:
            case 2:
                if (chaoPettingRandUnitScale * (f32)rand() < albhv_be_petted_float_half)
                    AL_SetMotionLinkStep(tp, 65, 20);
                else
                    AL_SetMotionLinkStep(tp, 66, 20);
                break;
            case 0:
            default:
                if (chaoPettingRandUnitScale * (f32)rand() < albhv_be_petted_float_half)
                    AL_SetMotionLinkStep(tp, 250, 20);
                else
                    AL_SetMotionLinkStep(tp, 252, 20);
                break;
            }
            ++behavior->Mode;
            behavior->Timer = 10;
            if (chaoPettingRandUnitScale * (f32)rand() < chaoPettingReactionVoiceChance) {
                if (chaoPettingRandUnitScale * (f32)rand() <
                    albhv_be_petted_float_half) {
                    if (!AL_IsStageChanging())
                        SE_CallAtPoint(0x6074, 0, 0, 110, &GET_CHAOWK(tp)->pos);
                } else {
                    if (!AL_IsStageChanging())
                        SE_CallAtPoint(0x6075, 0, 0, 110, &GET_CHAOWK(tp)->pos);
                }
            }
        }
        break;
    case 2:
        if (AL_IsMotionEnd(tp)) {
            s32 remaining = (s32)((u32)behavior->Timer - 1u);
            behavior->Timer = remaining;
            if (remaining <= 0) {
                AL_DisableTouch(tp);
                ++behavior->Mode;
            }
        }
        if (AL_EmotionGetValue2(tp, 6) > 100) {
            AL_FaceSetChangeEye(tp, (eAL_EYE_NUM)3);
            AL_FaceSetChangeMouth(tp, (eAL_MOUTH_NUM)3);
        }
        old = behavior->SubTimer;
        behavior->SubTimer = (s32)((u32)old + 1u);
        if (old >= 3)
            AL_EmotionAdd(tp, 6, 1);
        if (!CCL_SearchHitKindTask(tp, 2)) {
            switch (AL_GetMotionPosture(tp)) {
            case 1:
                AL_SetMotionLinkStep(tp, 12, 20);
                break;
            case 0:
                AL_SetMotionLinkStep(tp, 1, 20);
                break;
            }
            behavior->Mode = 4;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
        }
        break;
    case 3:
        old = behavior->Timer;
        behavior->Timer = (s32)((u32)old + 1u);
        if (old > 10)
            return 1;
        break;
    case 4:
        old = behavior->SubTimer;
        behavior->SubTimer = (s32)((u32)old + 1u);
        if (old >= 15)
            AL_EmotionAdd(tp, 6, -1);
        if (AL_EmotionGetValue2(tp, 6) < 10)
            return 1;
        break;
    }
    return 0;
}

#include <chao/shared/albhv_sorrow.h>


/** Allow player petting to interrupt ordinary behavior while protecting wake and sorrow reactions. */
BOOL AL_CheckPetting(task *tp)
{
    BHV_FUNC current = AL_GetBehavior(tp);
    if (current == ALBHV_BePetted || current == ALBHV_WakeFromDeepSleep || current == ALBHV_Cry ||
        current == ALBHV_SadExpression || current == ALBHV_SorrowMotion)
        return 0;
    if (!(tp->twp->flag & 1))
        return 0;
    if (AL_IsHitKindWithNum(tp, 1, 2)) {
        AL_SetBehavior(tp, ALBHV_BePetted);
        return 1;
    }
    return 0;
}
