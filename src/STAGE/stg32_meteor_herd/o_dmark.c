#include "assets/stg32D/o_dmark.inc"

#include <include/STAGE/stg32_meteor_herd/contact_runtime_private.h>
#include <samt/ninja/njbasic.h>
#include <set.h>

extern NJS_OBJECT meteor_herd_miu_gjs_basic_models_object_05;

void CheckStageTaskRange(task *tp);
void ObjectDmarkDest(task *tp);
void ObjectDmarkDisp(task *tp);

static_assert(sizeof(NJS_OBJECT) == sizeof(GC_LAUNCH_OBJECT));

void ObjectDmark(task *tp)
{
    if (CheckRangeOut(tp) == 0) {
        tp->exec = CheckStageTaskRange;
        tp->disp = ObjectDmarkDisp;
        tp->dest = ObjectDmarkDest;
        InitMobileLandObject(tp, NULL, NULL, NULL, 0, (GC_LAUNCH_OBJECT *)&meteor_herd_miu_gjs_basic_models_object_05, 0x80, 0);
    }
}



void ObjectDmarkDest(task *tp)
{
}


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
extern void late_DrawModel(GJS_MODEL *);
extern void late_DrawModelColor(GJS_MODEL *, u32);
extern u32 InterpolatePackedColors(u32, u32, f32);
extern f32 CapturePeriodicScalar(u32, s32, s32);
extern NJS_TEXLIST meteor_herd_miu_gjs_basic_models_texture_list_02;
extern NJS_TEXLIST meteor_herd_miu_gjs_basic_models_texture_list_01;
extern GJS_OBJECT meteor_herd_miu_gjs_basic_models_object_04;
extern GJS_OBJECT meteor_herd_miu_gjs_basic_models_object_02;
extern u32 meteor_herd_object_dmark_disp_blend_start_color[];
extern u32 meteor_herd_object_dmark_disp_blend_end_color[];
extern const float MeteorHerdODmarkFloatValues[];
void ObjectDmarkDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 alpha;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    if (work->scl.x >= MeteorHerdODmarkFloatValues[0]) {
        njSetTexture(&meteor_herd_miu_gjs_basic_models_texture_list_02);
        object = &meteor_herd_miu_gjs_basic_models_object_04;
        late_DrawModel(object->model);
    } else {
        njSetTexture(&meteor_herd_miu_gjs_basic_models_texture_list_01);
        object = &meteor_herd_miu_gjs_basic_models_object_02;
        late_DrawModel(object->model);
    }
    alpha = CapturePeriodicScalar(16, 12, 3);
    late_DrawModelColor(object->child->model,
                        InterpolatePackedColors(meteor_herd_object_dmark_disp_blend_start_color[0], meteor_herd_object_dmark_disp_blend_end_color[0], alpha));
    njPopMatrixEx();
}

const float MeteorHerdODmarkFloatValues[] __attribute__((aligned(8))) = {
ASSET_MeteorHerdODmarkFloatValues
};

