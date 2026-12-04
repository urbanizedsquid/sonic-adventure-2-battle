/** Garden Chao use loneliness and their memory of the current character to choose social reactions. */
#include <include/chao/shared/al_behavior.h>
#include <include/chao/shared/al_emotion.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_intention.h>
#include <include/chao/shared/al_knowledge.h>
#include <include/chao/shared/al_motion.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/chao/al_parameter.h>
#include <samt/sonic/move.h>
extern task *AL_GetSeenPlayerTask(task *);
extern f32 MOV_Dist2FromPlayer(task *, s32);
extern s32 ALBHV_AngerFollowPlayer(task *);
extern s32 ALBHV_AngerAkanbe(task *);
extern s32 ALBHV_MeetPlayer(task *);
extern s32 ALBHV_GreetPlayer(task *);

s32 ALBHV_FollowPlayerForCompany(task *);
s32 ALBHV_EnjoyPlayerCompany(task *);
/** Choose how to greet or approach a visible character based on prior encounters and affection. */
void AL_ScorePlayerInteractionIntention(task *tp, f32 *maximum)
{

    f32 weightedScore;
    task *player = AL_GetSeenPlayerTask(tp);
    u32 affectionInterval = AL_GetIntervalTimer(tp, 0);
    u32 greetingInterval = AL_GetIntervalTimer(tp, 2);
    s32 playerLike;
    if (!player) {
        return;
    }
    playerLike = (s8)AL_KW_GetPlayerLike(tp);
    AL_KW_GetPlayerFear(tp);
    if (!greetingInterval) {
        if (playerLike >= 0 &&
            ((u16)AL_KW_GetPlayerMeet(tp) < 2 || (u16)AL_KW_GetPlayerDistance(tp) > 300)) {
            f32 greetScore = 0.0f;
            s32 value = AL_EmotionGetValue2(tp, EM_ST_LONELY);
            u32 trigger = ChaoGlobal.IntentionPlayerGreetLonelyTrigger;
            if ((u32)value > trigger) {
                greetScore = AL_CalcScoreTypeA(value, (s32)trigger);
                weightedScore = greetScore * ChaoGlobal.IntentionPlayerGreetMaxScore;
                greetScore = weightedScore;
                AL_ScoreRandomize(&greetScore);
            }
            if (greetScore > *maximum) {
                AL_SetBehavior(tp, ALBHV_GreetPlayer);
                AL_SetNextBehavior(tp, ALBHV_MeetPlayer);
                AL_ClearIntention(tp);
                *maximum = greetScore;
            }
        }
        if (playerLike < -20 && (u16)AL_KW_GetPlayerDistance(tp) > 300) {
            f32 avoidScore = 0.0f;
            s32 value = AL_EmotionGetValue2(tp, EM_ST_LONELY);
            u32 trigger = ChaoGlobal.IntentionPlayerGreetLonelyTrigger;
            if ((u32)value > trigger) {
                avoidScore = AL_CalcScoreTypeA(value, (s32)trigger);
                weightedScore = avoidScore * ChaoGlobal.IntentionPlayerGreetMaxScore;
                avoidScore = weightedScore;
                AL_ScoreRandomize(&avoidScore);
            }
            if (avoidScore > *maximum) {
                AL_SetBehavior(tp, ALBHV_AngerAkanbe);
                AL_SetNextBehavior(tp, ALBHV_MeetPlayer);
                AL_ClearIntention(tp);
                *maximum = avoidScore;
            }
        }
    }
    if (!affectionInterval) {
        if (playerLike > 60 && (u16)AL_KW_GetPlayerDistance(tp) > 100) {
            f32 approachScore = 0.0f;
            s32 value = AL_EmotionGetValue2(tp, EM_ST_LONELY);
            u32 trigger = ChaoGlobal.IntentionPlayerSuriSuriLonelyTrigger;
            if ((u32)value > trigger) {
                approachScore = AL_CalcScoreTypeA(value, (s32)trigger);
                weightedScore = approachScore * ChaoGlobal.IntentionPlayerSuriSuriMaxScore;
                approachScore = weightedScore;
                AL_ScoreRandomize(&approachScore);
            }
            if (approachScore > *maximum) {
                AL_SetBehavior(tp, ALBHV_FollowPlayerForCompany);
                AL_ClearIntention(tp);
                *maximum = approachScore;
            }
        }
        if (playerLike < -60 && AL_IsDark2(tp) && (u16)AL_KW_GetPlayerDistance(tp) > 100 &&
            AL_EmotionGetValue2(tp, EM_PER_AGRESSIVE) > 30) {
            f32 angryScore = 0.0f;
            s32 value = AL_EmotionGetValue2(tp, EM_ST_LONELY);
            u32 trigger = ChaoGlobal.IntentionPlayerSuriSuriLonelyTrigger;
            if ((u32)value > trigger) {
                angryScore = AL_CalcScoreTypeA(value, (s32)trigger);
                weightedScore = angryScore * ChaoGlobal.IntentionPlayerSuriSuriMaxScore;
                angryScore = weightedScore;
                AL_ScoreRandomize(&angryScore);
            }
            if (angryScore > *maximum) {
                AL_EmotionAdd(tp, EM_MD_ANGER, 200);
                AL_SetNextBehavior(tp, ALBHV_AngerFollowPlayer);
                AL_ClearIntention(tp);
                *maximum = angryScore;
            }
        }
    }
}
/** Accumulate pleasure while the player stays nearby and relieve loneliness once it is high enough. */
s32 ALBHV_EnjoyPlayerCompany(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 400, 20);
        AL_FaceSetChangeEye(tp, AL_EYE_NUM_TOHOHO);
        AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_NIKO);
        ++behavior->Mode;
        /* Original Mode0 enters the motion-end check immediately. */
    case 1:
        if (AL_IsMotionEnd(tp)) {
            if (MOV_Dist2FromPlayer(tp, 0) < 25.0f) {
                AL_EmotionAdd(tp, EM_MD_PLEASURE, 10);
                AL_SetBehavior(tp, ALBHV_EnjoyPlayerCompany);
                if (AL_EmotionGetValue2(tp, EM_MD_PLEASURE) > 140) {
                    AL_EmotionAdd(tp, EM_ST_LONELY, -6000);
                    return BHV_RET_FINISH;
                }
            } else {
                AL_SetBehavior(tp, ALBHV_FollowPlayerForCompany);
            }
        }
        break;
    }
    return BHV_RET_CONTINUE;
}
/** Follow the player until close enough for company or until the Chao gives up. */
s32 ALBHV_FollowPlayerForCompany(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    u16 mode;
    s32 nextMode;
    s32 old;

    AL_ParameterGetSkill(tp, 0);
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 117, 10);
        AL_FaceSetChangeEye(tp, AL_EYE_NUM_NIKO);
        AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_NIKO);
        mode = behavior->Mode;
        nextMode = mode + 1;
        behavior->Mode = nextMode;
        behavior->Timer = 0;
        behavior->SubTimer = 0;
        if (AL_EmotionGetValue2(tp, EM_MD_PLEASURE) > 180) {
            AL_EmotionAdd(tp, EM_ST_LONELY, -6000);
            return BHV_RET_FINISH;
        }
        break;
    case 1:
        break;
    }
    old = behavior->Timer;
    behavior->Timer = (s32)((u32)old + 1u);
    if (old > 1000) {
        return BHV_RET_FINISH;
    }
    if (MOV_Dist2FromPlayer(tp, 0) < 25.0f) {
        AL_EmotionAdd(tp, EM_MD_PLEASURE, 10);
        AL_SetBehavior(tp, ALBHV_EnjoyPlayerCompany);
        AL_SetNextBehavior(tp, ALBHV_FollowPlayerForCompany);
    }
    MOV_TurnToPlayer2(tp, 288, 0);
    if (move->Flag & MOVE_FLAG_FLOOR) {
        move->Acc.x = ChaoGlobal.WalkAcc * njSin(work->ang.y);
        move->Acc.z = ChaoGlobal.WalkAcc * njCos(work->ang.y);
    }
    return BHV_RET_CONTINUE;
}
