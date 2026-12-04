#include <include/chao/shared/al_behavior/albhv_anger.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_emotion.h>
#include <include/chao/shared/al_knowledge.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/move.h>
#include <stl/stddef.h>
#include <stl/stdlib.h>

extern const f32 chaoAngerAttackDistanceSquared;
extern const f32 chaoAngerRandUnitScale;
extern const f32 chaoAngerPunchChoiceCutoff;
extern const f32 chaoAngerKickAndPlayerReactionCutoff;
extern const f32 chaoAngerPokaPokaChoiceCutoff;
extern const f32 chaoAngerAttackVoiceChance;
extern const f32 chaoAngerVoiceFirstChoiceCutoff;
extern const f32 chao_task_constants_float_half;
extern const f32 albhv_anger_follow_player_float_three_quarters;
extern const f32 chaoAngerFollowLimitSquared;
extern const f32 chaoAngerStandDurationRange;
extern const f32 chaoAngerStandFirstVoiceCutoff;
extern const f32 chaoAngerStandSecondVoiceCutoff;
extern const f32 chaoAngerScoreBaseline;
extern const f32 al_score_behavior_anger_float_one;
extern const f32 chaoAngerStandAggressionScale;

#include <chao/shared/al_parameter_skill.h>
extern BOOL AL_IsEmotionTimerReset(task *tp);
extern f32 MOV_Dist2FromPlayer(task *tp, s32 player);
extern BOOL AL_IsDark2(task *tp);
extern task *AL_GetSeenPlayerTask(task *tp);
#include <include/chao/shared/al_stage_lifecycle.h>
extern void SE_CallAtPoint(s32 sound, s32 id, s32 priority, s16 volume, NJS_POINT3 *position);
extern f32 AL_CalcMoodScoreTypeA(u32 mood, u32 trigger);
extern void AL_ScoreRandomize(f32 *score);
extern void AL_ClearIntention(task *tp);
extern f32 __fnmsubs(f32 factor, f32 scale, f32 minuend);

typedef char anger_behavior_offset[offsetof(chaowk, Behavior) == 0x1B4 ? 1 : -1];
typedef char anger_mode_offset[offsetof(AL_BEHAVIOR, Mode) == 2 ? 1 : -1];
typedef char anger_timer_offset[offsetof(AL_BEHAVIOR, Timer) == 0xC ? 1 : -1];
typedef char anger_subtimer_offset[offsetof(AL_BEHAVIOR, SubTimer) == 0x10 ? 1 : -1];
typedef char anger_move_flag[offsetof(MOVE_WORK, Flag) == 0x40 ? 1 : -1];
typedef char anger_move_acc[offsetof(MOVE_WORK, Acc) == 0xC ? 1 : -1];
typedef char anger_trigger_offset[offsetof(CHAO_GLOBAL, IntentionAngerTrigger) == 0x1B0 ? 1 : -1];
typedef char anger_minimum_offset[offsetof(CHAO_GLOBAL, IntentionAngerMinScore) == 0x1B8 ? 1 : -1];
typedef char anger_maximum_offset[offsetof(CHAO_GLOBAL, IntentionAngerMaxScore) == 0x1BC ? 1 : -1];

