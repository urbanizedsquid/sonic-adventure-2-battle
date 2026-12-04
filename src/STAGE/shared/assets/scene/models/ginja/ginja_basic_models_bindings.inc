#include "assets/stg57D/ginja_basic_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/texture.h"

extern char metal_harbor_2p_ginja_basic_models_miu64_mh007_name[12];
extern char metal_harbor_2p_ginja_basic_models_pr128_23_name[9];
extern char metal_harbor_2p_ginja_basic_models_pr64_18_name[8];
extern NJS_TEXNAME metal_harbor_2p_ginja_basic_models_texture_names[3];
extern NJS_TEXLIST metal_harbor_2p_ginja_basic_models_texture_list;
extern NJS_POINT3 metal_harbor_2p_ginja_basic_models_points_01[9];
extern Uint32 metal_harbor_2p_ginja_basic_models_unsigned_words_01[9];
extern NJS_TEX metal_harbor_2p_ginja_basic_models_texcoords_01[9];
extern GJS_ARRAY metal_harbor_2p_ginja_basic_models_01_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_basic_models_ginja_materials_01[10];
extern Uint8 metal_harbor_2p_ginja_basic_models_byte_stream_01[32];
extern GJS_MESHSET metal_harbor_2p_ginja_basic_models_01_opaque_mesh_sets[1];
extern GJS_MODEL metal_harbor_2p_ginja_basic_models_01_model;
extern GJS_OBJECT metal_harbor_2p_ginja_basic_models_object_01;
extern NJS_POINT3 metal_harbor_2p_ginja_basic_models_points_02[28];
extern Uint32 metal_harbor_2p_ginja_basic_models_unsigned_words_02[28];
extern NJS_TEX metal_harbor_2p_ginja_basic_models_texcoords_02[28];
extern GJS_ARRAY metal_harbor_2p_ginja_basic_models_02_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_basic_models_ginja_materials_02[10];
extern GJS_MATERIAL metal_harbor_2p_ginja_basic_models_ginja_materials_03[1];
extern Uint8 metal_harbor_2p_ginja_basic_models_byte_stream_02[96];
extern Uint8 metal_harbor_2p_ginja_basic_models_byte_stream_03[32];
extern GJS_MESHSET metal_harbor_2p_ginja_basic_models_02_opaque_mesh_sets[2];
extern GJS_MODEL metal_harbor_2p_ginja_basic_models_02_model;
extern GJS_OBJECT metal_harbor_2p_ginja_basic_models_object_02;
extern NJS_MATERIAL metal_harbor_2p_ginja_basic_models_ninja_materials[1];
extern Sint16 metal_harbor_2p_ginja_basic_models_03_model_mesh_sets_polygon_indices[26];
extern NJS_MESHSET_GC24 metal_harbor_2p_ginja_basic_models_03_model_mesh_sets[1];
extern NJS_POINT3 metal_harbor_2p_ginja_basic_models_points_03[8];
extern NJS_VECTOR metal_harbor_2p_ginja_basic_models_vectors[8];
extern NJS_MODEL metal_harbor_2p_ginja_basic_models_03_model;
extern NJS_OBJECT metal_harbor_2p_ginja_basic_models_object_03;

char metal_harbor_2p_ginja_basic_models_miu64_mh007_name[12] __attribute__((aligned(4))) = "miu64_mh007";

char metal_harbor_2p_ginja_basic_models_pr128_23_name[9] __attribute__((aligned(4))) = "pr128_23";

char metal_harbor_2p_ginja_basic_models_pr64_18_name[8] __attribute__((aligned(4))) = "pr64_18";

NJS_TEXNAME metal_harbor_2p_ginja_basic_models_texture_names[3] = {
#include "assets/stg57D/metal_harbor_2p_ginja_basic_models_texture_names.inc"
    { metal_harbor_2p_ginja_basic_models_texture_names_fields_0(metal_harbor_2p_ginja_basic_models_miu64_mh007_name) },
    { metal_harbor_2p_ginja_basic_models_texture_names_fields_1(metal_harbor_2p_ginja_basic_models_pr128_23_name) },
    { metal_harbor_2p_ginja_basic_models_texture_names_fields_2(metal_harbor_2p_ginja_basic_models_pr64_18_name) },
};

