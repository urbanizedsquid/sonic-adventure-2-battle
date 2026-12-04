#ifndef MAIN_PLAYER_STATE_API_H
#define MAIN_PLAYER_STATE_API_H
#include <types.h>
struct taskwk;
struct playerwk;
struct njpt3;
struct njang3;

/* The history setter selects one of the 256 stored frames. */
s32 SetPlayerTransformHistory(s32 player,u8 frames,const struct njpt3 *position,const struct njang3 *angle);
s32 GetPlayerTransformHistory(s32 player,s32 frames,struct njpt3 *position,struct njang3 *angle);
void SetPlayerPositionWithHistory(s32 player,f32 x,f32 y,f32 z);
void SetPlayerAcceleration(s32 player,f32 x,f32 y,f32 z);
void SetPlayerTransformAngles(s32 player,s32 x,s32 y,s32 z);
s32 CanExtendPlayerJump(struct taskwk *work,struct playerwk *player);
s32 player_stick_back(struct taskwk *work,struct playerwk *player);
s32 GetPlayerInteractionFlags(struct taskwk *work,struct playerwk *player);
#endif
