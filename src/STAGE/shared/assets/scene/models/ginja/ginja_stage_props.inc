#include "assets/stg57D/ginja_stage_props.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/texture.h"

extern NJS_MATERIAL metal_harbor_2p_ginja_stage_props_ninja_materials[1];
extern Sint16 metal_harbor_2p_ginja_stage_props_01_model_mesh_sets_polygon_indices[42];
extern NJS_MESHSET_GC24 metal_harbor_2p_ginja_stage_props_01_model_mesh_sets[1];
extern NJS_POINT3 metal_harbor_2p_ginja_stage_props_points_01[17];
extern NJS_VECTOR metal_harbor_2p_ginja_stage_props_vectors[17];
extern NJS_MODEL metal_harbor_2p_ginja_stage_props_01_model;
extern NJS_OBJECT metal_harbor_2p_ginja_stage_props_object_01;
extern char metal_harbor_2p_ginja_stage_props_pr128_12_name[9];
extern char metal_harbor_2p_ginja_stage_props_pr128_27_name[9];
extern char metal_harbor_2p_ginja_stage_props_pr128_34_name[9];
extern char metal_harbor_2p_ginja_stage_props_pr128_7_name[8];
extern char metal_harbor_2p_ginja_stage_props_pr32_2_name[7];
extern char metal_harbor_2p_ginja_stage_props_pr64_14_name[8];
extern char metal_harbor_2p_ginja_stage_props_pr_kage32_name[10];
extern NJS_TEXNAME metal_harbor_2p_ginja_stage_props_texture_names[7];
extern NJS_TEXLIST metal_harbor_2p_ginja_stage_props_texture_list;
extern NJS_POINT3 metal_harbor_2p_ginja_stage_props_points_02[9];
extern Uint32 metal_harbor_2p_ginja_stage_props_unsigned_words_01[9];
extern NJS_TEX metal_harbor_2p_ginja_stage_props_texcoords_01[24];
extern GJS_ARRAY metal_harbor_2p_ginja_stage_props_02_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_stage_props_ginja_materials_01[10];
extern Uint8 metal_harbor_2p_ginja_stage_props_byte_stream_01[96];
extern GJS_MESHSET metal_harbor_2p_ginja_stage_props_02_transparent_mesh_sets[1];
extern GJS_MODEL metal_harbor_2p_ginja_stage_props_02_model;
extern GJS_OBJECT metal_harbor_2p_ginja_stage_props_object_02;
extern NJS_POINT3 metal_harbor_2p_ginja_stage_props_points_03[122];
extern Uint32 metal_harbor_2p_ginja_stage_props_unsigned_words_02[122];
extern NJS_TEX metal_harbor_2p_ginja_stage_props_texcoords_02[144];
extern GJS_ARRAY metal_harbor_2p_ginja_stage_props_03_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_stage_props_ginja_materials_02[10];
extern GJS_MATERIAL metal_harbor_2p_ginja_stage_props_ginja_materials_03[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_stage_props_ginja_materials_04[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_stage_props_ginja_materials_05[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_stage_props_ginja_materials_06[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_stage_props_ginja_materials_07[1];
extern Uint8 metal_harbor_2p_ginja_stage_props_byte_stream_02[160];
extern Uint8 metal_harbor_2p_ginja_stage_props_byte_stream_03[96];
extern Uint8 metal_harbor_2p_ginja_stage_props_byte_stream_04[160];
extern Uint8 metal_harbor_2p_ginja_stage_props_byte_stream_05[64];
extern Uint8 metal_harbor_2p_ginja_stage_props_byte_stream_06[96];
extern Uint8 metal_harbor_2p_ginja_stage_props_byte_stream_07[160];
extern GJS_MESHSET metal_harbor_2p_ginja_stage_props_03_opaque_mesh_sets[6];
extern GJS_MODEL metal_harbor_2p_ginja_stage_props_03_model;
extern GJS_OBJECT metal_harbor_2p_ginja_stage_props_object_03;

NJS_MATERIAL metal_harbor_2p_ginja_stage_props_ninja_materials[1] = {
ASSET_metal_harbor_2p_ginja_stage_props_ninja_materials
};

Sint16 metal_harbor_2p_ginja_stage_props_01_model_mesh_sets_polygon_indices[42] = {
ASSET_metal_harbor_2p_ginja_stage_props_01_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 metal_harbor_2p_ginja_stage_props_01_model_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_stage_props_01_model_mesh_sets.inc"
    { metal_harbor_2p_ginja_stage_props_01_model_mesh_sets_fields_0(metal_harbor_2p_ginja_stage_props_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_2p_ginja_stage_props_points_01[17] = {
ASSET_metal_harbor_2p_ginja_stage_props_points_01
};

NJS_VECTOR metal_harbor_2p_ginja_stage_props_vectors[17] = {
ASSET_metal_harbor_2p_ginja_stage_props_vectors
};

NJS_MODEL metal_harbor_2p_ginja_stage_props_01_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_stage_props_01_model.inc"
    metal_harbor_2p_ginja_stage_props_01_model_fields_0(metal_harbor_2p_ginja_stage_props_points_01, metal_harbor_2p_ginja_stage_props_vectors, (NJS_MESHSET*)&metal_harbor_2p_ginja_stage_props_01_model_mesh_sets, metal_harbor_2p_ginja_stage_props_ninja_materials)
};

NJS_OBJECT metal_harbor_2p_ginja_stage_props_object_01 = {
#include "assets/stg57D/metal_harbor_2p_ginja_stage_props_object_01.inc"
    metal_harbor_2p_ginja_stage_props_object_01_fields_0(&metal_harbor_2p_ginja_stage_props_01_model, NULL, NULL)
};

char metal_harbor_2p_ginja_stage_props_pr128_12_name[9] __attribute__((aligned(4))) = "pr128_12";

char metal_harbor_2p_ginja_stage_props_pr128_27_name[9] __attribute__((aligned(4))) = "pr128_27";

char metal_harbor_2p_ginja_stage_props_pr128_34_name[9] __attribute__((aligned(4))) = "pr128_34";

char metal_harbor_2p_ginja_stage_props_pr128_7_name[8] __attribute__((aligned(4))) = "pr128_7";

char metal_harbor_2p_ginja_stage_props_pr32_2_name[7] __attribute__((aligned(4))) = "pr32_2";

char metal_harbor_2p_ginja_stage_props_pr64_14_name[8] __attribute__((aligned(4))) = "pr64_14";

char metal_harbor_2p_ginja_stage_props_pr_kage32_name[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME metal_harbor_2p_ginja_stage_props_texture_names[7] = {
#include "assets/stg57D/metal_harbor_2p_ginja_stage_props_texture_names.inc"
    { metal_harbor_2p_ginja_stage_props_texture_names_fields_0(metal_harbor_2p_ginja_stage_props_pr128_12_name) },
    { metal_harbor_2p_ginja_stage_props_texture_names_fields_1(metal_harbor_2p_ginja_stage_props_pr128_27_name) },
    { metal_harbor_2p_ginja_stage_props_texture_names_fields_2(metal_harbor_2p_ginja_stage_props_pr128_34_name) },
    { metal_harbor_2p_ginja_stage_props_texture_names_fields_3(metal_harbor_2p_ginja_stage_props_pr128_7_name) },
    { metal_harbor_2p_ginja_stage_props_texture_names_fields_4(metal_harbor_2p_ginja_stage_props_pr32_2_name) },
    { metal_harbor_2p_ginja_stage_props_texture_names_fields_5(metal_harbor_2p_ginja_stage_props_pr64_14_name) },
    { metal_harbor_2p_ginja_stage_props_texture_names_fields_6(metal_harbor_2p_ginja_stage_props_pr_kage32_name) },
};

NJS_TEXLIST metal_harbor_2p_ginja_stage_props_texture_list = {
#include "assets/stg57D/metal_harbor_2p_ginja_stage_props_texture_list.inc"
    metal_harbor_2p_ginja_stage_props_texture_list_fields_0(metal_harbor_2p_ginja_stage_props_texture_names)
};

NJS_POINT3 metal_harbor_2p_ginja_stage_props_points_02[9] = {
ASSET_metal_harbor_2p_ginja_stage_props_points_02
};

Uint32 metal_harbor_2p_ginja_stage_props_unsigned_words_01[9] = {
ASSET_metal_harbor_2p_ginja_stage_props_unsigned_words_01
};

NJS_TEX metal_harbor_2p_ginja_stage_props_texcoords_01[24] = {
ASSET_metal_harbor_2p_ginja_stage_props_texcoords_01
};

GJS_ARRAY metal_harbor_2p_ginja_stage_props_02_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_stage_props_02_vertex_arrays.inc"
    { metal_harbor_2p_ginja_stage_props_02_vertex_arrays_fields_0(metal_harbor_2p_ginja_stage_props_points_02) },
    { metal_harbor_2p_ginja_stage_props_02_vertex_arrays_fields_1(metal_harbor_2p_ginja_stage_props_unsigned_words_01) },
    { metal_harbor_2p_ginja_stage_props_02_vertex_arrays_fields_2(metal_harbor_2p_ginja_stage_props_texcoords_01) },
    { metal_harbor_2p_ginja_stage_props_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_ginja_stage_props_ginja_materials_01[10] = {
ASSET_metal_harbor_2p_ginja_stage_props_ginja_materials_01
};

Uint8 metal_harbor_2p_ginja_stage_props_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_stage_props_byte_stream_01
};

GJS_MESHSET metal_harbor_2p_ginja_stage_props_02_transparent_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_stage_props_02_transparent_mesh_sets.inc"
    { metal_harbor_2p_ginja_stage_props_02_transparent_mesh_sets_fields_0(metal_harbor_2p_ginja_stage_props_ginja_materials_01, metal_harbor_2p_ginja_stage_props_byte_stream_01) },
};

GJS_MODEL metal_harbor_2p_ginja_stage_props_02_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_stage_props_02_model.inc"
    metal_harbor_2p_ginja_stage_props_02_model_fields_0(metal_harbor_2p_ginja_stage_props_02_vertex_arrays, NULL, NULL, metal_harbor_2p_ginja_stage_props_02_transparent_mesh_sets)
};

GJS_OBJECT metal_harbor_2p_ginja_stage_props_object_02 = {
#include "assets/stg57D/metal_harbor_2p_ginja_stage_props_object_02.inc"
    metal_harbor_2p_ginja_stage_props_object_02_fields_0(&metal_harbor_2p_ginja_stage_props_02_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_2p_ginja_stage_props_points_03[122] = {
ASSET_metal_harbor_2p_ginja_stage_props_points_03
};

Uint32 metal_harbor_2p_ginja_stage_props_unsigned_words_02[122] = {
ASSET_metal_harbor_2p_ginja_stage_props_unsigned_words_02
};

NJS_TEX metal_harbor_2p_ginja_stage_props_texcoords_02[144] = {
ASSET_metal_harbor_2p_ginja_stage_props_texcoords_02
};

GJS_ARRAY metal_harbor_2p_ginja_stage_props_03_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_stage_props_03_vertex_arrays.inc"
    { metal_harbor_2p_ginja_stage_props_03_vertex_arrays_fields_0(metal_harbor_2p_ginja_stage_props_points_03) },
    { metal_harbor_2p_ginja_stage_props_03_vertex_arrays_fields_1(metal_harbor_2p_ginja_stage_props_unsigned_words_02) },
    { metal_harbor_2p_ginja_stage_props_03_vertex_arrays_fields_2(metal_harbor_2p_ginja_stage_props_texcoords_02) },
    { metal_harbor_2p_ginja_stage_props_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_ginja_stage_props_ginja_materials_02[10] = {
ASSET_metal_harbor_2p_ginja_stage_props_ginja_materials_02
};

GJS_MATERIAL metal_harbor_2p_ginja_stage_props_ginja_materials_03[1] = {
ASSET_metal_harbor_2p_ginja_stage_props_ginja_materials_03
};

GJS_MATERIAL metal_harbor_2p_ginja_stage_props_ginja_materials_04[1] = {
ASSET_metal_harbor_2p_ginja_stage_props_ginja_materials_04
};

GJS_MATERIAL metal_harbor_2p_ginja_stage_props_ginja_materials_05[1] = {
ASSET_metal_harbor_2p_ginja_stage_props_ginja_materials_05
};

GJS_MATERIAL metal_harbor_2p_ginja_stage_props_ginja_materials_06[1] = {
ASSET_metal_harbor_2p_ginja_stage_props_ginja_materials_06
};

GJS_MATERIAL metal_harbor_2p_ginja_stage_props_ginja_materials_07[1] = {
ASSET_metal_harbor_2p_ginja_stage_props_ginja_materials_07
};

Uint8 metal_harbor_2p_ginja_stage_props_byte_stream_02[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_stage_props_byte_stream_02
};

Uint8 metal_harbor_2p_ginja_stage_props_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_stage_props_byte_stream_03
};

Uint8 metal_harbor_2p_ginja_stage_props_byte_stream_04[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_stage_props_byte_stream_04
};

Uint8 metal_harbor_2p_ginja_stage_props_byte_stream_05[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_stage_props_byte_stream_05
};

Uint8 metal_harbor_2p_ginja_stage_props_byte_stream_06[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_stage_props_byte_stream_06
};

Uint8 metal_harbor_2p_ginja_stage_props_byte_stream_07[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_stage_props_byte_stream_07
};

GJS_MESHSET metal_harbor_2p_ginja_stage_props_03_opaque_mesh_sets[6] = {
#include "assets/stg57D/metal_harbor_2p_ginja_stage_props_03_opaque_mesh_sets.inc"
    { metal_harbor_2p_ginja_stage_props_03_opaque_mesh_sets_fields_0(metal_harbor_2p_ginja_stage_props_ginja_materials_02, metal_harbor_2p_ginja_stage_props_byte_stream_02) },
    { metal_harbor_2p_ginja_stage_props_03_opaque_mesh_sets_fields_1(metal_harbor_2p_ginja_stage_props_ginja_materials_03, metal_harbor_2p_ginja_stage_props_byte_stream_03) },
    { metal_harbor_2p_ginja_stage_props_03_opaque_mesh_sets_fields_2(metal_harbor_2p_ginja_stage_props_ginja_materials_04, metal_harbor_2p_ginja_stage_props_byte_stream_04) },
    { metal_harbor_2p_ginja_stage_props_03_opaque_mesh_sets_fields_3(metal_harbor_2p_ginja_stage_props_ginja_materials_05, metal_harbor_2p_ginja_stage_props_byte_stream_05) },
    { metal_harbor_2p_ginja_stage_props_03_opaque_mesh_sets_fields_4(metal_harbor_2p_ginja_stage_props_ginja_materials_06, metal_harbor_2p_ginja_stage_props_byte_stream_06) },
    { metal_harbor_2p_ginja_stage_props_03_opaque_mesh_sets_fields_5(metal_harbor_2p_ginja_stage_props_ginja_materials_07, metal_harbor_2p_ginja_stage_props_byte_stream_07) },
};

GJS_MODEL metal_harbor_2p_ginja_stage_props_03_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_stage_props_03_model.inc"
    metal_harbor_2p_ginja_stage_props_03_model_fields_0(metal_harbor_2p_ginja_stage_props_03_vertex_arrays, NULL, metal_harbor_2p_ginja_stage_props_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT metal_harbor_2p_ginja_stage_props_object_03 = {
#include "assets/stg57D/metal_harbor_2p_ginja_stage_props_object_03.inc"
    metal_harbor_2p_ginja_stage_props_object_03_fields_0(&metal_harbor_2p_ginja_stage_props_03_model, &metal_harbor_2p_ginja_stage_props_object_02, NULL)
};

NJS_TEXLIST* metal_harbor_2p_ginja_stage_props_texture_list_table[2] = { &metal_harbor_2p_ginja_stage_props_texture_list, NULL };
