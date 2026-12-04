#include "assets/stg32D/fence.inc"

#include <set.h>
#include <samt/sonic/c_colli.h>

#include <MAIN/game_state.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmatrix.h>
extern NJS_TEXLIST meteor_herd_meteo_miu_gjs_models_texture_list;
extern GJS_OBJECT meteor_herd_meteo_miu_gjs_models_object_02;
extern u32 meteor_herd_object_fence_disp_blend_start_color;
extern u32 meteor_herd_object_fence_disp_blend_end_color;
extern const f32 MeteorHerdFenceFloatValues_01[1];
extern const f32 MeteorHerdFenceFloatValues_02[1];
void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *, u32);
u32 InterpolatePackedColors(u32, u32, f32);

extern CCL_INFO meteor_herd_meteo_miu_gjs_models_collision_shapes;
void ObjectFenceDest(task *tp);
void ObjectFenceExec(task *tp);
void ObjectFenceDisp(task *tp);

void ObjectFence(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectFenceDisp;
    tp->exec = ObjectFenceExec;
    tp->dest = ObjectFenceDest;
    CCL_InitShare(tp, &meteor_herd_meteo_miu_gjs_models_collision_shapes, 1, 4);
}



void ObjectFenceDest(task *tp)
{
}


void ObjectFenceExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

void ObjectFenceDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 alpha;
    njSetTexture(&meteor_herd_meteo_miu_gjs_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    object = &meteor_herd_meteo_miu_gjs_models_object_02;
    late_DrawModel(object->model);
    object = object->child;
    alpha = njSin(sa2GameState.stageFrameCount * 0x300);
    alpha = MeteorHerdFenceFloatValues_02[0] + alpha;
    alpha = MeteorHerdFenceFloatValues_01[0] * alpha;
    late_DrawModelColor(object->model, InterpolatePackedColors(meteor_herd_object_fence_disp_blend_start_color, meteor_herd_object_fence_disp_blend_end_color, alpha));
    njPopMatrixEx();
}

const f32 MeteorHerdFenceFloatValues_01[1] = {
ASSET_MeteorHerdFenceFloatValues_01
};
const f32 MeteorHerdFenceFloatValues_02[1] = {
ASSET_MeteorHerdFenceFloatValues_02
};

#include <include/STAGE/stg32_meteor_herd/contact_runtime_private.h>
#include <samt/ninja/njbasic.h>

extern NJS_TEXLIST meteor_herd_meteo_miu_basic_gjs_model_texture_list;
extern GJS_OBJECT meteor_herd_meteo_miu_basic_gjs_model_object_01;
extern NJS_OBJECT meteor_herd_meteo_miu_basic_gjs_model_object_02;

static_assert(sizeof(NJS_OBJECT) == sizeof(GC_LAUNCH_OBJECT));
static_assert(offsetof(NJS_OBJECT, model) == offsetof(GC_LAUNCH_OBJECT, model));

void StagePanelInit(task *tp)
{
    StagePanelInstall(tp, &meteor_herd_meteo_miu_basic_gjs_model_texture_list, meteor_herd_meteo_miu_basic_gjs_model_object_01.model, NULL, 0,
                      (GC_LAUNCH_OBJECT *)&meteor_herd_meteo_miu_basic_gjs_model_object_02, 6);
}

#include "assets/stg32D/meteo_miu_gjs_models.inc"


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

