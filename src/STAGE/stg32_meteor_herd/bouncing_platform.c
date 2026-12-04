/** Meteor Herd platform that repeatedly drops, bounces and rises to its starting height. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <common/earth_shake.h>

s32 CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *center, f32 radius);
void late_DrawModel(GJS_MODEL *model);
f32 fabsf(f32 value);
extern f32 meteor_herd_bouncing_platform_bounce_velocity_scale;
extern f32 meteor_herd_bouncing_platform_fall_acceleration;
extern f32 meteor_herd_bouncing_platform_vertical_velocity_damping;
extern f32 meteor_herd_bouncing_platform_rise_step;
extern f32 meteor_herd_bouncing_platform_raised_height;
extern NJS_TEXLIST meteor_herd_miu_gjs_model_pair_texture_list;
extern GJS_OBJECT meteor_herd_miu_gjs_model_pair_object_02;
extern GJS_OBJECT meteor_herd_miu_gjs_model_pair_object_01;
void ObjectBoringDest(task *tp);
void ObjectBoringExec(task *tp);
void ObjectBoringDisp(task *tp);

void ObjectBoring(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectBoringDisp;
    tp->exec = ObjectBoringExec;
    tp->dest = ObjectBoringDest;
    work->mode = 0;
    work->scl.y = 0.0f;
    work->scl.z = 0.0f;
}



void ObjectBoringDest(task *tp)
{
}


/** Bounces the platform against its base, with a camera shake and nearby sound on the first impact. */
void ObjectBoringExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    work->scl.y += work->scl.z;
    if (work->scl.y < 0.0f) {
        work->scl.y = 0.0f;
        work->scl.z = meteor_herd_bouncing_platform_bounce_velocity_scale * fabsf(work->scl.z);
        if (work->wtimer == 0) {
            CameraShakeImpulseCreate(&work->pos, 50.0f, 2.0f);
            if (EitherPlayerWithinSphere(&work->pos, 500.0f))
                SE_CallV2_Timer(7, work, 1, 80, 80, &work->pos);
        }
        work->wtimer++;
    }
    work->scl.z -= meteor_herd_bouncing_platform_fall_acceleration;
    work->scl.z *= meteor_herd_bouncing_platform_vertical_velocity_damping;
    if (work->wtimer > 50) {
        work->scl.z = 0.0f;
        work->scl.y += meteor_herd_bouncing_platform_rise_step;
        if (work->scl.y > meteor_herd_bouncing_platform_raised_height) {
            work->scl.y = meteor_herd_bouncing_platform_raised_height;
            work->wtimer = 0;
        }
    }
}

void ObjectBoringDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&meteor_herd_miu_gjs_model_pair_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(meteor_herd_miu_gjs_model_pair_object_02.model);
    njTranslate(NULL, 0.0f, work->scl.y - meteor_herd_bouncing_platform_raised_height, 0.0f);
    late_DrawModel(meteor_herd_miu_gjs_model_pair_object_01.model);
    njPopMatrixEx();
}

#include "assets/stg32D/miu_gjs_model_pair.inc"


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

extern char meteor_herd_miu_gjs_model_pair_meteo128_11_name[12];
extern char meteor_herd_miu_gjs_model_pair_miu128_meh004_name[14];
extern char meteor_herd_miu_gjs_model_pair_miu128_meh006_name[14];
extern char meteor_herd_miu_gjs_model_pair_miu64_meh003_name[13];
extern NJS_TEXNAME meteor_herd_miu_gjs_model_pair_texture_names[4];
extern NJS_TEXLIST meteor_herd_miu_gjs_model_pair_texture_list;
extern NJS_POINT3 meteor_herd_miu_gjs_model_pair_points_01[57];
extern Uint32 meteor_herd_miu_gjs_model_pair_unsigned_words_01[57];
extern NJS_TEX meteor_herd_miu_gjs_model_pair_texcoords_01[88];
extern GJS_ARRAY meteor_herd_miu_gjs_model_pair_01_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_miu_gjs_model_pair_ginja_materials_01[10];
extern GJS_MATERIAL meteor_herd_miu_gjs_model_pair_ginja_materials_02[1];
extern GJS_MATERIAL meteor_herd_miu_gjs_model_pair_ginja_materials_03[1];
extern Uint8 meteor_herd_miu_gjs_model_pair_byte_stream_01[224];
extern Uint8 meteor_herd_miu_gjs_model_pair_byte_stream_02[96];
extern Uint8 meteor_herd_miu_gjs_model_pair_byte_stream_03[96];
extern GJS_MESHSET meteor_herd_miu_gjs_model_pair_01_opaque_mesh_sets[3];
extern GJS_MODEL meteor_herd_miu_gjs_model_pair_01_model;
extern GJS_OBJECT meteor_herd_miu_gjs_model_pair_object_01;
extern NJS_POINT3 meteor_herd_miu_gjs_model_pair_points_02[9];
extern Uint32 meteor_herd_miu_gjs_model_pair_unsigned_words_02[9];
extern NJS_TEX meteor_herd_miu_gjs_model_pair_texcoords_02[14];
extern GJS_ARRAY meteor_herd_miu_gjs_model_pair_02_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_miu_gjs_model_pair_ginja_materials_04[10];
extern Uint8 meteor_herd_miu_gjs_model_pair_byte_stream_04[64];
extern GJS_MESHSET meteor_herd_miu_gjs_model_pair_02_opaque_mesh_sets[1];
extern GJS_MODEL meteor_herd_miu_gjs_model_pair_02_model;
extern GJS_OBJECT meteor_herd_miu_gjs_model_pair_object_02;

