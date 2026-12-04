#ifndef RECONSTRUCTED_STAGE6_MOBILE_ASSETS_H
#define RECONSTRUCTED_STAGE6_MOBILE_ASSETS_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <OBJECT/gc_mobile_land_api.h>
typedef struct MobileAssetWork {
    NJS_OBJECT object;
    NJS_POINT3 center;
    NJS_TEXLIST *textures;
    GJS_OBJECT *render_object;
} MobileAssetWork;
typedef char actual_mobile_asset_allocation76[(sizeof(MobileAssetWork)==76)?1:-1];
extern void *syCalloc(u32,u32);
extern void syFree(void *);
extern s32 CheckRangeOut(task *);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
extern int rand(void);
extern f32 njSin(Angle);
extern void late_DrawModel(GJS_MODEL *);
extern void RailMovingModelDispRotateX(task *);
extern void RailMovingModelDispRotateZ(task *);
extern NJS_TEXLIST sky_rail_ginja_geometry_texture_list_1;
extern NJS_TEXLIST sky_rail_ginja_geometry_texture_list_2;
extern NJS_TEXLIST sky_rail_ginja_geometry_texture_list_3;
extern NJS_TEXLIST sky_rail_ginja_geometry_texture_list_4;
extern NJS_TEXLIST sky_rail_ginja_geometry_texture_list_5;
extern GJS_OBJECT sky_rail_ginja_geometry_object_2;
extern GJS_OBJECT sky_rail_ginja_geometry_object_4;
extern GJS_OBJECT sky_rail_ginja_geometry_object_6;
extern GJS_OBJECT sky_rail_ginja_geometry_object_10;
extern GJS_OBJECT sky_rail_ginja_geometry_object_14;
extern NJS_OBJECT sky_rail_ginja_geometry_object;
extern CCL_INFO sky_rail_ginja_geometry_collision_shapes_1;
extern CCL_INFO sky_rail_ginja_geometry_collision_shapes_2;
extern CCL_INFO sky_rail_ginja_geometry_collision_shapes_3;
extern CCL_INFO sky_rail_ginja_geometry_collision_shapes_4;
extern CCL_INFO sky_rail_ginja_geometry_collision_shapes_5;
extern s32 sky_rail_ginja_geometry_signed_words;
extern f32 sky_rail_mobile_land_pitch_amplitude_degrees;
extern const f32 sky_rail_rail_moving_model_init_float_three;
void RailObjCDest(task *);
void RailObjCExec(task *);
void RailObjCDisp(task *);
void RailMovingModelDestructor(task *);
void RailMovingModelExec(task *);
void RailMovingModelInit(task *,NJS_TEXLIST *,GJS_OBJECT *,const NJS_OBJECT *,s32,u32,CCL_INFO *,s32);
#endif
