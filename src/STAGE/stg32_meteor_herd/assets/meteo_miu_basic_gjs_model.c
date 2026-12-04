#include "assets/stg32D/meteo_miu_basic_gjs_model.inc"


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
extern char meteor_herd_meteo_miu_basic_gjs_model_meteo512_1_name[11];
extern char meteor_herd_meteo_miu_basic_gjs_model_miu128_meh006_name[14];
extern char meteor_herd_meteo_miu_basic_gjs_model_miu128_meh007_name[14];
extern char meteor_herd_meteo_miu_basic_gjs_model_miu32_meh002_name[13];
extern char meteor_herd_meteo_miu_basic_gjs_model_miu64_cg020_name[12];
extern NJS_TEXNAME meteor_herd_meteo_miu_basic_gjs_model_texture_names[5];
extern NJS_TEXLIST meteor_herd_meteo_miu_basic_gjs_model_texture_list;
extern NJS_POINT3 meteor_herd_meteo_miu_basic_gjs_model_points_01[106];
extern Uint32 meteor_herd_meteo_miu_basic_gjs_model_unsigned_words[106];
extern NJS_TEX meteor_herd_meteo_miu_basic_gjs_model_texcoords[116];
extern GJS_ARRAY meteor_herd_meteo_miu_basic_gjs_model_01_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_01[10];
extern GJS_MATERIAL meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_02[1];
extern GJS_MATERIAL meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_03[1];
extern GJS_MATERIAL meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_04[1];
extern GJS_MATERIAL meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_05[1];
extern Uint8 meteor_herd_meteo_miu_basic_gjs_model_byte_stream_01[160];
extern Uint8 meteor_herd_meteo_miu_basic_gjs_model_byte_stream_02[96];
extern Uint8 meteor_herd_meteo_miu_basic_gjs_model_byte_stream_03[160];
extern Uint8 meteor_herd_meteo_miu_basic_gjs_model_byte_stream_04[64];
extern Uint8 meteor_herd_meteo_miu_basic_gjs_model_byte_stream_05[96];
extern GJS_MESHSET meteor_herd_meteo_miu_basic_gjs_model_01_opaque_mesh_sets[5];
extern GJS_MODEL meteor_herd_meteo_miu_basic_gjs_model_01_model;
extern GJS_OBJECT meteor_herd_meteo_miu_basic_gjs_model_object_01;
extern NJS_MATERIAL meteor_herd_meteo_miu_basic_gjs_model_ninja_materials[1];
extern Sint16 meteor_herd_meteo_miu_basic_gjs_model_02_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 meteor_herd_meteo_miu_basic_gjs_model_02_model_mesh_sets[1];
extern NJS_POINT3 meteor_herd_meteo_miu_basic_gjs_model_points_02[8];
extern NJS_VECTOR meteor_herd_meteo_miu_basic_gjs_model_vectors[8];
extern NJS_MODEL meteor_herd_meteo_miu_basic_gjs_model_02_model;
extern NJS_OBJECT meteor_herd_meteo_miu_basic_gjs_model_object_02;

char meteor_herd_meteo_miu_basic_gjs_model_meteo512_1_name[11] __attribute__((aligned(4))) = "meteo512_1";

char meteor_herd_meteo_miu_basic_gjs_model_miu128_meh006_name[14] __attribute__((aligned(4))) = "miu128_meh006";

char meteor_herd_meteo_miu_basic_gjs_model_miu128_meh007_name[14] __attribute__((aligned(4))) = "miu128_meh007";

char meteor_herd_meteo_miu_basic_gjs_model_miu32_meh002_name[13] __attribute__((aligned(4))) = "miu32_meh002";

