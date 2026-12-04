#ifndef SA2B_CHAO_AL_PARAMETER_H
#define SA2B_CHAO_AL_PARAMETER_H
#include <include/chao/shared/al_parameter_rest.h>

/* Native Karate's eight-skill writer and 28 x 52-byte prefab table use this record.
 * The conversion routines copy seven skill values, as in the retail code. */
#include <samt/sonic/chao/chao.h>
typedef AL_SHAPE_ELEMENT AL_COMPACT_PARAM;
size_assert(AL_COMPACT_PARAM, 0x34);
static_assert(OFFSET_OF(AL_COMPACT_PARAM, Skill) == 0x24);

void AL_UnpackCompactParam(CHAO_PARAM_GC *param, const AL_COMPACT_PARAM *compact);
void AL_PackCompactParam(AL_COMPACT_PARAM *compact, const CHAO_PARAM_GC *param);
void AL_ClearChaoParam(CHAO_PARAM_GC *param);
s32 AL_IsEmotionTimerReset(task *tp);
void AL_ParameterControl(void);
void AL_ParameterControlInit(void);
void AL_ParameterAddUserLike(task *tp, s32 add, f32 alignment);
#endif
