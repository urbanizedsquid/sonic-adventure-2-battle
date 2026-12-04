#ifndef SA2B_CHAO_AL_EGG_H
#define SA2B_CHAO_AL_EGG_H
#include <sa2b_types.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_egg.h>

void EGG(task *tp);
void AL_EggDisableCollision(task *tp);
void AL_EggCrash(task *tp);
void AL_EggBornKyoro(task *tp);
void AL_EggBornPon(task *tp);
void AL_EggJump(task *tp);
void AL_EggHeldP(task *tp);
void AL_EggCountSwings(task *tp);
void AL_EggMove(task *tp);
void AL_EggStop(task *tp);
task *CreateChaoFromEgg(task *tp);
#endif
