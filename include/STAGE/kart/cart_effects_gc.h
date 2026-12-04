#ifndef CART_EFFECTS1256_GC_H
#define CART_EFFECTS1256_GC_H
#include <STAGE/kart/cart_motion_reset_gc.h>
#include <samt/ninja/njchunk.h>
typedef struct Vec3 {
    float x;
    float y;
    float z;
} Vec3;
extern NJS_CNK_OBJECT cart_sea_geometry_object_01;
extern NJS_TEXLIST cart_sea_geometry_texture_list_01;
extern s32 cart_background_task_signed_word;
extern f32 cart_course_background_height_float_value;
extern float sqrtf(float);
extern unsigned InterpolatePackedColors(unsigned,unsigned,float);
extern void DrawCartResultSprite(int,float,Vec3*,unsigned);
extern void RestoreRenderViewport(void);
extern void SaveRenderViewport(void);
extern void ResetRenderViewport(void);
typedef char cart_effect_point12[(sizeof(Vec3)==12 && offsetof(NJS_CNK_MODEL,vlist)==0 && offsetof(NJS_CNK_MODEL,plist)==4)?1:-1];
#endif
