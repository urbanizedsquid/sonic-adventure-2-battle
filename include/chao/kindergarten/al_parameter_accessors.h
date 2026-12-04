#ifndef SA2B_CHAO_AL_PARAMETER_ACCESSORS_H
#define SA2B_CHAO_AL_PARAMETER_ACCESSORS_H
#include "include/chao/shared/al_parameter_rest.h"
s32 AL_GetDoctorChaoType(task *tp);

s32 AL_GetDoctorLabelIndex(task *tp);

s32 AL_HasRaceMedal(task *tp, s32 medal);

s32 AL_GetChaoAlignmentKind(task *tp);

u8 *AL_GetChaoName(task *tp);

s32 AL_GetChaoDisplayAge(task *tp);

u32 AL_GetChaoSuccessionCount(task *tp);

u32 AL_GetChaoAbility(task *tp, u32 kind);

u32 AL_ParameterGetSkill(task *tp, u32 kind);

#endif
