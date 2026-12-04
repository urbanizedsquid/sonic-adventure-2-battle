#include "sa2b_types.h"
#include "common/gc_runtime_api.h"
#include "include/chao/shared/albhv_illness.h"
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_face.h"
#include "include/chao/shared/al_emotion.h"
#include "include/chao/shared/al_intention.h"
#include "samt/sonic/chao/al_chao_info.h"
#include <stdlib.h>

#include <include/chao/shared/al_stage_lifecycle.h>


BHV_FUNC ALBHV_IllnessFunc[6] = {
    ALBHV_Seki,     ALBHV_Kusyami,  ALBHV_Kayui,
                                 ALBHV_Hanamizu, ALBHV_Syakkuri, ALBHV_Haraita
};

#define ILLNESS_SOUND(id, volume) do { \
    if (!AL_IsStageChanging()) SE_CallAtPoint((id), 0, 0, (volume), &tp->twp->pos); \
} while (0)

/* Postures 1 through 3 use the sitting version of the symptom animation. */
#define SYMPTOM_MOTION(sitting, standing) do { \
    switch (AL_GetMotionPosture(tp)) { \
        case 1: case 2: case 3: AL_SetMotionLinkStep(tp, (sitting), 40); break; \
        case 0: default: AL_SetMotionLinkStep(tp, (standing), 40); break; \
    } \
} while (0)
// Test each active illness against health and select its matching behavior.
void AL_CalcIntentionScore_Illness(task *tp, f32 *maximum) {
    AL_EMOTION *emotion = &GET_CHAOWK(tp)->pParamGC->emotion;
    s32 i;
    if (*maximum >= 1.0f) return;
    i = 0;
    for (; i < 6; ++i) {
        if (emotion->IllState[i] < 0) {
            f32 health = 20000 + AL_EmotionGetValue2(tp, 17);
            if (30000.0f * njRandom() > health) {
                AL_SetBehavior(tp, ALBHV_IllnessFunc[i]);
                *maximum = 0.99f;
            }
        }
    }
}
// Choose a cough motion by posture and check for a cough sound every 60 ticks.
s32 ALBHV_Seki(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        switch (AL_GetMotionPosture(tp)) {
        case 1: case 2: case 3:
            if (njRandom() < 0.5f) AL_SetMotionLinkStep(tp, 244, 40);
            else AL_SetMotionLinkStep(tp, 245, 40);
            break;
        case 0: default:
            if (njRandom() < 0.5f) AL_SetMotionLinkStep(tp, 246, 40);
            else AL_SetMotionLinkStep(tp, 247, 40);
            break;
        }
        if (njRandom() < 0.7f) AL_FaceSetEye(tp, 1, -1);
        else AL_FaceSetEye(tp, 3, -1);
        if (njRandom() < 0.7f) AL_FaceSetMouth(tp, 2, -1);
        else AL_FaceSetMouth(tp, 4, -1);
        ++behavior->Mode;
        behavior->Timer = 0;
        behavior->SubTimer = 0;
    case 1:
        if (AL_IsMotionStop(tp)) {
            if (njRandom() < 0.1f || behavior->SubTimer++ > 10) return 1;
            behavior->Mode = 0;
        }
        if (behavior->Timer++ % 60 == 0 && njRandom() < 0.4f) {
            ILLNESS_SOUND(24682, 110);
        }
        break;
    }
    return 0;
}
// Play the sneeze motion and change the mouth when the sneeze sound is due.
s32 ALBHV_Kusyami(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        SYMPTOM_MOTION(242, 243);
        if (njRandom() < 0.7f) AL_FaceSetEye(tp, 1, -1);
        else AL_FaceSetEye(tp, 3, -1);
        AL_FaceSetMouth(tp, 8, -1);
        ++behavior->Mode;
        behavior->Timer = 0;
        behavior->SubTimer = 0;
    case 1:
        if (AL_IsMotionStop(tp) && behavior->Timer % 60 == 0 && njRandom() < 0.3f) {
            if (njRandom() < 0.4f || behavior->SubTimer++ > 10) return 1;
            behavior->Mode = 0;
        }
        if (behavior->Timer++ == 180) {
            ILLNESS_SOUND(24683, 110);
            AL_FaceSetMouth(tp, 4, -1);
        }
        break;
    }
    return 0;
}
// Choose an itch motion and check for another cycle when the timer or motion ends.
s32 ALBHV_Kayui(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        (void)AL_GetMotionPosture(tp);
        if (njRandom() < 0.2f) {
            AL_SetMotionLinkStep(tp, 0, 40);
        } else {
            AL_SetMotionLinkStep(tp, 49, 40);
            ILLNESS_SOUND(4117, 110);
            behavior->Timer = (u16)(60 + (s32)(61.0f * njRandom()));
        }
        AL_FaceSetEye(tp, 3, -1);
        AL_FaceSetMouth(tp, 8, -1);
        if (njRandom() < 0.1f) {
            ILLNESS_SOUND(24620, 110);
        }
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0 || AL_IsMotionStop(tp)) {
            if (njRandom() < 0.2f || behavior->SubTimer++ > 13) return 1;
            behavior->Mode = 0;
        }
        break;
    }
    return 0;
}
// Alternate the runny-nose pose with a timed pause after the sound.
s32 ALBHV_Hanamizu(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        SYMPTOM_MOTION(81, 0);
        AL_FaceSetEye(tp, 9, -1);
        if (njRandom() < 0.4f) AL_FaceSetMouth(tp, 8, -1);
        else AL_FaceSetMouth(tp, 0, -1);
        ++behavior->Mode;
        behavior->Timer = 0;
        behavior->SubTimer = 0;
    case 1:
        if (behavior->Timer++ % 60 == 0 && njRandom() < 0.3f) {
            if (njRandom() < 0.4f || behavior->SubTimer++ > 2) return 1;
            behavior->Mode = 2;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
            ILLNESS_SOUND(4112, 70);
        }
        break;
    case 2:
        if (behavior->Timer++ > 60) {
            behavior->Mode = 0;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
        }
        break;
    }
    return 0;
}
// Play the hiccup sound on tick 20 and check periodically for another motion.
s32 ALBHV_Syakkuri(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        SYMPTOM_MOTION(248, 249);
        if (njRandom() < 0.7f) AL_FaceSetEye(tp, 1, -1);
        else AL_FaceSetEye(tp, 3, -1);
        if (njRandom() < 0.5f) AL_FaceSetMouth(tp, 4, -1);
        else AL_FaceSetMouth(tp, 8, -1);
        ++behavior->Mode;
        behavior->Timer = 0;
        behavior->SubTimer = 0;
    case 1:
        if (behavior->Timer++ % 60 == 0 && AL_IsMotionStop(tp) && njRandom() < 0.5f) {
            if (njRandom() < 0.3f || behavior->SubTimer++ > 10) return 1;
            behavior->Mode = 0;
        }
        if (behavior->Timer == 20) {
            ILLNESS_SOUND(24686, 110);
        }
        break;
    }
    return 0;
}
// Choose a stomachache sound and periodically decide whether to repeat the motion.
s32 ALBHV_Haraita(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        SYMPTOM_MOTION(94, 163);
        if (njRandom() < 0.7f) AL_FaceSetEye(tp, 1, -1);
        else AL_FaceSetEye(tp, 3, -1);
        AL_FaceSetMouth(tp, 8, -1);
        if (njRandom() < 0.3f) {
            ILLNESS_SOUND(24610, 110);
        } else {
            ILLNESS_SOUND(24611, 110);
        }
        ++behavior->Mode;
        behavior->Timer = 0;
        behavior->SubTimer = 0;
    case 1:
        if (behavior->Timer++ % 60 == 0 && njRandom() < 0.3f) {
            if (njRandom() < 0.4f || behavior->SubTimer++ > 10) return 1;
            behavior->Mode = 0;
        }
        break;
    }
    return 0;
}

#undef SYMPTOM_MOTION
#undef ILLNESS_SOUND
