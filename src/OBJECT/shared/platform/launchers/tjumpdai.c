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

#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>


extern NJS_TEXLIST short_city_2p_city_four_models_texture_list_02;
extern GJS_MODEL short_city_2p_city_four_models_model_02;

void late_DrawModel(GJS_MODEL *model);

void TJumpDaiDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&short_city_2p_city_four_models_texture_list_02);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(&short_city_2p_city_four_models_model_02);
    njPopMatrix(1);
    OffControl3D(0x2400);
}

#include <common/stg52_facing_model.h>
#include <samt/sonic/c_colli.h>
#include <set.h>

extern CCL_INFO short_city_2p_city_mesh_pair_collision_shapes[1];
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
        CCL_Init(tp, short_city_2p_city_mesh_pair_collision_shapes, 1, 4);
    }
}

void ObjectTreestDest(task *tp) { }

void ObjectTreestExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

void ObjectTreestDisp(task *owner)
{
    taskwk *work = owner->twp;
    GJS_OBJECT *object = &short_city_2p_city_mesh_pair_object_02;
    njSetTexture(&short_city_2p_city_mesh_pair_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njTranslate(0, 0.0f, 1.1f, 0.0f);
    njRotateY(0, work->ang.y);
    late_DrawModel(object->model);
    object = object->child;
    njTranslateV(0, &object->pos);
    njRotateY(0, (Angle)((u32)pCameraLocations[CurrentCameraNumber]->ang.y - (u32)work->ang.y));
    late_DrawModel(object->model);
    njPopMatrix(1);
}

#include "assets/stg52D/city_mesh_pair.inc"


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
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char short_city_2p_city_mesh_pair_miu256_ce001_name[13];
extern char short_city_2p_city_mesh_pair_miu32_ce003_name[12];
extern char short_city_2p_city_mesh_pair_miu64_ce001_name[12];
extern NJS_TEXNAME short_city_2p_city_mesh_pair_texture_names[3];
extern NJS_TEXLIST short_city_2p_city_mesh_pair_texture_list;
extern NJS_POINT3 short_city_2p_city_mesh_pair_points_01[41];
extern Uint32 short_city_2p_city_mesh_pair_unsigned_words_01[41];
extern NJS_TEX short_city_2p_city_mesh_pair_texcoords_01[56];
extern GJS_ARRAY short_city_2p_city_mesh_pair_01_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_city_mesh_pair_ginja_materials_01[10];
extern GJS_MATERIAL short_city_2p_city_mesh_pair_ginja_materials_02[1];
extern Uint8 short_city_2p_city_mesh_pair_byte_stream_01[96];
extern Uint8 short_city_2p_city_mesh_pair_byte_stream_02[64];
extern GJS_MESHSET short_city_2p_city_mesh_pair_01_opaque_mesh_sets[2];
extern GJS_MATERIAL short_city_2p_city_mesh_pair_ginja_materials_03[10];
extern Uint8 short_city_2p_city_mesh_pair_byte_stream_03[96];
extern GJS_MESHSET short_city_2p_city_mesh_pair_01_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_city_mesh_pair_01_model;
extern GJS_OBJECT short_city_2p_city_mesh_pair_object_01;
extern NJS_POINT3 short_city_2p_city_mesh_pair_points_02[8];
extern Uint32 short_city_2p_city_mesh_pair_unsigned_words_02[8];
extern NJS_TEX short_city_2p_city_mesh_pair_texcoords_02[8];
extern GJS_ARRAY short_city_2p_city_mesh_pair_02_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_city_mesh_pair_ginja_materials_04[10];
extern Uint8 short_city_2p_city_mesh_pair_byte_stream_04[64];
extern GJS_MESHSET short_city_2p_city_mesh_pair_02_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_city_mesh_pair_02_model;
extern GJS_OBJECT short_city_2p_city_mesh_pair_object_02;

char short_city_2p_city_mesh_pair_miu256_ce001_name[13] __attribute__((aligned(4))) = "miu256_ce001";

char short_city_2p_city_mesh_pair_miu32_ce003_name[12] __attribute__((aligned(4))) = "miu32_ce003";

char short_city_2p_city_mesh_pair_miu64_ce001_name[12] __attribute__((aligned(4))) = "miu64_ce001";

NJS_TEXNAME short_city_2p_city_mesh_pair_texture_names[3] = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_texture_names.inc"
    { short_city_2p_city_mesh_pair_texture_names_fields_0(short_city_2p_city_mesh_pair_miu256_ce001_name) },
    { short_city_2p_city_mesh_pair_texture_names_fields_1(short_city_2p_city_mesh_pair_miu32_ce003_name) },
    { short_city_2p_city_mesh_pair_texture_names_fields_2(short_city_2p_city_mesh_pair_miu64_ce001_name) },
};

NJS_TEXLIST short_city_2p_city_mesh_pair_texture_list = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_texture_list.inc"
    short_city_2p_city_mesh_pair_texture_list_fields_0(short_city_2p_city_mesh_pair_texture_names)
};

NJS_POINT3 short_city_2p_city_mesh_pair_points_01[41] = {
ASSET_short_city_2p_city_mesh_pair_points_01
};

Uint32 short_city_2p_city_mesh_pair_unsigned_words_01[41] = {
ASSET_short_city_2p_city_mesh_pair_unsigned_words_01
};

NJS_TEX short_city_2p_city_mesh_pair_texcoords_01[56] = {
ASSET_short_city_2p_city_mesh_pair_texcoords_01
};

