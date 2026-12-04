#include <sa2b_types.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <include/chao/shared/al_behavior/albhv_dance.h>
#include <include/chao/shared/al_emotion.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_field.h>
#include <include/chao/shared/al_knowledge.h>
#include <include/chao/shared/al_motion.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/chao/al_behavior.h>
#include <samt/sonic/chao/al_global.h>
#include <stl/stddef.h>
#include <stl/stdlib.h>

/* Five dance callbacks followed by the retained table's null terminator. */
BHV_FUNC alDanceBehaviorChoices[6] = {
    ALBHV_ShakeDance, ALBHV_SpinDance, ALBHV_StepDance, ALBHV_GoGoDance,  ALBHV_Exercise,  NULL
};
task *AL_IsHitKindWithNum(task *tp, s32 kind, s32 number);
f32 AL_CalcScoreTypeA(s32 value, s32 trigger);
void AL_ScoreRandomize(f32 *score);
void AL_ClearIntention(task *tp);
void MOV_SetAimPos(task *tp, const NJS_POINT3 *position);
#include <chao/shared/albhv_common.h>
s32 ALBHV_SitDown(task *tp);

typedef char dance_behavior_offset[offsetof(chaowk, Behavior) == 0x1B4 ? 1 : -1];
typedef char dance_mode_offset[offsetof(AL_BEHAVIOR, Mode) == 2 ? 1 : -1];
typedef char dance_timer_offset[offsetof(AL_BEHAVIOR, Timer) == 0xC ? 1 : -1];
typedef char dance_subtimer_offset[offsetof(AL_BEHAVIOR, SubTimer) == 0x10 ? 1 : -1];
typedef char dance_field_parent_offset[offsetof(task, ptp) == 8 ? 1 : -1];
typedef char dance_field_work_offset[offsetof(task, twp) == 0x34 ? 1 : -1];
typedef char dance_trigger_offset[offsetof(CHAO_GLOBAL, IntentionHimaTrigger) == 0x244 ? 1 : -1];
typedef char dance_score_offset[offsetof(CHAO_GLOBAL, IntentionHimaMaxScore) == 0x248 ? 1 : -1];

