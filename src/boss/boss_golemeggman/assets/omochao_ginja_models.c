#include "assets/Boss_GolemED/omochao_ginja_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(index0, index1, index2) index0, index1, index2

extern GJS_ARRAY egg_golem_eggman_omochao_ginja_models_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_eggman_omochao_chunk_and_vertex_models_geometry_materials[10];

Uint8 egg_golem_eggman_omochao_ginja_models_geometry_meshes_1_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET egg_golem_eggman_omochao_ginja_models_geometry_meshes_1[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_meshes_1.inc"
    { egg_golem_eggman_omochao_ginja_models_geometry_meshes_1_fields_0(egg_golem_eggman_omochao_chunk_and_vertex_models_geometry_materials, egg_golem_eggman_omochao_ginja_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL egg_golem_eggman_omochao_ginja_models_geometry_model_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_model_1.inc"
    egg_golem_eggman_omochao_ginja_models_geometry_model_1_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_model_1_vertex_arrays, NULL, egg_golem_eggman_omochao_ginja_models_geometry_meshes_1, NULL)
};

GJS_OBJECT omochao_object_01 = {
#include "assets/Boss_GolemED/omochao_object_01.inc"
    omochao_object_01_fields_0(&egg_golem_eggman_omochao_ginja_models_geometry_model_1, NULL, NULL)
};

NJS_POINT3 egg_golem_eggman_omochao_ginja_models_points_1[16] = {
ASSET_egg_golem_eggman_omochao_ginja_models_points_1
};

NJS_VECTOR egg_golem_eggman_omochao_ginja_models_vectors_1[16] = {
ASSET_egg_golem_eggman_omochao_ginja_models_vectors_1
};

NJS_TEX egg_golem_eggman_omochao_ginja_models_textures_1[62] = {
ASSET_egg_golem_eggman_omochao_ginja_models_textures_1
};

GJS_ARRAY egg_golem_eggman_omochao_ginja_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/Boss_GolemED/egg_golem/eggman_omochao_ginja_models_geometry_model_2_vertex_arrays.inc"
    eggman_omochao_ginja_models_geometry_model_2_vertex_arrays_fields_0(egg_golem_eggman_omochao_ginja_models_points_1, egg_golem_eggman_omochao_ginja_models_vectors_1, egg_golem_eggman_omochao_ginja_models_textures_1),
};

GJS_MATERIAL egg_golem_eggman_omochao_ginja_models_geometry_materials_1[10] = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_materials_1
};

Uint8 egg_golem_eggman_omochao_ginja_models_geometry_meshes_2_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET egg_golem_eggman_omochao_ginja_models_geometry_meshes_2[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_meshes_2.inc"
    { egg_golem_eggman_omochao_ginja_models_geometry_meshes_2_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_materials_1, egg_golem_eggman_omochao_ginja_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL egg_golem_eggman_omochao_ginja_models_geometry_model_2 = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_model_2.inc"
    egg_golem_eggman_omochao_ginja_models_geometry_model_2_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_model_2_vertex_arrays, NULL, egg_golem_eggman_omochao_ginja_models_geometry_meshes_2, NULL)
};

GJS_OBJECT omochao_object_02 = {
#include "assets/Boss_GolemED/omochao_object_02.inc"
    omochao_object_02_fields_0(&egg_golem_eggman_omochao_ginja_models_geometry_model_2, NULL, &omochao_object_01)
};

NJS_POINT3 egg_golem_eggman_omochao_ginja_models_points_2[14] = {
ASSET_egg_golem_eggman_omochao_ginja_models_points_2
};

NJS_VECTOR egg_golem_eggman_omochao_ginja_models_vectors_2[14] = {
ASSET_egg_golem_eggman_omochao_ginja_models_vectors_2
};

NJS_TEX egg_golem_eggman_omochao_ginja_models_textures_2[54] = {
ASSET_egg_golem_eggman_omochao_ginja_models_textures_2
};