GJS_ARRAY short_city_2p_city_mesh_pair_01_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_01_vertex_arrays.inc"
    { short_city_2p_city_mesh_pair_01_vertex_arrays_fields_0(short_city_2p_city_mesh_pair_points_01) },
    { short_city_2p_city_mesh_pair_01_vertex_arrays_fields_1(short_city_2p_city_mesh_pair_unsigned_words_01) },
    { short_city_2p_city_mesh_pair_01_vertex_arrays_fields_2(short_city_2p_city_mesh_pair_texcoords_01) },
    { short_city_2p_city_mesh_pair_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_mesh_pair_ginja_materials_01[10] = {
ASSET_short_city_2p_city_mesh_pair_ginja_materials_01
};

GJS_MATERIAL short_city_2p_city_mesh_pair_ginja_materials_02[1] = {
ASSET_short_city_2p_city_mesh_pair_ginja_materials_02
};

Uint8 short_city_2p_city_mesh_pair_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_mesh_pair_byte_stream_01
};

Uint8 short_city_2p_city_mesh_pair_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_mesh_pair_byte_stream_02
};

GJS_MESHSET short_city_2p_city_mesh_pair_01_opaque_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_01_opaque_mesh_sets.inc"
    { short_city_2p_city_mesh_pair_01_opaque_mesh_sets_fields_0(short_city_2p_city_mesh_pair_ginja_materials_01, short_city_2p_city_mesh_pair_byte_stream_01) },
    { short_city_2p_city_mesh_pair_01_opaque_mesh_sets_fields_1(short_city_2p_city_mesh_pair_ginja_materials_02, short_city_2p_city_mesh_pair_byte_stream_02) },
};

GJS_MATERIAL short_city_2p_city_mesh_pair_ginja_materials_03[10] = {
ASSET_short_city_2p_city_mesh_pair_ginja_materials_03
};

Uint8 short_city_2p_city_mesh_pair_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_mesh_pair_byte_stream_03
};

GJS_MESHSET short_city_2p_city_mesh_pair_01_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_01_transparent_mesh_sets.inc"
    { short_city_2p_city_mesh_pair_01_transparent_mesh_sets_fields_0(short_city_2p_city_mesh_pair_ginja_materials_03, short_city_2p_city_mesh_pair_byte_stream_03) },
};

GJS_MODEL short_city_2p_city_mesh_pair_01_model = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_01_model.inc"
    short_city_2p_city_mesh_pair_01_model_fields_0(short_city_2p_city_mesh_pair_01_vertex_arrays, NULL, short_city_2p_city_mesh_pair_01_opaque_mesh_sets, short_city_2p_city_mesh_pair_01_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_mesh_pair_object_01 = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_object_01.inc"
    short_city_2p_city_mesh_pair_object_01_fields_0(&short_city_2p_city_mesh_pair_01_model, NULL, NULL)
};

NJS_POINT3 short_city_2p_city_mesh_pair_points_02[8] = {
ASSET_short_city_2p_city_mesh_pair_points_02
};

Uint32 short_city_2p_city_mesh_pair_unsigned_words_02[8] = {
ASSET_short_city_2p_city_mesh_pair_unsigned_words_02
};

NJS_TEX short_city_2p_city_mesh_pair_texcoords_02[8] = {
ASSET_short_city_2p_city_mesh_pair_texcoords_02
};

GJS_ARRAY short_city_2p_city_mesh_pair_02_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_02_vertex_arrays.inc"
    { short_city_2p_city_mesh_pair_02_vertex_arrays_fields_0(short_city_2p_city_mesh_pair_points_02) },
    { short_city_2p_city_mesh_pair_02_vertex_arrays_fields_1(short_city_2p_city_mesh_pair_unsigned_words_02) },
    { short_city_2p_city_mesh_pair_02_vertex_arrays_fields_2(short_city_2p_city_mesh_pair_texcoords_02) },
    { short_city_2p_city_mesh_pair_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_mesh_pair_ginja_materials_04[10] = {
ASSET_short_city_2p_city_mesh_pair_ginja_materials_04
};

Uint8 short_city_2p_city_mesh_pair_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_mesh_pair_byte_stream_04
};

GJS_MESHSET short_city_2p_city_mesh_pair_02_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_02_transparent_mesh_sets.inc"
    { short_city_2p_city_mesh_pair_02_transparent_mesh_sets_fields_0(short_city_2p_city_mesh_pair_ginja_materials_04, short_city_2p_city_mesh_pair_byte_stream_04) },
};

GJS_MODEL short_city_2p_city_mesh_pair_02_model = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_02_model.inc"
    short_city_2p_city_mesh_pair_02_model_fields_0(short_city_2p_city_mesh_pair_02_vertex_arrays, NULL, NULL, short_city_2p_city_mesh_pair_02_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_mesh_pair_object_02 = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_object_02.inc"
    short_city_2p_city_mesh_pair_object_02_fields_0(&short_city_2p_city_mesh_pair_02_model, &short_city_2p_city_mesh_pair_object_01, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST short_city_2p_city_mesh_pair_texture_list;

NJS_TEXLIST *short_city_2p_city_mesh_pair_texture_list_table[2] = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_texture_list_table.inc"
    short_city_2p_city_mesh_pair_texture_list_table_fields_0(&short_city_2p_city_mesh_pair_texture_list),
};
CCL_INFO short_city_2p_city_mesh_pair_collision_shapes[1] = {
ASSET_short_city_2p_city_mesh_pair_collision_shapes
};
