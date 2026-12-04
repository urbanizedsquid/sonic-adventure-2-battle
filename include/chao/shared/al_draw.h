#ifndef CHAO_AL_DRAW_H
#define CHAO_AL_DRAW_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
typedef struct al_object AL_OBJECT;

void AL_DrawChaoShadow(task *tp);
void AL_ExecShadowTex(task *tp);
void al_draw_0(task *tp);
void al_draw_1(task *tp, s32 size);
void al_draw_2(const NJS_POINT3 *position, f32 radius);
void al_draw_3(f32 span);
void al_draw_4(f32 x, f32 y, f32 z);
void al_draw_5(void);
void al_draw_6(void);
task *al_draw_7(s32 size);
void al_draw_8(task *tp);
void al_draw_9(task *tp);
void al_draw_A(task *tp);
void al_draw_B(task *tp, AL_OBJECT *object);
#endif