extern char meteor_herd_meteo_miu_gjs_models_meteo64_3_name[10];
extern char meteor_herd_meteo_miu_gjs_models_miu64_cg020_name[12];
extern char meteor_herd_meteo_miu_gjs_models_miu64_meh003_name[13];
extern char meteor_herd_meteo_miu_gjs_models_miu64_meh006_name[13];
extern char meteor_herd_meteo_miu_gjs_models_miu64_meh014_name[13];
extern NJS_TEXNAME meteor_herd_meteo_miu_gjs_models_texture_names[5];
extern NJS_TEXLIST meteor_herd_meteo_miu_gjs_models_texture_list;
extern NJS_POINT3 meteor_herd_meteo_miu_gjs_models_points_01[24];
extern Uint32 meteor_herd_meteo_miu_gjs_models_unsigned_words_01[24];
extern NJS_TEX meteor_herd_meteo_miu_gjs_models_texcoords_01[30];
extern GJS_ARRAY meteor_herd_meteo_miu_gjs_models_01_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_meteo_miu_gjs_models_ginja_materials_01[10];
extern Uint8 meteor_herd_meteo_miu_gjs_models_byte_stream_01[128];
extern GJS_MESHSET meteor_herd_meteo_miu_gjs_models_01_opaque_mesh_sets[1];
extern GJS_MODEL meteor_herd_meteo_miu_gjs_models_01_model;
extern GJS_OBJECT meteor_herd_meteo_miu_gjs_models_object_01;
extern NJS_POINT3 meteor_herd_meteo_miu_gjs_models_points_02[86];
extern Uint32 meteor_herd_meteo_miu_gjs_models_unsigned_words_02[86];
extern NJS_TEX meteor_herd_meteo_miu_gjs_models_texcoords_02[110];
extern GJS_ARRAY meteor_herd_meteo_miu_gjs_models_02_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_meteo_miu_gjs_models_ginja_materials_02[10];
extern GJS_MATERIAL meteor_herd_meteo_miu_gjs_models_ginja_materials_03[1];
extern GJS_MATERIAL meteor_herd_meteo_miu_gjs_models_ginja_materials_04[1];
extern Uint8 meteor_herd_meteo_miu_gjs_models_byte_stream_02[96];
extern Uint8 meteor_herd_meteo_miu_gjs_models_byte_stream_03[224];
extern Uint8 meteor_herd_meteo_miu_gjs_models_byte_stream_04[64];
extern GJS_MESHSET meteor_herd_meteo_miu_gjs_models_02_opaque_mesh_sets[3];
extern GJS_MATERIAL meteor_herd_meteo_miu_gjs_models_ginja_materials_05[10];
extern Uint8 meteor_herd_meteo_miu_gjs_models_byte_stream_05[64];
extern GJS_MESHSET meteor_herd_meteo_miu_gjs_models_02_transparent_mesh_sets[1];
extern GJS_MODEL meteor_herd_meteo_miu_gjs_models_02_model;
extern GJS_OBJECT meteor_herd_meteo_miu_gjs_models_object_02;


char meteor_herd_meteo_miu_gjs_models_meteo64_3_name[10] __attribute__((aligned(4))) = "meteo64_3";


char meteor_herd_meteo_miu_gjs_models_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";


char meteor_herd_meteo_miu_gjs_models_miu64_meh003_name[13] __attribute__((aligned(4))) = "miu64_meh003";


char meteor_herd_meteo_miu_gjs_models_miu64_meh006_name[13] __attribute__((aligned(4))) = "miu64_meh006";


char meteor_herd_meteo_miu_gjs_models_miu64_meh014_name[13] __attribute__((aligned(4))) = "miu64_meh014";


NJS_TEXNAME meteor_herd_meteo_miu_gjs_models_texture_names[5] = {
#include "assets/stg32D/meteor_herd_meteo_miu_gjs_models_texture_names.inc"
    { meteor_herd_meteo_miu_gjs_models_texture_names_fields_0(meteor_herd_meteo_miu_gjs_models_meteo64_3_name) },
    { meteor_herd_meteo_miu_gjs_models_texture_names_fields_1(meteor_herd_meteo_miu_gjs_models_miu64_cg020_name) },
    { meteor_herd_meteo_miu_gjs_models_texture_names_fields_2(meteor_herd_meteo_miu_gjs_models_miu64_meh003_name) },
    { meteor_herd_meteo_miu_gjs_models_texture_names_fields_3(meteor_herd_meteo_miu_gjs_models_miu64_meh006_name) },
    { meteor_herd_meteo_miu_gjs_models_texture_names_fields_4(meteor_herd_meteo_miu_gjs_models_miu64_meh014_name) },
};


NJS_TEXLIST meteor_herd_meteo_miu_gjs_models_texture_list = {
#include "assets/stg32D/meteor_herd_meteo_miu_gjs_models_texture_list.inc"
    meteor_herd_meteo_miu_gjs_models_texture_list_fields_0(meteor_herd_meteo_miu_gjs_models_texture_names)
};


NJS_POINT3 meteor_herd_meteo_miu_gjs_models_points_01[24] = {
ASSET_meteor_herd_meteo_miu_gjs_models_points_01
};