GJS_ARRAY egg_golem_eggman_omochao_ginja_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/Boss_GolemED/egg_golem/eggman_omochao_ginja_models_geometry_model_3_vertex_arrays.inc"
    eggman_omochao_ginja_models_geometry_model_3_vertex_arrays_fields_0(egg_golem_eggman_omochao_ginja_models_points_2, egg_golem_eggman_omochao_ginja_models_vectors_2, egg_golem_eggman_omochao_ginja_models_textures_2),
};

GJS_MATERIAL egg_golem_eggman_omochao_ginja_models_geometry_materials_2[10] = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_materials_2
};

Uint8 egg_golem_eggman_omochao_ginja_models_geometry_meshes_3_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET egg_golem_eggman_omochao_ginja_models_geometry_meshes_3[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_meshes_3.inc"
    { egg_golem_eggman_omochao_ginja_models_geometry_meshes_3_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_materials_2, egg_golem_eggman_omochao_ginja_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL egg_golem_eggman_omochao_ginja_models_geometry_model_3 = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_model_3.inc"
    egg_golem_eggman_omochao_ginja_models_geometry_model_3_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_model_3_vertex_arrays, NULL, egg_golem_eggman_omochao_ginja_models_geometry_meshes_3, NULL)
};

GJS_OBJECT omochao_object_03 = {
#include "assets/Boss_GolemED/omochao_object_03.inc"
    omochao_object_03_fields_0(&egg_golem_eggman_omochao_ginja_models_geometry_model_3, NULL, &omochao_object_02)
};

NJS_POINT3 egg_golem_eggman_omochao_ginja_models_points_3[16] = {
ASSET_egg_golem_eggman_omochao_ginja_models_points_3
};

NJS_VECTOR egg_golem_eggman_omochao_ginja_models_vectors_3[16] = {
ASSET_egg_golem_eggman_omochao_ginja_models_vectors_3
};

NJS_TEX egg_golem_eggman_omochao_ginja_models_textures_3[62] = {
ASSET_egg_golem_eggman_omochao_ginja_models_textures_3
};

GJS_ARRAY egg_golem_eggman_omochao_ginja_models_geometry_model_4_vertex_arrays[4] = {
#include "assets/Boss_GolemED/egg_golem/eggman_omochao_ginja_models_geometry_model_4_vertex_arrays.inc"
    eggman_omochao_ginja_models_geometry_model_4_vertex_arrays_fields_0(egg_golem_eggman_omochao_ginja_models_points_3, egg_golem_eggman_omochao_ginja_models_vectors_3, egg_golem_eggman_omochao_ginja_models_textures_3),
};

GJS_MATERIAL egg_golem_eggman_omochao_ginja_models_geometry_materials_3[10] = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_materials_3
};

Uint8 egg_golem_eggman_omochao_ginja_models_geometry_meshes_4_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_meshes_4_1_display_list
};

GJS_MESHSET egg_golem_eggman_omochao_ginja_models_geometry_meshes_4[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_meshes_4.inc"
    { egg_golem_eggman_omochao_ginja_models_geometry_meshes_4_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_materials_3, egg_golem_eggman_omochao_ginja_models_geometry_meshes_4_1_display_list) },
};

GJS_MODEL egg_golem_eggman_omochao_ginja_models_geometry_model_4 = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_model_4.inc"
    egg_golem_eggman_omochao_ginja_models_geometry_model_4_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_model_4_vertex_arrays, NULL, egg_golem_eggman_omochao_ginja_models_geometry_meshes_4, NULL)
};

GJS_OBJECT omochao_object_04 = {
#include "assets/Boss_GolemED/omochao_object_04.inc"
    omochao_object_04_fields_0(&egg_golem_eggman_omochao_ginja_models_geometry_model_4, NULL, &omochao_object_03)
};

NJS_POINT3 egg_golem_eggman_omochao_ginja_models_points_4[10] = {
ASSET_egg_golem_eggman_omochao_ginja_models_points_4
};