char meteor_herd_meteo_miu_basic_gjs_model_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME meteor_herd_meteo_miu_basic_gjs_model_texture_names[5] = {
#include "assets/stg32D/meteor_herd_meteo_miu_basic_gjs_model_texture_names.inc"
    { meteor_herd_meteo_miu_basic_gjs_model_texture_names_fields_0(meteor_herd_meteo_miu_basic_gjs_model_meteo512_1_name) },
    { meteor_herd_meteo_miu_basic_gjs_model_texture_names_fields_1(meteor_herd_meteo_miu_basic_gjs_model_miu128_meh006_name) },
    { meteor_herd_meteo_miu_basic_gjs_model_texture_names_fields_2(meteor_herd_meteo_miu_basic_gjs_model_miu128_meh007_name) },
    { meteor_herd_meteo_miu_basic_gjs_model_texture_names_fields_3(meteor_herd_meteo_miu_basic_gjs_model_miu32_meh002_name) },
    { meteor_herd_meteo_miu_basic_gjs_model_texture_names_fields_4(meteor_herd_meteo_miu_basic_gjs_model_miu64_cg020_name) },
};

NJS_TEXLIST meteor_herd_meteo_miu_basic_gjs_model_texture_list = {
#include "assets/stg32D/meteor_herd_meteo_miu_basic_gjs_model_texture_list.inc"
    meteor_herd_meteo_miu_basic_gjs_model_texture_list_fields_0(meteor_herd_meteo_miu_basic_gjs_model_texture_names)
};

NJS_POINT3 meteor_herd_meteo_miu_basic_gjs_model_points_01[106] = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_points_01
};

Uint32 meteor_herd_meteo_miu_basic_gjs_model_unsigned_words[106] = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_unsigned_words
};

NJS_TEX meteor_herd_meteo_miu_basic_gjs_model_texcoords[116] = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_texcoords
};

GJS_ARRAY meteor_herd_meteo_miu_basic_gjs_model_01_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_meteo_miu_basic_gjs_model_01_vertex_arrays.inc"
    { meteor_herd_meteo_miu_basic_gjs_model_01_vertex_arrays_fields_0(meteor_herd_meteo_miu_basic_gjs_model_points_01) },
    { meteor_herd_meteo_miu_basic_gjs_model_01_vertex_arrays_fields_1(meteor_herd_meteo_miu_basic_gjs_model_unsigned_words) },
    { meteor_herd_meteo_miu_basic_gjs_model_01_vertex_arrays_fields_2(meteor_herd_meteo_miu_basic_gjs_model_texcoords) },
    { meteor_herd_meteo_miu_basic_gjs_model_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_01[10] = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_01
};

GJS_MATERIAL meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_02[1] = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_02
};

GJS_MATERIAL meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_03[1] = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_03
};

GJS_MATERIAL meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_04[1] = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_04
};

GJS_MATERIAL meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_05[1] = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_05
};

Uint8 meteor_herd_meteo_miu_basic_gjs_model_byte_stream_01[160] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_byte_stream_01
};

Uint8 meteor_herd_meteo_miu_basic_gjs_model_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_byte_stream_02
};

Uint8 meteor_herd_meteo_miu_basic_gjs_model_byte_stream_03[160] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_byte_stream_03
};

Uint8 meteor_herd_meteo_miu_basic_gjs_model_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_byte_stream_04
};

Uint8 meteor_herd_meteo_miu_basic_gjs_model_byte_stream_05[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_byte_stream_05
};

GJS_MESHSET meteor_herd_meteo_miu_basic_gjs_model_01_opaque_mesh_sets[5] = {
#include "assets/stg32D/meteor_herd_meteo_miu_basic_gjs_model_01_opaque_mesh_sets.inc"
    { meteor_herd_meteo_miu_basic_gjs_model_01_opaque_mesh_sets_fields_0(meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_01, meteor_herd_meteo_miu_basic_gjs_model_byte_stream_01) },
    { meteor_herd_meteo_miu_basic_gjs_model_01_opaque_mesh_sets_fields_1(meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_02, meteor_herd_meteo_miu_basic_gjs_model_byte_stream_02) },
    { meteor_herd_meteo_miu_basic_gjs_model_01_opaque_mesh_sets_fields_2(meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_03, meteor_herd_meteo_miu_basic_gjs_model_byte_stream_03) },
    { meteor_herd_meteo_miu_basic_gjs_model_01_opaque_mesh_sets_fields_3(meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_04, meteor_herd_meteo_miu_basic_gjs_model_byte_stream_04) },
    { meteor_herd_meteo_miu_basic_gjs_model_01_opaque_mesh_sets_fields_4(meteor_herd_meteo_miu_basic_gjs_model_ginja_materials_05, meteor_herd_meteo_miu_basic_gjs_model_byte_stream_05) },
};

