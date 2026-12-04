#ifndef MAIN_SCENE_DRAW_API_H
#define MAIN_SCENE_DRAW_API_H
#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>

void gjSetBackColor(u32 first,u32 second,u32 third);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *object);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
void late_DrawPolygon2D(const NJS_POINT2COL *,s32,f32,u32);
#include <MAIN/scene_fog_api.h>


#endif
