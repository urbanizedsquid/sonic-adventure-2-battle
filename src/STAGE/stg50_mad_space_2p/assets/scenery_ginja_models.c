#include "assets/stg32D/spring_platform_model.inc"
#include "assets/stg50D/scenery_ginja_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

typedef struct {
    Uint8 position_index;
    Uint8 normal_index;
    Uint8 uv_index;
} GinjaNormalVertexIndex;
size_assert(GinjaNormalVertexIndex, 3);

typedef struct {
    Uint8 primitive;
    Uint8 vertex_count_high;
    Uint8 vertex_count_low;
    GinjaNormalVertexIndex vertices[78];
    Uint8 fifo_nops[19];
} GinjaDisplayList_741E0;
size_assert(GinjaDisplayList_741E0, 256);

typedef struct {
    Uint8 primitive;
    Uint8 vertex_count_high;
    Uint8 vertex_count_low;
    GinjaNormalVertexIndex vertices[30];
    Uint8 fifo_nops[3];
} GinjaDisplayList_742E0;
size_assert(GinjaDisplayList_742E0, 96);

extern char mad_space_2p_sikake_01_models_sikake_02_128_name[];
extern char mad_space_2p_sikake_01_models_sikake_03_64_name[];
extern char mad_space_2p_sikake_01_models_sikake_06_64_name[];
extern char mad_space_2p_sikake_01_models_sikake_11_64_name[];
extern NJS_POINT3 mad_space_2p_scenery_ginja_models_vertex_arrays_positions[26];
extern NJS_VECTOR mad_space_2p_scenery_ginja_models_vertex_arrays_normals_01[26];
extern NJS_TEX mad_space_2p_scenery_ginja_models_vertex_arrays_uvs_02[76];
extern GJS_ARRAY mad_space_2p_scenery_ginja_models_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_scenery_ginja_models_opaque_mesh_sets_mesh_materials[10];
extern GinjaDisplayList_741E0 mad_space_2p_scenery_ginja_models_opaque_mesh_sets_display_list;
extern GJS_MATERIAL mad_space_2p_scenery_ginja_models_opaque_mesh_sets_mesh_materials_01[2];
extern GinjaDisplayList_742E0 mad_space_2p_scenery_ginja_models_opaque_mesh_sets_display_list_01;
extern GJS_MESHSET mad_space_2p_scenery_ginja_models_opaque_mesh_sets[2];
extern GJS_MODEL mad_space_2p_scenery_ginja_models_model;
extern GJS_OBJECT mad_space_2p_scenery_ginja_models_object;

char TextureNameSikake1764[13] __attribute__((aligned(16))) = "sikake_17_64";
char TextureNameSikake21128[14] __attribute__((aligned(16))) = "sikake_21_128";

NJS_TEXNAME mad_space_2p_scenery_ginja_models_texture_names[6] = {
#include "assets/stg50D/mad_space_2p_scenery_ginja_models_texture_names.inc"
    { mad_space_2p_scenery_ginja_models_texture_names_fields_0(mad_space_2p_sikake_01_models_sikake_02_128_name) },
    { mad_space_2p_scenery_ginja_models_texture_names_fields_1(mad_space_2p_sikake_01_models_sikake_03_64_name) },
    { mad_space_2p_scenery_ginja_models_texture_names_fields_2(mad_space_2p_sikake_01_models_sikake_06_64_name) },
    { mad_space_2p_scenery_ginja_models_texture_names_fields_3(mad_space_2p_sikake_01_models_sikake_11_64_name) },
    { mad_space_2p_scenery_ginja_models_texture_names_fields_4(TextureNameSikake1764) },
    { mad_space_2p_scenery_ginja_models_texture_names_fields_5(TextureNameSikake21128) },
};

NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/stg50D/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(mad_space_2p_scenery_ginja_models_texture_names)
};

NJS_POINT3 mad_space_2p_scenery_ginja_models_vertex_arrays_positions[26] = {
ASSET_mad_space_2p_scenery_ginja_models_vertex_arrays_positions
};

NJS_VECTOR mad_space_2p_scenery_ginja_models_vertex_arrays_normals_01[26] = {
ASSET_mad_space_2p_scenery_ginja_models_vertex_arrays_normals_01
};

