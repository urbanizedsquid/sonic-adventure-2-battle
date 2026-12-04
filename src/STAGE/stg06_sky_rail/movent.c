/** A rolling scenery object with its own mobile-land collision. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <common/land_model_work.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njtexture.h>
#include <set.h>
#include <samt/sonic/player.h>

void late_DrawModel(GJS_MODEL *model);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
int rand(void);
extern s32 sky_rail_movent_base_angle_step;
extern f32 sky_rail_movent_angle_step_range_degrees;
extern NJS_OBJECT sky_rail_miu_scenery_meshes_object;
extern NJS_TEXLIST sky_rail_timed_effect_texture_registry_texture_lists;
extern GJS_OBJECT sky_rail_miu_scenery_meshes_geometry_object_2;
void RollingMobileDestroy(task *);
void MoventExec(task *);
void MoventDisp(task *);

void ObjectMovent(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
        if (tp->mwp) {
            tp->disp = MoventDisp;
            tp->exec = MoventExec;
            tp->dest = RollingMobileDestroy;
            work->smode = 0;
            work->wtimer = (u16)(s32)(182.04445f * (360.0f * (0.000030517578125f * (f32)rand())));
            tp->awp_angle_step =
                sky_rail_movent_base_angle_step +
                                 (s32)(182.04445f * (sky_rail_movent_angle_step_range_degrees * (0.000030517578125f * (f32)rand())));
            object = (NJS_OBJECT *)tp->mwp;
            *object = sky_rail_miu_scenery_meshes_object;
            object->evalflags &= ~3;
            object->ang.y = work->ang.y;
            object->ang.z = work->ang.z;
            object->ang.x = 0;
            object->pos.x = work->pos.x;
            object->pos.y = work->pos.y;
            object->pos.z = work->pos.z;
            flags = 0x81;
            radius = 15.0f + object->model->r;
            if (radius > 20.0f) {
                flags |= LAND_LARGE_RADIUS_CLASS;
            } else if (radius > 10.0f) {
                flags |= LAND_MEDIUM_RADIUS_CLASS;
            } else if (radius > 3.0f) {
                flags |= LAND_SMALL_RADIUS_CLASS;
            } else {
                flags |= LAND_MINIMUM_RADIUS_CLASS;
            }
            LandAddMobileEntry(flags, tp, object);
        }
    }
}

void RollingMobileDestroy(task *tp)
{
    taskwk *work = tp->twp;
    if (((NJS_OBJECT *)tp->mwp)->model)
        LandRemoveMobileEntry(tp, tp->mwp);
    tp->awp_angle_step = 0;
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void MoventExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (!sa2GameState.timeStopMask)
            work->wtimer += tp->awp_angle_step;
        if (((NJS_OBJECT *)tp->mwp)->model) {
            if (EitherPlayerWithinSphere(&((NJS_OBJECT *)tp->mwp)->pos,
                                                 15.0f + ((NJS_OBJECT *)tp->mwp)->model->r))
                work->flag |= 0x100;
            else
                work->flag &= ~0x100;
        }
    }
}

void MoventDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *obj;
    njSetTexture(&sky_rail_timed_effect_texture_registry_texture_lists);
    obj = &sky_rail_miu_scenery_meshes_geometry_object_2;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(obj->model);
    obj = obj->child;
    njTranslateV(NULL, &obj->pos);
    njRotateZ(NULL, work->wtimer);
    late_DrawModel(obj->model);
    njPopMatrix(1);
}

#include "assets/stg06D/miu_scenery_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

extern GJS_ARRAY sky_rail_miu_scenery_meshes_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_miu_scenery_materials_geometry_materials_1[10];
extern GJS_MATERIAL sky_rail_miu_scenery_materials_geometry_materials_2[1];
extern GJS_MATERIAL sky_rail_miu_scenery_materials_geometry_materials_3[1];

Uint8 sky_rail_miu_scenery_meshes_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_meshes_geometry_meshes_1_1_display_list
};

Uint8 sky_rail_miu_scenery_meshes_geometry_object_1_model_opaque_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_meshes_geometry_meshes_1_2_display_list
};

Uint8 sky_rail_miu_scenery_meshes_geometry_object_1_model_opaque_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_meshes_geometry_meshes_1_3_display_list
};

GJS_MESHSET sky_rail_miu_scenery_meshes_geometry_object_1_model_opaque_meshes[3] = {
#include "assets/stg06D/sky_rail_miu_scenery_meshes_50f80_geometry_meshes_1.inc"
    { sky_rail_miu_scenery_meshes_50f80_geometry_meshes_1_fields_0(sky_rail_miu_scenery_materials_geometry_materials_1, sky_rail_miu_scenery_meshes_geometry_meshes_1_1_display_list) },
    { sky_rail_miu_scenery_meshes_50f80_geometry_meshes_1_fields_1(sky_rail_miu_scenery_materials_geometry_materials_2, sky_rail_miu_scenery_meshes_geometry_object_1_model_opaque_meshes_1_display_list) },
    { sky_rail_miu_scenery_meshes_50f80_geometry_meshes_1_fields_2(sky_rail_miu_scenery_materials_geometry_materials_3, sky_rail_miu_scenery_meshes_geometry_object_1_model_opaque_meshes_2_display_list) },
};

GJS_MODEL sky_rail_miu_scenery_meshes_geometry_object_1_model = {
#include "assets/stg06D/sky_rail_miu_scenery_meshes_50f80_geometry_object_1_model.inc"
    sky_rail_miu_scenery_meshes_50f80_geometry_object_1_model_fields_0(sky_rail_miu_scenery_meshes_geometry_object_1_model_vertex_arrays, NULL, sky_rail_miu_scenery_meshes_geometry_object_1_model_opaque_meshes, NULL)
};

GJS_OBJECT sky_rail_miu_scenery_meshes_geometry_object_1 = {
#include "assets/stg06D/sky_rail_miu_scenery_meshes_50f80_geometry_object_1.inc"
    sky_rail_miu_scenery_meshes_50f80_geometry_object_1_fields_0(&sky_rail_miu_scenery_meshes_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 sky_rail_miu_scenery_meshes_geometry_object_2_model_vertex_attribute_0_points[90] = {
ASSET_sky_rail_miu_scenery_meshes_points_1
};

Uint32 sky_rail_miu_scenery_meshes_geometry_object_2_model_vertex_arrays_2_components[90] = {
ASSET_sky_rail_miu_scenery_meshes_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_miu_scenery_meshes_geometry_object_2_model_vertex_attribute_2_texcoords[127] = {
ASSET_sky_rail_miu_scenery_meshes_textures
};

GJS_ARRAY sky_rail_miu_scenery_meshes_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg06D/sky_rail_miu/scenery_meshes_50f80_geometry_object_2_model_vertex_arrays.inc"
    scenery_meshes_50f80_geometry_object_2_model_vertex_arrays_fields_0(sky_rail_miu_scenery_meshes_geometry_object_2_model_vertex_attribute_0_points, sky_rail_miu_scenery_meshes_geometry_object_2_model_vertex_arrays_2_components, sky_rail_miu_scenery_meshes_geometry_object_2_model_vertex_attribute_2_texcoords),
};

GJS_MATERIAL sky_rail_miu_scenery_meshes_geometry_object_2_model_opaque_meshes_0_materials[10] = {
ASSET_sky_rail_miu_scenery_meshes_geometry_materials_1
};

GJS_MATERIAL sky_rail_miu_scenery_meshes_geometry_object_2_model_opaque_meshes_1_materials[1] = {
ASSET_sky_rail_miu_scenery_meshes_geometry_materials_2
};

GJS_MATERIAL sky_rail_miu_scenery_meshes_geometry_object_2_model_opaque_meshes_2_materials[2] = {
ASSET_sky_rail_miu_scenery_meshes_geometry_materials_3
};

Uint8 sky_rail_miu_scenery_meshes_geometry_object_2_model_opaque_meshes_0_display_list[128] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_meshes_geometry_meshes_2_1_display_list
};

Uint8 sky_rail_miu_scenery_meshes_geometry_object_2_model_opaque_meshes_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_meshes_geometry_meshes_2_2_display_list
};

Uint8 sky_rail_miu_scenery_meshes_geometry_object_2_model_opaque_meshes_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_meshes_geometry_meshes_2_3_display_list
};

GJS_MESHSET sky_rail_miu_scenery_meshes_geometry_object_2_model_opaque_meshes[3] = {
#include "assets/stg06D/sky_rail_miu_scenery_meshes_50f80_geometry_meshes_2.inc"
    { sky_rail_miu_scenery_meshes_50f80_geometry_meshes_2_fields_0(sky_rail_miu_scenery_meshes_geometry_object_2_model_opaque_meshes_0_materials, sky_rail_miu_scenery_meshes_geometry_object_2_model_opaque_meshes_0_display_list) },
    { sky_rail_miu_scenery_meshes_50f80_geometry_meshes_2_fields_1(sky_rail_miu_scenery_meshes_geometry_object_2_model_opaque_meshes_1_materials, sky_rail_miu_scenery_meshes_geometry_object_2_model_opaque_meshes_1_display_list) },
    { sky_rail_miu_scenery_meshes_50f80_geometry_meshes_2_fields_2(sky_rail_miu_scenery_meshes_geometry_object_2_model_opaque_meshes_2_materials, sky_rail_miu_scenery_meshes_geometry_object_2_model_opaque_meshes_2_display_list) },
};

GJS_MATERIAL sky_rail_miu_scenery_meshes_geometry_object_2_model_transparent_meshes_0_materials[10] = {
ASSET_sky_rail_miu_scenery_meshes_geometry_materials_4
};

GJS_MATERIAL sky_rail_miu_scenery_meshes_geometry_object_2_model_transparent_meshes_1_materials[3] = {
ASSET_sky_rail_miu_scenery_meshes_geometry_materials_5
};

Uint8 sky_rail_miu_scenery_meshes_geometry_object_2_model_transparent_meshes_0_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_meshes_geometry_meshes_3_1_display_list
};

Uint8 sky_rail_miu_scenery_meshes_geometry_object_2_model_transparent_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_meshes_geometry_meshes_3_2_display_list
};

GJS_MESHSET sky_rail_miu_scenery_meshes_geometry_object_2_model_transparent_meshes[2] = {
#include "assets/stg06D/sky_rail_miu_scenery_meshes_50f80_geometry_meshes_3.inc"
    { sky_rail_miu_scenery_meshes_50f80_geometry_meshes_3_fields_0(sky_rail_miu_scenery_meshes_geometry_object_2_model_transparent_meshes_0_materials, sky_rail_miu_scenery_meshes_geometry_object_2_model_transparent_meshes_0_display_list) },
    { sky_rail_miu_scenery_meshes_50f80_geometry_meshes_3_fields_1(sky_rail_miu_scenery_meshes_geometry_object_2_model_transparent_meshes_1_materials, sky_rail_miu_scenery_meshes_geometry_object_2_model_transparent_meshes_1_display_list) },
};

GJS_MODEL sky_rail_miu_scenery_meshes_geometry_object_2_model = {
#include "assets/stg06D/sky_rail_miu_scenery_meshes_50f80_geometry_object_2_model.inc"
    sky_rail_miu_scenery_meshes_50f80_geometry_object_2_model_fields_0(sky_rail_miu_scenery_meshes_geometry_object_2_model_vertex_arrays, NULL, sky_rail_miu_scenery_meshes_geometry_object_2_model_opaque_meshes, sky_rail_miu_scenery_meshes_geometry_object_2_model_transparent_meshes)
};

GJS_OBJECT sky_rail_miu_scenery_meshes_geometry_object_2 = {
#include "assets/stg06D/sky_rail_miu_scenery_meshes_50f80_geometry_object_2.inc"
    sky_rail_miu_scenery_meshes_50f80_geometry_object_2_fields_0(&sky_rail_miu_scenery_meshes_geometry_object_2_model, &sky_rail_miu_scenery_meshes_geometry_object_1, NULL)
};

NJS_MATERIAL sky_rail_miu_scenery_meshes_object_model_materials[1] = {
ASSET_sky_rail_miu_scenery_meshes_materials
};

Sint16 sky_rail_miu_scenery_meshes_object_model_meshes_1_indices[30] = {
ASSET_sky_rail_miu_scenery_meshes_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 sky_rail_miu_scenery_meshes_object_model_meshes[1] = {
#include "assets/stg06D/sky_rail_miu_scenery_meshes_50f80_object_model_meshes.inc"
    { sky_rail_miu_scenery_meshes_50f80_object_model_meshes_fields_0(sky_rail_miu_scenery_meshes_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sky_rail_miu_scenery_meshes_object_model_points[18] = {
ASSET_sky_rail_miu_scenery_meshes_points_2
};

NJS_VECTOR sky_rail_miu_scenery_meshes_vectors[18] = {
ASSET_sky_rail_miu_scenery_meshes_vectors
};

NJS_MODEL sky_rail_miu_scenery_meshes_object_model = {
#include "assets/stg06D/sky_rail_miu_scenery_meshes_50f80_object_model.inc"
    sky_rail_miu_scenery_meshes_50f80_object_model_fields_0(sky_rail_miu_scenery_meshes_object_model_points, sky_rail_miu_scenery_meshes_vectors, (NJS_MESHSET*)&sky_rail_miu_scenery_meshes_object_model_meshes, sky_rail_miu_scenery_meshes_object_model_materials)
};

NJS_OBJECT sky_rail_miu_scenery_meshes_object = {
#include "assets/stg06D/sky_rail_miu_scenery_meshes_50f80_object.inc"
    sky_rail_miu_scenery_meshes_50f80_object_fields_0(&sky_rail_miu_scenery_meshes_object_model, NULL, NULL)
};

extern NJS_TEXLIST sky_rail_timed_effect_texture_registry_texture_lists;

NJS_TEXLIST *sky_rail_miu_scenery_meshes_texture_lists[2] = {
#include "assets/stg06D/sky_rail_miu_scenery_meshes_50f80_texture_lists.inc"
    sky_rail_miu_scenery_meshes_50f80_texture_lists_fields_0(&sky_rail_timed_effect_texture_registry_texture_lists),
};

s32 sky_rail_movent_base_angle_step =
ASSET_sky_rail_miu_scenery_meshes_signed_words
;
f32 sky_rail_movent_angle_step_range_degrees =
ASSET_lbl_6_data_51FA0
;
