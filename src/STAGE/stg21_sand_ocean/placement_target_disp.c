#include <common/model_render_info.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/ninja_draw_primitives_local.h>
#include <MAIN/scene_draw_api.h>
#include <samt/sonic/task.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern s32 sand_ocean_placement_registry_signed_words_1;
extern const f32 sand_ocean_placement_registry_float_zero;
extern NJS_TEXLIST sand_ocean_placement_target_models_texture_list_1;
extern NJS_TEXLIST sand_ocean_placement_target_models_texture_list_3;
extern NJS_TEXLIST sand_ocean_placement_target_models_texture_list_4;
extern NJS_CNK_OBJECT sand_ocean_placement_target_models_chunk_object;
extern NJS_CNK_MODEL sand_ocean_placement_target_models_chunk_model_2;
extern ModelRenderInfo sand_ocean_stage_resources_model_render_info;
extern NJS_POINT3 sand_ocean_stage_points_1;
extern f32 sandocean_fence_models_and_collision_float_value_8;
extern f32 sand_ocean_placement_target_projected_depth_limit;

void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
f32 CapturePeriodicScalar(u32, s32, s32);
u32 InterpolatePackedColors(u32, u32, f32);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
s32 CaptureProjectPoint(const NJS_POINT3 *, NJS_POINT3 *);
void __njColorBlendingMode(s32, s32);

void PlacementTargetDisp(task *self)
{
    taskwk *work = self->twp;
    NJS_CNK_OBJECT *object;
    njSetTexture(&sand_ocean_placement_target_models_texture_list_1);
    object = &sand_ocean_placement_target_models_chunk_object;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x & 0xff00);
    if (work->btimer) {
        float opacity;
        SaveControl3D();
        SaveConstantAttr();
        opacity = 1.0f - (float)work->btimer / 20.0f;
        OffControl3D(0x220);
        OnControl3D(0x10);
        OnControl3D(0x800);
        gjSetRenderControlMask(255, 0x900);
        constant_material_set(0.5f + opacity, 1.0f, opacity, opacity);
        njCnkCacheDrawModel(object->model);
        constant_material_set(sand_ocean_placement_registry_float_zero, sand_ocean_placement_registry_float_zero, sand_ocean_placement_registry_float_zero, sand_ocean_placement_registry_float_zero);
        LoadConstantAttr();
        LoadControl3D();
    } else {
        if (sand_ocean_placement_registry_signed_words_1)
            ds_DrawModelClip(sand_ocean_stage_resources_model_render_info.cachedModel);
        else
            njCnkDrawDirectModel(object->model);
    }
    njDisableFog();
    gjSetFog();
    njSetTexture(&sand_ocean_placement_target_models_texture_list_3);
    DrawChunkModelColorMultiply(&sand_ocean_placement_target_models_chunk_model_2, InterpolatePackedColors(0xff202020, -1, CapturePeriodicScalar(18, 6, 5)));
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}


void PlacementTargetDispDely(task *self)
{
    taskwk *work = self->twp;
    NJS_POINT3 *worldOrigin;
    float *radiusValue;
    NJS_POINT3 origin;
    NJS_POINT3 projected;
    NJS_QUAD_TEXTURE rectangle;
    unsigned color;
    float radius;
    njSetTexture(&sand_ocean_placement_target_models_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x & 0xff00);
    color = InterpolatePackedColors(0xffff0000u, 0xffffffffu, CapturePeriodicScalar(22, 8, 5));
    worldOrigin = &sand_ocean_stage_points_1;
    origin = *worldOrigin;
    radiusValue = &sandocean_fence_models_and_collision_float_value_8;
    radius = *radiusValue;
    if (CaptureProjectPoint(&origin, &projected) && 1.0f / projected.z <= sand_ocean_placement_target_projected_depth_limit) {
        rectangle.x1 = projected.x - radius;
        rectangle.y1 = projected.y - radius;
        rectangle.x2 = projected.x + radius;
        rectangle.y2 = projected.y + radius;
        /* Both UV origin fields independently read the shared zero. */
        rectangle.u1 = *(const f32 *)(const u8 *)&sand_ocean_placement_registry_float_zero;
        rectangle.v1 = sand_ocean_placement_registry_float_zero;
        rectangle.u2 = 1.0f;
        rectangle.v2 = 1.0f;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&sand_ocean_placement_target_models_texture_list_4);
        gjBeginTexturedQuadDraw(1);
        gjSetQuadTextureAndColor(0, color);
        gjDrawTexturedQuad(&rectangle, projected.z);
        gjEndScreenTextureQuad();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}
