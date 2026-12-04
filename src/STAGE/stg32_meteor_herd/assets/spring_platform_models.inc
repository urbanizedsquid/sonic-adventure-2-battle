#include "assets/stg32D/spring_platform_model.inc"
#include "assets/stg32D/spring_platform_models.inc"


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
#include "common/pressure_point_registry.h"

#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern char meteor_herd_spring_platform_models_sikake_02_128_name[14];
extern char meteor_herd_spring_platform_models_sikake_03_64_name[13];
extern char meteor_herd_spring_platform_models_sikake_06_64_name[13];
extern char meteor_herd_spring_platform_models_sikake_11_64_name[13];
extern char meteor_herd_spring_platform_models_sikake_17_64_name[13];
extern char meteor_herd_spring_platform_models_sikake_21_128_name[14];
extern NJS_TEXNAME meteor_herd_spring_platform_models_texture_names[6];
#include <common/spring_player_platform.h>
extern NJS_POINT3 meteor_herd_spring_platform_models_points_01[26];
extern NJS_VECTOR meteor_herd_spring_platform_models_vectors_01[26];
extern NJS_TEX meteor_herd_spring_platform_models_texcoords_01[76];
extern GJS_ARRAY meteor_herd_spring_platform_models_01_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_01[10];
extern GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_02[2];
extern Uint8 meteor_herd_spring_platform_models_byte_stream_01[256];
extern Uint8 meteor_herd_spring_platform_models_byte_stream_02[96];
extern GJS_MESHSET meteor_herd_spring_platform_models_01_opaque_mesh_sets[2];
extern GJS_MODEL meteor_herd_spring_platform_models_01_model;
extern GJS_OBJECT meteor_herd_spring_platform_models_object_01;
extern NJS_POINT3 meteor_herd_spring_platform_models_points_02[6];
extern NJS_VECTOR meteor_herd_spring_platform_models_vectors_02[6];
extern NJS_TEX meteor_herd_spring_platform_models_texcoords_02[12];
extern GJS_ARRAY meteor_herd_spring_platform_models_02_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_03[10];
extern Uint8 meteor_herd_spring_platform_models_byte_stream_03[64];
extern GJS_MESHSET meteor_herd_spring_platform_models_02_opaque_mesh_sets[1];
extern GJS_MODEL meteor_herd_spring_platform_models_02_model;
extern GJS_OBJECT meteor_herd_spring_platform_models_object_02;
extern NJS_POINT3 meteor_herd_spring_platform_models_points_03[86];
extern NJS_VECTOR meteor_herd_spring_platform_models_vectors_03[86];
extern NJS_TEX meteor_herd_spring_platform_models_texcoords_03[252];
extern GJS_ARRAY meteor_herd_spring_platform_models_03_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_04[10];
extern GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_05[1];
extern GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_06[1];
extern GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_07[1];
extern GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_08[1];
extern Uint8 meteor_herd_spring_platform_models_byte_stream_04[320];
extern Uint8 meteor_herd_spring_platform_models_byte_stream_05[352];
extern Uint8 meteor_herd_spring_platform_models_byte_stream_06[32];
extern Uint8 meteor_herd_spring_platform_models_byte_stream_07[64];
extern Uint8 meteor_herd_spring_platform_models_byte_stream_08[320];
extern GJS_MESHSET meteor_herd_spring_platform_models_03_opaque_mesh_sets[5];
extern GJS_MODEL meteor_herd_spring_platform_models_model_01;

extern NJS_MATERIAL meteor_herd_spring_platform_models_ninja_materials[1];
extern Sint16 meteor_herd_spring_platform_models_model_02_mesh_sets_polygon_indices[24];
extern NJS_MESHSET_GC24 meteor_herd_spring_platform_models_model_02_mesh_sets[1];
extern NJS_POINT3 meteor_herd_spring_platform_models_points_04[8];
extern NJS_VECTOR meteor_herd_spring_platform_models_vectors_04[8];
extern NJS_MODEL meteor_herd_spring_platform_models_model_02;

