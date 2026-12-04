#ifndef SA2B_CHAO_ALBHV_MUSIC_H
#define SA2B_CHAO_ALBHV_MUSIC_H
#include "include/chao/shared/al_behavior.h"
void AL_SetRandomGardenAim(task *tp);
s32 ALBHV_ListenToMusic(task *tp);
s32 ALBHV_PlayTambourine(task *tp);
s32 ALBHV_PlayCymbals(task *tp);
s32 ALBHV_PlayTrumpet(task *tp);
s32 ALBHV_PlayCastanets(task *tp);
s32 ALBHV_PlayFlute(task *tp);
s32 ALBHV_PlayDrum(task *tp);
s32 ALBHV_PlayBell(task *tp);
s32 ALBHV_PlayMaracas(task *tp);
s32 AL_DecideBehaviorMusic(task *tp);
void AL_ScoreBehaviorJoinMusic(task *tp, f32 *maximum);
#endif
