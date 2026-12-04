/** Garden AI chooses between physical needs, social activities, and life-cycle events using competing scores. */
#include <include/chao/shared/al_intention.h>
#include <include/chao/shared/al_misc.h>
#include <include/chao/shared/al_chao_info.h>
#include <include/chao/shared/al_emotion.h>
#include "samt/sonic/chao/al_chao_info.h"
#include "samt/sonic/chao/al_global.h"
#include <stdlib.h>
#include <include/chao/shared/al_world.h>
/* The score calculators record the selected behavior kind and table index. */
typedef struct {
    u8 kind;
    u8 index;
} AL_INTENTION_SELECTION;
size_assert(AL_INTENTION_SELECTION, 2);
static_assert(OFFSET_OF(AL_INTENTION_SELECTION, index) == 1);
AL_INTENTION_SELECTION al_intention_selection;
#include <chao/shared/albhv_illness.h>
extern BHV_FUNC al_instrument_behaviors[9];
extern BHV_FUNC ALBHV_MinimalFuncBTL[22];
#include <chao/shared/albhv_stoy.h>
#include <chao/shared/albhv_think.h>
#include <chao/shared/albhv_move.h>
extern void AL_UpdatePerception(task *tp);

#include <chao/shared/albhv_sleep.h>


#include <chao/shared/albhv_hungry.h>
#include <chao/shared/albhv_music.h>
#include <chao/shared/al_behavior/albhv_dance.h>
extern void AL_ScoreBehaviorJoinSong(task *tp, f32 *score);
extern void AL_ScoreBehaviorSing(task *tp, f32 *score);
#include <chao/shared/albhv_play.h>


#include <chao/shared/albhv_hima.h>
#include <chao/shared/al_behavior/albhv_fear.h>
#include <chao/shared/albhv_sorrow.h>
extern void AL_ScoreBehaviorPain(task *tp, f32 *score);
extern void AL_ScoreBehaviorPleasure(task *tp, f32 *score);
extern void AL_ScoreBehaviorAnger(task *tp, f32 *score);
extern void AL_ScorePlayerInteractionIntention(task *tp, f32 *score);

void AL_DecideBehavior(task *, s32);
void AL_IntentionCheckInterrupt(task *);
void AL_IntervalTimerControl(task *);
void AL_CalcIntention(task *);

s32 AL_GetCurrGardenChaoCount(void);
s32 ALBHV_Dead(task *);
s32 ALBHV_ApproachNest(task *);
s32 ALBHV_SitDown(task *);
s32 ALBHV_WaitAtNest(task *);

s32 ALBHV_Mayu(task *);
s32 ALBHV_ApproachToJyouro(task *);
s32 ALBHV_RestSitting(task *);
#include <chao/shared/albhv_thirsty.h>



static const f32 IntentionRandomScale = 0.000030517578125f;
static const f32 IntentionScoreLimit = 200.0f;
/** Score a physical need from zero at its trigger to one at the state limit. */
f32 AL_CalcScoreTypeA(s32 value, s32 trigger)
{
    f32 valueF = value;
    f32 triggerF = trigger;
    if (value > trigger) return (valueF - triggerF) / (ChaoGlobal.EmotionStateLimit - triggerF);
    return 0.0f;
}
/** Score a mood that motivates action as it falls below its trigger. */
f32 AL_CalcMoodScoreTypeB(s32 value, s32 trigger)
{
    f32 valueF = value;
    f32 triggerF = trigger;
    if (value < trigger) return (triggerF - valueF) / triggerF;
    return 0.0f;
}
/** Score a mood that motivates action as it rises above its trigger. */
f32 AL_CalcMoodScoreTypeA(s32 value, s32 trigger)
{
    f32 valueF = value;
    f32 triggerF = trigger;
    if (value > trigger) return (valueF - triggerF) / (IntentionScoreLimit - triggerF);
    return 0.0f;
}
/** Vary a candidate score while preserving its configured minimum fraction. */
void AL_ScoreRandomize(f32 *score)
{
    f32 minimum;
    f32 randomized;
    f32 ratio = ChaoGlobal.IntentionScoreRandomRatio;
    minimum = *score * ratio;
    randomized = *score * (1.0f - ratio) * ((f32)rand() * IntentionRandomScale);
    *score = minimum + randomized;
}