#include "assets/stg32D/miu_gjs_basic_models.inc"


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

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern char meteor_herd_miu_gjs_basic_models_miu128_meh003_texture_name[14];
extern char meteor_herd_miu_gjs_basic_models_miu128_meh006_texture_name[14];
extern char meteor_herd_miu_gjs_basic_models_miu128_meh010_name[14];
extern char meteor_herd_miu_gjs_basic_models_miu64_meh002_name[13];
extern char meteor_herd_miu_gjs_basic_models_miu64_meh008_name[13];
extern char meteor_herd_miu_gjs_basic_models_miu64_meh010_name[13];
extern NJS_TEXNAME meteor_herd_miu_gjs_basic_models_01_texture_names[6];
extern NJS_TEXLIST meteor_herd_miu_gjs_basic_models_texture_list_01;
extern NJS_POINT3 meteor_herd_miu_gjs_basic_models_points_01[12];
extern Uint32 meteor_herd_miu_gjs_basic_models_unsigned_words_01[12];
extern NJS_TEX meteor_herd_miu_gjs_basic_models_texcoords_01[18];
extern GJS_ARRAY meteor_herd_miu_gjs_basic_models_01_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_01[10];
extern Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_01[96];
extern GJS_MESHSET meteor_herd_miu_gjs_basic_models_01_opaque_mesh_sets[1];
extern GJS_MODEL meteor_herd_miu_gjs_basic_models_01_model;
extern GJS_OBJECT meteor_herd_miu_gjs_basic_models_object_01;
extern NJS_POINT3 meteor_herd_miu_gjs_basic_models_points_02[68];
extern Uint32 meteor_herd_miu_gjs_basic_models_unsigned_words_02[68];
extern NJS_TEX meteor_herd_miu_gjs_basic_models_texcoords_02[98];
extern GJS_ARRAY meteor_herd_miu_gjs_basic_models_02_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_02[10];
extern GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_03[1];
extern GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_04[1];
extern GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_05[1];
extern Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_02[160];
extern Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_03[64];
extern Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_04[64];
extern Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_05[192];
extern GJS_MESHSET meteor_herd_miu_gjs_basic_models_02_opaque_mesh_sets[4];
extern GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_06[10];
extern Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_06[32];
extern GJS_MESHSET meteor_herd_miu_gjs_basic_models_02_transparent_mesh_sets[1];
extern GJS_MODEL meteor_herd_miu_gjs_basic_models_02_model;
extern GJS_OBJECT meteor_herd_miu_gjs_basic_models_object_02;
extern char meteor_herd_miu_gjs_basic_models_miu64_meh009_name[13];
extern NJS_TEXNAME meteor_herd_miu_gjs_basic_models_02_texture_names[6];
extern NJS_TEXLIST meteor_herd_miu_gjs_basic_models_texture_list_02;
extern NJS_POINT3 meteor_herd_miu_gjs_basic_models_points_03[12];
extern Uint32 meteor_herd_miu_gjs_basic_models_unsigned_words_03[12];
extern NJS_TEX meteor_herd_miu_gjs_basic_models_texcoords_03[18];
extern GJS_ARRAY meteor_herd_miu_gjs_basic_models_03_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_07[10];
extern Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_07[96];
extern GJS_MESHSET meteor_herd_miu_gjs_basic_models_03_opaque_mesh_sets[1];
extern GJS_MODEL meteor_herd_miu_gjs_basic_models_03_model;
extern GJS_OBJECT meteor_herd_miu_gjs_basic_models_object_03;
extern NJS_POINT3 meteor_herd_miu_gjs_basic_models_points_04[68];
extern Uint32 meteor_herd_miu_gjs_basic_models_unsigned_words_04[68];
extern NJS_TEX meteor_herd_miu_gjs_basic_models_texcoords_04[98];
extern GJS_ARRAY meteor_herd_miu_gjs_basic_models_04_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_08[10];
extern GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_09[1];
extern GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_10[1];
extern GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_11[1];
extern Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_08[160];
extern Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_09[64];
extern Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_10[64];
extern Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_11[192];
extern GJS_MESHSET meteor_herd_miu_gjs_basic_models_04_opaque_mesh_sets[4];
extern GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_12[10];
extern Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_12[32];
extern GJS_MESHSET meteor_herd_miu_gjs_basic_models_04_transparent_mesh_sets[1];
extern GJS_MODEL meteor_herd_miu_gjs_basic_models_04_model;
extern GJS_OBJECT meteor_herd_miu_gjs_basic_models_object_04;
extern NJS_MATERIAL meteor_herd_miu_gjs_basic_models_ninja_materials[1];
extern Sint16 meteor_herd_miu_gjs_basic_models_05_model_mesh_sets_polygon_indices[36];
extern NJS_MESHSET_GC24 meteor_herd_miu_gjs_basic_models_05_model_mesh_sets[1];
extern NJS_POINT3 meteor_herd_miu_gjs_basic_models_points_05[22];
extern NJS_VECTOR meteor_herd_miu_gjs_basic_models_vectors[22];
extern NJS_MODEL meteor_herd_miu_gjs_basic_models_05_model;
extern NJS_OBJECT meteor_herd_miu_gjs_basic_models_object_05;


