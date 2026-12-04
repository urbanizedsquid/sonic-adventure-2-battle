#ifndef SA2B_CHAO_ALBHV_SLEEP_H
#define SA2B_CHAO_ALBHV_SLEEP_H
#include "include/chao/shared/al_behavior.h"
s32 ALBHV_WakeFromDeepSleep(task *tp);
s32 ALBHV_Yawn(task *tp);
s32 ALBHV_SitSleep(task *tp);
s32 ALBHV_Sleep(task *tp);
s32 ALBHV_SelectSleepSpot(task *tp);
void AL_UpdateSleepingEmotions(task *tp);
s32 AL_CanWakeFromSleep(task *tp);
void AL_ScoreSleepIntention(task *tp, f32 *maximum);
void AL_ScoreSleepDepthIntention(task *tp, f32 *maximum);
void AL_ScoreYawnIntention(task *tp, f32 *maximum);
#endif