NJS_VECTOR egg_golem_eggman_omochao_ginja_models_vectors_4[10] = {
ASSET_egg_golem_eggman_omochao_ginja_models_vectors_4
};

NJS_TEX egg_golem_eggman_omochao_ginja_models_textures_4[10] = {
ASSET_egg_golem_eggman_omochao_ginja_models_textures_4
};

GJS_ARRAY egg_golem_eggman_omochao_ginja_models_geometry_object_model_vertex_arrays[4] = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao/ginja_models_geometry_object_model_vertex_arrays.inc"
    ginja_models_geometry_object_model_vertex_arrays_fields_0(egg_golem_eggman_omochao_ginja_models_points_4, egg_golem_eggman_omochao_ginja_models_vectors_4, egg_golem_eggman_omochao_ginja_models_textures_4),
};

GJS_MATERIAL egg_golem_eggman_omochao_ginja_models_geometry_materials_4[10] = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_materials_4
};

Uint8 egg_golem_eggman_omochao_ginja_models_geometry_meshes_5_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_meshes_5_1_display_list
};

GJS_MESHSET egg_golem_eggman_omochao_ginja_models_geometry_meshes_5[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_meshes_5.inc"
    { egg_golem_eggman_omochao_ginja_models_geometry_meshes_5_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_materials_4, egg_golem_eggman_omochao_ginja_models_geometry_meshes_5_1_display_list) },
};

GJS_MODEL egg_golem_eggman_omochao_ginja_models_geometry_object_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_object_model.inc"
    egg_golem_eggman_omochao_ginja_models_geometry_object_model_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_object_model_vertex_arrays, NULL, NULL, egg_golem_eggman_omochao_ginja_models_geometry_meshes_5)
};

GJS_OBJECT egg_golem_eggman_omochao_ginja_models_geometry_object = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_object.inc"
    egg_golem_eggman_omochao_ginja_models_geometry_object_fields_0(&egg_golem_eggman_omochao_ginja_models_geometry_object_model, NULL, NULL)
};

NJS_POINT3 egg_golem_eggman_omochao_ginja_models_points_5[11] = {
ASSET_egg_golem_eggman_omochao_ginja_models_points_5
};

NJS_VECTOR egg_golem_eggman_omochao_ginja_models_vectors_5[11] = {
ASSET_egg_golem_eggman_omochao_ginja_models_vectors_5
};

NJS_TEX egg_golem_eggman_omochao_ginja_models_textures_5[26] = {
ASSET_egg_golem_eggman_omochao_ginja_models_textures_5
};

GJS_ARRAY egg_golem_eggman_omochao_ginja_models_geometry_model_6_vertex_arrays[4] = {
#include "assets/Boss_GolemED/egg_golem/eggman_omochao_ginja_models_geometry_model_6_vertex_arrays.inc"
    eggman_omochao_ginja_models_geometry_model_6_vertex_arrays_fields_0(egg_golem_eggman_omochao_ginja_models_points_5, egg_golem_eggman_omochao_ginja_models_vectors_5, egg_golem_eggman_omochao_ginja_models_textures_5),
};

GJS_MATERIAL egg_golem_eggman_omochao_ginja_models_geometry_materials_5[10] = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_materials_5
};

Uint8 egg_golem_eggman_omochao_ginja_models_geometry_meshes_6_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_meshes_6_1_display_list
};

GJS_MESHSET egg_golem_eggman_omochao_ginja_models_geometry_meshes_6[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_meshes_6.inc"
    { egg_golem_eggman_omochao_ginja_models_geometry_meshes_6_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_materials_5, egg_golem_eggman_omochao_ginja_models_geometry_meshes_6_1_display_list) },
};

GJS_MODEL egg_golem_eggman_omochao_ginja_models_geometry_model_6 = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_model_6.inc"
    egg_golem_eggman_omochao_ginja_models_geometry_model_6_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_model_6_vertex_arrays, NULL, egg_golem_eggman_omochao_ginja_models_geometry_meshes_6, NULL)
};