char meteor_herd_miu_gjs_basic_models_miu128_meh010_name[14] __attribute__((aligned(4))) = "miu128_meh010";


char meteor_herd_miu_gjs_basic_models_miu64_meh002_name[13] __attribute__((aligned(4))) = "miu64_meh002";


char meteor_herd_miu_gjs_basic_models_miu64_meh008_name[13] __attribute__((aligned(4))) = "miu64_meh008";


char meteor_herd_miu_gjs_basic_models_miu64_meh010_name[13] __attribute__((aligned(4))) = "miu64_meh010";


NJS_TEXNAME meteor_herd_miu_gjs_basic_models_01_texture_names[6] = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_01_texture_names.inc"
    { meteor_herd_miu_gjs_basic_models_01_texture_names_fields_0(meteor_herd_miu_gjs_basic_models_miu128_meh003_texture_name) },
    { meteor_herd_miu_gjs_basic_models_01_texture_names_fields_1(meteor_herd_miu_gjs_basic_models_miu128_meh006_texture_name) },
    { meteor_herd_miu_gjs_basic_models_01_texture_names_fields_2(meteor_herd_miu_gjs_basic_models_miu128_meh010_name) },
    { meteor_herd_miu_gjs_basic_models_01_texture_names_fields_3(meteor_herd_miu_gjs_basic_models_miu64_meh002_name) },
    { meteor_herd_miu_gjs_basic_models_01_texture_names_fields_4(meteor_herd_miu_gjs_basic_models_miu64_meh008_name) },
    { meteor_herd_miu_gjs_basic_models_01_texture_names_fields_5(meteor_herd_miu_gjs_basic_models_miu64_meh010_name) },
};


NJS_TEXLIST meteor_herd_miu_gjs_basic_models_texture_list_01 = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_texture_list_01.inc"
    meteor_herd_miu_gjs_basic_models_texture_list_01_fields_0(meteor_herd_miu_gjs_basic_models_01_texture_names)
};


NJS_POINT3 meteor_herd_miu_gjs_basic_models_points_01[12] = {
ASSET_meteor_herd_miu_gjs_basic_models_points_01
};


Uint32 meteor_herd_miu_gjs_basic_models_unsigned_words_01[12] = {
ASSET_meteor_herd_miu_gjs_basic_models_unsigned_words_01
};


NJS_TEX meteor_herd_miu_gjs_basic_models_texcoords_01[18] = {
ASSET_meteor_herd_miu_gjs_basic_models_texcoords_01
};


GJS_ARRAY meteor_herd_miu_gjs_basic_models_01_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_01_vertex_arrays.inc"
    { meteor_herd_miu_gjs_basic_models_01_vertex_arrays_fields_0(meteor_herd_miu_gjs_basic_models_points_01) },
    { meteor_herd_miu_gjs_basic_models_01_vertex_arrays_fields_1(meteor_herd_miu_gjs_basic_models_unsigned_words_01) },
    { meteor_herd_miu_gjs_basic_models_01_vertex_arrays_fields_2(meteor_herd_miu_gjs_basic_models_texcoords_01) },
    { meteor_herd_miu_gjs_basic_models_01_vertex_arrays_fields_3(NULL) },
};


GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_01[10] = {
ASSET_meteor_herd_miu_gjs_basic_models_ginja_materials_01
};


Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_basic_models_byte_stream_01
};


GJS_MESHSET meteor_herd_miu_gjs_basic_models_01_opaque_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_01_opaque_mesh_sets.inc"
    { meteor_herd_miu_gjs_basic_models_01_opaque_mesh_sets_fields_0(meteor_herd_miu_gjs_basic_models_ginja_materials_01, meteor_herd_miu_gjs_basic_models_byte_stream_01) },
};


