/** Radical Highway's jump ramp with its shared launch behavior. */
#define TJUMPDAI_HIGHWAY_DRAW
#include <common/stage_collision_model.h>
#include <samt/sonic/njctrl.h>

extern NJS_OBJECT shared_miu_platform_models_objects_copy;
void SetConditionFlag(task *, s8);
void TJumpDaiDisp(task *);
void ObjectTjumpdaiDest(task *);
void ObjectTjumpdaiExec(task *);
static_assert(offsetof(playerwk, mlotp) == 0xA0);

void ObjectTjumpdai(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)syCalloc(1, sizeof(StageModelWork));
        if (tp->mwp) {
            StageModelWork *instance;
            unsigned int flags;
            float radius;
            tp->disp = TJumpDaiDisp;
            tp->exec = ObjectTjumpdaiExec;
            tp->dest = ObjectTjumpdaiDest;
            work->mode = 0;
            instance = (StageModelWork *)tp->mwp;
            instance->object = shared_miu_platform_models_objects_copy;
            instance->object.evalflags &= ~3;
            instance->object.ang.y = work->ang.y;
            instance->object.ang.z = work->ang.z;
            instance->object.ang.x = work->ang.x;
            instance->object.pos.x = work->pos.x;
            instance->object.pos.y = work->pos.y;
            instance->object.pos.z = work->pos.z;
            flags = 1;
            radius = 5.0f + instance->object.model->r;
            if (radius > 200.0f) {
                /* The largest bounds use the base collision category. */
            } else if (radius > 100.0f) {
                flags |= 0x20000000;
            } else if (radius > 30.0f) {
                flags |= 0x40000000;
            } else {
                flags |= 0x60000000;
            }
            LandAddMobileEntry(flags, tp, instance);
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateZ(NULL, work->ang.z);
            njRotateY(NULL, work->ang.y);
            njRotateX(NULL, work->ang.x);
            njCalcPoint(NULL, &instance->object.model->center,
                        &((StageModelWork *)tp->mwp)->world_center);
            njPopMatrixEx();
            work->id = 24;
        }
    }
}

void ObjectTjumpdaiDest(task *tp)
{
    if (((StageModelWork *)tp->mwp)->object.model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void ObjectTjumpdaiExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (((StageModelWork *)tp->mwp)->object.model) {
            if (EitherPlayerWithinSphere(
                    &((StageModelWork *)tp->mwp)->world_center,
                                                 5.0f + ((StageModelWork *)tp->mwp)->object.model->r))
                work->flag |= 0x100;
            else
                work->flag &= ~0x100;
        }
        if (work->mode == 0) {
            if (playerpwp[0] && playerpwp[0]->mlotp == tp)
                work->mode = 1;
        } else if (work->mode == 1) {
            if (playerpwp[0] && playerpwp[0]->mlotp != tp) {
                work->mode = 2;
                SetConditionFlag(tp, 1);
            }
        }
    }
}

#include <MAIN/game_state.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST radical_highway_miu_platform_models_texture_list;
extern GJS_OBJECT radical_highway_miu_platform_models_geometry_object_2;

void late_DrawModel(GJS_MODEL *);
void late_DrawModelUV(GJS_MODEL *, s16, s16);

void TJumpDaiDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&radical_highway_miu_platform_models_texture_list);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);

    njSetTexture(&radical_highway_miu_platform_models_texture_list);
    object = &radical_highway_miu_platform_models_geometry_object_2;
    late_DrawModel(object->model);
    late_DrawModelUV(object->child->model, -((sa2GameState.stageFrameCount * 38u) & 0x1FFu), 0);
    njPopMatrix(1);
    OffControl3D(0x2400);
}


#include "assets/stg14D/miu_platform_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, color, uv) (position), (color), (uv)

size_assert(NJS_MODEL, 0x28);
size_assert(NJS_OBJECT, 0x38);
size_assert(GJS_OBJECT, 0x38);

NJS_MATERIAL radical_highway_miu_platform_models_materials[1] = {
ASSET_radical_highway_miu_platform_models_materials
};