char meteor_herd_miu_gjs_model_pair_meteo128_11_name[12] __attribute__((aligned(4))) = "meteo128_11";

char meteor_herd_miu_gjs_model_pair_miu128_meh004_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char meteor_herd_miu_gjs_model_pair_miu128_meh006_name[14] __attribute__((aligned(4))) = "miu128_meh006";

char meteor_herd_miu_gjs_model_pair_miu64_meh003_name[13] __attribute__((aligned(4))) = "miu64_meh003";

NJS_TEXNAME meteor_herd_miu_gjs_model_pair_texture_names[4] = {
#include "assets/stg32D/meteor_herd_miu_gjs_model_pair_texture_names.inc"
    { meteor_herd_miu_gjs_model_pair_texture_names_fields_0(meteor_herd_miu_gjs_model_pair_meteo128_11_name) },
    { meteor_herd_miu_gjs_model_pair_texture_names_fields_1(meteor_herd_miu_gjs_model_pair_miu128_meh004_name) },
    { meteor_herd_miu_gjs_model_pair_texture_names_fields_2(meteor_herd_miu_gjs_model_pair_miu128_meh006_name) },
    { meteor_herd_miu_gjs_model_pair_texture_names_fields_3(meteor_herd_miu_gjs_model_pair_miu64_meh003_name) },
};

NJS_TEXLIST meteor_herd_miu_gjs_model_pair_texture_list = {
#include "assets/stg32D/meteor_herd_miu_gjs_model_pair_texture_list.inc"
    meteor_herd_miu_gjs_model_pair_texture_list_fields_0(meteor_herd_miu_gjs_model_pair_texture_names)
};

NJS_POINT3 meteor_herd_miu_gjs_model_pair_points_01[57] = {
ASSET_meteor_herd_miu_gjs_model_pair_points_01
};

Uint32 meteor_herd_miu_gjs_model_pair_unsigned_words_01[57] = {
ASSET_meteor_herd_miu_gjs_model_pair_unsigned_words_01
};

NJS_TEX meteor_herd_miu_gjs_model_pair_texcoords_01[88] = {
ASSET_meteor_herd_miu_gjs_model_pair_texcoords_01
};

GJS_ARRAY meteor_herd_miu_gjs_model_pair_01_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_miu_gjs_model_pair_01_vertex_arrays.inc"
    { meteor_herd_miu_gjs_model_pair_01_vertex_arrays_fields_0(meteor_herd_miu_gjs_model_pair_points_01) },
    { meteor_herd_miu_gjs_model_pair_01_vertex_arrays_fields_1(meteor_herd_miu_gjs_model_pair_unsigned_words_01) },
    { meteor_herd_miu_gjs_model_pair_01_vertex_arrays_fields_2(meteor_herd_miu_gjs_model_pair_texcoords_01) },
    { meteor_herd_miu_gjs_model_pair_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_miu_gjs_model_pair_ginja_materials_01[10] = {
ASSET_meteor_herd_miu_gjs_model_pair_ginja_materials_01
};

GJS_MATERIAL meteor_herd_miu_gjs_model_pair_ginja_materials_02[1] = {
ASSET_meteor_herd_miu_gjs_model_pair_ginja_materials_02
};

GJS_MATERIAL meteor_herd_miu_gjs_model_pair_ginja_materials_03[1] = {
ASSET_meteor_herd_miu_gjs_model_pair_ginja_materials_03
};

Uint8 meteor_herd_miu_gjs_model_pair_byte_stream_01[224] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_model_pair_byte_stream_01
};

Uint8 meteor_herd_miu_gjs_model_pair_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_model_pair_byte_stream_02
};

Uint8 meteor_herd_miu_gjs_model_pair_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_model_pair_byte_stream_03
};

