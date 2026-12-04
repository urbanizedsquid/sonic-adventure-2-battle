#ifndef SA2B_CHAO_ALBHV_PLAY_H
#define SA2B_CHAO_ALBHV_PLAY_H
#include "include/chao/shared/al_behavior.h"
void AL_ScoreBehaviorPlayWithToy(task *, f32 *);
void AL_ScoreBehaviorWatchTV(task *, f32 *);
void AL_ScoreBehaviorListenToRadio(task *, f32 *);
s32 ALBHV_ApproachBox(task *);
s32 ALBHV_ApproachHorse(task *);
s32 ALBHV_NoticeOrgan(task *);
s32 ALBHV_NoticePiano(task *);
s32 ALBHV_NoticeBall(task *);
s32 ALBHV_ApproachRadio(task *);
s32 ALBHV_ApproachTV(task *);
s32 ALBHV_RideHorse(task *);
s32 ALBHV_JumpOffHorse(task *);
s32 ALBHV_ListenToRadio(task *);
s32 ALBHV_WatchTV(task *);
#endif