Sint16 radical_highway_miu_platform_models_model_meshes_1_indices[14] = {
ASSET_radical_highway_miu_platform_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 radical_highway_miu_platform_models_model_meshes[1] = {
#include "assets/stg14D/radical_highway_platform_models_model_meshes.inc"
    { radical_highway_platform_models_model_meshes_fields_0(radical_highway_miu_platform_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_miu_platform_models_points_1[8] = {
ASSET_radical_highway_miu_platform_models_points_1
};

NJS_VECTOR radical_highway_miu_platform_models_vectors[8] = {
ASSET_radical_highway_miu_platform_models_vectors
};

NJS_MODEL radical_highway_miu_platform_models_model = {
#include "assets/stg14D/radical_highway_miu_platform_models_model.inc"
    radical_highway_miu_platform_models_model_fields_0(radical_highway_miu_platform_models_points_1, radical_highway_miu_platform_models_vectors, (NJS_MESHSET*)&radical_highway_miu_platform_models_model_meshes, radical_highway_miu_platform_models_materials)
};

NJS_OBJECT shared_miu_platform_models_objects_copy = {
#include "assets/stg14D/shared_miu_platform_models_objects_copy.inc"
    shared_miu_platform_models_objects_copy_fields_0(&radical_highway_miu_platform_models_model, NULL, NULL)
};

char radical_highway_miu128_rh003_label_6[13] __attribute__((aligned(4))) = "miu128_rh003";

char radical_highway_miu64_ce003_label_1[12] __attribute__((aligned(4))) = "miu64_ce003";

char radical_highway_miu128_ce002_label_4[13] __attribute__((aligned(4))) = "miu128_ce002";

char radical_highway_miu32_rh002_label_1[12] __attribute__((aligned(4))) = "miu32_rh002";

NJS_TEXNAME radical_highway_miu_platform_models_texture_list_names[4] = { { radical_highway_miu128_rh003_label_6, 0x0u, 0x0u }, { radical_highway_miu64_ce003_label_1, 0x0u, 0x0u }, { radical_highway_miu128_ce002_label_4, 0x0u, 0x0u }, { radical_highway_miu32_rh002_label_1, 0x0u, 0x0u } };

NJS_TEXLIST radical_highway_miu_platform_models_texture_list = { radical_highway_miu_platform_models_texture_list_names, 4 };

NJS_POINT3 radical_highway_miu_platform_models_points_2[8] = {
ASSET_radical_highway_miu_platform_models_points_2
};

Uint32 radical_highway_miu_platform_models_geometry_object_1_model_vertex_arrays_2_components[8] = {
ASSET_radical_highway_miu_platform_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_platform_models_textures_1[8] = {
ASSET_radical_highway_miu_platform_models_textures_1
};

GJS_ARRAY radical_highway_miu_platform_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg14D/models_geometry_object_1_model_vertex_arrays.inc"
    { models_geometry_object_1_model_vertex_arrays_fields_0(radical_highway_miu_platform_models_points_2) },
    { models_geometry_object_1_model_vertex_arrays_fields_1(radical_highway_miu_platform_models_geometry_object_1_model_vertex_arrays_2_components) },
    { models_geometry_object_1_model_vertex_arrays_fields_2(radical_highway_miu_platform_models_textures_1) },
    { models_geometry_object_1_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL radical_highway_miu_platform_models_geometry_materials_1[10] = {
ASSET_radical_highway_miu_platform_models_geometry_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 radical_highway_miu_platform_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_platform_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET radical_highway_miu_platform_models_geometry_meshes_1[1] = {
#include "assets/stg14D/highway_miu_platform_models_geometry_meshes_1.inc"
    { highway_miu_platform_models_geometry_meshes_1_fields_0(radical_highway_miu_platform_models_geometry_materials_1, radical_highway_miu_platform_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL radical_highway_miu_platform_models_geometry_object_1_model = {
#include "assets/stg14D/miu_platform_models_geometry_object_1_model.inc"
    miu_platform_models_geometry_object_1_model_fields_0(radical_highway_miu_platform_models_geometry_object_1_model_vertex_arrays, NULL, radical_highway_miu_platform_models_geometry_meshes_1, NULL)
};

GJS_OBJECT radical_highway_miu_platform_models_geometry_object_1 = {
#include "assets/stg14D/highway_miu_platform_models_geometry_object_1.inc"
    highway_miu_platform_models_geometry_object_1_fields_0(&radical_highway_miu_platform_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 radical_highway_miu_platform_models_points_3[52] = {
ASSET_radical_highway_miu_platform_models_points_3
};

Uint32 radical_highway_miu_platform_models_geometry_object_2_model_vertex_arrays_2_components[52] = {
ASSET_radical_highway_miu_platform_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_platform_models_textures_2[58] = {
ASSET_radical_highway_miu_platform_models_textures_2
};

GJS_ARRAY radical_highway_miu_platform_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg14D/models_geometry_object_2_model_vertex_arrays.inc"
    { models_geometry_object_2_model_vertex_arrays_fields_0(radical_highway_miu_platform_models_points_3) },
    { models_geometry_object_2_model_vertex_arrays_fields_1(radical_highway_miu_platform_models_geometry_object_2_model_vertex_arrays_2_components) },
    { models_geometry_object_2_model_vertex_arrays_fields_2(radical_highway_miu_platform_models_textures_2) },
    { models_geometry_object_2_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL radical_highway_miu_platform_models_geometry_materials_2[10] = {
ASSET_radical_highway_miu_platform_models_geometry_materials_2
};

GJS_MATERIAL radical_highway_miu_platform_models_geometry_materials_3[1] = {
ASSET_radical_highway_miu_platform_models_geometry_materials_3
};

GJS_MATERIAL radical_highway_miu_platform_models_geometry_materials_4[1] = {
ASSET_radical_highway_miu_platform_models_geometry_materials_4
};

Uint8 radical_highway_miu_platform_models_geometry_meshes_2_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_platform_models_geometry_meshes_2_1_display_list
};

Uint8 radical_highway_miu_platform_models_geometry_meshes_2_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_platform_models_geometry_meshes_2_2_display_list
};

Uint8 radical_highway_miu_platform_models_geometry_meshes_2_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_platform_models_geometry_meshes_2_3_display_list
};

GJS_MESHSET radical_highway_miu_platform_models_geometry_meshes_2[3] = {
#include "assets/stg14D/highway_miu_platform_models_geometry_meshes_2.inc"
    { highway_miu_platform_models_geometry_meshes_2_fields_0(radical_highway_miu_platform_models_geometry_materials_2, radical_highway_miu_platform_models_geometry_meshes_2_1_display_list) },
    { highway_miu_platform_models_geometry_meshes_2_fields_1(radical_highway_miu_platform_models_geometry_materials_3, radical_highway_miu_platform_models_geometry_meshes_2_2_display_list) },
    { highway_miu_platform_models_geometry_meshes_2_fields_2(radical_highway_miu_platform_models_geometry_materials_4, radical_highway_miu_platform_models_geometry_meshes_2_3_display_list) },
};

GJS_MODEL radical_highway_miu_platform_models_geometry_object_2_model = {
#include "assets/stg14D/miu_platform_models_geometry_object_2_model.inc"
    miu_platform_models_geometry_object_2_model_fields_0(radical_highway_miu_platform_models_geometry_object_2_model_vertex_arrays, NULL, radical_highway_miu_platform_models_geometry_meshes_2, NULL)
};

GJS_OBJECT radical_highway_miu_platform_models_geometry_object_2 = {
#include "assets/stg14D/highway_miu_platform_models_geometry_object_2.inc"
    highway_miu_platform_models_geometry_object_2_fields_0(&radical_highway_miu_platform_models_geometry_object_2_model, &radical_highway_miu_platform_models_geometry_object_1, NULL)
};

NJS_TEXLIST *radical_highway_miu_platform_models_texture_lists[3] = { &radical_highway_miu_platform_models_texture_list, NULL, NULL };
