#ifndef SA2B_CHAO_AL_PARAMETER_SUPPORT_H
#define SA2B_CHAO_AL_PARAMETER_SUPPORT_H

#include <sa2b_types.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_global.h>

void AL_ParameterAddLifeMax(task *tp, s32 add);
void AL_ParameterAddLife(task *tp, s32 add);
void AL_ParameterAddVPos(task *tp, f32 add);
void AL_ParameterAddHPos(task *tp, f32 add);
void AL_ParameterCatchup(task *tp);

#endif