void AL_ScoreBehaviorAnger(task *tp, f32 *bestScore)
{
    f32 score = chaoAngerScoreBaseline;
    const uint *threshold = &ChaoGlobal.IntentionAngerTrigger;
    u32 trigger = *threshold;
    u32 anger = AL_EmotionGetValue2(tp, EM_MD_ANGER);
    BOOL handled;
    u32 currentTrigger;
    if (AL_EmotionGetValue2(tp, EM_PER_KINDNESS) > 30)
        return;
    if (!AL_IsDark2(tp))
        return;
    if (anger <= (currentTrigger = *threshold))
        return;
    handled = FALSE;
    if (AL_GetSeenPlayerTask(tp) && AL_KW_GetPlayerLike(tp) < 0) {
        if (AL_EmotionGetValue2(tp, EM_PER_AGRESSIVE) > 30 &&
            chaoAngerRandUnitScale * (f32)rand() < chaoAngerKickAndPlayerReactionCutoff) {
            score = chaoAngerScoreBaseline;
            if (anger > trigger) {
                score = AL_CalcMoodScoreTypeA(anger, trigger);
                score *= ChaoGlobal.IntentionAngerMaxScore;
                AL_ScoreRandomize(&score);
            }
            handled = TRUE;
            if (score > *bestScore) {
                AL_SetBehavior(tp, ALBHV_AngerStand);
                AL_SetNextBehavior(tp, ALBHV_AngerFollowPlayer);
                AL_ClearIntention(tp);
                *bestScore = score;
            }
        } else if (AL_EmotionGetValue2(tp, EM_PER_AGRESSIVE) > -50) {
            score = chaoAngerScoreBaseline;
            if (anger > trigger) {
                score = AL_CalcMoodScoreTypeA(anger, trigger);
                score *= ChaoGlobal.IntentionAngerMaxScore;
                AL_ScoreRandomize(&score);
            }
            handled = TRUE;
            if (score > *bestScore) {
                AL_SetBehavior(tp, ALBHV_AngerAkanbe);
                AL_ClearIntention(tp);
                *bestScore = score;
            }
        }
    }
    if (!handled) {
        s32 negativeAggression = -AL_EmotionGetValue2(tp, EM_PER_AGRESSIVE);
        f32 aggression = (f32)(negativeAggression + 100);
        aggression = chaoAngerStandAggressionScale * aggression;
        score = __fnmsubs(al_score_behavior_anger_float_one - ChaoGlobal.IntentionAngerMinScore, aggression, al_score_behavior_anger_float_one);
        if (score > *bestScore) {
            AL_SetBehavior(tp, ALBHV_AngerStand);
            AL_ClearIntention(tp);
            *bestScore = score;
        }
    }
}
// Hold the angry expression for a random interval, with a chance to play a sound every 150 ticks.
s32 ALBHV_AngerStand(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 515, 20);
        ++behavior->Mode;
        AL_FaceSetChangeEye(tp, AL_EYE_NUM_ANGER);
        if (AL_FaceGetMouthDefaultNum(tp) == AL_MOUTH_NUM_SHARK)
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_GEE);
        else
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_MUSU);
        behavior->Timer = (u16)(180 + (s32)(chaoAngerStandDurationRange *
                              (chaoAngerRandUnitScale * (f32)rand())));
        /* fall through */
    case 1:
        if (behavior->Timer % 150 == 0) {
            if (chaoAngerRandUnitScale * (f32)rand() < chao_task_constants_float_half) {
                f32 choice = chaoAngerRandUnitScale * (f32)rand();
                if (choice < chaoAngerStandFirstVoiceCutoff) {
                    if (!AL_IsStageChanging()) SE_CallAtPoint(0x6065, 0, 0, 110, &tp->twp->pos);
                } else if (choice < chaoAngerStandSecondVoiceCutoff) {
                    if (!AL_IsStageChanging()) SE_CallAtPoint(0x6066, 0, 0, 110, &tp->twp->pos);
                } else {
                    if (!AL_IsStageChanging()) SE_CallAtPoint(0x6068, 0, 0, 110, &tp->twp->pos);
                }
            }
        }
        if (--behavior->Timer == 0) return BHV_RET_FINISH;
        break;
    }
    return BHV_RET_CONTINUE;
}
// Keep the angry expression until the punch animation finishes.
s32 ALBHV_AngerPunch(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 441, 20);
        ++behavior->Mode;
        AL_FaceSetChangeEye(tp, AL_EYE_NUM_ANGER);
        if (AL_FaceGetMouthDefaultNum(tp) == AL_MOUTH_NUM_SHARK)
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_GEE);
        else
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_MUSU);
        /* fall through */
    case 1:
        if (AL_IsMotionEnd(tp)) return BHV_RET_FINISH;
        break;
    }
    return BHV_RET_CONTINUE;
}
// Choose the angry mouth from the Chao's default mouth and wait for the animation to finish.
s32 ALBHV_AngerPokaPoka(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 451, 20);
        ++behavior->Mode;
        AL_FaceSetChangeEye(tp, AL_EYE_NUM_ANGER);
        if (AL_FaceGetMouthDefaultNum(tp) == AL_MOUTH_NUM_SHARK)
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_GEE);
        else
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_MUSU);
        /* fall through */
    case 1:
        if (AL_IsMotionEnd(tp)) return BHV_RET_FINISH;
        break;
    }
    return BHV_RET_CONTINUE;
}
// Hold the angry expression through the end of the attack animation.
s32 ALBHV_AngerGenkotsu(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 443, 20);
        ++behavior->Mode;
        AL_FaceSetChangeEye(tp, AL_EYE_NUM_ANGER);
        if (AL_FaceGetMouthDefaultNum(tp) == AL_MOUTH_NUM_SHARK)
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_GEE);
        else
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_MUSU);
        /* fall through */
    case 1:
        if (AL_IsMotionEnd(tp)) return BHV_RET_FINISH;
        break;
    }
    return BHV_RET_CONTINUE;
}