Uint32 meteor_herd_meteo_miu_gjs_models_unsigned_words_01[24] = {
ASSET_meteor_herd_meteo_miu_gjs_models_unsigned_words_01
};


NJS_TEX meteor_herd_meteo_miu_gjs_models_texcoords_01[30] = {
ASSET_meteor_herd_meteo_miu_gjs_models_texcoords_01
};


GJS_ARRAY meteor_herd_meteo_miu_gjs_models_01_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_meteo_miu_gjs_models_01_vertex_arrays.inc"
    { meteor_herd_meteo_miu_gjs_models_01_vertex_arrays_fields_0(meteor_herd_meteo_miu_gjs_models_points_01) },
    { meteor_herd_meteo_miu_gjs_models_01_vertex_arrays_fields_1(meteor_herd_meteo_miu_gjs_models_unsigned_words_01) },
    { meteor_herd_meteo_miu_gjs_models_01_vertex_arrays_fields_2(meteor_herd_meteo_miu_gjs_models_texcoords_01) },
    { meteor_herd_meteo_miu_gjs_models_01_vertex_arrays_fields_3(NULL) },
};


GJS_MATERIAL meteor_herd_meteo_miu_gjs_models_ginja_materials_01[10] = {
ASSET_meteor_herd_meteo_miu_gjs_models_ginja_materials_01
};


Uint8 meteor_herd_meteo_miu_gjs_models_byte_stream_01[128] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteo_miu_gjs_models_byte_stream_01
};


GJS_MESHSET meteor_herd_meteo_miu_gjs_models_01_opaque_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_meteo_miu_gjs_models_01_opaque_mesh_sets.inc"
    { meteor_herd_meteo_miu_gjs_models_01_opaque_mesh_sets_fields_0(meteor_herd_meteo_miu_gjs_models_ginja_materials_01, meteor_herd_meteo_miu_gjs_models_byte_stream_01) },
};


GJS_MODEL meteor_herd_meteo_miu_gjs_models_01_model = {
#include "assets/stg32D/meteor_herd_meteo_miu_gjs_models_01_model.inc"
    meteor_herd_meteo_miu_gjs_models_01_model_fields_0(meteor_herd_meteo_miu_gjs_models_01_vertex_arrays, NULL, meteor_herd_meteo_miu_gjs_models_01_opaque_mesh_sets, NULL)
};


GJS_OBJECT meteor_herd_meteo_miu_gjs_models_object_01 = {
#include "assets/stg32D/meteor_herd_meteo_miu_gjs_models_object_01.inc"
    meteor_herd_meteo_miu_gjs_models_object_01_fields_0(&meteor_herd_meteo_miu_gjs_models_01_model, NULL, NULL)
};


NJS_POINT3 meteor_herd_meteo_miu_gjs_models_points_02[86] = {
ASSET_meteor_herd_meteo_miu_gjs_models_points_02
};


Uint32 meteor_herd_meteo_miu_gjs_models_unsigned_words_02[86] = {
ASSET_meteor_herd_meteo_miu_gjs_models_unsigned_words_02
};


NJS_TEX meteor_herd_meteo_miu_gjs_models_texcoords_02[110] = {
ASSET_meteor_herd_meteo_miu_gjs_models_texcoords_02
};


GJS_ARRAY meteor_herd_meteo_miu_gjs_models_02_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_meteo_miu_gjs_models_02_vertex_arrays.inc"
    { meteor_herd_meteo_miu_gjs_models_02_vertex_arrays_fields_0(meteor_herd_meteo_miu_gjs_models_points_02) },
    { meteor_herd_meteo_miu_gjs_models_02_vertex_arrays_fields_1(meteor_herd_meteo_miu_gjs_models_unsigned_words_02) },
    { meteor_herd_meteo_miu_gjs_models_02_vertex_arrays_fields_2(meteor_herd_meteo_miu_gjs_models_texcoords_02) },
    { meteor_herd_meteo_miu_gjs_models_02_vertex_arrays_fields_3(NULL) },
};


GJS_MATERIAL meteor_herd_meteo_miu_gjs_models_ginja_materials_02[10] = {
ASSET_meteor_herd_meteo_miu_gjs_models_ginja_materials_02
};