GJS_OBJECT omochao_object_05 = {
#include "assets/Boss_GolemED/omochao_object_05.inc"
    omochao_object_05_fields_0(&egg_golem_eggman_omochao_ginja_models_geometry_model_6, NULL, &egg_golem_eggman_omochao_ginja_models_geometry_object)
};

NJS_POINT3 egg_golem_eggman_omochao_ginja_models_points_6[40] = {
ASSET_egg_golem_eggman_omochao_ginja_models_points_6
};

NJS_VECTOR egg_golem_eggman_omochao_ginja_models_vectors_6[40] = {
ASSET_egg_golem_eggman_omochao_ginja_models_vectors_6
};

NJS_TEX egg_golem_eggman_omochao_ginja_models_textures_6[158] = {
ASSET_egg_golem_eggman_omochao_ginja_models_textures_6
};

GJS_ARRAY egg_golem_eggman_omochao_ginja_models_geometry_model_7_vertex_arrays[4] = {
#include "assets/Boss_GolemED/egg_golem/eggman_omochao_ginja_models_geometry_model_7_vertex_arrays.inc"
    eggman_omochao_ginja_models_geometry_model_7_vertex_arrays_fields_0(egg_golem_eggman_omochao_ginja_models_points_6, egg_golem_eggman_omochao_ginja_models_vectors_6, egg_golem_eggman_omochao_ginja_models_textures_6),
};

GJS_MATERIAL egg_golem_eggman_omochao_ginja_models_geometry_materials_6[10] = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_materials_6
};

GJS_MATERIAL egg_golem_eggman_omochao_ginja_models_geometry_materials_7[2] = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_materials_7
};

GJS_MATERIAL egg_golem_eggman_omochao_ginja_models_geometry_materials_8[2] = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_materials_8
};

Uint8 egg_golem_eggman_omochao_ginja_models_geometry_meshes_7_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_meshes_7_1_display_list
};

Uint8 egg_golem_eggman_omochao_ginja_models_geometry_meshes_7_2_display_list[320] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_meshes_7_2_display_list
};

Uint8 egg_golem_eggman_omochao_ginja_models_geometry_meshes_7_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_meshes_7_3_display_list
};

GJS_MESHSET egg_golem_eggman_omochao_ginja_models_geometry_meshes_7[3] = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_meshes_7.inc"
    { egg_golem_eggman_omochao_ginja_models_geometry_meshes_7_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_materials_6, egg_golem_eggman_omochao_ginja_models_geometry_meshes_7_1_display_list) },
    { egg_golem_eggman_omochao_ginja_models_geometry_meshes_7_fields_1(egg_golem_eggman_omochao_ginja_models_geometry_materials_7, egg_golem_eggman_omochao_ginja_models_geometry_meshes_7_2_display_list) },
    { egg_golem_eggman_omochao_ginja_models_geometry_meshes_7_fields_2(egg_golem_eggman_omochao_ginja_models_geometry_materials_8, egg_golem_eggman_omochao_ginja_models_geometry_meshes_7_3_display_list) },
};

GJS_MODEL egg_golem_eggman_omochao_ginja_models_geometry_model_7 = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_model_7.inc"
    egg_golem_eggman_omochao_ginja_models_geometry_model_7_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_model_7_vertex_arrays, NULL, egg_golem_eggman_omochao_ginja_models_geometry_meshes_7, NULL)
};

GJS_OBJECT omochao_object_06 = {
#include "assets/Boss_GolemED/omochao_object_06.inc"
    omochao_object_06_fields_0(&egg_golem_eggman_omochao_ginja_models_geometry_model_7, &omochao_object_05, &omochao_object_04)
};

NJS_POINT3 egg_golem_eggman_omochao_ginja_models_points_7[17] = {
ASSET_egg_golem_eggman_omochao_ginja_models_points_7
};

NJS_VECTOR egg_golem_eggman_omochao_ginja_models_vectors_7[17] = {
ASSET_egg_golem_eggman_omochao_ginja_models_vectors_7
};

