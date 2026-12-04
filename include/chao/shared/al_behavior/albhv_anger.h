#ifndef CHAO_ALBHV_ANGER_H
#define CHAO_ALBHV_ANGER_H
#include <samt/sonic/chao/al_behavior.h>
s32 ALBHV_AngerFollowPlayer(task *tp);
s32 ALBHV_AngerAkanbe(task *tp);
s32 ALBHV_AngerKick(task *tp);
s32 ALBHV_AngerGenkotsu(task *tp);
s32 ALBHV_AngerPokaPoka(task *tp);
s32 ALBHV_AngerPunch(task *tp);
s32 ALBHV_AngerStand(task *tp);
void AL_ScoreBehaviorAnger(task *tp, f32 *bestScore);
#endif
