#ifndef CHAO_ALBHV_FEAR_H
#define CHAO_ALBHV_FEAR_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
s32 ALBHV_FleePlayer(task *tp);
void AL_SetAimAwayFromPlayer(task *tp);
s32 ALBHV_ReactToFear(task *tp);
/* Score output is recovered; the historical return domain remains unproven. */
void AL_ScoreBehaviorFear(task *tp, f32 *maximum_score);
#endif
