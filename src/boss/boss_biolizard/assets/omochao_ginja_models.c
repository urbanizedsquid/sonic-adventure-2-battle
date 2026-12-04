#include "assets/boss_last1D/omochao_ginja_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(index0, index1, index2) index0, index1, index2

extern GJS_ARRAY boss_last1_omochao_ginja_models_01_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_omochao_chunk_and_vertex_models_materials[10];

Uint8 boss_last1_omochao_ginja_models_01_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_boss_last1_omochao_ginja_models_01_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_omochao_ginja_models_01_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_01_opaque_mesh_sets.inc"
    { boss_last1_omochao_ginja_models_01_opaque_mesh_sets_fields_0(boss_last1_omochao_chunk_and_vertex_models_materials, boss_last1_omochao_ginja_models_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_omochao_ginja_models_model_01 = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_model_01.inc"
    boss_last1_omochao_ginja_models_model_01_fields_0(boss_last1_omochao_ginja_models_01_vertex_arrays, NULL, boss_last1_omochao_ginja_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT omochao_object_01 = {
#include "assets/boss_last1D/omochao_object_01.inc"
    omochao_object_01_fields_0(&boss_last1_omochao_ginja_models_model_01, NULL, NULL)
};

NJS_POINT3 boss_last1_omochao_ginja_models_positions_01[16] = {
ASSET_boss_last1_omochao_ginja_models_positions_01
};

NJS_VECTOR boss_last1_omochao_ginja_models_vectors_01[16] = {
ASSET_boss_last1_omochao_ginja_models_vectors_01
};

NJS_TEX boss_last1_omochao_ginja_models_uvs_01[62] = {
ASSET_boss_last1_omochao_ginja_models_uvs_01
};

GJS_ARRAY boss_last1_omochao_ginja_models_02_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_02_vertex_arrays.inc"
    { boss_last1_omochao_ginja_models_02_vertex_arrays_fields_0(boss_last1_omochao_ginja_models_positions_01) },
    { boss_last1_omochao_ginja_models_02_vertex_arrays_fields_1(boss_last1_omochao_ginja_models_vectors_01) },
    { boss_last1_omochao_ginja_models_02_vertex_arrays_fields_2(boss_last1_omochao_ginja_models_uvs_01) },
    { boss_last1_omochao_ginja_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_omochao_ginja_models_materials_01[10] = {
ASSET_boss_last1_omochao_ginja_models_materials_01
};

Uint8 boss_last1_omochao_ginja_models_02_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_boss_last1_omochao_ginja_models_02_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_omochao_ginja_models_02_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_02_opaque_mesh_sets.inc"
    { boss_last1_omochao_ginja_models_02_opaque_mesh_sets_fields_0(boss_last1_omochao_ginja_models_materials_01, boss_last1_omochao_ginja_models_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_omochao_ginja_models_model_02 = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_model_02.inc"
    boss_last1_omochao_ginja_models_model_02_fields_0(boss_last1_omochao_ginja_models_02_vertex_arrays, NULL, boss_last1_omochao_ginja_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT omochao_object_02 = {
#include "assets/boss_last1D/omochao_object_02.inc"
    omochao_object_02_fields_0(&boss_last1_omochao_ginja_models_model_02, NULL, &omochao_object_01)
};

NJS_POINT3 boss_last1_omochao_ginja_models_positions_02[14] = {
ASSET_boss_last1_omochao_ginja_models_positions_02
};

NJS_VECTOR boss_last1_omochao_ginja_models_vectors_02[14] = {
ASSET_boss_last1_omochao_ginja_models_vectors_02
};

NJS_TEX boss_last1_omochao_ginja_models_uvs_02[54] = {
ASSET_boss_last1_omochao_ginja_models_uvs_02
};

GJS_ARRAY boss_last1_omochao_ginja_models_03_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_03_vertex_arrays.inc"
    { boss_last1_omochao_ginja_models_03_vertex_arrays_fields_0(boss_last1_omochao_ginja_models_positions_02) },
    { boss_last1_omochao_ginja_models_03_vertex_arrays_fields_1(boss_last1_omochao_ginja_models_vectors_02) },
    { boss_last1_omochao_ginja_models_03_vertex_arrays_fields_2(boss_last1_omochao_ginja_models_uvs_02) },
    { boss_last1_omochao_ginja_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_omochao_ginja_models_materials_02[10] = {
ASSET_boss_last1_omochao_ginja_models_materials_02
};

Uint8 boss_last1_omochao_ginja_models_03_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_boss_last1_omochao_ginja_models_03_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_omochao_ginja_models_03_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_03_opaque_mesh_sets.inc"
    { boss_last1_omochao_ginja_models_03_opaque_mesh_sets_fields_0(boss_last1_omochao_ginja_models_materials_02, boss_last1_omochao_ginja_models_03_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_omochao_ginja_models_model_03 = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_model_03.inc"
    boss_last1_omochao_ginja_models_model_03_fields_0(boss_last1_omochao_ginja_models_03_vertex_arrays, NULL, boss_last1_omochao_ginja_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT omochao_object_03 = {
#include "assets/boss_last1D/omochao_object_03.inc"
    omochao_object_03_fields_0(&boss_last1_omochao_ginja_models_model_03, NULL, &omochao_object_02)
};

NJS_POINT3 boss_last1_omochao_ginja_models_positions_03[16] = {
ASSET_boss_last1_omochao_ginja_models_positions_03
};

NJS_VECTOR boss_last1_omochao_ginja_models_vectors_03[16] = {
ASSET_boss_last1_omochao_ginja_models_vectors_03
};

NJS_TEX boss_last1_omochao_ginja_models_uvs_03[62] = {
ASSET_boss_last1_omochao_ginja_models_uvs_03
};

GJS_ARRAY boss_last1_omochao_ginja_models_04_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_04_vertex_arrays.inc"
    { boss_last1_omochao_ginja_models_04_vertex_arrays_fields_0(boss_last1_omochao_ginja_models_positions_03) },
    { boss_last1_omochao_ginja_models_04_vertex_arrays_fields_1(boss_last1_omochao_ginja_models_vectors_03) },
    { boss_last1_omochao_ginja_models_04_vertex_arrays_fields_2(boss_last1_omochao_ginja_models_uvs_03) },
    { boss_last1_omochao_ginja_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_omochao_ginja_models_materials_03[10] = {
ASSET_boss_last1_omochao_ginja_models_materials_03
};

Uint8 boss_last1_omochao_ginja_models_04_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_boss_last1_omochao_ginja_models_04_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_omochao_ginja_models_04_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_04_opaque_mesh_sets.inc"
    { boss_last1_omochao_ginja_models_04_opaque_mesh_sets_fields_0(boss_last1_omochao_ginja_models_materials_03, boss_last1_omochao_ginja_models_04_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_omochao_ginja_models_model_04 = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_model_04.inc"
    boss_last1_omochao_ginja_models_model_04_fields_0(boss_last1_omochao_ginja_models_04_vertex_arrays, NULL, boss_last1_omochao_ginja_models_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT omochao_object_04 = {
#include "assets/boss_last1D/omochao_object_04.inc"
    omochao_object_04_fields_0(&boss_last1_omochao_ginja_models_model_04, NULL, &omochao_object_03)
};

NJS_POINT3 boss_last1_omochao_ginja_models_positions_04[10] = {
ASSET_boss_last1_omochao_ginja_models_positions_04
};

NJS_VECTOR boss_last1_omochao_ginja_models_vectors_04[10] = {
ASSET_boss_last1_omochao_ginja_models_vectors_04
};

NJS_TEX boss_last1_omochao_ginja_models_uvs_04[10] = {
ASSET_boss_last1_omochao_ginja_models_uvs_04
};

GJS_ARRAY boss_last1_omochao_ginja_models_05_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_05_vertex_arrays.inc"
    { boss_last1_omochao_ginja_models_05_vertex_arrays_fields_0(boss_last1_omochao_ginja_models_positions_04) },
    { boss_last1_omochao_ginja_models_05_vertex_arrays_fields_1(boss_last1_omochao_ginja_models_vectors_04) },
    { boss_last1_omochao_ginja_models_05_vertex_arrays_fields_2(boss_last1_omochao_ginja_models_uvs_04) },
    { boss_last1_omochao_ginja_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_omochao_ginja_models_materials_04[10] = {
ASSET_boss_last1_omochao_ginja_models_materials_04
};

Uint8 boss_last1_omochao_ginja_models_05_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_boss_last1_omochao_ginja_models_05_transparent_mesh_sets_display_list
};

GJS_MESHSET boss_last1_omochao_ginja_models_05_transparent_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_05_transparent_mesh_sets.inc"
    { boss_last1_omochao_ginja_models_05_transparent_mesh_sets_fields_0(boss_last1_omochao_ginja_models_materials_04, boss_last1_omochao_ginja_models_05_transparent_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_omochao_ginja_models_model = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_model.inc"
    boss_last1_omochao_ginja_models_model_fields_0(boss_last1_omochao_ginja_models_05_vertex_arrays, NULL, NULL, boss_last1_omochao_ginja_models_05_transparent_mesh_sets)
};

GJS_OBJECT boss_last1_omochao_ginja_models_object = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_object.inc"
    boss_last1_omochao_ginja_models_object_fields_0(&boss_last1_omochao_ginja_models_model, NULL, NULL)
};

NJS_POINT3 boss_last1_omochao_ginja_models_positions_05[11] = {
ASSET_boss_last1_omochao_ginja_models_positions_05
};

NJS_VECTOR boss_last1_omochao_ginja_models_vectors_05[11] = {
ASSET_boss_last1_omochao_ginja_models_vectors_05
};

NJS_TEX boss_last1_omochao_ginja_models_uvs_05[26] = {
ASSET_boss_last1_omochao_ginja_models_uvs_05
};

GJS_ARRAY boss_last1_omochao_ginja_models_06_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_06_vertex_arrays.inc"
    { boss_last1_omochao_ginja_models_06_vertex_arrays_fields_0(boss_last1_omochao_ginja_models_positions_05) },
    { boss_last1_omochao_ginja_models_06_vertex_arrays_fields_1(boss_last1_omochao_ginja_models_vectors_05) },
    { boss_last1_omochao_ginja_models_06_vertex_arrays_fields_2(boss_last1_omochao_ginja_models_uvs_05) },
    { boss_last1_omochao_ginja_models_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_omochao_ginja_models_materials_05[10] = {
ASSET_boss_last1_omochao_ginja_models_materials_05
};

Uint8 boss_last1_omochao_ginja_models_06_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_boss_last1_omochao_ginja_models_06_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_omochao_ginja_models_06_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_06_opaque_mesh_sets.inc"
    { boss_last1_omochao_ginja_models_06_opaque_mesh_sets_fields_0(boss_last1_omochao_ginja_models_materials_05, boss_last1_omochao_ginja_models_06_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_omochao_ginja_models_model_05 = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_model_05.inc"
    boss_last1_omochao_ginja_models_model_05_fields_0(boss_last1_omochao_ginja_models_06_vertex_arrays, NULL, boss_last1_omochao_ginja_models_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT omochao_object_05 = {
#include "assets/boss_last1D/omochao_object_05.inc"
    omochao_object_05_fields_0(&boss_last1_omochao_ginja_models_model_05, NULL, &boss_last1_omochao_ginja_models_object)
};

NJS_POINT3 boss_last1_omochao_ginja_models_positions_06[40] = {
ASSET_boss_last1_omochao_ginja_models_positions_06
};

NJS_VECTOR boss_last1_omochao_ginja_models_vectors_06[40] = {
ASSET_boss_last1_omochao_ginja_models_vectors_06
};

NJS_TEX boss_last1_omochao_ginja_models_uvs_06[158] = {
ASSET_boss_last1_omochao_ginja_models_uvs_06
};

GJS_ARRAY boss_last1_omochao_ginja_models_07_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_07_vertex_arrays.inc"
    { boss_last1_omochao_ginja_models_07_vertex_arrays_fields_0(boss_last1_omochao_ginja_models_positions_06) },
    { boss_last1_omochao_ginja_models_07_vertex_arrays_fields_1(boss_last1_omochao_ginja_models_vectors_06) },
    { boss_last1_omochao_ginja_models_07_vertex_arrays_fields_2(boss_last1_omochao_ginja_models_uvs_06) },
    { boss_last1_omochao_ginja_models_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_omochao_ginja_models_materials_06[10] = {
ASSET_boss_last1_omochao_ginja_models_materials_06
};

GJS_MATERIAL boss_last1_omochao_ginja_models_materials_07[2] = {
ASSET_boss_last1_omochao_ginja_models_materials_07
};

GJS_MATERIAL boss_last1_omochao_ginja_models_materials_08[2] = {
ASSET_boss_last1_omochao_ginja_models_materials_08
};

Uint8 boss_last1_omochao_ginja_models_07_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_boss_last1_omochao_ginja_models_07_opaque_mesh_sets_display_list
};

Uint8 boss_last1_omochao_ginja_models_07_opaque_mesh_sets_display_list_01[320] __attribute__((aligned(32))) = {
ASSET_boss_last1_omochao_ginja_models_07_opaque_mesh_sets_display_list_01
};

Uint8 boss_last1_omochao_ginja_models_07_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_boss_last1_omochao_ginja_models_07_opaque_mesh_sets_display_list_02
};

GJS_MESHSET boss_last1_omochao_ginja_models_07_opaque_mesh_sets[3] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_07_opaque_mesh_sets.inc"
    { boss_last1_omochao_ginja_models_07_opaque_mesh_sets_fields_0(boss_last1_omochao_ginja_models_materials_06, boss_last1_omochao_ginja_models_07_opaque_mesh_sets_display_list) },
    { boss_last1_omochao_ginja_models_07_opaque_mesh_sets_fields_1(boss_last1_omochao_ginja_models_materials_07, boss_last1_omochao_ginja_models_07_opaque_mesh_sets_display_list_01) },
    { boss_last1_omochao_ginja_models_07_opaque_mesh_sets_fields_2(boss_last1_omochao_ginja_models_materials_08, boss_last1_omochao_ginja_models_07_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL boss_last1_omochao_ginja_models_model_06 = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_model_06.inc"
    boss_last1_omochao_ginja_models_model_06_fields_0(boss_last1_omochao_ginja_models_07_vertex_arrays, NULL, boss_last1_omochao_ginja_models_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT omochao_object_06 = {
#include "assets/boss_last1D/omochao_object_06.inc"
    omochao_object_06_fields_0(&boss_last1_omochao_ginja_models_model_06, &omochao_object_05, &omochao_object_04)
};

NJS_POINT3 boss_last1_omochao_ginja_models_positions_07[17] = {
ASSET_boss_last1_omochao_ginja_models_positions_07
};

NJS_VECTOR boss_last1_omochao_ginja_models_vectors_07[17] = {
ASSET_boss_last1_omochao_ginja_models_vectors_07
};

NJS_TEX boss_last1_omochao_ginja_models_uvs_07[39] = {
ASSET_boss_last1_omochao_ginja_models_uvs_07
};

GJS_ARRAY boss_last1_omochao_ginja_models_08_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_08_vertex_arrays.inc"
    { boss_last1_omochao_ginja_models_08_vertex_arrays_fields_0(boss_last1_omochao_ginja_models_positions_07) },
    { boss_last1_omochao_ginja_models_08_vertex_arrays_fields_1(boss_last1_omochao_ginja_models_vectors_07) },
    { boss_last1_omochao_ginja_models_08_vertex_arrays_fields_2(boss_last1_omochao_ginja_models_uvs_07) },
    { boss_last1_omochao_ginja_models_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_omochao_ginja_models_materials_09[10] = {
ASSET_boss_last1_omochao_ginja_models_materials_09
};

Uint8 boss_last1_omochao_ginja_models_08_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_boss_last1_omochao_ginja_models_08_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_omochao_ginja_models_08_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_08_opaque_mesh_sets.inc"
    { boss_last1_omochao_ginja_models_08_opaque_mesh_sets_fields_0(boss_last1_omochao_ginja_models_materials_09, boss_last1_omochao_ginja_models_08_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_omochao_ginja_models_model_07 = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_model_07.inc"
    boss_last1_omochao_ginja_models_model_07_fields_0(boss_last1_omochao_ginja_models_08_vertex_arrays, NULL, boss_last1_omochao_ginja_models_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT omochao_object_07 = {
#include "assets/boss_last1D/omochao_object_07.inc"
    omochao_object_07_fields_0(&boss_last1_omochao_ginja_models_model_07, NULL, &omochao_object_06)
};

NJS_POINT3 boss_last1_omochao_ginja_models_positions_08[22] = {
ASSET_boss_last1_omochao_ginja_models_positions_08
};

NJS_VECTOR boss_last1_omochao_ginja_models_vectors_08[22] = {
ASSET_boss_last1_omochao_ginja_models_vectors_08
};

NJS_TEX boss_last1_omochao_ginja_models_uvs_08[57] = {
ASSET_boss_last1_omochao_ginja_models_uvs_08
};

GJS_ARRAY boss_last1_omochao_ginja_models_09_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_09_vertex_arrays.inc"
    { boss_last1_omochao_ginja_models_09_vertex_arrays_fields_0(boss_last1_omochao_ginja_models_positions_08) },
    { boss_last1_omochao_ginja_models_09_vertex_arrays_fields_1(boss_last1_omochao_ginja_models_vectors_08) },
    { boss_last1_omochao_ginja_models_09_vertex_arrays_fields_2(boss_last1_omochao_ginja_models_uvs_08) },
    { boss_last1_omochao_ginja_models_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_omochao_ginja_models_materials_10[10] = {
ASSET_boss_last1_omochao_ginja_models_materials_10
};

Uint8 boss_last1_omochao_ginja_models_09_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_boss_last1_omochao_ginja_models_09_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_omochao_ginja_models_09_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_09_opaque_mesh_sets.inc"
    { boss_last1_omochao_ginja_models_09_opaque_mesh_sets_fields_0(boss_last1_omochao_ginja_models_materials_10, boss_last1_omochao_ginja_models_09_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_omochao_ginja_models_model_08 = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_model_08.inc"
    boss_last1_omochao_ginja_models_model_08_fields_0(boss_last1_omochao_ginja_models_09_vertex_arrays, NULL, boss_last1_omochao_ginja_models_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT omochao_object_08 = {
#include "assets/boss_last1D/omochao_object_08.inc"
    omochao_object_08_fields_0(&boss_last1_omochao_ginja_models_model_08, &omochao_object_07, NULL)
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

#include "assets/boss_last1D/omochao_ginja_models_part_02.inc"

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
extern NJS_TEXLIST boss_last1_kiran_textures_texture_list;
extern NJS_TEXLIST al_fast_animated_particle_textures;

char boss_last1_omochao_render_sikake_24_64_name[] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME boss_last1_omochao_render_texture_names[1] = {
#include "assets/boss_last1D/boss_last1_omochao_render_texture_names.inc"
    { boss_last1_omochao_render_texture_names_fields_0(boss_last1_omochao_render_sikake_24_64_name) },
};

NJS_TEXLIST boss_last1_omochao_render_texture_list = {
#include "assets/boss_last1D/boss_last1_omochao_render_texture_list.inc"
    boss_last1_omochao_render_texture_list_fields_0(boss_last1_omochao_render_texture_names)
};

ActorRibbonConfig omochao_ribbon_config = {
#include "assets/boss_last1D/omochao_ribbon_config.inc"
    omochao_ribbon_config_fields_0(&boss_last1_omochao_render_texture_list)
};

NJS_TEXLIST *boss_last1_omochao_render_texture_list_table[5] = {
#include "assets/boss_last1D/boss_last1_omochao_render_texture_list_table.inc"
    boss_last1_omochao_render_texture_list_table_fields_0(&OmochaoActorTextureList, &boss_last1_kiran_textures_texture_list, &al_fast_animated_particle_textures, &boss_last1_omochao_render_texture_list),
};

ModelRenderInfo omochao_render_bindings[9] = {
#include "assets/boss_last1D/omochao_word_values.inc"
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

char boss_last1_omochao_render_mhsys_name[] __attribute__((aligned(4))) = "mhsys";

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