GJS_MODEL meteor_herd_miu_gjs_basic_models_01_model = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_01_model.inc"
    meteor_herd_miu_gjs_basic_models_01_model_fields_0(meteor_herd_miu_gjs_basic_models_01_vertex_arrays, NULL, meteor_herd_miu_gjs_basic_models_01_opaque_mesh_sets, NULL)
};


GJS_OBJECT meteor_herd_miu_gjs_basic_models_object_01 = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_object_01.inc"
    meteor_herd_miu_gjs_basic_models_object_01_fields_0(&meteor_herd_miu_gjs_basic_models_01_model, NULL, NULL)
};


NJS_POINT3 meteor_herd_miu_gjs_basic_models_points_02[68] = {
ASSET_meteor_herd_miu_gjs_basic_models_points_02
};


Uint32 meteor_herd_miu_gjs_basic_models_unsigned_words_02[68] = {
ASSET_meteor_herd_miu_gjs_basic_models_unsigned_words_02
};


NJS_TEX meteor_herd_miu_gjs_basic_models_texcoords_02[98] = {
ASSET_meteor_herd_miu_gjs_basic_models_texcoords_02
};


GJS_ARRAY meteor_herd_miu_gjs_basic_models_02_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_02_vertex_arrays.inc"
    { meteor_herd_miu_gjs_basic_models_02_vertex_arrays_fields_0(meteor_herd_miu_gjs_basic_models_points_02) },
    { meteor_herd_miu_gjs_basic_models_02_vertex_arrays_fields_1(meteor_herd_miu_gjs_basic_models_unsigned_words_02) },
    { meteor_herd_miu_gjs_basic_models_02_vertex_arrays_fields_2(meteor_herd_miu_gjs_basic_models_texcoords_02) },
    { meteor_herd_miu_gjs_basic_models_02_vertex_arrays_fields_3(NULL) },
};


GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_02[10] = {
ASSET_meteor_herd_miu_gjs_basic_models_ginja_materials_02
};


GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_03[1] = {
ASSET_meteor_herd_miu_gjs_basic_models_ginja_materials_03
};


GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_04[1] = {
ASSET_meteor_herd_miu_gjs_basic_models_ginja_materials_04
};


GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_05[1] = {
ASSET_meteor_herd_miu_gjs_basic_models_ginja_materials_05
};


Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_02[160] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_basic_models_byte_stream_02
};


Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_03[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_basic_models_byte_stream_03
};


Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_basic_models_byte_stream_04
};


Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_05[192] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_basic_models_byte_stream_05
};


GJS_MESHSET meteor_herd_miu_gjs_basic_models_02_opaque_mesh_sets[4] = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_02_opaque_mesh_sets.inc"
    { meteor_herd_miu_gjs_basic_models_02_opaque_mesh_sets_fields_0(meteor_herd_miu_gjs_basic_models_ginja_materials_02, meteor_herd_miu_gjs_basic_models_byte_stream_02) },
    { meteor_herd_miu_gjs_basic_models_02_opaque_mesh_sets_fields_1(meteor_herd_miu_gjs_basic_models_ginja_materials_03, meteor_herd_miu_gjs_basic_models_byte_stream_03) },
    { meteor_herd_miu_gjs_basic_models_02_opaque_mesh_sets_fields_2(meteor_herd_miu_gjs_basic_models_ginja_materials_04, meteor_herd_miu_gjs_basic_models_byte_stream_04) },
    { meteor_herd_miu_gjs_basic_models_02_opaque_mesh_sets_fields_3(meteor_herd_miu_gjs_basic_models_ginja_materials_05, meteor_herd_miu_gjs_basic_models_byte_stream_05) },
};


GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_06[10] = {
ASSET_meteor_herd_miu_gjs_basic_models_ginja_materials_06
};


Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_06[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_basic_models_byte_stream_06
};


GJS_MESHSET meteor_herd_miu_gjs_basic_models_02_transparent_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_02_transparent_mesh_sets.inc"
    { meteor_herd_miu_gjs_basic_models_02_transparent_mesh_sets_fields_0(meteor_herd_miu_gjs_basic_models_ginja_materials_06, meteor_herd_miu_gjs_basic_models_byte_stream_06) },
};


