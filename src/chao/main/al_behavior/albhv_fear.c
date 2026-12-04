#include <include/chao/shared/al_behavior/albhv_fear.h>
#include <include/chao/shared/al_emotion.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_garden_map.h>
#include <include/chao/shared/al_intention.h>
#include <include/chao/shared/al_knowledge.h>
#include <include/chao/shared/al_misc.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_parameter.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/move.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <stl/stddef.h>
#include <stl/stdlib.h>

#include <chao/shared/al_parameter_skill.h>
task *AL_GetSeenPlayerTask(task *tp);
s32 AL_IsStageChanging(void);
s32 ALBHV_TripWhileRunning(task *tp);
s32 MOV_TurnToAimPos(task *tp, s32 speed);
s8 SE_CallAtPoint(s32 sound, const void *owner, s32 priority, s16 volume,
                  const NJS_POINT3 *position);
f32 MOV_Dist2FromPlayer(task *tp, s32 player);

typedef char fear_behavior_offset[offsetof(chaowk, Behavior) == 0x1B4 ? 1 : -1];
typedef char fear_mode_offset[offsetof(AL_BEHAVIOR, Mode) == 2 ? 1 : -1];
typedef char fear_timer_offset[offsetof(AL_BEHAVIOR, Timer) == 0xC ? 1 : -1];
typedef char fear_subtimer_offset[offsetof(AL_BEHAVIOR, SubTimer) == 0x10 ? 1 : -1];
typedef char fear_move_velocity[offsetof(MOVE_WORK, Velo) == 0 ? 1 : -1];
typedef char fear_move_acceleration[offsetof(MOVE_WORK, Acc) == 0xC ? 1 : -1];
typedef char fear_move_flag[offsetof(MOVE_WORK, Flag) == 0x40 ? 1 : -1];
typedef char fear_move_aim[offsetof(MOVE_WORK, AimPos) == 0x54 ? 1 : -1];
typedef char fear_run_acceleration[offsetof(CHAO_GLOBAL, RunAcc) == 0x28 ? 1 : -1];
typedef char fear_run_fatigue[offsetof(CHAO_GLOBAL, ParamAddTireRun) == 0x17C ? 1 : -1];
typedef char fear_trigger[offsetof(CHAO_GLOBAL, IntentionFearTrigger) == 0x1C0 ? 1 : -1];
typedef char fear_player_trigger[offsetof(CHAO_GLOBAL, IntentionFearPlayerTrigger) == 0x1C4 ? 1 : -1];
typedef char fear_min_score[offsetof(CHAO_GLOBAL, IntentionFearMinScore) == 0x1C8 ? 1 : -1];
typedef char fear_max_score[offsetof(CHAO_GLOBAL, IntentionFearMaxScore) == 0x1CC ? 1 : -1];
// Score a fear reaction and queue an escape when fear of the visible player wins.
void AL_ScoreBehaviorFear(task *tp, f32 *maximum_score)
{
    f32 score = 0.0f;
    u32 fear = (u32)AL_EmotionGetValue2(tp, EM_MD_FEAR);
    CHAO_GLOBAL *global = &ChaoGlobal;

    if (fear > global->IntentionFearTrigger) {
        s32 handled = 0;
        if (AL_GetSeenPlayerTask(tp)) {
            u8 playerFear = AL_KW_GetPlayerFear(tp);
            u32 playerTrigger = global->IntentionFearPlayerTrigger;
            if (playerFear > playerTrigger) {
                score = AL_CalcMoodScoreTypeA((s32)fear, (s32)playerTrigger);
                score *= global->IntentionFearMaxScore;
                AL_ScoreRandomize(&score);
            }
            handled = 1;
            if (score > *maximum_score) {
                AL_SetBehavior(tp, ALBHV_ReactToFear);
                AL_SetNextBehavior(tp, ALBHV_FleePlayer);
                AL_ClearIntention(tp);
                *maximum_score = score;
            }
        }
        if (!handled) {
            score = 1.0f - (1.0f - ChaoGlobal.IntentionFearMinScore) *
                               (0.005f * (100 + AL_EmotionGetValue2(tp, EM_PER_AGRESSIVE)));
            if (score > *maximum_score) {
                AL_SetBehavior(tp, ALBHV_ReactToFear);
                AL_ClearIntention(tp);
                *maximum_score = score;
            }
        }
    }
}
// Choose a frightened motion and hold it until the reaction timer expires.
s32 ALBHV_ReactToFear(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        if (njRandom() < 0.5f) AL_SetMotionLink(tp, 0x1F1);
        else AL_SetMotionLink(tp, 0x1F2);
        ++behavior->Mode;
        AL_FaceSetChangeEye(tp, 1);
        AL_FaceSetChangeMouth(tp, 8);
        behavior->Timer = (u16)((s32)(301.0f * njRandom()) + 180);
        /* fall through */
    case 1:
        if (behavior->Timer % 150 == 0 &&
            njRandom() < 0.5f && !AL_IsStageChanging())
            SE_CallAtPoint(0x602D, NULL, 0, 110, &GET_CHAOWK(tp)->pos);
        if (--behavior->Timer == 0) return BHV_RET_FINISH;
        break;
    }
    return BHV_RET_CONTINUE;
}
// Pick an escape point away from the player and check it against the garden map.
void AL_SetAimAwayFromPlayer(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    s32 attribute = AL_GardenMapGetAttribute(&work->pos);
    NJS_POINT3 position;
    NJS_VECTOR direction;

    if (attribute) {
        taskwk *player = playertwp[0];

        direction.x = work->pos.x - player->pos.x;
        direction.y = 0.0f;
        direction.z = work->pos.z - player->pos.z;
        njUnitVector(&direction);
        position.x = work->pos.x + 30.0f * direction.x;
        position.y = work->pos.y;
        position.z = work->pos.z + 30.0f * direction.z;
        if (attribute != AL_GardenMapGetAttribute(&position)) {
            if (njRandom() < 0.5f) {
                position.x = work->pos.x + 30.0f * direction.z;
                position.y = work->pos.y;
                position.z = work->pos.z - 30.0f * direction.x;
            } else {
                position.x = work->pos.x - 30.0f * direction.z;
                position.y = work->pos.y;
                position.z = work->pos.z + 30.0f * direction.x;
            }
            if (attribute != AL_GardenMapGetAttribute(&position)) {
                AL_GardenMapRandomPoint(attribute, &position);
            }
        }
    } else {
        /* Original leaves y uninitialized here; the lookup writes x/z only and may fail. */
        AL_GardenMapRandomPoint(1, &position);
    }
    move->AimPos = position;
}
// Run toward the escape point and pick another if the player is still close.
s32 ALBHV_FleePlayer(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    AL_ParameterGetSkill(tp, 0);
    switch (behavior->Mode) {
    case 0:
        if (njRandom() < 0.5f) AL_SetMotionLinkStep(tp, 0x76, 10);
        else AL_SetMotionLinkStep(tp, 0x6A, 10);
        AL_FaceSetChangeEye(tp, 1);
        AL_FaceSetChangeMouth(tp, 8);
        if (!AL_IsStageChanging()) SE_CallV2_Timer(0x602E, tp, 1, 110, 120, &GET_CHAOWK(tp)->pos);
        AL_SetAimAwayFromPlayer(tp);
        ++behavior->Mode;
        behavior->Timer = 0;
        behavior->SubTimer = 0;
        /* fall through */
    case 1:
        break;
    }
    if (AL_IsEmotionTimerReset(tp)) AL_EmotionAdd(tp, EM_ST_TIRE, ChaoGlobal.ParamAddTireRun);
    if (behavior->Timer++ > 1000) return BHV_RET_FINISH;
    if (behavior->Timer % 100 == 0 && njRandom() < 0.03f)
        AL_SetBehavior(tp, ALBHV_TripWhileRunning);
    if (AL_Dist2FromAim(tp) < 64.0f) {
        if (MOV_Dist2FromPlayer(tp, 0) < 2500.0f) behavior->Mode = 0;
        else return BHV_RET_FINISH;
    }
    if (move->Flag & MOVE_FLAG_FRONTWALL) behavior->Mode = 0;
    MOV_TurnToAimPos(tp, 0x120);
    if (move->Flag & MOVE_FLAG_FLOOR) {
        move->Acc.x = ChaoGlobal.RunAcc * njSin(work->ang.y);
        move->Acc.z = ChaoGlobal.RunAcc * njCos(work->ang.y);
    }
    AL_SetMotionSpd(tp, 8.0f * njScalor(&move->Velo));
    return BHV_RET_CONTINUE;
}
