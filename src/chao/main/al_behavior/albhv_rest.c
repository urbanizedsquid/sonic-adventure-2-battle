#include "assets/ChaoMain/albhv_rest.inc"

#include <include/chao/shared/al_behavior.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_emotion.h>
#include <include/chao/shared/al_face.h>
#include <samt/sonic/chao/al_global.h>
#include <stddef.h>
#include <stdlib.h>

#include <include/chao/shared/al_parameter.h>

extern const f32 chaoSittingRestDefaultDurationRange;
extern const f32 chaoSittingRestRandUnitScale;
extern const f32 chaoSittingRestMotion62Cutoff;
extern const f32 chaoSittingRestFirstMotion65Cutoff;
extern const f32 chaoSittingRestMotion63Cutoff;
extern const f32 albhv_rest_sitting_float_half;
extern const f32 chaoSittingRestSecondMotion65Cutoff;
extern const f32 chaoSittingRestMotion66Cutoff;
extern const f32 chaoSittingRestMotion67Or68Cutoff;
extern const f32 chaoSittingRestAlternateDurationRange;

size_assert(AL_BEHAVIOR, 0x35C);
static_assert(offsetof(chaowk, Behavior) == 0x1B4);
static_assert(offsetof(AL_BEHAVIOR, Mode) == 2);
static_assert(offsetof(AL_BEHAVIOR, Timer) == 12);
static_assert(offsetof(AL_BEHAVIOR, SubTimer) == 16);

s32 ALBHV_RestSitting(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    f32 random;
    s32 old;
    s32 trait;
    s32 delta;
    switch (behavior->Mode) {
    case 0:
        behavior->Timer = (u16)((u32)(s32)(chaoSittingRestDefaultDurationRange * (chaoSittingRestRandUnitScale * (f32)rand())) + 120u);
        random = chaoSittingRestRandUnitScale * (f32)rand();
        if (random < chaoSittingRestMotion62Cutoff) AL_SetMotionLinkStep(tp, 62, 40);
        else if (random < chaoSittingRestFirstMotion65Cutoff) AL_SetMotionLinkStep(tp, 65, 40);
        else if (random < chaoSittingRestMotion63Cutoff) AL_SetMotionLinkStep(tp, 63, 40);
        else if (random < albhv_rest_sitting_float_half) AL_SetMotionLinkStep(tp, 64, 40);
        else if (random < chaoSittingRestSecondMotion65Cutoff) AL_SetMotionLinkStep(tp, 65, 40);
        else if (random < chaoSittingRestMotion66Cutoff) AL_SetMotionLinkStep(tp, 66, 40);
        else if (random < chaoSittingRestMotion67Or68Cutoff) {
            behavior->Timer = (u16)((u32)(s32)(chaoSittingRestAlternateDurationRange * (chaoSittingRestRandUnitScale * (f32)rand())) + 120u);
            if (chaoSittingRestRandUnitScale * (f32)rand() < albhv_rest_sitting_float_half) AL_SetMotionLinkStep(tp, 67, 40);
            else AL_SetMotionLinkStep(tp, 68, 40);
        } else {
            behavior->Timer = (u16)((u32)(s32)(chaoSittingRestAlternateDurationRange * (chaoSittingRestRandUnitScale * (f32)rand())) + 60u);
            AL_SetMotionLinkStep(tp, 71, 40);
        }
        ++behavior->Mode;

        break;
    case 1:
        old = behavior->Timer;
        behavior->Timer = (s32)((u32)old - 1u);
        if (old <= 0) {
            if ((u32)AL_EmotionGetValue2(tp, 10) > ChaoGlobal.IntentionRestEndTrigger) return 1;
            if ((u32)AL_EmotionGetValue2(tp, 8) > ChaoGlobal.IntentionRestEndTrigger) return 1;
            if ((u32)AL_EmotionGetValue2(tp, 12) > ChaoGlobal.IntentionRestEndTrigger) return 1;
            if ((u32)AL_EmotionGetValue2(tp, 13) > ChaoGlobal.IntentionRestEndTrigger) return 1;
            if (AL_EmotionGetValue2(tp, 14) < 100) return 1;
            if (chaoSittingRestRandUnitScale * (f32)rand() < chaoSittingRestFirstMotion65Cutoff) return 1;
            behavior->Mode = 0;
        }
        if (AL_IsEmotionTimerReset(tp)) {
            trait = AL_EmotionGetValue2(tp, 26) + 300;
            delta = (-(s32)ChaoGlobal.ParamSubTireRest * trait) / 300;
            AL_EmotionAdd(tp, 14, delta);
            trait = AL_EmotionGetValue2(tp, 26) + 300;
            AL_EmotionAdd(tp, 17, ((s32)ChaoGlobal.ParamAddConditionRest * trait) / 300);
        }
        break;
    }
    return 0;
}

const f32 chaoSittingRestDefaultDurationRange =
ASSET_lbl_60_rodata_90F0
;
const f32 chaoSittingRestRandUnitScale =
ASSET_chaoSittingRestRandUnitScale
;
const f32 chaoSittingRestMotion62Cutoff =
ASSET_lbl_60_rodata_90F8
;
const f32 chaoSittingRestFirstMotion65Cutoff =
ASSET_lbl_60_rodata_90FC
;
const f32 chaoSittingRestMotion63Cutoff =
ASSET_lbl_60_rodata_9100
;
const f32 albhv_rest_sitting_float_half =
ASSET_albhv_rest_sitting_float_half
;
const f32 chaoSittingRestSecondMotion65Cutoff =
ASSET_lbl_60_rodata_9108
;
const f32 chaoSittingRestMotion66Cutoff =
ASSET_lbl_60_rodata_910C
;
const f32 chaoSittingRestMotion67Or68Cutoff =
ASSET_lbl_60_rodata_9110
;
const f32 chaoSittingRestAlternateDurationRange =
ASSET_lbl_60_rodata_9114
;