NJS_TEX mad_space_2p_scenery_ginja_models_vertex_arrays_uvs_02[76] = {
ASSET_mad_space_2p_scenery_ginja_models_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_scenery_ginja_models_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_scenery_ginja_models_vertex_arrays.inc"
    mad_space_2p_scenery_ginja_models_vertex_arrays_fields_0((mad_space_2p_scenery_ginja_models_vertex_arrays_positions), (mad_space_2p_scenery_ginja_models_vertex_arrays_normals_01), (mad_space_2p_scenery_ginja_models_vertex_arrays_uvs_02)),
};

GJS_MATERIAL mad_space_2p_scenery_ginja_models_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_scenery_ginja_models_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL mad_space_2p_scenery_ginja_models_opaque_mesh_sets_mesh_materials_01[2] = {
ASSET_mad_space_2p_scenery_ginja_models_opaque_mesh_sets_mesh_materials_01
};

GinjaDisplayList_741E0 mad_space_2p_scenery_ginja_models_opaque_mesh_sets_display_list __attribute__((aligned(32))) = {
ASSET_mad_space_2p_scenery_ginja_models_opaque_mesh_sets_display_list
};

GinjaDisplayList_742E0 mad_space_2p_scenery_ginja_models_opaque_mesh_sets_display_list_01 __attribute__((aligned(32))) = {
ASSET_mad_space_2p_scenery_ginja_models_opaque_mesh_sets_display_list_01
};

GJS_MESHSET mad_space_2p_scenery_ginja_models_opaque_mesh_sets[2] = {
#include "assets/stg50D/mad_space_2p_scenery_ginja_models_opaque_mesh_sets.inc"
    { mad_space_2p_scenery_ginja_models_opaque_mesh_sets_fields_0(mad_space_2p_scenery_ginja_models_opaque_mesh_sets_mesh_materials, &mad_space_2p_scenery_ginja_models_opaque_mesh_sets_display_list) },
    { mad_space_2p_scenery_ginja_models_opaque_mesh_sets_fields_1(mad_space_2p_scenery_ginja_models_opaque_mesh_sets_mesh_materials_01, &mad_space_2p_scenery_ginja_models_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL mad_space_2p_scenery_ginja_models_model = {
#include "assets/stg50D/mad_space_2p_scenery_ginja_models_model.inc"
    mad_space_2p_scenery_ginja_models_model_fields_0(mad_space_2p_scenery_ginja_models_vertex_arrays, 0, mad_space_2p_scenery_ginja_models_opaque_mesh_sets, 0)
};

GJS_OBJECT mad_space_2p_scenery_ginja_models_object = {
#include "assets/stg50D/mad_space_2p_scenery_ginja_models_object.inc"
    mad_space_2p_scenery_ginja_models_object_fields_0(&mad_space_2p_scenery_ginja_models_model, 0, 0)
};

NJS_POINT3 mad_space_2p_spring_player_platform_models_vertex_arrays_positions[6] = {
ASSET_meteor_herd_spring_platform_models_points_02
};

NJS_VECTOR mad_space_2p_spring_player_platform_models_vertex_arrays_normals_01[6] = {
ASSET_meteor_herd_spring_platform_models_vectors_02
};

NJS_TEX mad_space_2p_spring_player_platform_models_vertex_arrays_uvs_02[12] = {
ASSET_meteor_herd_spring_platform_models_texcoords_02
};

GJS_ARRAY mad_space_2p_spring_player_platform_models_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_spring_player_platform_models_vertex_arrays.inc"
    { mad_space_2p_spring_player_platform_models_vertex_arrays_fields_0(mad_space_2p_spring_player_platform_models_vertex_arrays_positions) },
    { mad_space_2p_spring_player_platform_models_vertex_arrays_fields_1(mad_space_2p_spring_player_platform_models_vertex_arrays_normals_01) },
    { mad_space_2p_spring_player_platform_models_vertex_arrays_fields_2(mad_space_2p_spring_player_platform_models_vertex_arrays_uvs_02) },
    { mad_space_2p_spring_player_platform_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_spring_player_platform_models_opaque_mesh_sets_mesh_materials[10] = {
ASSET_meteor_herd_spring_platform_models_ginja_materials_03
};