NJS_TEX egg_golem_eggman_omochao_ginja_models_textures_7[39] = {
ASSET_egg_golem_eggman_omochao_ginja_models_textures_7
};

GJS_ARRAY egg_golem_eggman_omochao_ginja_models_geometry_model_8_vertex_arrays[4] = {
#include "assets/Boss_GolemED/egg_golem/eggman_omochao_ginja_models_geometry_model_8_vertex_arrays.inc"
    eggman_omochao_ginja_models_geometry_model_8_vertex_arrays_fields_0(egg_golem_eggman_omochao_ginja_models_points_7, egg_golem_eggman_omochao_ginja_models_vectors_7, egg_golem_eggman_omochao_ginja_models_textures_7),
};

GJS_MATERIAL egg_golem_eggman_omochao_ginja_models_geometry_materials_9[10] = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_materials_9
};

Uint8 egg_golem_eggman_omochao_ginja_models_geometry_meshes_8_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_meshes_8_1_display_list
};

GJS_MESHSET egg_golem_eggman_omochao_ginja_models_geometry_meshes_8[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_meshes_8.inc"
    { egg_golem_eggman_omochao_ginja_models_geometry_meshes_8_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_materials_9, egg_golem_eggman_omochao_ginja_models_geometry_meshes_8_1_display_list) },
};

GJS_MODEL egg_golem_eggman_omochao_ginja_models_geometry_model_8 = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_model_8.inc"
    egg_golem_eggman_omochao_ginja_models_geometry_model_8_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_model_8_vertex_arrays, NULL, egg_golem_eggman_omochao_ginja_models_geometry_meshes_8, NULL)
};

GJS_OBJECT omochao_object_07 = {
#include "assets/Boss_GolemED/omochao_object_07.inc"
    omochao_object_07_fields_0(&egg_golem_eggman_omochao_ginja_models_geometry_model_8, NULL, &omochao_object_06)
};

NJS_POINT3 egg_golem_eggman_omochao_ginja_models_points_8[22] = {
ASSET_egg_golem_eggman_omochao_ginja_models_points_8
};

NJS_VECTOR egg_golem_eggman_omochao_ginja_models_vectors_8[22] = {
ASSET_egg_golem_eggman_omochao_ginja_models_vectors_8
};

NJS_TEX egg_golem_eggman_omochao_ginja_models_textures_8[57] = {
ASSET_egg_golem_eggman_omochao_ginja_models_textures_8
};

GJS_ARRAY egg_golem_eggman_omochao_ginja_models_geometry_model_9_vertex_arrays[4] = {
#include "assets/Boss_GolemED/egg_golem/eggman_omochao_ginja_models_geometry_model_9_vertex_arrays.inc"
    eggman_omochao_ginja_models_geometry_model_9_vertex_arrays_fields_0(egg_golem_eggman_omochao_ginja_models_points_8, egg_golem_eggman_omochao_ginja_models_vectors_8, egg_golem_eggman_omochao_ginja_models_textures_8),
};

GJS_MATERIAL egg_golem_eggman_omochao_ginja_models_geometry_materials_10[10] = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_materials_10
};

Uint8 egg_golem_eggman_omochao_ginja_models_geometry_meshes_9_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_omochao_ginja_models_geometry_meshes_9_1_display_list
};

GJS_MESHSET egg_golem_eggman_omochao_ginja_models_geometry_meshes_9[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_meshes_9.inc"
    { egg_golem_eggman_omochao_ginja_models_geometry_meshes_9_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_materials_10, egg_golem_eggman_omochao_ginja_models_geometry_meshes_9_1_display_list) },
};

GJS_MODEL egg_golem_eggman_omochao_ginja_models_geometry_model_9 = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_ginja_models_geometry_model_9.inc"
    egg_golem_eggman_omochao_ginja_models_geometry_model_9_fields_0(egg_golem_eggman_omochao_ginja_models_geometry_model_9_vertex_arrays, NULL, egg_golem_eggman_omochao_ginja_models_geometry_meshes_9, NULL)
};

