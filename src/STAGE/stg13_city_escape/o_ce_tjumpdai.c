/** City Escape's common jump-ramp behavior and its placement-specific settings. */
#include <common/stage_collision_model.h>
#include <samt/sonic/njctrl.h>

extern NJS_OBJECT city_escape_scenery_object_and_collision_models_object;
void SetConditionFlag(task *, s8);
void ObjectTjumpdaiDisp(task *);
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
            tp->disp = ObjectTjumpdaiDisp;
            tp->exec = ObjectTjumpdaiExec;
            tp->dest = ObjectTjumpdaiDest;
            work->mode = 0;
            instance = (StageModelWork *)tp->mwp;
            instance->object = city_escape_scenery_object_and_collision_models_object;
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

extern NJS_TEXLIST city_escape_scenery_object_and_collision_models_texture_list;
extern GJS_MODEL city_escape_scenery_object_and_collision_models_geometry_model;

void ObjectTjumpdaiDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&city_escape_scenery_object_and_collision_models_texture_list);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(&city_escape_scenery_object_and_collision_models_geometry_model);
    njPopMatrix(1);
    OffControl3D(0x2400);
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern GJS_OBJECT city_escape_city_mesh_pair_geometry_object_2;
extern NJS_TEXLIST city_escape_city_mesh_pair_texture_list;
extern CCL_INFO city_escape_city_mesh_pair_collision_shapes[1];
extern const camposwk *pCameraLocations[];
extern s32 CurrentCameraNumber;
void late_DrawModel(GJS_MODEL *);
void ObjectTreestDest(task *);
void ObjectTreestExec(task *);
void ObjectTreestDisp(task *);

void ObjectTreest(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectTreestDisp;
        tp->exec = ObjectTreestExec;
        tp->dest = ObjectTreestDest;
        work->mode = 0;
        CCL_Init(tp, city_escape_city_mesh_pair_collision_shapes, 1, 4);
    }
}

void ObjectTreestDest(task *tp) { }

void ObjectTreestExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

void ObjectTreestDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &city_escape_city_mesh_pair_geometry_object_2;
    njSetTexture(&city_escape_city_mesh_pair_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njTranslate(NULL, 0.0f, 1.1f, 0.0f);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    object = object->child;
    njTranslateV(NULL, &object->pos);
    njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y - work->ang.y);
    late_DrawModel(object->model);
    njPopMatrix(1);
}


#include "assets/stg13D/o_ce_tjumpdai.inc"

/* City scenery object graphs and their local model data. */

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern NJS_MATERIAL city_escape_scenery_object_and_collision_models_materials[1];
extern Sint16 city_escape_scenery_object_and_collision_models_object_model_meshes_1_indices[20];
extern NJS_MESHSET_GC24 city_escape_scenery_object_and_collision_models_object_model_meshes[1];
extern NJS_POINT3 city_escape_scenery_object_and_collision_models_points_1[8];
extern NJS_VECTOR city_escape_scenery_object_and_collision_models_vectors[8];
extern NJS_MODEL city_escape_scenery_object_and_collision_models_object_model;
extern NJS_OBJECT city_escape_scenery_object_and_collision_models_object;
extern char city_escape_miu128_ce002_label_6[13];
extern char city_escape_miu32_ce007_label_2[12];
extern char city_escape_miu64_ce003_label_3[12];
extern char city_escape_scity64_15_label[11];
extern NJS_TEXNAME city_escape_scenery_object_and_collision_models_texture_list_names[4];
extern NJS_TEXLIST city_escape_scenery_object_and_collision_models_texture_list;
extern NJS_POINT3 city_escape_scenery_object_and_collision_models_points_2[77];
extern Uint32 city_escape_scenery_object_and_collision_models_vertex_arrays_2_components[77];
extern NJS_TEX city_escape_scenery_object_and_collision_models_textures[90];
extern GJS_ARRAY city_escape_scenery_object_and_collision_models_vertex_arrays[4];
extern GJS_MATERIAL city_escape_scenery_object_and_collision_models_geometry_materials_1[10];
extern GJS_MATERIAL city_escape_scenery_object_and_collision_models_geometry_materials_2[1];
extern GJS_MATERIAL city_escape_scenery_object_and_collision_models_geometry_materials_3[1];
extern GJS_MATERIAL city_escape_scenery_object_and_collision_models_geometry_materials_4[1];
extern Uint8 city_escape_scenery_object_and_collision_models_geometry_meshes_1_display_list[64];
extern Uint8 city_escape_scenery_object_and_collision_models_geometry_meshes_2_display_list[96];
extern Uint8 city_escape_scenery_object_and_collision_models_geometry_meshes_3_display_list[32];
extern Uint8 city_escape_scenery_object_and_collision_models_geometry_meshes_4_display_list[288];
extern GJS_MESHSET city_escape_scenery_object_and_collision_models_geometry_meshes[4];
extern GJS_MODEL city_escape_scenery_object_and_collision_models_geometry_model;
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