NJS_TEXLIST metal_harbor_2p_ginja_basic_models_texture_list = {
#include "assets/stg57D/metal_harbor_2p_ginja_basic_models_texture_list.inc"
    metal_harbor_2p_ginja_basic_models_texture_list_fields_0(metal_harbor_2p_ginja_basic_models_texture_names)
};

NJS_POINT3 metal_harbor_2p_ginja_basic_models_points_01[9] = {
ASSET_metal_harbor_2p_ginja_basic_models_points_01
};

Uint32 metal_harbor_2p_ginja_basic_models_unsigned_words_01[9] = {
ASSET_metal_harbor_2p_ginja_basic_models_unsigned_words_01
};

NJS_TEX metal_harbor_2p_ginja_basic_models_texcoords_01[9] = {
ASSET_metal_harbor_2p_ginja_basic_models_texcoords_01
};

GJS_ARRAY metal_harbor_2p_ginja_basic_models_01_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_basic_models_01_vertex_arrays.inc"
    { metal_harbor_2p_ginja_basic_models_01_vertex_arrays_fields_0(metal_harbor_2p_ginja_basic_models_points_01) },
    { metal_harbor_2p_ginja_basic_models_01_vertex_arrays_fields_1(metal_harbor_2p_ginja_basic_models_unsigned_words_01) },
    { metal_harbor_2p_ginja_basic_models_01_vertex_arrays_fields_2(metal_harbor_2p_ginja_basic_models_texcoords_01) },
    { metal_harbor_2p_ginja_basic_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_ginja_basic_models_ginja_materials_01[10] = {
ASSET_metal_harbor_2p_ginja_basic_models_ginja_materials_01
};

Uint8 metal_harbor_2p_ginja_basic_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_basic_models_byte_stream_01
};

GJS_MESHSET metal_harbor_2p_ginja_basic_models_01_opaque_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_basic_models_01_opaque_mesh_sets.inc"
    { metal_harbor_2p_ginja_basic_models_01_opaque_mesh_sets_fields_0(metal_harbor_2p_ginja_basic_models_ginja_materials_01, metal_harbor_2p_ginja_basic_models_byte_stream_01) },
};

