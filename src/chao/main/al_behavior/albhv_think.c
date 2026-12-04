#include "assets/ChaoMain/albhv_think.inc"

#include "sa2b_types.h"
#include "include/chao/shared/al_icon.h"
#include "common/gc_runtime_api.h"
#include "include/chao/shared/albhv_think.h"
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_face.h"
#include <stdlib.h>

extern void AL_Brake(task *tp, f32 scale);
#include <include/chao/shared/al_stage_lifecycle.h>

extern const f32 chaoThinkingRandUnitScale;
extern const f32 albhv_think_float_half;
extern const f32 chaoThinkingEmoteChoiceCutoff;
extern const f32 chaoThinkingMotion238Cutoff;
extern const f32 chaoThinkingMotion239Cutoff;
extern const f32 chaoThinkingDurationRange;
extern const f32 chaoThinkingBrakeFactor;
/** Pause in an idle pose before letting the garden AI choose the next activity. */
s32 ALBHV_Think(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        switch (AL_GetMotionPosture(tp)) {
        case 1: case 2: case 3: AL_SetMotionLinkStep(tp, 62, 35);
        break;
        case 0: default: {
            f32 random = (rand() * chaoThinkingRandUnitScale);
            if (random < chaoThinkingEmoteChoiceCutoff) {
                AL_SetMotionLink(tp, 3);
                AL_IconSet(tp, 3, 180);
                if (!AL_IsStageChanging()) SE_CallAtPoint(24604, 0, 0, 110, &tp->twp->pos);
            } else if (random < albhv_think_float_half) AL_SetMotionLink(tp, 0);
            else if (random < chaoThinkingMotion238Cutoff) AL_SetMotionLink(tp, 238);
            else if (random < chaoThinkingMotion239Cutoff) AL_SetMotionLink(tp, 239);
            else AL_SetMotionLink(tp, 1);
            break;
        }
        }
        AL_FaceSetChangeEye(tp, 0);
        AL_FaceSetChangeMouth(tp, 0);
        behavior->Timer = (u16)(60 + (s32)(chaoThinkingDurationRange * (rand() * chaoThinkingRandUnitScale)));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) return 2;
        break;
    }
    AL_Brake(tp, chaoThinkingBrakeFactor);
    return 0;
}

const f32 chaoThinkingRandUnitScale =
ASSET_chaoThinkingRandUnitScale
;