// Use boredom and the nearby dancer to choose between joining and watching.
void AL_ScoreBehaviorJoinDance(task *tp, f32 *maximum_score)
{
    f32 score = 0.0f;

    u8 framePad[0x28]; // stack padding
    u32 trigger = ChaoGlobal.IntentionHimaTrigger;
    u32 boredom = (u32)AL_EmotionGetValue2(tp, EM_ST_TEDIOUS);
    task *field = AL_IsHitKindWithNum(tp, 1, 0xA6);
    if (!(*maximum_score >= 1.0f) && field) {
        if (boredom > trigger) {
            if (boredom < 7000) boredom += 3000;
            score = AL_CalcScoreTypeA((s32)boredom, (s32)trigger);
            score *= ChaoGlobal.IntentionHimaMaxScore;
            AL_ScoreRandomize(&score);
        }
        if (score > *maximum_score) {
            s32 dance = -1;
            if (field->ptp) {
                BHV_FUNC behavior = AL_GetBehavior(field->ptp);
                if (behavior == ALBHV_ShakeDance) {
                    if (AL_KW_IsDanceFlagOn(tp, 0)) dance = 0;
                } else if (behavior == ALBHV_SpinDance) {
                    if (AL_KW_IsDanceFlagOn(tp, 1)) dance = 1;
                } else if (behavior == ALBHV_StepDance) {
                    if (AL_KW_IsDanceFlagOn(tp, 2)) dance = 2;
                } else if (behavior == ALBHV_GoGoDance) {
                    if (AL_KW_IsDanceFlagOn(tp, 3)) dance = 3;
                } else if (behavior == ALBHV_Exercise) {
                    if (AL_KW_IsDanceFlagOn(tp, 4)) dance = 4;
                }
            }
            /* Original tests > 0, so even a known dance at index zero uses the spectator path. */
            if (dance > 0) {
                MOV_SetAimPos(tp, &field->twp->pos);
                AL_SetBehavior(tp, ALBHV_TurnToAim);
                AL_SetNextBehavior(tp, alDanceBehaviorChoices[dance]);
                AL_EmotionAdd(tp, EM_ST_TEDIOUS, -4000);
                AL_EmotionAdd(tp, EM_ST_LONELY, -4000);
                AL_ClearIntention(tp);
                if (field->ptp) AL_EmotionAdd(field->ptp, EM_ST_LONELY, -3000);
            } else {
                if (field->ptp) MOV_SetAimPos(tp, &field->ptp->twp->pos);
                AL_SetBehavior(tp, ALBHV_TurnToAim);
                AL_SetNextBehavior(tp, ALBHV_SitDown);
                if (0.000030517578125f * (f32)rand() < 0.5f)
                    AL_SetNextBehavior(tp, ALBHV_WatchDanceSeated);
                else AL_SetNextBehavior(tp, ALBHV_WatchDanceStanding);
            }
            *maximum_score = 0.99f;
        }
    }
}
// Choose a learned dance and create a field that nearby Chao can detect.
s32 AL_DecideBehaviorDance(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    s32 *next;
    s32 selectedSlot;

    s32 index;
    s32 count = 0;
    s32 dance;
    Angle angle;
    s32 learned_dances[sizeof(work->pParamGC->knowledge.DanceFlag) * 8];
    NJS_POINT3 position;
    CCL_ClearSearch();
    if (AL_IsHitKindWithNum(tp, 1, 0xA6)) return 0;
    index = 0;
    next = learned_dances;
    for (; index < 5; ++index) {
        if (AL_KW_IsDanceFlagOn(tp, index)) {
            *next++ = index;
            ++count;
        }
    }
    if (count > 0) {
        f32 random = 0.000030517578125f * (f32)rand();
        f32 selection = (f32)count - 0.00001f;
        selection *= random;
        selectedSlot = (s32)selection;
        dance = learned_dances[selectedSlot];
        angle = work->ang.y;
        position.x = 8.0f * njSin(angle) + work->pos.x;
        position.y = work->pos.y;
        position.z = 8.0f * njCos(angle) + work->pos.z;
        AL_SetBehavior(tp, alDanceBehaviorChoices[dance]);
        AL_ChildFieldCreateT(tp, (s8)0xA6, &position, 20.0f,
                             (u16)((s32)(2401.0f * (0.000030517578125f * (f32)rand())) + 1800));
        return 1;
    }
    return 0;
}
// Choose another shake motion each time the last one stops while the dance field is present.
s32 ALBHV_ShakeDance(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0: {
        f32 random;
        AL_FaceSetEye(tp, 4, -1);
        random = 0.000030517578125f * (f32)rand();
        if (random < 0.25f) AL_SetMotionLink(tp, 0x171);
        else if (random < 0.5f) AL_SetMotionLink(tp, 0x173);
        else if (random < 0.75f) AL_SetMotionLink(tp, 0x175);
        else AL_SetMotionLink(tp, 0x177);
        ++behavior->Mode;
        /* fall through */
    }
    case 1:
        if (AL_IsMotionStop(tp)) behavior->Mode = 0;
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 0xA6)) return BHV_RET_FINISH;
    return BHV_RET_CONTINUE;
}
// Choose among four weighted spin motions until the dance field disappears.
s32 ALBHV_SpinDance(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0: {
        f32 random;
        AL_FaceSetEye(tp, 4, -1);
        random = 0.000030517578125f * (f32)rand();
        if (random < 0.35f) AL_SetMotionLink(tp, 0x179);
        else if (random < 0.7f) AL_SetMotionLink(tp, 0x17B);
        else if (random < 0.85f) AL_SetMotionLink(tp, 0x17D);
        else AL_SetMotionLink(tp, 0x17E);
        ++behavior->Mode;
        /* fall through */
    }
    case 1:
        if (AL_IsMotionStop(tp)) behavior->Mode = 0;
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 0xA6)) return BHV_RET_FINISH;
    return BHV_RET_CONTINUE;
}
// Keep the step dance active while the Chao remains in the dance field.
s32 ALBHV_StepDance(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_FaceSetEye(tp, 4, -1);
        AL_SetMotionLink(tp, 0x183);
        ++behavior->Mode;
        /* fall through */
    case 1:
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 0xA6)) return BHV_RET_FINISH;
    return BHV_RET_CONTINUE;
}
// Occasionally switch to the alternate motion at the end of a go-go dance cycle.
s32 ALBHV_GoGoDance(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_FaceSetEye(tp, 4, -1);
        AL_SetMotionLink(tp, 0x184);
        ++behavior->Mode;
        /* fall through */
    case 1:
        if (AL_IsMotionEnd(tp) && 0.000030517578125f * (f32)rand() < 0.1f)
            AL_SetMotionLink(tp, 0x185);
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 0xA6)) return BHV_RET_FINISH;
    return BHV_RET_CONTINUE;
}
// Count completed motions to advance through the exercise sequence.
s32 ALBHV_Exercise(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_FaceSetEye(tp, 4, -1);
        AL_SetMotionLink(tp, 0x138);
        ++behavior->Mode;
        behavior->Timer = 0;
        behavior->SubTimer = 0;
        /* fall through */
    case 1:
        if (AL_IsMotionEnd(tp) && 0.000030517578125f * (f32)rand() < 0.3f) {
            AL_SetMotionLink(tp, 0x13A);
            ++behavior->Mode;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
        }
        break;
    case 2:
        if (AL_IsMotionEnd(tp)) {
            ++behavior->SubTimer;
            if (behavior->SubTimer >= 2) {
                AL_SetMotionLink(tp, 0x13C);
                ++behavior->Mode;
                behavior->Timer = 0;
                behavior->SubTimer = 0;
            } else AL_SetMotionLink(tp, 0x13B);
        }
        break;
    case 3:
        if (AL_IsMotionEnd(tp)) {
            ++behavior->SubTimer;
            if (behavior->SubTimer >= 1) {
                AL_SetMotionLink(tp, 0x13D);
                ++behavior->Mode;
                behavior->Timer = 0;
                behavior->SubTimer = 0;
            } else AL_SetMotionLink(tp, 0x13C);
        }
        break;
    case 4:
        if (AL_IsMotionEnd(tp)) {
            ++behavior->SubTimer;
            if (behavior->SubTimer >= 1) {
                AL_SetMotionLink(tp, 0x138);
                behavior->Mode = 1;
                behavior->Timer = 0;
                behavior->SubTimer = 0;
            } else AL_SetMotionLink(tp, 0x13D);
        }
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 0xA6)) return BHV_RET_FINISH;
    return BHV_RET_CONTINUE;
}
// Change seated poses on a timer and play a closing reaction when the dance ends.
s32 ALBHV_WatchDanceSeated(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        if (0.000030517578125f * (f32)rand() < 0.5f) AL_SetMotionLink(tp, 0x181);
        else AL_SetMotionLink(tp, 0x3F);
        AL_FaceSetEye(tp, 4, -1);
        AL_FaceSetMouth(tp, 3, -1);
        behavior->Timer = (u16)((s32)(301.0f *
            (0.000030517578125f * (f32)rand())) + 300);
        ++behavior->Mode;
        /* fall through */
    case 1:
        if (behavior->Timer-- <= 0) behavior->Mode = 0;
        if (!AL_IsHitKindWithNum(tp, 1, 0xA6)) {
            AL_SetMotionLink(tp, 0x23D);
            behavior->Timer = (u16)((s32)(121.0f *
                (0.000030517578125f * (f32)rand())) + 180);
            behavior->Mode = 2;
        }
        break;
    case 2:
        if (behavior->Timer-- <= 0) return BHV_RET_FINISH;
        break;
    }
    return BHV_RET_CONTINUE;
}
// Watch from a standing pose, then finish after a timed reaction when the field disappears.
s32 ALBHV_WatchDanceStanding(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 0x17F);
        AL_FaceSetEye(tp, 4, -1);
        AL_FaceSetMouth(tp, 3, -1);
        behavior->Timer = (u16)((s32)(301.0f *
            (0.000030517578125f * (f32)rand())) + 300);
        ++behavior->Mode;
        /* fall through */
    case 1:
        if (!AL_IsHitKindWithNum(tp, 1, 0xA6)) {
            AL_SetMotionLink(tp, 0x23E);
            behavior->Timer = (u16)((s32)(121.0f *
                (0.000030517578125f * (f32)rand())) + 180);
            behavior->Mode = 2;
        }
        break;
    case 2:
        if (behavior->Timer-- <= 0) return BHV_RET_FINISH;
        break;
    }
    return BHV_RET_CONTINUE;
}