GJS_MODEL meteor_herd_miu_gjs_basic_models_02_model = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_02_model.inc"
    meteor_herd_miu_gjs_basic_models_02_model_fields_0(meteor_herd_miu_gjs_basic_models_02_vertex_arrays, NULL, meteor_herd_miu_gjs_basic_models_02_opaque_mesh_sets, meteor_herd_miu_gjs_basic_models_02_transparent_mesh_sets)
};


GJS_OBJECT meteor_herd_miu_gjs_basic_models_object_02 = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_object_02.inc"
    meteor_herd_miu_gjs_basic_models_object_02_fields_0(&meteor_herd_miu_gjs_basic_models_02_model, &meteor_herd_miu_gjs_basic_models_object_01, NULL)
};


char meteor_herd_miu_gjs_basic_models_miu64_meh009_name[13] __attribute__((aligned(4))) = "miu64_meh009";


NJS_TEXNAME meteor_herd_miu_gjs_basic_models_02_texture_names[6] = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_02_texture_names.inc"
    { meteor_herd_miu_gjs_basic_models_02_texture_names_fields_0(meteor_herd_miu_gjs_basic_models_miu128_meh003_texture_name) },
    { meteor_herd_miu_gjs_basic_models_02_texture_names_fields_1(meteor_herd_miu_gjs_basic_models_miu128_meh006_texture_name) },
    { meteor_herd_miu_gjs_basic_models_02_texture_names_fields_2(meteor_herd_miu_gjs_basic_models_miu128_meh010_name) },
    { meteor_herd_miu_gjs_basic_models_02_texture_names_fields_3(meteor_herd_miu_gjs_basic_models_miu64_meh002_name) },
    { meteor_herd_miu_gjs_basic_models_02_texture_names_fields_4(meteor_herd_miu_gjs_basic_models_miu64_meh009_name) },
    { meteor_herd_miu_gjs_basic_models_02_texture_names_fields_5(meteor_herd_miu_gjs_basic_models_miu64_meh010_name) },
};


NJS_TEXLIST meteor_herd_miu_gjs_basic_models_texture_list_02 = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_texture_list_02.inc"
    meteor_herd_miu_gjs_basic_models_texture_list_02_fields_0(meteor_herd_miu_gjs_basic_models_02_texture_names)
};


NJS_POINT3 meteor_herd_miu_gjs_basic_models_points_03[12] = {
ASSET_meteor_herd_miu_gjs_basic_models_points_03
};


Uint32 meteor_herd_miu_gjs_basic_models_unsigned_words_03[12] = {
ASSET_meteor_herd_miu_gjs_basic_models_unsigned_words_03
};


NJS_TEX meteor_herd_miu_gjs_basic_models_texcoords_03[18] = {
ASSET_meteor_herd_miu_gjs_basic_models_texcoords_03
};


GJS_ARRAY meteor_herd_miu_gjs_basic_models_03_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_03_vertex_arrays.inc"
    { meteor_herd_miu_gjs_basic_models_03_vertex_arrays_fields_0(meteor_herd_miu_gjs_basic_models_points_03) },
    { meteor_herd_miu_gjs_basic_models_03_vertex_arrays_fields_1(meteor_herd_miu_gjs_basic_models_unsigned_words_03) },
    { meteor_herd_miu_gjs_basic_models_03_vertex_arrays_fields_2(meteor_herd_miu_gjs_basic_models_texcoords_03) },
    { meteor_herd_miu_gjs_basic_models_03_vertex_arrays_fields_3(NULL) },
};


GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_07[10] = {
ASSET_meteor_herd_miu_gjs_basic_models_ginja_materials_07
};


Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_07[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_basic_models_byte_stream_07
};


