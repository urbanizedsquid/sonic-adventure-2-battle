#ifndef SA2B_CHAO_ALBHV_ILLNESS_H
#define SA2B_CHAO_ALBHV_ILLNESS_H
#include "include/chao/shared/al_behavior.h"
s32 ALBHV_Haraita(task *tp);
s32 ALBHV_Syakkuri(task *tp);
s32 ALBHV_Hanamizu(task *tp);
s32 ALBHV_Kayui(task *tp);
s32 ALBHV_Kusyami(task *tp);
s32 ALBHV_Seki(task *tp);
void AL_CalcIntentionScore_Illness(task *tp, f32 *maximum);
extern BHV_FUNC ALBHV_IllnessFunc[6];
#endif