u32 AL_GetIntervalTimer(task *tp, u16 intention)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    return behavior->IntentionTimer[intention];
}

/* The original setter preserves and returns its task argument. */
task *AL_SetIntervalTimer(task *tp, u16 intention, u32 timer)
{
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    behavior->IntentionTimer[intention] = timer;
    return tp;
}

void AL_ClearIntention(task *tp)
{
    AL_SetIntention(tp, INTENTION_NONE);
}

s32 AL_GetIntention(task *tp)
{
    return GET_CHAOWK(tp)->Behavior.Intention;
}

void AL_SetIntention(task *tp, u16 intention)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    behavior->Intention = intention;
    behavior->IntentionMode = 0;
}

void AL_CalcIntentionScore_Thirsty(task *tp, f32 *maximum)
{
    f32 score = 0.0f;
    u32 trigger = ChaoGlobal.IntentionThirstyTrigger;
    s32 value = AL_EmotionGetValue2(tp, EM_ST_THIRSTY);
    if (*maximum >= 1.0f) return;
    {
        if ((u32)value > trigger) {
            score = AL_CalcScoreTypeA(value, trigger);
            score *= ChaoGlobal.IntentionThirstyMaxScore;
            AL_ScoreRandomize(&score);
        }
        if (score > *maximum) {
            AL_SetBehavior(tp, ALBHV_Thirsty);
            AL_ClearIntention(tp);
            *maximum = score;
        }
    }
}
/** Consider approaching the watering can only while it is within contact range. */
void AL_CalcIntentionScore_Jyouro(task *tp, f32 *maximum)
{
    f32 score = 0.0f;
    f32 maximumValue;
    task *water;
    maximumValue = *maximum;
    if (maximumValue >= 1.0f) return;
    {
        water = AL_IsHitKindWithNum(tp, 1, 174);
        if (water) {
            score = AL_CalcMoodScoreTypeB(AL_EmotionGetValue2(tp, EM_ST_THIRSTY), ChaoGlobal.IntentionJyouroThirstyTrigger);
            score *= ChaoGlobal.IntentionJyouroMaxScore;
            AL_ScoreRandomize(&score);
        }
        if (score > *maximum) {
            AL_SetBehavior(tp, ALBHV_ApproachToJyouro);
            ALW_LockOn(tp, water);
            AL_ClearIntention(tp);
            *maximum = score;
        }
    }
}
/** Use curiosity and calm to set how tired a Chao must be before it sits to rest. */
void AL_CalcIntentionScore_Rest(task *tp, f32 *maximum)
{
    f32 score = 0.0f;
    f32 maximumValue;
    u32 value = AL_EmotionGetValue2(tp, EM_ST_TIRE);
    maximumValue = *maximum;
    if (maximumValue >= 1.0f) return;
    {
        u32 low = ChaoGlobal.IntentionRestTrigger1;
        u32 high = ChaoGlobal.IntentionRestTrigger2;
        s32 curiosity = AL_EmotionGetValue2(tp, EM_PER_CURIOSITY);
        const s32 negativeCalm = -AL_EmotionGetValue2(tp, EM_PER_CALM);
        s32 personality = negativeCalm;
        u32 trigger;
        personality += curiosity;
        personality += 200;
        trigger = low + (u32)((personality / 400.0f) * (high - low));
        if (value > trigger) {
            score = AL_CalcScoreTypeA(value, trigger);
            score *= ChaoGlobal.IntentionRestMaxScore;
            AL_ScoreRandomize(&score);
        }
        if (score > *maximum) {
            AL_SetBehavior(tp, ALBHV_SitDown);
            AL_SetNextBehavior(tp, ALBHV_RestSitting);
            AL_ClearIntention(tp);
            *maximum = score;
        }
    }
}
/** Cap child growth at the evolution threshold and wait until the Chao is still on the ground. */
void AL_CalcIntentionScore_Mayu(task *tp, f32 *maximum)
{
    f32 maximumValue;
    CHAO_PARAM_GC *param = GET_CHAOWK(tp)->pParamGC;
    maximumValue = *maximum;
    if (maximumValue >= 1.0f) return;
    if (param->type == 2) {
        if (param->body.growth >= ChaoGlobal.GrowthMayuPoint) {
            param->body.growth = ChaoGlobal.GrowthMayuPoint;
            if (AL_IsGroundStop(tp)) {
                AL_SetBehavior(tp, ALBHV_Mayu);
                AL_ClearIntention(tp);
                *maximum = 1.0f;
            }
        }
    }
}
/** Start a nest when the breeding urge peaks and the garden has room for another Chao. */
void AL_CalcIntentionScore_Breed(task *tp, f32 *maximum)
{
    CHAO_PARAM_GC *param = GET_CHAOWK(tp)->pParamGC;
    if (*maximum >= 1.0f) return;
    {
        switch (param->type) {
        case 2: case 20: case 21: case 22: case 23: case 24: case 25: return;
        }
        if (!AL_IsHitKindWithNum(tp, 1, 171) && AL_EmotionGetValue2(tp, EM_ST_BREED) >= 10000) {
            if (AL_GetCurrGardenChaoCount() < 8) {
                if (AL_IsGroundStop(tp)) {
                    AL_SetBehavior(tp, ALBHV_SitDown);
                    AL_SetNextBehavior(tp, ALBHV_WaitAtNest);
                    AL_ClearIntention(tp);
                    *maximum = 1.0f;
                }
            } else AL_EmotionSetValue(tp, EM_ST_BREED, 0);
        }
    }
}
/** Consider a nearby nest for an eligible adult with enough breeding urge. */
void AL_CalcIntentionScore_ApproachNest(task *tp, f32 *maximum)
{
    CHAO_PARAM_GC *param = GET_CHAOWK(tp)->pParamGC;
    f32 score = 0.0f;
    u32 trigger = ChaoGlobal.IntentionApproachNestTrigger;
    u32 value = AL_EmotionGetValue2(tp, EM_ST_BREED);
    switch (param->type) {
    case 2: case 20: case 21: case 22: case 23: case 24: case 25: return;
    }
    if (AL_IsHitKindWithNum(tp, 1, 171)) {
        if (value > trigger) {
            score = 0.88f;
            score *= ChaoGlobal.IntentionApproachNestMaxScore;
            AL_ScoreRandomize(&score);
        }
        if (score > *maximum) {
            AL_SetBehavior(tp, ALBHV_ApproachNest);
            AL_ClearIntention(tp);
            *maximum = score;
        }
    }
}
/** Start the end-of-life behavior once the Chao runs out of life and stops on the ground. */
void AL_CalcIntentionScore_Dead(task *tp, f32 *maximum)
{
    CHAO_PARAM_GC *param = GET_CHAOWK(tp)->pParamGC;
    if (*maximum >= 1.0f) return;
    if (!param->life && AL_IsGroundStop(tp)) {
        AL_SetBehavior(tp, ALBHV_Dead);
        AL_ClearIntention(tp);
        *maximum = 1.0f;
    }
}
/** Refresh perception, try candidate behaviors in order, then send the Chao walking if none wins. */
void AL_CalcIntention(task *tp)
{
    taskwk *taskWork = tp->twp;
    chaowk *work = (chaowk *)taskWork;
    CHAO_PARAM_GC *param = work->pParamGC;
    CHAO_GLOBAL *global = &ChaoGlobal;
    f32 *minimum = &global->IntentionMinScore;
    /* Each calculator may raise the score selected by earlier callbacks. */
    f32 score = *minimum;
    u8 chaoType;
    AL_UpdatePerception(tp);
    AL_ClearIntention(tp);
    AL_CalcIntentionScore_Illness(tp, &score);
    AL_ScoreYawnIntention(tp, &score);
    AL_ScoreSleepDepthIntention(tp, &score);
    AL_ScoreSleepIntention(tp, &score);
    AL_CalcIntentionScore_Hunger(tp, &score);
    AL_CalcIntentionScore_Thirsty(tp, &score);
    AL_ScoreBehaviorJoinMusic(tp, &score);
    AL_ScoreBehaviorJoinDance(tp, &score);
    AL_ScoreBehaviorJoinSong(tp, &score);
    AL_ScoreBehaviorSing(tp, &score);
    AL_ScoreBehaviorWatchTV(tp, &score);
    AL_ScoreBehaviorListenToRadio(tp, &score);
    AL_ScoreBehaviorPlayWithToy(tp, &score);
    AL_CalcIntentionScore_Hima(tp, &score);
    AL_CalcIntentionScore_Rest(tp, &score);
    AL_ScoreBehaviorFear(tp, &score);
    AL_ScoreSorrowIntention(tp, &score);
    AL_ScoreBehaviorPain(tp, &score);
    AL_ScoreBehaviorPleasure(tp, &score);
    AL_CalcIntentionScore_Mayu(tp, &score);
    chaoType = param->type;
    if (chaoType != 2) {
        AL_ScoreBehaviorAnger(tp, &score);
        AL_CalcIntentionScore_Jyouro(tp, &score);
        AL_ScorePlayerInteractionIntention(tp, &score);
        AL_CalcIntentionScore_ApproachNest(tp, &score);
        AL_CalcIntentionScore_Breed(tp, &score);
        AL_CalcIntentionScore_Dead(tp, &score);
    }
    if (score <= *minimum) {
        AL_SetBehavior(tp, ALBHV_Move);
        AL_ClearIntention(tp);
    }
}
/** Tick the active intention cooldown slots so those behaviors can become eligible again. */
void AL_IntervalTimerControl(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    s32 i;
    /* The original controller updates 16 entries although the array has 18. */
    for (i = 0; i < 16; ++i) {
        if (behavior->IntentionTimer[i]) --behavior->IntentionTimer[i];
    }
}