/* Stage32 bindings for the shared Sikake 01 models. */
#define mad_space_2p_sikake_01_models_sikake_01_128_name stg32_sikake_01_128_name_04
#define mad_space_2p_sikake_01_models_texture_names meteor_herd_sikake_01_models_texture_names
#define mad_space_2p_sikake_01_models_texture_list MeteorHerdObjectTextureListsTextureList
#define mad_space_2p_sikake_01_models_polygons_01 meteor_herd_sikake_01_models_polygons_01
#define mad_space_2p_sikake_01_models_01_vertices meteor_herd_sikake_01_models_01_vertices
#define mad_space_2p_sikake_01_models_model_01 meteorherd_spring_player_platform_data
#define mad_space_2p_sikake_01_models_polygons_02 meteor_herd_sikake_01_models_polygons_02
#define mad_space_2p_sikake_01_models_02_vertices meteor_herd_sikake_01_models_02_vertices
#define mad_space_2p_sikake_01_models_model_02 meteor_herd_launcher_attachment_geometry_chunk_model_1
#define mad_space_2p_sikake_01_models_polygons_03 meteor_herd_sikake_01_models_polygons_03
#define mad_space_2p_sikake_01_models_03_vertices meteor_herd_sikake_01_models_03_vertices
#define mad_space_2p_sikake_01_models_model_03 meteor_herd_launcher_attachment_geometry_chunk_model_2
#include "src/STAGE/shared/assets/scene/fixture_models/sikake_01_models.inc"
#undef mad_space_2p_sikake_01_models_sikake_01_128_name
#undef mad_space_2p_sikake_01_models_texture_names
#undef mad_space_2p_sikake_01_models_texture_list
#undef mad_space_2p_sikake_01_models_polygons_01
#undef mad_space_2p_sikake_01_models_01_vertices
#undef mad_space_2p_sikake_01_models_model_01
#undef mad_space_2p_sikake_01_models_polygons_02
#undef mad_space_2p_sikake_01_models_02_vertices
#undef mad_space_2p_sikake_01_models_model_02
#undef mad_space_2p_sikake_01_models_polygons_03
#undef mad_space_2p_sikake_01_models_03_vertices
#undef mad_space_2p_sikake_01_models_model_03
#undef CNK_COLOR_WORDS
#undef CNK_VERTEX_UV
#undef GX_PRIMITIVE
#undef GX_INDEX3

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

u32 security_hall_launcher_attachment_geometry_unsigned_words_1_4 =
ASSET_lbl_32_data_A5748
;
u32 security_hall_launcher_attachment_geometry_unsigned_words_2_4 =
ASSET_lbl_32_data_A574C
;
u32 security_hall_launcher_attachment_geometry_unsigned_words_3_4 =
ASSET_lbl_32_data_A5750
;

CCL_INFO meteor_herd_spring_platform_models_collision_shapes[2] = {
    { 0, 1, 112, 0, 0, { 0.0f, 5.0f, 0.0f }, 10.2f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, 0, 0, { 0.0f, 4.5f, 0.0f }, 2.6f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
};

char meteor_herd_spring_platform_models_sikake_02_128_name[14] __attribute__((aligned(32))) = "sikake_02_128";

char meteor_herd_spring_platform_models_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char meteor_herd_spring_platform_models_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char meteor_herd_spring_platform_models_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char meteor_herd_spring_platform_models_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char meteor_herd_spring_platform_models_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME meteor_herd_spring_platform_models_texture_names[6] = {
#include "assets/stg32D/meteor_herd_spring_platform_models_texture_names.inc"
    { meteor_herd_spring_platform_models_texture_names_fields_0(meteor_herd_spring_platform_models_sikake_02_128_name) },
    { meteor_herd_spring_platform_models_texture_names_fields_1(meteor_herd_spring_platform_models_sikake_03_64_name) },
    { meteor_herd_spring_platform_models_texture_names_fields_2(meteor_herd_spring_platform_models_sikake_06_64_name) },
    { meteor_herd_spring_platform_models_texture_names_fields_3(meteor_herd_spring_platform_models_sikake_11_64_name) },
    { meteor_herd_spring_platform_models_texture_names_fields_4(meteor_herd_spring_platform_models_sikake_17_64_name) },
    { meteor_herd_spring_platform_models_texture_names_fields_5(meteor_herd_spring_platform_models_sikake_21_128_name) },
};

NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/stg32D/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(meteor_herd_spring_platform_models_texture_names)
};

NJS_POINT3 meteor_herd_spring_platform_models_points_01[26] = {
ASSET_meteor_herd_spring_platform_models_points_01
};

NJS_VECTOR meteor_herd_spring_platform_models_vectors_01[26] = {
ASSET_meteor_herd_spring_platform_models_vectors_01
};

NJS_TEX meteor_herd_spring_platform_models_texcoords_01[76] = {
ASSET_meteor_herd_spring_platform_models_texcoords_01
};

GJS_ARRAY meteor_herd_spring_platform_models_01_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_spring_platform_models_01_vertex_arrays.inc"
    { meteor_herd_spring_platform_models_01_vertex_arrays_fields_0(meteor_herd_spring_platform_models_points_01) },
    { meteor_herd_spring_platform_models_01_vertex_arrays_fields_1(meteor_herd_spring_platform_models_vectors_01) },
    { meteor_herd_spring_platform_models_01_vertex_arrays_fields_2(meteor_herd_spring_platform_models_texcoords_01) },
    { meteor_herd_spring_platform_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_01[10] = {
ASSET_meteor_herd_spring_platform_models_ginja_materials_01
};

GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_02[2] = {
ASSET_meteor_herd_spring_platform_models_ginja_materials_02
};

Uint8 meteor_herd_spring_platform_models_byte_stream_01[256] __attribute__((aligned(32))) = {
ASSET_meteor_herd_spring_platform_models_byte_stream_01
};

Uint8 meteor_herd_spring_platform_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_spring_platform_models_byte_stream_02
};