GJS_MESHSET meteor_herd_miu_gjs_basic_models_03_opaque_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_03_opaque_mesh_sets.inc"
    { meteor_herd_miu_gjs_basic_models_03_opaque_mesh_sets_fields_0(meteor_herd_miu_gjs_basic_models_ginja_materials_07, meteor_herd_miu_gjs_basic_models_byte_stream_07) },
};


GJS_MODEL meteor_herd_miu_gjs_basic_models_03_model = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_03_model.inc"
    meteor_herd_miu_gjs_basic_models_03_model_fields_0(meteor_herd_miu_gjs_basic_models_03_vertex_arrays, NULL, meteor_herd_miu_gjs_basic_models_03_opaque_mesh_sets, NULL)
};


GJS_OBJECT meteor_herd_miu_gjs_basic_models_object_03 = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_object_03.inc"
    meteor_herd_miu_gjs_basic_models_object_03_fields_0(&meteor_herd_miu_gjs_basic_models_03_model, NULL, NULL)
};


NJS_POINT3 meteor_herd_miu_gjs_basic_models_points_04[68] = {
ASSET_meteor_herd_miu_gjs_basic_models_points_04
};


Uint32 meteor_herd_miu_gjs_basic_models_unsigned_words_04[68] = {
ASSET_meteor_herd_miu_gjs_basic_models_unsigned_words_04
};


NJS_TEX meteor_herd_miu_gjs_basic_models_texcoords_04[98] = {
ASSET_meteor_herd_miu_gjs_basic_models_texcoords_04
};


GJS_ARRAY meteor_herd_miu_gjs_basic_models_04_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_04_vertex_arrays.inc"
    { meteor_herd_miu_gjs_basic_models_04_vertex_arrays_fields_0(meteor_herd_miu_gjs_basic_models_points_04) },
    { meteor_herd_miu_gjs_basic_models_04_vertex_arrays_fields_1(meteor_herd_miu_gjs_basic_models_unsigned_words_04) },
    { meteor_herd_miu_gjs_basic_models_04_vertex_arrays_fields_2(meteor_herd_miu_gjs_basic_models_texcoords_04) },
    { meteor_herd_miu_gjs_basic_models_04_vertex_arrays_fields_3(NULL) },
};


GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_08[10] = {
ASSET_meteor_herd_miu_gjs_basic_models_ginja_materials_08
};


GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_09[1] = {
ASSET_meteor_herd_miu_gjs_basic_models_ginja_materials_09
};


GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_10[1] = {
ASSET_meteor_herd_miu_gjs_basic_models_ginja_materials_10
};


GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_11[1] = {
ASSET_meteor_herd_miu_gjs_basic_models_ginja_materials_11
};


Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_08[160] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_basic_models_byte_stream_08
};


Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_09[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_basic_models_byte_stream_09
};


Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_10[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_basic_models_byte_stream_10
};


Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_11[192] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_basic_models_byte_stream_11
};


GJS_MESHSET meteor_herd_miu_gjs_basic_models_04_opaque_mesh_sets[4] = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_04_opaque_mesh_sets.inc"
    { meteor_herd_miu_gjs_basic_models_04_opaque_mesh_sets_fields_0(meteor_herd_miu_gjs_basic_models_ginja_materials_08, meteor_herd_miu_gjs_basic_models_byte_stream_08) },
    { meteor_herd_miu_gjs_basic_models_04_opaque_mesh_sets_fields_1(meteor_herd_miu_gjs_basic_models_ginja_materials_09, meteor_herd_miu_gjs_basic_models_byte_stream_09) },
    { meteor_herd_miu_gjs_basic_models_04_opaque_mesh_sets_fields_2(meteor_herd_miu_gjs_basic_models_ginja_materials_10, meteor_herd_miu_gjs_basic_models_byte_stream_10) },
    { meteor_herd_miu_gjs_basic_models_04_opaque_mesh_sets_fields_3(meteor_herd_miu_gjs_basic_models_ginja_materials_11, meteor_herd_miu_gjs_basic_models_byte_stream_11) },
};


GJS_MATERIAL meteor_herd_miu_gjs_basic_models_ginja_materials_12[10] = {
ASSET_meteor_herd_miu_gjs_basic_models_ginja_materials_12
};


