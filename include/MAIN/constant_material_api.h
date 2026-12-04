#ifndef MAIN_CONSTANT_MATERIAL_API_H
#define MAIN_CONSTANT_MATERIAL_API_H
#include <samt/core.h>
/* Contracts shared by the defining draw_line3d and ninja_ginja_draw providers. */
void constant_material_set(f32 a, f32 r, f32 g, f32 b);
void gjSetRenderControlMask(u32 mask, u32 control);
#endif
