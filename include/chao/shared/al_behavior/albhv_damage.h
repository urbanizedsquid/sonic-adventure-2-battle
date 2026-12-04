#ifndef CHAO_ALBHV_DAMAGE_H
#define CHAO_ALBHV_DAMAGE_H
#include <samt/sonic/chao/al_behavior.h>
s32 ALBHV_Kusai(task *tp);
BOOL AL_CheckKusaiReaction(task *tp);
s32 ALBHV_Thrown(task *tp);
s32 ALBHV_DamageKnockback(task *tp);
BOOL AL_CheckDamageHit(task *tp);
s32 ALBHV_FallAndRecover(task *tp);
#endif