GJS_MODEL metal_harbor_2p_ginja_basic_models_01_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_basic_models_01_model.inc"
    metal_harbor_2p_ginja_basic_models_01_model_fields_0(metal_harbor_2p_ginja_basic_models_01_vertex_arrays, NULL, metal_harbor_2p_ginja_basic_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT metal_harbor_2p_ginja_basic_models_object_01 = {
#include "assets/stg57D/metal_harbor_2p_ginja_basic_models_object_01.inc"
    metal_harbor_2p_ginja_basic_models_object_01_fields_0(&metal_harbor_2p_ginja_basic_models_01_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_2p_ginja_basic_models_points_02[28] = {
ASSET_metal_harbor_2p_ginja_basic_models_points_02
};

Uint32 metal_harbor_2p_ginja_basic_models_unsigned_words_02[28] = {
ASSET_metal_harbor_2p_ginja_basic_models_unsigned_words_02
};

NJS_TEX metal_harbor_2p_ginja_basic_models_texcoords_02[28] = {
ASSET_metal_harbor_2p_ginja_basic_models_texcoords_02
};

GJS_ARRAY metal_harbor_2p_ginja_basic_models_02_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_basic_models_02_vertex_arrays.inc"
    { metal_harbor_2p_ginja_basic_models_02_vertex_arrays_fields_0(metal_harbor_2p_ginja_basic_models_points_02) },
    { metal_harbor_2p_ginja_basic_models_02_vertex_arrays_fields_1(metal_harbor_2p_ginja_basic_models_unsigned_words_02) },
    { metal_harbor_2p_ginja_basic_models_02_vertex_arrays_fields_2(metal_harbor_2p_ginja_basic_models_texcoords_02) },
    { metal_harbor_2p_ginja_basic_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_ginja_basic_models_ginja_materials_02[10] = {
ASSET_metal_harbor_2p_ginja_basic_models_ginja_materials_02
};

GJS_MATERIAL metal_harbor_2p_ginja_basic_models_ginja_materials_03[1] = {
ASSET_metal_harbor_2p_ginja_basic_models_ginja_materials_03
};

Uint8 metal_harbor_2p_ginja_basic_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_basic_models_byte_stream_02
};

Uint8 metal_harbor_2p_ginja_basic_models_byte_stream_03[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_basic_models_byte_stream_03
};

GJS_MESHSET metal_harbor_2p_ginja_basic_models_02_opaque_mesh_sets[2] = {
#include "assets/stg57D/metal_harbor_2p_ginja_basic_models_02_opaque_mesh_sets.inc"
    { metal_harbor_2p_ginja_basic_models_02_opaque_mesh_sets_fields_0(metal_harbor_2p_ginja_basic_models_ginja_materials_02, metal_harbor_2p_ginja_basic_models_byte_stream_02) },
    { metal_harbor_2p_ginja_basic_models_02_opaque_mesh_sets_fields_1(metal_harbor_2p_ginja_basic_models_ginja_materials_03, metal_harbor_2p_ginja_basic_models_byte_stream_03) },
};

GJS_MODEL metal_harbor_2p_ginja_basic_models_02_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_basic_models_02_model.inc"
    metal_harbor_2p_ginja_basic_models_02_model_fields_0(metal_harbor_2p_ginja_basic_models_02_vertex_arrays, NULL, metal_harbor_2p_ginja_basic_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT metal_harbor_2p_ginja_basic_models_object_02 = {
#include "assets/stg57D/metal_harbor_2p_ginja_basic_models_object_02.inc"
    metal_harbor_2p_ginja_basic_models_object_02_fields_0(&metal_harbor_2p_ginja_basic_models_02_model, &metal_harbor_2p_ginja_basic_models_object_01, NULL)
};

NJS_MATERIAL metal_harbor_2p_ginja_basic_models_ninja_materials[1] = {
ASSET_metal_harbor_2p_ginja_basic_models_ninja_materials
};

Sint16 metal_harbor_2p_ginja_basic_models_03_model_mesh_sets_polygon_indices[26] = {
ASSET_metal_harbor_2p_ginja_basic_models_03_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 metal_harbor_2p_ginja_basic_models_03_model_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_basic_models_03_model_mesh_sets.inc"
    { metal_harbor_2p_ginja_basic_models_03_model_mesh_sets_fields_0(metal_harbor_2p_ginja_basic_models_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_2p_ginja_basic_models_points_03[8] = {
ASSET_metal_harbor_2p_ginja_basic_models_points_03
};

NJS_VECTOR metal_harbor_2p_ginja_basic_models_vectors[8] = {
ASSET_metal_harbor_2p_ginja_basic_models_vectors
};

NJS_MODEL metal_harbor_2p_ginja_basic_models_03_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_basic_models_03_model.inc"
    metal_harbor_2p_ginja_basic_models_03_model_fields_0(metal_harbor_2p_ginja_basic_models_points_03, metal_harbor_2p_ginja_basic_models_vectors, (NJS_MESHSET*)&metal_harbor_2p_ginja_basic_models_03_model_mesh_sets, metal_harbor_2p_ginja_basic_models_ninja_materials)
};

NJS_OBJECT metal_harbor_2p_ginja_basic_models_object_03 = {
#include "assets/stg57D/metal_harbor_2p_ginja_basic_models_object_03.inc"
    metal_harbor_2p_ginja_basic_models_object_03_fields_0(&metal_harbor_2p_ginja_basic_models_03_model, NULL, NULL)
};

NJS_TEXLIST* metal_harbor_2p_ginja_basic_models_texture_list_table[2] = { &metal_harbor_2p_ginja_basic_models_texture_list, NULL };
