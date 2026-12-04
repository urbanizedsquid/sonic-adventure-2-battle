#ifndef COMMON_STG14_PROJECTED_EFFECT_H
#define COMMON_STG14_PROJECTED_EFFECT_H
#include <common/trail_buffer_types.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>
/* Constructor3E70 allocates exactly two handles and creates capacity-nine trails. */
typedef struct Stg14EffectHandles { AL_TRAIL_BUFFER *instance[2]; } Stg14EffectHandles;
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_POINT3,12);
size_assert(NJS_POINT2,8);
static_assert(offsetof(NJS_POINT2,x)==0 && offsetof(NJS_POINT2,y)==4);
size_assert(NJS_VECTOR,12);
size_assert(NJS_TEXLIST,8);
size_assert(Stg14EffectHandles,8);
static_assert(sizeof(s32)==4 && sizeof(u32)==4 && sizeof(f32)==4 && sizeof(Angle)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,mwp)==0x38);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(Stg14EffectHandles,instance)==0 && sizeof(((Stg14EffectHandles*)0)->instance[0])==4);
extern NJS_TEXLIST radical_highway_camera_flare_trail_assets_texture_list;
extern u8 radical_highway_flare_style[28];
extern f32 radical_highway_camera_flare_size;
extern u32 radical_highway_flare_color;
extern s32 CurrentCameraNumber;
f32 fabsf(f32);
f32 sqrtf(f32);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int,int);
void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
void DrawStageTrailRibbon(void *,AL_TRAIL_BUFFER *,NJS_VECTOR *);
void FlareDraw(task *);
#endif