NJS_MATERIAL city_escape_scenery_object_and_collision_models_materials[1] = {
ASSET_city_escape_scenery_object_and_collision_models_materials
};

Sint16 city_escape_scenery_object_and_collision_models_object_model_meshes_1_indices[20] = { 4, 7, 3, 5, 1, 8, 5, 4, 7, 6, 3, 2, 1, 0, 4, 2, 6, 0, 4, 0 };

NJS_MESHSET_GC24 city_escape_scenery_object_and_collision_models_object_model_meshes[1] = {
#include "assets/stg13D/city_and_collision_models_object_model_meshes.inc"
    { city_and_collision_models_object_model_meshes_fields_0(city_escape_scenery_object_and_collision_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 city_escape_scenery_object_and_collision_models_points_1[8] = {
ASSET_city_escape_scenery_object_and_collision_models_points_1
};

NJS_VECTOR city_escape_scenery_object_and_collision_models_vectors[8] = {
ASSET_city_escape_scenery_object_and_collision_models_vectors
};

NJS_MODEL city_escape_scenery_object_and_collision_models_object_model = {
#include "assets/stg13D/object_and_collision_models_object_model.inc"
    object_and_collision_models_object_model_fields_0(city_escape_scenery_object_and_collision_models_points_1, city_escape_scenery_object_and_collision_models_vectors, (NJS_MESHSET*)&city_escape_scenery_object_and_collision_models_object_model_meshes, city_escape_scenery_object_and_collision_models_materials)
};

NJS_OBJECT city_escape_scenery_object_and_collision_models_object = {
#include "assets/stg13D/scenery_object_and_collision_models_object.inc"
    scenery_object_and_collision_models_object_fields_0(&city_escape_scenery_object_and_collision_models_object_model, NULL, NULL)
};

char city_escape_miu128_ce002_label_6[13] __attribute__((aligned(4))) = "miu128_ce002";

char city_escape_miu32_ce007_label_2[12] __attribute__((aligned(4))) = "miu32_ce007";

char city_escape_miu64_ce003_label_3[12] __attribute__((aligned(4))) = "miu64_ce003";

char city_escape_scity64_15_label[11] __attribute__((aligned(4))) = "scity64_15";

NJS_TEXNAME city_escape_scenery_object_and_collision_models_texture_list_names[4] = { { city_escape_miu128_ce002_label_6, 0x0u, 0x0u }, { city_escape_miu32_ce007_label_2, 0x0u, 0x0u }, { city_escape_miu64_ce003_label_3, 0x0u, 0x0u }, { city_escape_scity64_15_label, 0x0u, 0x0u } };

NJS_TEXLIST city_escape_scenery_object_and_collision_models_texture_list = { city_escape_scenery_object_and_collision_models_texture_list_names, 4 };

NJS_POINT3 city_escape_scenery_object_and_collision_models_points_2[77] = {
ASSET_city_escape_scenery_object_and_collision_models_points_2
};

Uint32 city_escape_scenery_object_and_collision_models_vertex_arrays_2_components[77] = {
ASSET_city_escape_scenery_object_and_collision_models_vertex_arrays_2_components
};

NJS_TEX city_escape_scenery_object_and_collision_models_textures[90] = {
ASSET_city_escape_scenery_object_and_collision_models_textures
};

GJS_ARRAY city_escape_scenery_object_and_collision_models_vertex_arrays[4] = {
#include "assets/stg13D/object_and_collision_models_vertex_arrays.inc"
    { object_and_collision_models_vertex_arrays_fields_0(city_escape_scenery_object_and_collision_models_points_2) },
    { object_and_collision_models_vertex_arrays_fields_1(city_escape_scenery_object_and_collision_models_vertex_arrays_2_components) },
    { object_and_collision_models_vertex_arrays_fields_2(city_escape_scenery_object_and_collision_models_textures) },
    { object_and_collision_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_scenery_object_and_collision_models_geometry_materials_1[10] = {
ASSET_city_escape_scenery_object_and_collision_models_geometry_materials_1
};

GJS_MATERIAL city_escape_scenery_object_and_collision_models_geometry_materials_2[1] = {
ASSET_city_escape_scenery_object_and_collision_models_geometry_materials_2
};

GJS_MATERIAL city_escape_scenery_object_and_collision_models_geometry_materials_3[1] = {
ASSET_city_escape_scenery_object_and_collision_models_geometry_materials_3
};

GJS_MATERIAL city_escape_scenery_object_and_collision_models_geometry_materials_4[1] = {
ASSET_city_escape_scenery_object_and_collision_models_geometry_materials_4
};

Uint8 city_escape_scenery_object_and_collision_models_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_scenery_object_and_collision_models_geometry_meshes_1_display_list
};

Uint8 city_escape_scenery_object_and_collision_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_scenery_object_and_collision_models_geometry_meshes_2_display_list
};

Uint8 city_escape_scenery_object_and_collision_models_geometry_meshes_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_city_escape_scenery_object_and_collision_models_geometry_meshes_3_display_list
};

Uint8 city_escape_scenery_object_and_collision_models_geometry_meshes_4_display_list[288] __attribute__((aligned(32))) = {
ASSET_city_escape_scenery_object_and_collision_models_geometry_meshes_4_display_list
};

GJS_MESHSET city_escape_scenery_object_and_collision_models_geometry_meshes[4] = {
#include "assets/stg13D/object_and_collision_models_geometry_meshes.inc"
    { object_and_collision_models_geometry_meshes_fields_0(city_escape_scenery_object_and_collision_models_geometry_materials_1, city_escape_scenery_object_and_collision_models_geometry_meshes_1_display_list) },
    { object_and_collision_models_geometry_meshes_fields_1(city_escape_scenery_object_and_collision_models_geometry_materials_2, city_escape_scenery_object_and_collision_models_geometry_meshes_2_display_list) },
    { object_and_collision_models_geometry_meshes_fields_2(city_escape_scenery_object_and_collision_models_geometry_materials_3, city_escape_scenery_object_and_collision_models_geometry_meshes_3_display_list) },
    { object_and_collision_models_geometry_meshes_fields_3(city_escape_scenery_object_and_collision_models_geometry_materials_4, city_escape_scenery_object_and_collision_models_geometry_meshes_4_display_list) },
};

GJS_MODEL city_escape_scenery_object_and_collision_models_geometry_model = {
#include "assets/stg13D/object_and_collision_models_geometry_model.inc"
    object_and_collision_models_geometry_model_fields_0(city_escape_scenery_object_and_collision_models_vertex_arrays, NULL, city_escape_scenery_object_and_collision_models_geometry_meshes, NULL)
};

NJS_TEXLIST *city_escape_scenery_object_and_collision_models_texture_lists[7] = {
    &city_escape_scenery_object_and_collision_models_texture_list, NULL, NULL, NULL, NULL, NULL, NULL,
};
#include "assets/stg13D/city_mesh_pair.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char city_escape_miu256_ce001_label_3[13];
extern char city_escape_miu32_ce003_label_2[12];
extern char city_escape_miu64_ce001_label_2[12];
extern NJS_TEXNAME city_escape_city_mesh_pair_texture_list_names[3];
extern NJS_TEXLIST city_escape_city_mesh_pair_texture_list;
extern NJS_POINT3 city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays_1_components[41];
extern Uint32 city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays_2_components[41];
extern NJS_TEX city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays_3_components[56];
extern GJS_ARRAY city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL city_escape_city_mesh_pair_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL city_escape_city_mesh_pair_geometry_meshes_1_2_materials[1];
extern Uint8 city_escape_city_mesh_pair_geometry_meshes_1_1_display_list[96];
extern Uint8 city_escape_city_mesh_pair_geometry_meshes_1_2_display_list[64];
extern GJS_MESHSET city_escape_city_mesh_pair_geometry_meshes_1[2];
extern GJS_MATERIAL city_escape_city_mesh_pair_geometry_meshes_2_1_materials[10];
extern Uint8 city_escape_city_mesh_pair_geometry_meshes_2_1_display_list[96];
extern GJS_MESHSET city_escape_city_mesh_pair_geometry_meshes_2[1];
extern GJS_MODEL city_escape_city_mesh_pair_geometry_object_1_model;
extern GJS_OBJECT city_escape_city_mesh_pair_geometry_object_1;
extern NJS_POINT3 city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays_1_components[8];
extern Uint32 city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays_2_components[8];
extern NJS_TEX city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays_3_components[8];
extern GJS_ARRAY city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL city_escape_city_mesh_pair_geometry_meshes_3_1_materials[10];
extern Uint8 city_escape_city_mesh_pair_geometry_meshes_3_1_display_list[64];
extern GJS_MESHSET city_escape_city_mesh_pair_geometry_meshes_3[1];
extern GJS_MODEL city_escape_city_mesh_pair_geometry_object_2_model;
extern GJS_OBJECT city_escape_city_mesh_pair_geometry_object_2;

char city_escape_miu256_ce001_label_3[13] __attribute__((aligned(4))) = "miu256_ce001";

char city_escape_miu32_ce003_label_2[12] __attribute__((aligned(4))) = "miu32_ce003";

char city_escape_miu64_ce001_label_2[12] __attribute__((aligned(4))) = "miu64_ce001";

NJS_TEXNAME city_escape_city_mesh_pair_texture_list_names[3] = { { city_escape_miu256_ce001_label_3, 0x0u, 0x0u }, { city_escape_miu32_ce003_label_2, 0x0u, 0x0u }, { city_escape_miu64_ce001_label_2, 0x0u, 0x0u } };

NJS_TEXLIST city_escape_city_mesh_pair_texture_list = { city_escape_city_mesh_pair_texture_list_names, 3 };

NJS_POINT3 city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays_1_components[41] = {
ASSET_city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays_1_components
};

Uint32 city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays_2_components[41] = {
ASSET_city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays_3_components[56] = {
ASSET_city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays_3_components
};

GJS_ARRAY city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg13D/pair_geometry_object_1_model_vertex_arrays.inc"
    { pair_geometry_object_1_model_vertex_arrays_fields_0(city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays_1_components) },
    { pair_geometry_object_1_model_vertex_arrays_fields_1(city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays_2_components) },
    { pair_geometry_object_1_model_vertex_arrays_fields_2(city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays_3_components) },
    { pair_geometry_object_1_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_city_mesh_pair_geometry_meshes_1_1_materials[10] = {
ASSET_city_escape_city_mesh_pair_geometry_meshes_1_1_materials
};

GJS_MATERIAL city_escape_city_mesh_pair_geometry_meshes_1_2_materials[1] = {
ASSET_city_escape_city_mesh_pair_geometry_meshes_1_2_materials
};

Uint8 city_escape_city_mesh_pair_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_city_mesh_pair_geometry_meshes_1_1_display_list
};

Uint8 city_escape_city_mesh_pair_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_city_mesh_pair_geometry_meshes_1_2_display_list
};

GJS_MESHSET city_escape_city_mesh_pair_geometry_meshes_1[2] = {
#include "assets/stg13D/city_escape_city_mesh_pair_geometry_meshes_1.inc"
    { city_escape_city_mesh_pair_geometry_meshes_1_fields_0(city_escape_city_mesh_pair_geometry_meshes_1_1_materials, city_escape_city_mesh_pair_geometry_meshes_1_1_display_list) },
    { city_escape_city_mesh_pair_geometry_meshes_1_fields_1(city_escape_city_mesh_pair_geometry_meshes_1_2_materials, city_escape_city_mesh_pair_geometry_meshes_1_2_display_list) },
};

GJS_MATERIAL city_escape_city_mesh_pair_geometry_meshes_2_1_materials[10] = {
ASSET_city_escape_city_mesh_pair_geometry_meshes_2_1_materials
};

Uint8 city_escape_city_mesh_pair_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_city_mesh_pair_geometry_meshes_2_1_display_list
};

GJS_MESHSET city_escape_city_mesh_pair_geometry_meshes_2[1] = {
#include "assets/stg13D/city_escape_city_mesh_pair_geometry_meshes_2.inc"
    { city_escape_city_mesh_pair_geometry_meshes_2_fields_0(city_escape_city_mesh_pair_geometry_meshes_2_1_materials, city_escape_city_mesh_pair_geometry_meshes_2_1_display_list) },
};

GJS_MODEL city_escape_city_mesh_pair_geometry_object_1_model = {
#include "assets/stg13D/escape_city_mesh_pair_geometry_object_1_model.inc"
    escape_city_mesh_pair_geometry_object_1_model_fields_0(city_escape_city_mesh_pair_geometry_object_1_model_vertex_arrays, NULL, city_escape_city_mesh_pair_geometry_meshes_1, city_escape_city_mesh_pair_geometry_meshes_2)
};

GJS_OBJECT city_escape_city_mesh_pair_geometry_object_1 = {
#include "assets/stg13D/city_escape_city_mesh_pair_geometry_object_1.inc"
    city_escape_city_mesh_pair_geometry_object_1_fields_0(&city_escape_city_mesh_pair_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays_1_components[8] = {
ASSET_city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays_1_components
};

Uint32 city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays_2_components[8] = {
ASSET_city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays_3_components[8] = {
ASSET_city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays_3_components
};

GJS_ARRAY city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg13D/pair_geometry_object_2_model_vertex_arrays.inc"
    { pair_geometry_object_2_model_vertex_arrays_fields_0(city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays_1_components) },
    { pair_geometry_object_2_model_vertex_arrays_fields_1(city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays_2_components) },
    { pair_geometry_object_2_model_vertex_arrays_fields_2(city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays_3_components) },
    { pair_geometry_object_2_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_city_mesh_pair_geometry_meshes_3_1_materials[10] = {
ASSET_city_escape_city_mesh_pair_geometry_meshes_3_1_materials
};

Uint8 city_escape_city_mesh_pair_geometry_meshes_3_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_city_mesh_pair_geometry_meshes_3_1_display_list
};

GJS_MESHSET city_escape_city_mesh_pair_geometry_meshes_3[1] = {
#include "assets/stg13D/city_escape_city_mesh_pair_geometry_meshes_3.inc"
    { city_escape_city_mesh_pair_geometry_meshes_3_fields_0(city_escape_city_mesh_pair_geometry_meshes_3_1_materials, city_escape_city_mesh_pair_geometry_meshes_3_1_display_list) },
};

GJS_MODEL city_escape_city_mesh_pair_geometry_object_2_model = {
#include "assets/stg13D/escape_city_mesh_pair_geometry_object_2_model.inc"
    escape_city_mesh_pair_geometry_object_2_model_fields_0(city_escape_city_mesh_pair_geometry_object_2_model_vertex_arrays, NULL, NULL, city_escape_city_mesh_pair_geometry_meshes_3)
};

GJS_OBJECT city_escape_city_mesh_pair_geometry_object_2 = {
#include "assets/stg13D/city_escape_city_mesh_pair_geometry_object_2.inc"
    city_escape_city_mesh_pair_geometry_object_2_fields_0(&city_escape_city_mesh_pair_geometry_object_2_model, &city_escape_city_mesh_pair_geometry_object_1, NULL)
};

NJS_TEXLIST *city_escape_city_mesh_pair_texture_lists[2] = { &city_escape_city_mesh_pair_texture_list, NULL };
CCL_INFO city_escape_city_mesh_pair_collision_shapes[1] = {
    { 0, 6, 119, 0, 0x00000000u, { 0.0f, 80.0f, 0.0f }, 5.0f, 83.0f, 0.0f, 0.0f, 0, 0, 0 }
};
