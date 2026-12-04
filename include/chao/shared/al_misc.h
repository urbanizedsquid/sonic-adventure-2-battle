#ifndef CHAO_AL_MISC_H
#define CHAO_AL_MISC_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/al_misc.h>

void AL_CalcWaterAction(task *tp, f32 radius);
OBJ_EDITTABLE *AL_misc_3(const char *filename);
void AL_misc_2(task *tp);
void AL_misc_1(const NJS_CNK_OBJECT *first, const NJS_CNK_OBJECT *second,
               NJS_CNK_OBJECT *answer, f32 ratio);
BOOL AL_IsOnScreen(const task *tp, f32 radius);
BOOL AL_IsGroundStop(task *tp);
f32 AL_Dist2FromAim(task *tp);
Angle AL_TurnToTask(task *tp, const task *target, Angle speed);
void AL_DrawRectangle2(s32 left, s32 top, s32 right, s32 bottom, u32 color, f32 depth);
#endif