Uint8 meteor_herd_miu_gjs_basic_models_byte_stream_12[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_basic_models_byte_stream_12
};


GJS_MESHSET meteor_herd_miu_gjs_basic_models_04_transparent_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_04_transparent_mesh_sets.inc"
    { meteor_herd_miu_gjs_basic_models_04_transparent_mesh_sets_fields_0(meteor_herd_miu_gjs_basic_models_ginja_materials_12, meteor_herd_miu_gjs_basic_models_byte_stream_12) },
};


GJS_MODEL meteor_herd_miu_gjs_basic_models_04_model = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_04_model.inc"
    meteor_herd_miu_gjs_basic_models_04_model_fields_0(meteor_herd_miu_gjs_basic_models_04_vertex_arrays, NULL, meteor_herd_miu_gjs_basic_models_04_opaque_mesh_sets, meteor_herd_miu_gjs_basic_models_04_transparent_mesh_sets)
};


GJS_OBJECT meteor_herd_miu_gjs_basic_models_object_04 = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_object_04.inc"
    meteor_herd_miu_gjs_basic_models_object_04_fields_0(&meteor_herd_miu_gjs_basic_models_04_model, &meteor_herd_miu_gjs_basic_models_object_03, NULL)
};


NJS_MATERIAL meteor_herd_miu_gjs_basic_models_ninja_materials[1] = {
ASSET_meteor_herd_miu_gjs_basic_models_ninja_materials
};


Sint16 meteor_herd_miu_gjs_basic_models_05_model_mesh_sets_polygon_indices[36] = {
ASSET_meteor_herd_miu_gjs_basic_models_05_model_mesh_sets_polygon_indices
};


NJS_MESHSET_GC24 meteor_herd_miu_gjs_basic_models_05_model_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_05_model_mesh_sets.inc"
    { meteor_herd_miu_gjs_basic_models_05_model_mesh_sets_fields_0(meteor_herd_miu_gjs_basic_models_05_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};


NJS_POINT3 meteor_herd_miu_gjs_basic_models_points_05[22] = {
ASSET_meteor_herd_miu_gjs_basic_models_points_05
};


NJS_VECTOR meteor_herd_miu_gjs_basic_models_vectors[22] = {
ASSET_meteor_herd_miu_gjs_basic_models_vectors
};


NJS_MODEL meteor_herd_miu_gjs_basic_models_05_model = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_05_model.inc"
    meteor_herd_miu_gjs_basic_models_05_model_fields_0(meteor_herd_miu_gjs_basic_models_points_05, meteor_herd_miu_gjs_basic_models_vectors, (NJS_MESHSET*)&meteor_herd_miu_gjs_basic_models_05_model_mesh_sets, meteor_herd_miu_gjs_basic_models_ninja_materials)
};


NJS_OBJECT meteor_herd_miu_gjs_basic_models_object_05 = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_object_05.inc"
    meteor_herd_miu_gjs_basic_models_object_05_fields_0(&meteor_herd_miu_gjs_basic_models_05_model, NULL, NULL)
};

extern NJS_TEXLIST meteor_herd_miu_gjs_basic_models_texture_list_02;
extern NJS_TEXLIST meteor_herd_miu_gjs_basic_models_texture_list_01;

NJS_TEXLIST *meteor_herd_miu_gjs_basic_models_texture_list_table[3] = {
#include "assets/stg32D/meteor_herd_miu_gjs_basic_models_texture_list_table.inc"
    meteor_herd_miu_gjs_basic_models_texture_list_table_fields_0(&meteor_herd_miu_gjs_basic_models_texture_list_02, &meteor_herd_miu_gjs_basic_models_texture_list_01),
};
u32 meteor_herd_object_dmark_disp_blend_start_color[1] = {
ASSET_lbl_32_data_3DB9C
};
u32 meteor_herd_object_dmark_disp_blend_end_color[1] = {
ASSET_lbl_32_data_3DBA0
};
