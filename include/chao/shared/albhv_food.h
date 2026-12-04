#ifndef SA2B_CHAO_ALBHV_FOOD_H
#define SA2B_CHAO_ALBHV_FOOD_H
#include "include/chao/shared/al_behavior.h"
s32 ALBHV_GoToEat(task *tp);
s32 ALBHV_PickUpFruit(task *tp);
s32 ALBHV_Eat(task *tp);
s32 ALBHV_TurnToFruit(task *tp);
BOOL AL_CheckNearbyFruit(task *tp);
#endif
