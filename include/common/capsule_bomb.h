#ifndef COMMON_CAPSULE_BOMB_H
#define COMMON_CAPSULE_BOMB_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <MAIN/set_user_flag.h>
#include <MAIN/collision_range_api.h>

#ifdef CAPSULE_STAGE_SHAKE
extern CCL_INFO CapsuleShapes[1];
#else
extern CCL_INFO CapsuleShapes[3];
#endif
extern f32 BlastGrowthRate;
extern NJS_CNK_OBJECT CapsuleRotorModel;

void CapsuleBombExec(task *);
void CapsuleBombDestroy(task *);
void CapsuleBombDisplay(task *);
s32 CheckRangeOut(task *);
task *CreateCapsuleChild(task *, s32, NJS_POINT3 *);
void SetConditionFlag(task *, s8);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
inline float fabsf(float);

#endif
