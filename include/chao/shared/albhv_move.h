#ifndef SA2B_CHAO_ALBHV_MOVE_H
#define SA2B_CHAO_ALBHV_MOVE_H
#include "include/chao/shared/al_behavior.h"
s32 AL_CheckBallChase(task *tp);
s32 ALBHV_ChaseBall(task *tp);
s32 AL_CheckWhistle(task *tp);
s32 ALBHV_NoticePlayer(task *tp);
s32 ALBHV_RunToPlayer(task *tp);
s32 ALBHV_Glide(task *tp);
s32 ALBHV_Climb(task *tp);
s32 ALBHV_TripWhileRunning(task *tp);
s32 ALBHV_Move(task *tp);
#endif