GJS_OBJECT omochao_object_08 = {
#include "assets/Boss_GolemED/omochao_object_08.inc"
    omochao_object_08_fields_0(&egg_golem_eggman_omochao_ginja_models_geometry_model_9, &omochao_object_07, NULL)
};

/* Shared Omochao movement and animation values. */
f32 omochao_float_01 =
ASSET_omochao_float_01
;
f32 omochao_float_02 =
ASSET_omochao_float_02
;
f32 omochao_float_03 =
ASSET_omochao_float_03
;
u32 omochao_unsigned_word_01 =
ASSET_omochao_unsigned_word_01
;
u32 omochao_unsigned_word_02 =
ASSET_omochao_unsigned_word_02
;
u32 omochao_unsigned_word_03 =
ASSET_omochao_unsigned_word_03
;
u32 omochao_unsigned_word_04 =
ASSET_omochao_unsigned_word_04
;
f32 omochao_float_04 =
ASSET_omochao_float_04
;
f32 omochao_float_05 =
ASSET_omochao_float_05
;
f32 omochao_float_06 =
ASSET_omochao_float_06
;
f32 omochao_float_07 =
ASSET_omochao_float_07
;

#include "assets/Boss_GolemED/omochao_render.inc"

#include <samt/core.h>
#include <common/model_render_info.h>

typedef struct ActorRibbonConfig {
    u32 flags;
    f32 widthStart;
    f32 widthEnd;
    u32 colorStart;
    u32 colorEnd;
    NJS_TEXLIST *textures;
    u32 textureId;
} ActorRibbonConfig;
size_assert(ActorRibbonConfig, 0x1C);

extern NJS_TEXLIST OmochaoActorTextureList;
extern NJS_TEXLIST stageSparkParticleTextureList;
extern NJS_TEXLIST al_fast_animated_particle_textures;

char egg_golem_eggman_sikake_24_64_label_3[] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME egg_golem_eggman_omochao_render_resources_texture_list_names[1] = {
    { egg_golem_eggman_sikake_24_64_label_3, 0, 0 },
};

NJS_TEXLIST egg_golem_eggman_omochao_render_resources_texture_list = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_render_resources_texture_list.inc"
    egg_golem_eggman_omochao_render_resources_texture_list_fields_0(egg_golem_eggman_omochao_render_resources_texture_list_names)
};

ActorRibbonConfig omochao_ribbon_config = {
#include "assets/Boss_GolemED/omochao_ribbon_config.inc"
    omochao_ribbon_config_fields_0(&egg_golem_eggman_omochao_render_resources_texture_list)
};

NJS_TEXLIST *egg_golem_eggman_omochao_render_resources_texture_lists[5] = {
#include "assets/Boss_GolemED/egg_golem_eggman_omochao_render_resources_texture_lists.inc"
    egg_golem_eggman_omochao_render_resources_texture_lists_fields_0(&OmochaoActorTextureList, &stageSparkParticleTextureList, &al_fast_animated_particle_textures, &egg_golem_eggman_omochao_render_resources_texture_list),
};

ModelRenderInfo omochao_render_bindings[9] = {
#include "assets/Boss_GolemED/omochao_word_values.inc"
    { omochao_word_values_fields_0(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_1(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_2(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_3(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_4(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_5(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_6(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_7(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_8(&OmochaoActorTextureList, NULL) },
};

s32 omochao_signed_word_01 =
ASSET_omochao_signed_word_01
;
s32 omochao_signed_word_02 =
ASSET_omochao_signed_word_02
;

char egg_golem_eggman_mhsys_text[] __attribute__((aligned(4))) = "mhsys";

s32 omochao_signed_word_03[2] = {
ASSET_omochao_signed_word_03
};
s32 omochao_signed_word_04 =
ASSET_omochao_signed_word_04
;
s32 omochao_signed_word_05 =
ASSET_omochao_signed_word_05
;
f32 omochao_float_08 =
ASSET_omochao_float_08
;

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

char omochao_characters_01[39] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";