s32 ALBHV_AngerKick(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 445, 20);
        ++behavior->Mode;
        AL_FaceSetChangeEye(tp, AL_EYE_NUM_ANGER);
        if (AL_FaceGetMouthDefaultNum(tp) == AL_MOUTH_NUM_SHARK)
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_GEE);
        else
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_MUSU);
        /* fall through */
    case 1:
        if (AL_IsMotionEnd(tp)) return BHV_RET_FINISH;
        break;
    }
    return BHV_RET_CONTINUE;
}

s32 ALBHV_AngerAkanbe(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 447, 20);
        ++behavior->Mode;
        AL_FaceSetChangeEye(tp, AL_EYE_NUM_KYA);
        AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_MUSU);
        if (!AL_IsStageChanging()) SE_CallAtPoint(0x6069, 0, 0, 110, &tp->twp->pos);
        /* fall through */
    case 1:
        if (AL_IsMotionEnd(tp)) return BHV_RET_FINISH;
        break;
    }
    return BHV_RET_CONTINUE;
}

s32 ALBHV_AngerFollowPlayer(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    f32 distance;
    (void)AL_ParameterGetSkill(tp, 0);
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 125, 10);
        AL_FaceSetChangeEye(tp, AL_EYE_NUM_ANGER);
        if (AL_FaceGetMouthDefaultNum(tp) == AL_MOUTH_NUM_SHARK)
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_GEE);
        else
            AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_MUSU);
        ++behavior->Mode;
        behavior->Timer = 0;
        behavior->SubTimer = 0;
        if (AL_EmotionGetValue2(tp, EM_MD_ANGER) < 10) return BHV_RET_FINISH;
        break;
    case 1:
        break;
    }
    (void)AL_IsEmotionTimerReset(tp);
    if (behavior->Timer++ > 1000) return BHV_RET_FINISH;
    distance = MOV_Dist2FromPlayer(tp, 0);
    if (distance < chaoAngerAttackDistanceSquared) {
        f32 choice;
        AL_EmotionAdd(tp, EM_MD_ANGER, -10);
        choice = chaoAngerRandUnitScale * (f32)rand();
        if (choice < chaoAngerPunchChoiceCutoff) AL_SetBehavior(tp, ALBHV_AngerPunch);
        else if (choice < chaoAngerKickAndPlayerReactionCutoff) AL_SetBehavior(tp, ALBHV_AngerKick);
        else if (choice < chaoAngerPokaPokaChoiceCutoff) AL_SetBehavior(tp, ALBHV_AngerPokaPoka);
        else AL_SetBehavior(tp, ALBHV_AngerGenkotsu);
        AL_SetNextBehavior(tp, ALBHV_AngerFollowPlayer);
        if (chaoAngerRandUnitScale * (f32)rand() < chaoAngerAttackVoiceChance) {
            choice = chaoAngerRandUnitScale * (f32)rand();
            if (choice < chaoAngerVoiceFirstChoiceCutoff) {
                if (!AL_IsStageChanging()) SE_CallAtPoint(0x606F, 0, 0, 110, &tp->twp->pos);
            } else if (choice < chao_task_constants_float_half) {
                if (!AL_IsStageChanging()) SE_CallAtPoint(0x6070, 0, 0, 110, &tp->twp->pos);
            } else if (choice < albhv_anger_follow_player_float_three_quarters) {
                if (!AL_IsStageChanging()) SE_CallAtPoint(0x6071, 0, 0, 110, &tp->twp->pos);
            } else {
                if (!AL_IsStageChanging()) SE_CallAtPoint(0x6072, 0, 0, 110, &tp->twp->pos);
            }
        }
    }
    if (distance > chaoAngerFollowLimitSquared) AL_SetBehavior(tp, ALBHV_AngerStand);
    MOV_TurnToPlayer2(tp, 0x120, 0);
    if (move->Flag & MOVE_FLAG_FLOOR) {
        move->Acc.x = ChaoGlobal.WalkAcc * njSin(work->ang.y);
        move->Acc.z = ChaoGlobal.WalkAcc * njCos(work->ang.y);
    }
    return BHV_RET_CONTINUE;
}
