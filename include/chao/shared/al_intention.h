#ifndef SA2B_CHAO_AL_INTENTION_H
#define SA2B_CHAO_AL_INTENTION_H
#include "include/chao/shared/al_behavior.h"
#include "samt/sonic/chao/al_intention.h"
void AL_CalcIntentionScore_Dead(task *tp, f32 *maximum);
void AL_CalcIntentionScore_ApproachNest(task *tp, f32 *maximum);
void AL_CalcIntentionScore_Breed(task *tp, f32 *maximum);
void AL_CalcIntentionScore_Mayu(task *tp, f32 *maximum);
void AL_CalcIntentionScore_Rest(task *tp, f32 *maximum);
void AL_CalcIntentionScore_Jyouro(task *tp, f32 *maximum);
void AL_CalcIntentionScore_Thirsty(task *tp, f32 *maximum);
void AL_SetIntention(task *tp, u16 intention);
s32 AL_GetIntention(task *tp);
void AL_ClearIntention(task *tp);
task *AL_SetIntervalTimer(task *tp, u16 intention, u32 timer);
u32 AL_GetIntervalTimer(task *tp, u16 intention);
void AL_ScoreRandomize(f32 *score);
f32 AL_CalcMoodScoreTypeA(s32 value, s32 trigger);
f32 AL_CalcMoodScoreTypeB(s32 value, s32 trigger);
f32 AL_CalcScoreTypeA(s32 value, s32 trigger);
#endif