GJS_MATERIAL meteor_herd_meteo_miu_gjs_models_ginja_materials_03[1] = {
ASSET_meteor_herd_meteo_miu_gjs_models_ginja_materials_03
};


GJS_MATERIAL meteor_herd_meteo_miu_gjs_models_ginja_materials_04[1] = {
ASSET_meteor_herd_meteo_miu_gjs_models_ginja_materials_04
};


Uint8 meteor_herd_meteo_miu_gjs_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteo_miu_gjs_models_byte_stream_02
};


Uint8 meteor_herd_meteo_miu_gjs_models_byte_stream_03[224] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteo_miu_gjs_models_byte_stream_03
};


Uint8 meteor_herd_meteo_miu_gjs_models_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteo_miu_gjs_models_byte_stream_04
};


GJS_MESHSET meteor_herd_meteo_miu_gjs_models_02_opaque_mesh_sets[3] = {
#include "assets/stg32D/meteor_herd_meteo_miu_gjs_models_02_opaque_mesh_sets.inc"
    { meteor_herd_meteo_miu_gjs_models_02_opaque_mesh_sets_fields_0(meteor_herd_meteo_miu_gjs_models_ginja_materials_02, meteor_herd_meteo_miu_gjs_models_byte_stream_02) },
    { meteor_herd_meteo_miu_gjs_models_02_opaque_mesh_sets_fields_1(meteor_herd_meteo_miu_gjs_models_ginja_materials_03, meteor_herd_meteo_miu_gjs_models_byte_stream_03) },
    { meteor_herd_meteo_miu_gjs_models_02_opaque_mesh_sets_fields_2(meteor_herd_meteo_miu_gjs_models_ginja_materials_04, meteor_herd_meteo_miu_gjs_models_byte_stream_04) },
};


GJS_MATERIAL meteor_herd_meteo_miu_gjs_models_ginja_materials_05[10] = {
ASSET_meteor_herd_meteo_miu_gjs_models_ginja_materials_05
};


Uint8 meteor_herd_meteo_miu_gjs_models_byte_stream_05[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteo_miu_gjs_models_byte_stream_05
};


GJS_MESHSET meteor_herd_meteo_miu_gjs_models_02_transparent_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_meteo_miu_gjs_models_02_transparent_mesh_sets.inc"
    { meteor_herd_meteo_miu_gjs_models_02_transparent_mesh_sets_fields_0(meteor_herd_meteo_miu_gjs_models_ginja_materials_05, meteor_herd_meteo_miu_gjs_models_byte_stream_05) },
};


GJS_MODEL meteor_herd_meteo_miu_gjs_models_02_model = {
#include "assets/stg32D/meteor_herd_meteo_miu_gjs_models_02_model.inc"
    meteor_herd_meteo_miu_gjs_models_02_model_fields_0(meteor_herd_meteo_miu_gjs_models_02_vertex_arrays, NULL, meteor_herd_meteo_miu_gjs_models_02_opaque_mesh_sets, meteor_herd_meteo_miu_gjs_models_02_transparent_mesh_sets)
};


GJS_OBJECT meteor_herd_meteo_miu_gjs_models_object_02 = {
#include "assets/stg32D/meteor_herd_meteo_miu_gjs_models_object_02.inc"
    meteor_herd_meteo_miu_gjs_models_object_02_fields_0(&meteor_herd_meteo_miu_gjs_models_02_model, &meteor_herd_meteo_miu_gjs_models_object_01, NULL)
};

extern NJS_TEXLIST meteor_herd_meteo_miu_gjs_models_texture_list;

NJS_TEXLIST *meteor_herd_meteo_miu_gjs_models_texture_list_table[2] = {
#include "assets/stg32D/meteor_herd_meteo_miu_gjs_models_texture_list_table.inc"
    meteor_herd_meteo_miu_gjs_models_texture_list_table_fields_0(&meteor_herd_meteo_miu_gjs_models_texture_list),
};

CCL_INFO meteor_herd_meteo_miu_gjs_models_collision_shapes = {
ASSET_meteor_herd_meteo_miu_gjs_models_collision_shapes
};

u32 meteor_herd_object_fence_disp_blend_start_color =
ASSET_lbl_32_data_3EA84
;
u32 meteor_herd_object_fence_disp_blend_end_color =
ASSET_lbl_32_data_3EA88
;