void AL_IntentionCheckInterrupt(task *tp)
{
}
/** Resolve a deferred intention to its behavior callback, then clear it. */
void AL_DecideBehavior(task *tp, s32 intention)
{
    AL_INTENTION_SELECTION *selected = &al_intention_selection;
    AL_INTENTION_SELECTION choice;
    switch (intention) {
    case INTENTION_NONE:
        break;
    case INTENTION_JOY:
        rand();
        choice.kind = selected->kind;
        switch (choice.kind) {
        case 0: AL_SetBehavior(tp, ALBHV_Think);
        break;
        case 1:
            choice.index = selected->index;
            AL_SetBehavior(tp, ALBHV_IllnessFunc[choice.index]);
            break;
        case 2:
            choice.index = selected->index;
            AL_SetBehavior(tp, al_instrument_behaviors[choice.index]);
            break;
        case 3:
            choice.index = selected->index;
            AL_SetBehavior(tp, ALBHV_MinimalFuncBTL[choice.index]);
            break;
        case 4:
            choice.index = selected->index;
            AL_SetBehavior(tp, al_small_toy_behaviors[choice.index]);
            break;
        }
        AL_ClearIntention(tp);
        break;
    default:
        AL_SetBehavior(tp, ALBHV_Think);
        AL_ClearIntention(tp);
        break;
    }
}