GJS_MODEL meteor_herd_meteo_miu_basic_gjs_model_01_model = {
#include "assets/stg32D/meteor_herd_meteo_miu_basic_gjs_model_01_model.inc"
    meteor_herd_meteo_miu_basic_gjs_model_01_model_fields_0(meteor_herd_meteo_miu_basic_gjs_model_01_vertex_arrays, NULL, meteor_herd_meteo_miu_basic_gjs_model_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT meteor_herd_meteo_miu_basic_gjs_model_object_01 = {
#include "assets/stg32D/meteor_herd_meteo_miu_basic_gjs_model_object_01.inc"
    meteor_herd_meteo_miu_basic_gjs_model_object_01_fields_0(&meteor_herd_meteo_miu_basic_gjs_model_01_model, NULL, NULL)
};

NJS_MATERIAL meteor_herd_meteo_miu_basic_gjs_model_ninja_materials[1] = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_ninja_materials
};

Sint16 meteor_herd_meteo_miu_basic_gjs_model_02_model_mesh_sets_polygon_indices[22] = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_02_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_meteo_miu_basic_gjs_model_02_model_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_meteo_miu_basic_gjs_model_02_model_mesh_sets.inc"
    { meteor_herd_meteo_miu_basic_gjs_model_02_model_mesh_sets_fields_0(meteor_herd_meteo_miu_basic_gjs_model_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_meteo_miu_basic_gjs_model_points_02[8] = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_points_02
};

NJS_VECTOR meteor_herd_meteo_miu_basic_gjs_model_vectors[8] = {
ASSET_meteor_herd_meteo_miu_basic_gjs_model_vectors
};

NJS_MODEL meteor_herd_meteo_miu_basic_gjs_model_02_model = {
#include "assets/stg32D/meteor_herd_meteo_miu_basic_gjs_model_02_model.inc"
    meteor_herd_meteo_miu_basic_gjs_model_02_model_fields_0(meteor_herd_meteo_miu_basic_gjs_model_points_02, meteor_herd_meteo_miu_basic_gjs_model_vectors, (NJS_MESHSET*)&meteor_herd_meteo_miu_basic_gjs_model_02_model_mesh_sets, meteor_herd_meteo_miu_basic_gjs_model_ninja_materials)
};

NJS_OBJECT meteor_herd_meteo_miu_basic_gjs_model_object_02 = {
#include "assets/stg32D/meteor_herd_meteo_miu_basic_gjs_model_object_02.inc"
    meteor_herd_meteo_miu_basic_gjs_model_object_02_fields_0(&meteor_herd_meteo_miu_basic_gjs_model_02_model, NULL, NULL)
};

extern NJS_TEXLIST meteor_herd_meteo_miu_basic_gjs_model_texture_list;

NJS_TEXLIST *meteor_herd_meteo_miu_basic_gjs_model_texture_list_table[3] = {
#include "assets/stg32D/meteor_herd_meteo_miu_basic_gjs_model_texture_list_table.inc"
    meteor_herd_meteo_miu_basic_gjs_model_texture_list_table_fields_0(&meteor_herd_meteo_miu_basic_gjs_model_texture_list),
};
char meteor_herd_scene_miu128_fr002_texture_name[] = {
ASSET_meteor_herd_scene_miu128_fr002_texture_name
};
