#ifndef CHAO_AL_COLLISION_H
#define CHAO_AL_COLLISION_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>

/* GSNE8P callers discard these results. Stopped tasks return no value. */
s32 AL_DetectCollisionStandard(task *tp);
s32 AL_DetectCollision(task *tp);
void AL_ColliGetPos(f32 x, f32 z, NJS_POINT3 *position);

#endif
