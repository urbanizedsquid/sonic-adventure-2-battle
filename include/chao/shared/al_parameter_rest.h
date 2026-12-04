#ifndef SA2B_CHAO_AL_PARAMETER_REST_H
#define SA2B_CHAO_AL_PARAMETER_REST_H
#include <include/chao/shared/al_parameter_extra.h>
void AL_ParameterGrow(task *tp, s32 kind, s32 index, s32 last);
void AL_IncreaseChaoSkill(CHAO_PARAM_GC *param, s32 index);
void AL_CalcParameter(task *tp);
s32 AL_IsHero(u32 type);
s32 AL_IsDark(u32 type);
s32 AL_IsHero2(task *tp);
s32 AL_IsDark2(task *tp);
#endif
