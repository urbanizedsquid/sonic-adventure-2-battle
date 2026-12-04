#ifndef SA2B_CHAO_ALBHV_HUNGRY_H
#define SA2B_CHAO_ALBHV_HUNGRY_H

#include "sa2b_types.h"
#include <samt/sonic/task.h>

s32 ALBHV_HungryDada(task *tp);
s32 ALBHV_Goo(task *tp);
void AL_CalcIntentionScore_Hunger(task *tp, f32 *maximum);
s32 ALBHV_NeedFruit(task *tp);
s32 ALBHV_GoToPlayerPleasure(task *tp);

#endif