GJS_MESHSET meteor_herd_miu_gjs_model_pair_01_opaque_mesh_sets[3] = {
#include "assets/stg32D/meteor_herd_miu_gjs_model_pair_01_opaque_mesh_sets.inc"
    { meteor_herd_miu_gjs_model_pair_01_opaque_mesh_sets_fields_0(meteor_herd_miu_gjs_model_pair_ginja_materials_01, meteor_herd_miu_gjs_model_pair_byte_stream_01) },
    { meteor_herd_miu_gjs_model_pair_01_opaque_mesh_sets_fields_1(meteor_herd_miu_gjs_model_pair_ginja_materials_02, meteor_herd_miu_gjs_model_pair_byte_stream_02) },
    { meteor_herd_miu_gjs_model_pair_01_opaque_mesh_sets_fields_2(meteor_herd_miu_gjs_model_pair_ginja_materials_03, meteor_herd_miu_gjs_model_pair_byte_stream_03) },
};

GJS_MODEL meteor_herd_miu_gjs_model_pair_01_model = {
#include "assets/stg32D/meteor_herd_miu_gjs_model_pair_01_model.inc"
    meteor_herd_miu_gjs_model_pair_01_model_fields_0(meteor_herd_miu_gjs_model_pair_01_vertex_arrays, NULL, meteor_herd_miu_gjs_model_pair_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT meteor_herd_miu_gjs_model_pair_object_01 = {
#include "assets/stg32D/meteor_herd_miu_gjs_model_pair_object_01.inc"
    meteor_herd_miu_gjs_model_pair_object_01_fields_0(&meteor_herd_miu_gjs_model_pair_01_model, NULL, NULL)
};

NJS_POINT3 meteor_herd_miu_gjs_model_pair_points_02[9] = {
ASSET_meteor_herd_miu_gjs_model_pair_points_02
};

Uint32 meteor_herd_miu_gjs_model_pair_unsigned_words_02[9] = {
ASSET_meteor_herd_miu_gjs_model_pair_unsigned_words_02
};

NJS_TEX meteor_herd_miu_gjs_model_pair_texcoords_02[14] = {
ASSET_meteor_herd_miu_gjs_model_pair_texcoords_02
};

GJS_ARRAY meteor_herd_miu_gjs_model_pair_02_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_miu_gjs_model_pair_02_vertex_arrays.inc"
    { meteor_herd_miu_gjs_model_pair_02_vertex_arrays_fields_0(meteor_herd_miu_gjs_model_pair_points_02) },
    { meteor_herd_miu_gjs_model_pair_02_vertex_arrays_fields_1(meteor_herd_miu_gjs_model_pair_unsigned_words_02) },
    { meteor_herd_miu_gjs_model_pair_02_vertex_arrays_fields_2(meteor_herd_miu_gjs_model_pair_texcoords_02) },
    { meteor_herd_miu_gjs_model_pair_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_miu_gjs_model_pair_ginja_materials_04[10] = {
ASSET_meteor_herd_miu_gjs_model_pair_ginja_materials_04
};

Uint8 meteor_herd_miu_gjs_model_pair_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_model_pair_byte_stream_04
};

GJS_MESHSET meteor_herd_miu_gjs_model_pair_02_opaque_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_miu_gjs_model_pair_02_opaque_mesh_sets.inc"
    { meteor_herd_miu_gjs_model_pair_02_opaque_mesh_sets_fields_0(meteor_herd_miu_gjs_model_pair_ginja_materials_04, meteor_herd_miu_gjs_model_pair_byte_stream_04) },
};

GJS_MODEL meteor_herd_miu_gjs_model_pair_02_model = {
#include "assets/stg32D/meteor_herd_miu_gjs_model_pair_02_model.inc"
    meteor_herd_miu_gjs_model_pair_02_model_fields_0(meteor_herd_miu_gjs_model_pair_02_vertex_arrays, NULL, meteor_herd_miu_gjs_model_pair_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT meteor_herd_miu_gjs_model_pair_object_02 = {
#include "assets/stg32D/meteor_herd_miu_gjs_model_pair_object_02.inc"
    meteor_herd_miu_gjs_model_pair_object_02_fields_0(&meteor_herd_miu_gjs_model_pair_02_model, &meteor_herd_miu_gjs_model_pair_object_01, NULL)
};

extern NJS_TEXLIST meteor_herd_miu_gjs_model_pair_texture_list;

NJS_TEXLIST *meteor_herd_miu_gjs_model_pair_texture_list_table[2] = {
#include "assets/stg32D/meteor_herd_miu_gjs_model_pair_texture_list_table.inc"
    meteor_herd_miu_gjs_model_pair_texture_list_table_fields_0(&meteor_herd_miu_gjs_model_pair_texture_list),
};
f32 meteor_herd_bouncing_platform_raised_height =
ASSET_lbl_32_data_399F4
;
f32 meteor_herd_bouncing_platform_fall_acceleration =
ASSET_lbl_32_data_399F8
;
f32 meteor_herd_bouncing_platform_bounce_velocity_scale =
ASSET_lbl_32_data_399FC
;
f32 meteor_herd_bouncing_platform_rise_step =
ASSET_lbl_32_data_39A00
;
f32 meteor_herd_bouncing_platform_vertical_velocity_damping =
ASSET_lbl_32_data_39A04
;
