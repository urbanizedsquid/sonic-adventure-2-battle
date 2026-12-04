#ifndef SA2B_CHAO_AL_PARAMETER_SKILL_H
#define SA2B_CHAO_AL_PARAMETER_SKILL_H

#include <sa2b_types.h>
#include <samt/core.h>

typedef struct task task;

EXTERN_START
/** Get Chao skill points adjusted by stage. */
u32 AL_ParameterGetSkill(task *tp, u16 kind);
EXTERN_END

#endif
