#include "assets/stg32D/miu32_gjs_model.inc"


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

extern char meteor_herd_miu32_gjs_model_miu32_pso001_name[13];
extern NJS_TEXNAME meteor_herd_miu32_gjs_model_01_texture_names[1];
extern NJS_TEXLIST meteor_herd_miu32_gjs_model_texture_list_01;
extern char meteor_herd_miu32_gjs_model_miu32_pso002_name[13];
extern NJS_TEXNAME meteor_herd_miu32_gjs_model_02_texture_names[1];
extern NJS_TEXLIST meteor_herd_miu32_gjs_model_texture_list_02;
extern char meteor_herd_miu32_gjs_model_miu32_pso003_name[13];
extern NJS_TEXNAME meteor_herd_miu32_gjs_model_03_texture_names[1];
extern NJS_TEXLIST meteor_herd_miu32_gjs_model_texture_list_03;
extern NJS_POINT3 meteor_herd_miu32_gjs_model_points[14];
extern Uint32 meteor_herd_miu32_gjs_model_unsigned_words[14];
extern NJS_TEX meteor_herd_miu32_gjs_model_texcoords[20];
extern GJS_ARRAY meteor_herd_miu32_gjs_model_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_miu32_gjs_model_ginja_materials[10];
extern Uint8 meteor_herd_miu32_gjs_model_byte_stream[96];
extern GJS_MESHSET meteor_herd_miu32_gjs_model_opaque_mesh_sets[1];
extern GJS_MODEL meteor_herd_miu32_gjs_model_model;

char meteor_herd_miu32_gjs_model_miu32_pso001_name[13] __attribute__((aligned(4))) = "miu32_pso001";

NJS_TEXNAME meteor_herd_miu32_gjs_model_01_texture_names[1] = {
#include "assets/stg32D/meteor_herd_miu32_gjs_model_01_texture_names.inc"
    { meteor_herd_miu32_gjs_model_01_texture_names_fields_0(meteor_herd_miu32_gjs_model_miu32_pso001_name) },
};

NJS_TEXLIST meteor_herd_miu32_gjs_model_texture_list_01 = {
#include "assets/stg32D/meteor_herd_miu32_gjs_model_texture_list_01.inc"
    meteor_herd_miu32_gjs_model_texture_list_01_fields_0(meteor_herd_miu32_gjs_model_01_texture_names)
};

char meteor_herd_miu32_gjs_model_miu32_pso002_name[13] __attribute__((aligned(4))) = "miu32_pso002";

NJS_TEXNAME meteor_herd_miu32_gjs_model_02_texture_names[1] = {
#include "assets/stg32D/meteor_herd_miu32_gjs_model_02_texture_names.inc"
    { meteor_herd_miu32_gjs_model_02_texture_names_fields_0(meteor_herd_miu32_gjs_model_miu32_pso002_name) },
};

NJS_TEXLIST meteor_herd_miu32_gjs_model_texture_list_02 = {
#include "assets/stg32D/meteor_herd_miu32_gjs_model_texture_list_02.inc"
    meteor_herd_miu32_gjs_model_texture_list_02_fields_0(meteor_herd_miu32_gjs_model_02_texture_names)
};

char meteor_herd_miu32_gjs_model_miu32_pso003_name[13] __attribute__((aligned(4))) = "miu32_pso003";

NJS_TEXNAME meteor_herd_miu32_gjs_model_03_texture_names[1] = {
#include "assets/stg32D/meteor_herd_miu32_gjs_model_03_texture_names.inc"
    { meteor_herd_miu32_gjs_model_03_texture_names_fields_0(meteor_herd_miu32_gjs_model_miu32_pso003_name) },
};

NJS_TEXLIST meteor_herd_miu32_gjs_model_texture_list_03 = {
#include "assets/stg32D/meteor_herd_miu32_gjs_model_texture_list_03.inc"
    meteor_herd_miu32_gjs_model_texture_list_03_fields_0(meteor_herd_miu32_gjs_model_03_texture_names)
};

NJS_POINT3 meteor_herd_miu32_gjs_model_points[14] = {
ASSET_meteor_herd_miu32_gjs_model_points
};

Uint32 meteor_herd_miu32_gjs_model_unsigned_words[14] = {
ASSET_meteor_herd_miu32_gjs_model_unsigned_words
};

NJS_TEX meteor_herd_miu32_gjs_model_texcoords[20] = {
ASSET_meteor_herd_miu32_gjs_model_texcoords
};

GJS_ARRAY meteor_herd_miu32_gjs_model_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_miu32_gjs_model_vertex_arrays.inc"
    { meteor_herd_miu32_gjs_model_vertex_arrays_fields_0(meteor_herd_miu32_gjs_model_points) },
    { meteor_herd_miu32_gjs_model_vertex_arrays_fields_1(meteor_herd_miu32_gjs_model_unsigned_words) },
    { meteor_herd_miu32_gjs_model_vertex_arrays_fields_2(meteor_herd_miu32_gjs_model_texcoords) },
    { meteor_herd_miu32_gjs_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_miu32_gjs_model_ginja_materials[10] = {
ASSET_meteor_herd_miu32_gjs_model_ginja_materials
};

Uint8 meteor_herd_miu32_gjs_model_byte_stream[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu32_gjs_model_byte_stream
};

GJS_MESHSET meteor_herd_miu32_gjs_model_opaque_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_miu32_gjs_model_opaque_mesh_sets.inc"
    { meteor_herd_miu32_gjs_model_opaque_mesh_sets_fields_0(meteor_herd_miu32_gjs_model_ginja_materials, meteor_herd_miu32_gjs_model_byte_stream) },
};

GJS_MODEL meteor_herd_miu32_gjs_model_model = {
#include "assets/stg32D/meteor_herd_miu32_gjs_model_model.inc"
    meteor_herd_miu32_gjs_model_model_fields_0(meteor_herd_miu32_gjs_model_vertex_arrays, NULL, meteor_herd_miu32_gjs_model_opaque_mesh_sets, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *CarriedModelTextures[4] = {
#include "assets/stg32D/CarriedModelTextures.inc"
    CarriedModelTextures_fields_0(&meteor_herd_miu32_gjs_model_texture_list_01, &meteor_herd_miu32_gjs_model_texture_list_02, &meteor_herd_miu32_gjs_model_texture_list_03),
};

Sint32 meteor_herd_miu32_gjs_model_signed_word =
ASSET_meteor_herd_miu32_gjs_model_signed_word
;

CCL_INFO meteor_herd_miu32_gjs_model_collision_shapes_01[2] = {
ASSET_meteor_herd_miu32_gjs_model_collision_shapes_01
};

CCL_INFO meteor_herd_miu32_gjs_model_collision_shapes_02[2] = {
ASSET_meteor_herd_miu32_gjs_model_collision_shapes_02
};