GJS_MESHSET meteor_herd_spring_platform_models_01_opaque_mesh_sets[2] = {
#include "assets/stg32D/meteor_herd_spring_platform_models_01_opaque_mesh_sets.inc"
    { meteor_herd_spring_platform_models_01_opaque_mesh_sets_fields_0(meteor_herd_spring_platform_models_ginja_materials_01, meteor_herd_spring_platform_models_byte_stream_01) },
    { meteor_herd_spring_platform_models_01_opaque_mesh_sets_fields_1(meteor_herd_spring_platform_models_ginja_materials_02, meteor_herd_spring_platform_models_byte_stream_02) },
};

GJS_MODEL meteor_herd_spring_platform_models_01_model = {
#include "assets/stg32D/meteor_herd_spring_platform_models_01_model.inc"
    meteor_herd_spring_platform_models_01_model_fields_0(meteor_herd_spring_platform_models_01_vertex_arrays, NULL, meteor_herd_spring_platform_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT meteor_herd_spring_platform_models_object_01 = {
#include "assets/stg32D/meteor_herd_spring_platform_models_object_01.inc"
    meteor_herd_spring_platform_models_object_01_fields_0(&meteor_herd_spring_platform_models_01_model, NULL, NULL)
};

NJS_POINT3 meteor_herd_spring_platform_models_points_02[6] = {
ASSET_meteor_herd_spring_platform_models_points_02
};

NJS_VECTOR meteor_herd_spring_platform_models_vectors_02[6] = {
ASSET_meteor_herd_spring_platform_models_vectors_02
};

NJS_TEX meteor_herd_spring_platform_models_texcoords_02[12] = {
ASSET_meteor_herd_spring_platform_models_texcoords_02
};

GJS_ARRAY meteor_herd_spring_platform_models_02_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_spring_platform_models_02_vertex_arrays.inc"
    { meteor_herd_spring_platform_models_02_vertex_arrays_fields_0(meteor_herd_spring_platform_models_points_02) },
    { meteor_herd_spring_platform_models_02_vertex_arrays_fields_1(meteor_herd_spring_platform_models_vectors_02) },
    { meteor_herd_spring_platform_models_02_vertex_arrays_fields_2(meteor_herd_spring_platform_models_texcoords_02) },
    { meteor_herd_spring_platform_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_03[10] = {
ASSET_meteor_herd_spring_platform_models_ginja_materials_03
};

Uint8 meteor_herd_spring_platform_models_byte_stream_03[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_spring_platform_models_byte_stream_03
};

GJS_MESHSET meteor_herd_spring_platform_models_02_opaque_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_spring_platform_models_02_opaque_mesh_sets.inc"
    { meteor_herd_spring_platform_models_02_opaque_mesh_sets_fields_0(meteor_herd_spring_platform_models_ginja_materials_03, meteor_herd_spring_platform_models_byte_stream_03) },
};

GJS_MODEL meteor_herd_spring_platform_models_02_model = {
#include "assets/stg32D/meteor_herd_spring_platform_models_02_model.inc"
    meteor_herd_spring_platform_models_02_model_fields_0(meteor_herd_spring_platform_models_02_vertex_arrays, NULL, meteor_herd_spring_platform_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT meteor_herd_spring_platform_models_object_02 = {
#include "assets/stg32D/meteor_herd_spring_platform_models_object_02.inc"
    meteor_herd_spring_platform_models_object_02_fields_0(&meteor_herd_spring_platform_models_02_model, &meteor_herd_spring_platform_models_object_01, NULL)
};

NJS_POINT3 meteor_herd_spring_platform_models_points_03[86] = {
ASSET_meteor_herd_spring_platform_models_points_03
};

NJS_VECTOR meteor_herd_spring_platform_models_vectors_03[86] = {
ASSET_meteor_herd_spring_platform_models_vectors_03
};

NJS_TEX meteor_herd_spring_platform_models_texcoords_03[252] = {
ASSET_meteor_herd_spring_platform_models_texcoords_03
};

GJS_ARRAY meteor_herd_spring_platform_models_03_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_spring_platform_models_03_vertex_arrays.inc"
    { meteor_herd_spring_platform_models_03_vertex_arrays_fields_0(meteor_herd_spring_platform_models_points_03) },
    { meteor_herd_spring_platform_models_03_vertex_arrays_fields_1(meteor_herd_spring_platform_models_vectors_03) },
    { meteor_herd_spring_platform_models_03_vertex_arrays_fields_2(meteor_herd_spring_platform_models_texcoords_03) },
    { meteor_herd_spring_platform_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_04[10] = {
ASSET_meteor_herd_spring_platform_models_ginja_materials_04
};

GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_05[1] = {
ASSET_meteor_herd_spring_platform_models_ginja_materials_05
};

GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_06[1] = {
ASSET_meteor_herd_spring_platform_models_ginja_materials_06
};

GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_07[1] = {
ASSET_meteor_herd_spring_platform_models_ginja_materials_07
};

GJS_MATERIAL meteor_herd_spring_platform_models_ginja_materials_08[1] = {
ASSET_meteor_herd_spring_platform_models_ginja_materials_08
};

Uint8 meteor_herd_spring_platform_models_byte_stream_04[320] __attribute__((aligned(32))) = {
ASSET_meteor_herd_spring_platform_models_byte_stream_04
};

Uint8 meteor_herd_spring_platform_models_byte_stream_05[352] __attribute__((aligned(32))) = {
ASSET_meteor_herd_spring_platform_models_byte_stream_05
};

Uint8 meteor_herd_spring_platform_models_byte_stream_06[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_spring_platform_models_byte_stream_06
};

Uint8 meteor_herd_spring_platform_models_byte_stream_07[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_spring_platform_models_byte_stream_07
};

Uint8 meteor_herd_spring_platform_models_byte_stream_08[320] __attribute__((aligned(32))) = {
ASSET_meteor_herd_spring_platform_models_byte_stream_08
};

GJS_MESHSET meteor_herd_spring_platform_models_03_opaque_mesh_sets[5] = {
#include "assets/stg32D/meteor_herd_spring_platform_models_03_opaque_mesh_sets.inc"
    { meteor_herd_spring_platform_models_03_opaque_mesh_sets_fields_0(meteor_herd_spring_platform_models_ginja_materials_04, meteor_herd_spring_platform_models_byte_stream_04) },
    { meteor_herd_spring_platform_models_03_opaque_mesh_sets_fields_1(meteor_herd_spring_platform_models_ginja_materials_05, meteor_herd_spring_platform_models_byte_stream_05) },
    { meteor_herd_spring_platform_models_03_opaque_mesh_sets_fields_2(meteor_herd_spring_platform_models_ginja_materials_06, meteor_herd_spring_platform_models_byte_stream_06) },
    { meteor_herd_spring_platform_models_03_opaque_mesh_sets_fields_3(meteor_herd_spring_platform_models_ginja_materials_07, meteor_herd_spring_platform_models_byte_stream_07) },
    { meteor_herd_spring_platform_models_03_opaque_mesh_sets_fields_4(meteor_herd_spring_platform_models_ginja_materials_08, meteor_herd_spring_platform_models_byte_stream_08) },
};

GJS_MODEL meteor_herd_spring_platform_models_model_01 = {
#include "assets/stg32D/meteor_herd_spring_platform_models_model_01.inc"
    meteor_herd_spring_platform_models_model_01_fields_0(meteor_herd_spring_platform_models_03_vertex_arrays, NULL, meteor_herd_spring_platform_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/stg32D/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&meteor_herd_spring_platform_models_model_01, &meteor_herd_spring_platform_models_object_02, NULL)
};

NJS_MATERIAL meteor_herd_spring_platform_models_ninja_materials[1] = {
ASSET_meteor_herd_spring_platform_models_ninja_materials
};

Sint16 meteor_herd_spring_platform_models_model_02_mesh_sets_polygon_indices[24] = {
ASSET_meteor_herd_spring_platform_models_model_02_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_spring_platform_models_model_02_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_spring_platform_models_model_02_mesh_sets.inc"
    { meteor_herd_spring_platform_models_model_02_mesh_sets_fields_0(meteor_herd_spring_platform_models_model_02_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_spring_platform_models_points_04[8] = {
ASSET_meteor_herd_spring_platform_models_points_04
};

NJS_VECTOR meteor_herd_spring_platform_models_vectors_04[8] = {
ASSET_meteor_herd_spring_platform_models_vectors_04
};

NJS_MODEL meteor_herd_spring_platform_models_model_02 = {
#include "assets/stg32D/meteor_herd_spring_platform_models_model_02.inc"
    meteor_herd_spring_platform_models_model_02_fields_0(meteor_herd_spring_platform_models_points_04, meteor_herd_spring_platform_models_vectors_04, (NJS_MESHSET*)&meteor_herd_spring_platform_models_model_02_mesh_sets, meteor_herd_spring_platform_models_ninja_materials)
};

NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/stg32D/spring_player_platform_object_02.inc"
    spring_player_platform_object_02_fields_0(&meteor_herd_spring_platform_models_model_02, NULL, NULL)
};
