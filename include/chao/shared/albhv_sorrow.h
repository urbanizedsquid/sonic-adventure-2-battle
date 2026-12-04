#ifndef SA2B_CHAO_ALBHV_SORROW_H
#define SA2B_CHAO_ALBHV_SORROW_H
#include "include/chao/shared/al_behavior.h"
s32 ALBHV_Cry(task *tp);
s32 ALBHV_SorrowMotion(task *tp);
s32 ALBHV_SadExpression(task *tp);
s32 AL_DecideBehaviorSorrow(task *tp);
void AL_ScoreSorrowIntention(task *tp, f32 *maximum);
#endif
