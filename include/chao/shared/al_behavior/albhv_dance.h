#ifndef CHAO_ALBHV_DANCE_H
#define CHAO_ALBHV_DANCE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
s32 ALBHV_WatchDanceStanding(task *tp);
s32 ALBHV_WatchDanceSeated(task *tp);
s32 ALBHV_Exercise(task *tp);
s32 ALBHV_GoGoDance(task *tp);
s32 ALBHV_StepDance(task *tp);
s32 ALBHV_SpinDance(task *tp);
s32 ALBHV_ShakeDance(task *tp);
s32 AL_DecideBehaviorDance(task *tp);
/* Selected callers discard this score helper's incidental result. */
void AL_ScoreBehaviorJoinDance(task *tp, f32 *maximum_score);
#endif
