#ifndef CHAO_AL_BEHAVIOR_ALBHV_FOOD_H
#define CHAO_AL_BEHAVIOR_ALBHV_FOOD_H

#include <samt/sonic/chao/al_behavior.h>

s32 ALBHV_GoToEat(task *tp);
s32 ALBHV_PickUpFruit(task *tp);
s32 ALBHV_Eat(task *tp);
s32 ALBHV_TurnToFruit(task *tp);
BOOL AL_CheckNearbyFruit(task *tp);

#endif
