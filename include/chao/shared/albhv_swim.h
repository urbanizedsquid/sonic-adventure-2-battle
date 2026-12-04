#ifndef SA2B_CHAO_ALBHV_SWIM_H
#define SA2B_CHAO_ALBHV_SWIM_H
#include "include/chao/shared/al_behavior.h"
s32 ALBHV_SelectSwimStroke(task *tp);
s32 ALBHV_FloatOnWater(task *tp);
s32 ALBHV_SwimWithOtter(task *tp);
s32 ALBHV_SwimCrawl(task *tp);
s32 ALBHV_SwimRegular(task *tp);
s32 ALBHV_SwimBataashi(task *tp);
void AL_UpdateSwimMovement(task *tp);
void AL_UpdateFloatMovement(task *tp);
void AL_SetRandomSwimAim(task *tp);
s32 AL_CheckWater(task *tp);
#endif
