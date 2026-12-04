#include "assets/stg55D/stage_effect_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char lost_colony_2p_stage_effect_et64_3_name[7] __attribute__((aligned(4))) = "et64_3";

char TextureNameMiu128Cg005[13] __attribute__((aligned(4))) = "miu128_cg005";

char TextureNameMiu128Cg016[13] __attribute__((aligned(4))) = "miu128_cg016";

char TextureNameMiu256Cg001[13] __attribute__((aligned(4))) = "miu256_cg001";

char TextureNameMiu64Cg005[12] __attribute__((aligned(4))) = "miu64_cg005";

char lost_colony_2p_stage_effect_miu64_cg006_name[12] __attribute__((aligned(4))) = "miu64_cg006";

char lost_colony_2p_stage_effect_miu64_cg010_name[12] __attribute__((aligned(4))) = "miu64_cg010";

char lost_colony_2p_stage_effect_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME lost_colony_2p_stage_effect_01_texture_names[8] = {
#include "assets/stg55D/lost_colony_2p_stage_effect_01_texture_names.inc"
    { lost_colony_2p_stage_effect_01_texture_names_fields_0(lost_colony_2p_stage_effect_et64_3_name) },
    { lost_colony_2p_stage_effect_01_texture_names_fields_1(TextureNameMiu128Cg005) },
    { lost_colony_2p_stage_effect_01_texture_names_fields_2(TextureNameMiu128Cg016) },
    { lost_colony_2p_stage_effect_01_texture_names_fields_3(TextureNameMiu256Cg001) },
    { lost_colony_2p_stage_effect_01_texture_names_fields_4(TextureNameMiu64Cg005) },
    { lost_colony_2p_stage_effect_01_texture_names_fields_5(lost_colony_2p_stage_effect_miu64_cg006_name) },
    { lost_colony_2p_stage_effect_01_texture_names_fields_6(lost_colony_2p_stage_effect_miu64_cg010_name) },
    { lost_colony_2p_stage_effect_01_texture_names_fields_7(lost_colony_2p_stage_effect_miu64_cg020_name) },
};

NJS_TEXLIST lost_colony_2p_stage_effect_texture_list_01 = {
#include "assets/stg55D/lost_colony_2p_stage_effect_texture_list_01.inc"
    lost_colony_2p_stage_effect_texture_list_01_fields_0(lost_colony_2p_stage_effect_01_texture_names)
};

NJS_POINT3 lost_colony_2p_stage_effect_points_01[105] = {
ASSET_lost_colony_2p_stage_effect_points_01
};

NJS_VECTOR lost_colony_2p_stage_effect_vectors_01[105] = {
ASSET_lost_colony_2p_stage_effect_vectors_01
};

NJS_TEX lost_colony_2p_stage_effect_texcoords_01[200] = {
ASSET_lost_colony_2p_stage_effect_texcoords_01
};

GJS_ARRAY lost_colony_2p_stage_effect_01_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_stage_effect_01_vertex_arrays.inc"
    { lost_colony_2p_stage_effect_01_vertex_arrays_fields_0(lost_colony_2p_stage_effect_points_01) },
    { lost_colony_2p_stage_effect_01_vertex_arrays_fields_1(lost_colony_2p_stage_effect_vectors_01) },
    { lost_colony_2p_stage_effect_01_vertex_arrays_fields_2(lost_colony_2p_stage_effect_texcoords_01) },
    { lost_colony_2p_stage_effect_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_stage_effect_ginja_materials_01[10] = {
ASSET_lost_colony_2p_stage_effect_ginja_materials_01
};

GJS_MATERIAL lost_colony_2p_stage_effect_ginja_materials_02[1] = {
ASSET_lost_colony_2p_stage_effect_ginja_materials_02
};

GJS_MATERIAL lost_colony_2p_stage_effect_ginja_materials_03[1] = {
ASSET_lost_colony_2p_stage_effect_ginja_materials_03
};

GJS_MATERIAL lost_colony_2p_stage_effect_ginja_materials_04[1] = {
ASSET_lost_colony_2p_stage_effect_ginja_materials_04
};

GJS_MATERIAL lost_colony_2p_stage_effect_ginja_materials_05[1] = {
ASSET_lost_colony_2p_stage_effect_ginja_materials_05
};

GJS_MATERIAL lost_colony_2p_stage_effect_ginja_materials_06[1] = {
ASSET_lost_colony_2p_stage_effect_ginja_materials_06
};

GJS_MATERIAL lost_colony_2p_stage_effect_ginja_materials_07[1] = {
ASSET_lost_colony_2p_stage_effect_ginja_materials_07
};

Uint8 lost_colony_2p_stage_effect_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_stage_effect_byte_stream_01
};

Uint8 lost_colony_2p_stage_effect_byte_stream_02[288] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_stage_effect_byte_stream_02
};

Uint8 lost_colony_2p_stage_effect_byte_stream_03[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_stage_effect_byte_stream_03
};

Uint8 lost_colony_2p_stage_effect_byte_stream_04[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_stage_effect_byte_stream_04
};

Uint8 lost_colony_2p_stage_effect_byte_stream_05[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_stage_effect_byte_stream_05
};

Uint8 lost_colony_2p_stage_effect_byte_stream_06[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_stage_effect_byte_stream_06
};

Uint8 lost_colony_2p_stage_effect_byte_stream_07[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_stage_effect_byte_stream_07
};

GJS_MESHSET lost_colony_2p_stage_effect_01_opaque_mesh_sets[7] = {
#include "assets/stg55D/lost_colony_2p_stage_effect_01_opaque_mesh_sets.inc"
    { lost_colony_2p_stage_effect_01_opaque_mesh_sets_fields_0(lost_colony_2p_stage_effect_ginja_materials_01, lost_colony_2p_stage_effect_byte_stream_01) },
    { lost_colony_2p_stage_effect_01_opaque_mesh_sets_fields_1(lost_colony_2p_stage_effect_ginja_materials_02, lost_colony_2p_stage_effect_byte_stream_02) },
    { lost_colony_2p_stage_effect_01_opaque_mesh_sets_fields_2(lost_colony_2p_stage_effect_ginja_materials_03, lost_colony_2p_stage_effect_byte_stream_03) },
    { lost_colony_2p_stage_effect_01_opaque_mesh_sets_fields_3(lost_colony_2p_stage_effect_ginja_materials_04, lost_colony_2p_stage_effect_byte_stream_04) },
    { lost_colony_2p_stage_effect_01_opaque_mesh_sets_fields_4(lost_colony_2p_stage_effect_ginja_materials_05, lost_colony_2p_stage_effect_byte_stream_05) },
    { lost_colony_2p_stage_effect_01_opaque_mesh_sets_fields_5(lost_colony_2p_stage_effect_ginja_materials_06, lost_colony_2p_stage_effect_byte_stream_06) },
    { lost_colony_2p_stage_effect_01_opaque_mesh_sets_fields_6(lost_colony_2p_stage_effect_ginja_materials_07, lost_colony_2p_stage_effect_byte_stream_07) },
};

GJS_MODEL lost_colony_2p_stage_effect_model_01 = {
#include "assets/stg55D/lost_colony_2p_stage_effect_model_01.inc"
    lost_colony_2p_stage_effect_model_01_fields_0(lost_colony_2p_stage_effect_01_vertex_arrays, NULL, lost_colony_2p_stage_effect_01_opaque_mesh_sets, NULL)
};

char lost_colony_2p_stage_effect_miu64_cg007_name[12] __attribute__((aligned(4))) = "miu64_cg007";

NJS_TEXNAME lost_colony_2p_stage_effect_02_texture_names[4] = {
#include "assets/stg55D/lost_colony_2p_stage_effect_02_texture_names.inc"
    { lost_colony_2p_stage_effect_02_texture_names_fields_0(TextureNameMiu128Cg005) },
    { lost_colony_2p_stage_effect_02_texture_names_fields_1(TextureNameMiu64Cg005) },
    { lost_colony_2p_stage_effect_02_texture_names_fields_2(lost_colony_2p_stage_effect_miu64_cg007_name) },
    { lost_colony_2p_stage_effect_02_texture_names_fields_3(lost_colony_2p_stage_effect_miu64_cg010_name) },
};

NJS_TEXLIST lost_colony_2p_stage_effect_texture_list_02 = {
#include "assets/stg55D/lost_colony_2p_stage_effect_texture_list_02.inc"
    lost_colony_2p_stage_effect_texture_list_02_fields_0(lost_colony_2p_stage_effect_02_texture_names)
};

NJS_POINT3 lost_colony_2p_stage_effect_points_02[97] = {
ASSET_lost_colony_2p_stage_effect_points_02
};

Uint32 lost_colony_2p_stage_effect_unsigned_words[97] = {
ASSET_lost_colony_2p_stage_effect_unsigned_words
};

NJS_TEX lost_colony_2p_stage_effect_texcoords_02[116] = {
ASSET_lost_colony_2p_stage_effect_texcoords_02
};

GJS_ARRAY lost_colony_2p_stage_effect_02_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_stage_effect_02_vertex_arrays.inc"
    { lost_colony_2p_stage_effect_02_vertex_arrays_fields_0(lost_colony_2p_stage_effect_points_02) },
    { lost_colony_2p_stage_effect_02_vertex_arrays_fields_1(lost_colony_2p_stage_effect_unsigned_words) },
    { lost_colony_2p_stage_effect_02_vertex_arrays_fields_2(lost_colony_2p_stage_effect_texcoords_02) },
    { lost_colony_2p_stage_effect_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_stage_effect_ginja_materials_08[10] = {
ASSET_lost_colony_2p_stage_effect_ginja_materials_08
};

GJS_MATERIAL lost_colony_2p_stage_effect_ginja_materials_09[1] = {
ASSET_lost_colony_2p_stage_effect_ginja_materials_09
};

GJS_MATERIAL lost_colony_2p_stage_effect_ginja_materials_10[1] = {
ASSET_lost_colony_2p_stage_effect_ginja_materials_10
};

GJS_MATERIAL lost_colony_2p_stage_effect_ginja_materials_11[1] = {
ASSET_lost_colony_2p_stage_effect_ginja_materials_11
};

Uint8 lost_colony_2p_stage_effect_byte_stream_08[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_stage_effect_byte_stream_08
};

Uint8 lost_colony_2p_stage_effect_byte_stream_09[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_stage_effect_byte_stream_09
};

Uint8 lost_colony_2p_stage_effect_byte_stream_10[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_stage_effect_byte_stream_10
};

Uint8 lost_colony_2p_stage_effect_byte_stream_11[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_stage_effect_byte_stream_11
};

GJS_MESHSET lost_colony_2p_stage_effect_02_transparent_mesh_sets[4] = {
#include "assets/stg55D/lost_colony_2p_stage_effect_02_transparent_mesh_sets.inc"
    { lost_colony_2p_stage_effect_02_transparent_mesh_sets_fields_0(lost_colony_2p_stage_effect_ginja_materials_08, lost_colony_2p_stage_effect_byte_stream_08) },
    { lost_colony_2p_stage_effect_02_transparent_mesh_sets_fields_1(lost_colony_2p_stage_effect_ginja_materials_09, lost_colony_2p_stage_effect_byte_stream_09) },
    { lost_colony_2p_stage_effect_02_transparent_mesh_sets_fields_2(lost_colony_2p_stage_effect_ginja_materials_10, lost_colony_2p_stage_effect_byte_stream_10) },
    { lost_colony_2p_stage_effect_02_transparent_mesh_sets_fields_3(lost_colony_2p_stage_effect_ginja_materials_11, lost_colony_2p_stage_effect_byte_stream_11) },
};

GJS_MODEL lost_colony_2p_stage_effect_model_02 = {
#include "assets/stg55D/lost_colony_2p_stage_effect_model_02.inc"
    lost_colony_2p_stage_effect_model_02_fields_0(lost_colony_2p_stage_effect_02_vertex_arrays, NULL, NULL, lost_colony_2p_stage_effect_02_transparent_mesh_sets)
};

NJS_MATERIAL lost_colony_2p_stage_effect_ninja_materials_01[1] = {
ASSET_lost_colony_2p_stage_effect_ninja_materials_01
};

Sint16 lost_colony_2p_stage_effect_01_model_mesh_sets_polygon_indices[22] = {
ASSET_lost_colony_2p_stage_effect_01_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_stage_effect_01_model_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_stage_effect_01_model_mesh_sets.inc"
    { lost_colony_2p_stage_effect_01_model_mesh_sets_fields_0(lost_colony_2p_stage_effect_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_stage_effect_points_03[8] = {
ASSET_lost_colony_2p_stage_effect_points_03
};

NJS_VECTOR lost_colony_2p_stage_effect_vectors_02[8] = {
ASSET_lost_colony_2p_stage_effect_vectors_02
};

NJS_MODEL lost_colony_2p_stage_effect_01_model = {
#include "assets/stg55D/lost_colony_2p_stage_effect_01_model.inc"
    lost_colony_2p_stage_effect_01_model_fields_0(lost_colony_2p_stage_effect_points_03, lost_colony_2p_stage_effect_vectors_02, (NJS_MESHSET*)&lost_colony_2p_stage_effect_01_model_mesh_sets, lost_colony_2p_stage_effect_ninja_materials_01)
};

NJS_OBJECT lost_colony_2p_stage_effect_object_01 = {
#include "assets/stg55D/lost_colony_2p_stage_effect_object_01.inc"
    lost_colony_2p_stage_effect_object_01_fields_0(&lost_colony_2p_stage_effect_01_model, NULL, NULL)
};

NJS_MATERIAL lost_colony_2p_stage_effect_ninja_materials_02[1] = {
ASSET_lost_colony_2p_stage_effect_ninja_materials_02
};

Sint16 lost_colony_2p_stage_effect_02_model_mesh_sets_polygon_indices[22] = {
ASSET_lost_colony_2p_stage_effect_02_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_stage_effect_02_model_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_stage_effect_02_model_mesh_sets.inc"
    { lost_colony_2p_stage_effect_02_model_mesh_sets_fields_0(lost_colony_2p_stage_effect_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_stage_effect_points_04[8] = {
ASSET_lost_colony_2p_stage_effect_points_04
};

NJS_VECTOR lost_colony_2p_stage_effect_vectors_03[8] = {
ASSET_lost_colony_2p_stage_effect_vectors_03
};

NJS_MODEL lost_colony_2p_stage_effect_02_model = {
#include "assets/stg55D/lost_colony_2p_stage_effect_02_model.inc"
    lost_colony_2p_stage_effect_02_model_fields_0(lost_colony_2p_stage_effect_points_04, lost_colony_2p_stage_effect_vectors_03, (NJS_MESHSET*)&lost_colony_2p_stage_effect_02_model_mesh_sets, lost_colony_2p_stage_effect_ninja_materials_02)
};

NJS_OBJECT lost_colony_2p_stage_effect_object_02 = {
#include "assets/stg55D/lost_colony_2p_stage_effect_object_02.inc"
    lost_colony_2p_stage_effect_object_02_fields_0(&lost_colony_2p_stage_effect_02_model, NULL, &lost_colony_2p_stage_effect_object_01)
};

NJS_MATERIAL lost_colony_2p_stage_effect_ninja_materials_03[1] = {
ASSET_lost_colony_2p_stage_effect_ninja_materials_03
};

Sint16 lost_colony_2p_stage_effect_03_model_mesh_sets_polygon_indices[46] = {
ASSET_lost_colony_2p_stage_effect_03_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_stage_effect_03_model_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_stage_effect_03_model_mesh_sets.inc"
    { lost_colony_2p_stage_effect_03_model_mesh_sets_fields_0(lost_colony_2p_stage_effect_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_stage_effect_points_05[16] = {
ASSET_lost_colony_2p_stage_effect_points_05
};

NJS_VECTOR lost_colony_2p_stage_effect_vectors_04[16] = {
ASSET_lost_colony_2p_stage_effect_vectors_04
};

NJS_MODEL lost_colony_2p_stage_effect_03_model = {
#include "assets/stg55D/lost_colony_2p_stage_effect_03_model.inc"
    lost_colony_2p_stage_effect_03_model_fields_0(lost_colony_2p_stage_effect_points_05, lost_colony_2p_stage_effect_vectors_04, (NJS_MESHSET*)&lost_colony_2p_stage_effect_03_model_mesh_sets, lost_colony_2p_stage_effect_ninja_materials_03)
};

NJS_OBJECT lost_colony_2p_stage_effect_object_03 = {
#include "assets/stg55D/lost_colony_2p_stage_effect_object_03.inc"
    lost_colony_2p_stage_effect_object_03_fields_0(&lost_colony_2p_stage_effect_03_model, &lost_colony_2p_stage_effect_object_02, NULL)
};

NJS_TEXLIST *lost_colony_2p_stage_effect_texture_list_table[3] = {
#include "assets/stg55D/lost_colony_2p_stage_effect_texture_list_table.inc"
    lost_colony_2p_stage_effect_texture_list_table_fields_0(&lost_colony_2p_stage_effect_texture_list_01, &lost_colony_2p_stage_effect_texture_list_02),
};

s32 lost_colony_2p_stage_effect_signed_word =
ASSET_lost_colony_2p_stage_effect_signed_word
;
f32 lost_colony_2p_stage_effect_float_value =
ASSET_lost_colony_2p_stage_effect_float_value
;

#include "assets/stg55D/mobile_platform_colli.inc"

#include <sa2b_types.h>
#include <samt/sonic/c_colli.h>

CCL_INFO lost_colony_2p_mobile_platform_collision_collision_shapes[3] = {
ASSET_lost_colony_2p_mobile_platform_collision_collision_shapes
};

#include "assets/stg55D/fog_model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char lost_colony_2p_fog_model_et64_3_texture_name[7] __attribute__((aligned(4))) = "et64_3";

char TextureNameEt644[7] __attribute__((aligned(4))) = "et64_4";

char TextureNameMiu128Cg022[13] __attribute__((aligned(4))) = "miu128_cg022";

char TextureNameMiu512Cg001[13] __attribute__((aligned(4))) = "miu512_cg001";

char TextureNameMiu512Cg003[13] __attribute__((aligned(4))) = "miu512_cg003";

char lost_colony_2p_fog_model_miu64_cg010_texture_name[12] __attribute__((aligned(4))) = "miu64_cg010";

NJS_TEXNAME lost_colony_2p_fog_model_texture_names_01[6] = {
#include "assets/stg55D/lost_colony_2p_fog_model_texture_names_01.inc"
    { lost_colony_2p_fog_model_texture_names_01_fields_0(lost_colony_2p_fog_model_et64_3_texture_name) },
    { lost_colony_2p_fog_model_texture_names_01_fields_1(TextureNameEt644) },
    { lost_colony_2p_fog_model_texture_names_01_fields_2(TextureNameMiu128Cg022) },
    { lost_colony_2p_fog_model_texture_names_01_fields_3(TextureNameMiu512Cg001) },
    { lost_colony_2p_fog_model_texture_names_01_fields_4(TextureNameMiu512Cg003) },
    { lost_colony_2p_fog_model_texture_names_01_fields_5(lost_colony_2p_fog_model_miu64_cg010_texture_name) },
};

NJS_TEXLIST LostColonyFogBaseTextures = {
#include "assets/stg55D/LostColonyFogBaseTextures.inc"
    LostColonyFogBaseTextures_fields_0(lost_colony_2p_fog_model_texture_names_01)
};

NJS_POINT3 lost_colony_2p_fog_model_points_01[48] = {
ASSET_lost_colony_2p_fog_model_points_01
};

NJS_VECTOR lost_colony_2p_fog_model_vectors_01[48] = {
ASSET_lost_colony_2p_fog_model_vectors_01
};

NJS_TEX lost_colony_2p_fog_model_texcoords_01[80] = {
ASSET_lost_colony_2p_fog_model_texcoords_01
};

GJS_ARRAY lost_colony_2p_fog_model_vertex_arrays_01[4] = {
#include "assets/stg55D/lost_colony_2p_fog_model_vertex_arrays_01.inc"
    { lost_colony_2p_fog_model_vertex_arrays_01_fields_0(lost_colony_2p_fog_model_points_01) },
    { lost_colony_2p_fog_model_vertex_arrays_01_fields_1(lost_colony_2p_fog_model_vectors_01) },
    { lost_colony_2p_fog_model_vertex_arrays_01_fields_2(lost_colony_2p_fog_model_texcoords_01) },
    { lost_colony_2p_fog_model_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_fog_model_ginja_materials_01[10] = {
ASSET_lost_colony_2p_fog_model_ginja_materials_01
};

GJS_MATERIAL lost_colony_2p_fog_model_ginja_materials_02[2] = {
ASSET_lost_colony_2p_fog_model_ginja_materials_02
};

GJS_MATERIAL lost_colony_2p_fog_model_ginja_materials_03[1] = {
ASSET_lost_colony_2p_fog_model_ginja_materials_03
};

GJS_MATERIAL lost_colony_2p_fog_model_ginja_materials_04[1] = {
ASSET_lost_colony_2p_fog_model_ginja_materials_04
};

GJS_MATERIAL lost_colony_2p_fog_model_ginja_materials_05[1] = {
ASSET_lost_colony_2p_fog_model_ginja_materials_05
};

GJS_MATERIAL lost_colony_2p_fog_model_ginja_materials_06[1] = {
ASSET_lost_colony_2p_fog_model_ginja_materials_06
};

Uint8 lost_colony_2p_fog_model_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_fog_model_byte_stream_01
};

Uint8 lost_colony_2p_fog_model_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_fog_model_byte_stream_02
};

Uint8 lost_colony_2p_fog_model_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_fog_model_byte_stream_03
};

Uint8 lost_colony_2p_fog_model_byte_stream_04[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_fog_model_byte_stream_04
};

Uint8 lost_colony_2p_fog_model_byte_stream_05[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_fog_model_byte_stream_05
};

Uint8 lost_colony_2p_fog_model_byte_stream_06[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_fog_model_byte_stream_06
};

GJS_MESHSET lost_colony_2p_fog_model_mesh_sets_01_01[6] = {
#include "assets/stg55D/lost_colony_2p_fog_model_mesh_sets_01_01.inc"
    { lost_colony_2p_fog_model_mesh_sets_01_01_fields_0(lost_colony_2p_fog_model_ginja_materials_01, lost_colony_2p_fog_model_byte_stream_01) },
    { lost_colony_2p_fog_model_mesh_sets_01_01_fields_1(lost_colony_2p_fog_model_ginja_materials_02, lost_colony_2p_fog_model_byte_stream_02) },
    { lost_colony_2p_fog_model_mesh_sets_01_01_fields_2(lost_colony_2p_fog_model_ginja_materials_03, lost_colony_2p_fog_model_byte_stream_03) },
    { lost_colony_2p_fog_model_mesh_sets_01_01_fields_3(lost_colony_2p_fog_model_ginja_materials_04, lost_colony_2p_fog_model_byte_stream_04) },
    { lost_colony_2p_fog_model_mesh_sets_01_01_fields_4(lost_colony_2p_fog_model_ginja_materials_05, lost_colony_2p_fog_model_byte_stream_05) },
    { lost_colony_2p_fog_model_mesh_sets_01_01_fields_5(lost_colony_2p_fog_model_ginja_materials_06, lost_colony_2p_fog_model_byte_stream_06) },
};

GJS_MODEL LostColonyFogBaseModel = {
#include "assets/stg55D/LostColonyFogBaseModel.inc"
    LostColonyFogBaseModel_fields_0(lost_colony_2p_fog_model_vertex_arrays_01, NULL, lost_colony_2p_fog_model_mesh_sets_01_01, NULL)
};

char lost_colony_2p_fog_model_miu64_cg007_texture_name[12] __attribute__((aligned(4))) = "miu64_cg007";

NJS_TEXNAME lost_colony_2p_fog_model_texture_names_02[4] = {
#include "assets/stg55D/lost_colony_2p_fog_model_texture_names_02.inc"
    { lost_colony_2p_fog_model_texture_names_02_fields_0(TextureNameEt644) },
    { lost_colony_2p_fog_model_texture_names_02_fields_1(TextureNameMiu512Cg003) },
    { lost_colony_2p_fog_model_texture_names_02_fields_2(lost_colony_2p_fog_model_miu64_cg007_texture_name) },
    { lost_colony_2p_fog_model_texture_names_02_fields_3(lost_colony_2p_fog_model_miu64_cg010_texture_name) },
};

NJS_TEXLIST LostColonyFogOverlayTextures = {
#include "assets/stg55D/LostColonyFogOverlayTextures.inc"
    LostColonyFogOverlayTextures_fields_0(lost_colony_2p_fog_model_texture_names_02)
};

NJS_POINT3 lost_colony_2p_fog_model_points_02[56] = {
ASSET_lost_colony_2p_fog_model_points_02
};

Uint32 lost_colony_2p_fog_model_unsigned_words[56] = {
ASSET_lost_colony_2p_fog_model_unsigned_words
};

NJS_TEX lost_colony_2p_fog_model_texcoords_02[84] = {
ASSET_lost_colony_2p_fog_model_texcoords_02
};

GJS_ARRAY lost_colony_2p_fog_model_vertex_arrays_02[4] = {
#include "assets/stg55D/lost_colony_2p_fog_model_vertex_arrays_02.inc"
    { lost_colony_2p_fog_model_vertex_arrays_02_fields_0(lost_colony_2p_fog_model_points_02) },
    { lost_colony_2p_fog_model_vertex_arrays_02_fields_1(lost_colony_2p_fog_model_unsigned_words) },
    { lost_colony_2p_fog_model_vertex_arrays_02_fields_2(lost_colony_2p_fog_model_texcoords_02) },
    { lost_colony_2p_fog_model_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_fog_model_ginja_materials_07[10] = {
ASSET_lost_colony_2p_fog_model_ginja_materials_07
};

GJS_MATERIAL lost_colony_2p_fog_model_ginja_materials_08[2] = {
ASSET_lost_colony_2p_fog_model_ginja_materials_08
};

GJS_MATERIAL lost_colony_2p_fog_model_ginja_materials_09[1] = {
ASSET_lost_colony_2p_fog_model_ginja_materials_09
};

GJS_MATERIAL lost_colony_2p_fog_model_ginja_materials_10[1] = {
ASSET_lost_colony_2p_fog_model_ginja_materials_10
};

Uint8 lost_colony_2p_fog_model_byte_stream_07[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_fog_model_byte_stream_07
};

Uint8 lost_colony_2p_fog_model_byte_stream_08[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_fog_model_byte_stream_08
};

Uint8 lost_colony_2p_fog_model_byte_stream_09[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_fog_model_byte_stream_09
};

Uint8 lost_colony_2p_fog_model_byte_stream_10[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_fog_model_byte_stream_10
};

GJS_MESHSET lost_colony_2p_fog_model_mesh_sets_02_01[4] = {
#include "assets/stg55D/lost_colony_2p_fog_model_mesh_sets_02_01.inc"
    { lost_colony_2p_fog_model_mesh_sets_02_01_fields_0(lost_colony_2p_fog_model_ginja_materials_07, lost_colony_2p_fog_model_byte_stream_07) },
    { lost_colony_2p_fog_model_mesh_sets_02_01_fields_1(lost_colony_2p_fog_model_ginja_materials_08, lost_colony_2p_fog_model_byte_stream_08) },
    { lost_colony_2p_fog_model_mesh_sets_02_01_fields_2(lost_colony_2p_fog_model_ginja_materials_09, lost_colony_2p_fog_model_byte_stream_09) },
    { lost_colony_2p_fog_model_mesh_sets_02_01_fields_3(lost_colony_2p_fog_model_ginja_materials_10, lost_colony_2p_fog_model_byte_stream_10) },
};

GJS_MODEL LostColonyFogOverlayModel = {
#include "assets/stg55D/LostColonyFogOverlayModel.inc"
    LostColonyFogOverlayModel_fields_0(lost_colony_2p_fog_model_vertex_arrays_02, NULL, NULL, lost_colony_2p_fog_model_mesh_sets_02_01)
};

NJS_MATERIAL lost_colony_2p_fog_model_ninja_materials_01[1] = {
ASSET_lost_colony_2p_fog_model_ninja_materials_01
};

Sint16 lost_colony_2p_fog_model_mesh_sets_01_02_polygon_indices[10] = {
ASSET_lost_colony_2p_fog_model_mesh_sets_01_02_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_fog_model_mesh_sets_01_02[1] = {
#include "assets/stg55D/lost_colony_2p_fog_model_mesh_sets_01_02.inc"
    { lost_colony_2p_fog_model_mesh_sets_01_02_fields_0(lost_colony_2p_fog_model_mesh_sets_01_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_fog_model_points_03[8] = {
ASSET_lost_colony_2p_fog_model_points_03
};

NJS_VECTOR lost_colony_2p_fog_model_vectors_02[8] = {
ASSET_lost_colony_2p_fog_model_vectors_02
};

NJS_MODEL lost_colony_2p_fog_model_01_model = {
#include "assets/stg55D/lost_colony_2p_fog_model_01_model.inc"
    lost_colony_2p_fog_model_01_model_fields_0(lost_colony_2p_fog_model_points_03, lost_colony_2p_fog_model_vectors_02, (NJS_MESHSET*)&lost_colony_2p_fog_model_mesh_sets_01_02, lost_colony_2p_fog_model_ninja_materials_01)
};

NJS_OBJECT lost_colony_2p_fog_model_object_01 = {
#include "assets/stg55D/lost_colony_2p_fog_model_object_01.inc"
    lost_colony_2p_fog_model_object_01_fields_0(&lost_colony_2p_fog_model_01_model, NULL, NULL)
};

NJS_MATERIAL lost_colony_2p_fog_model_ninja_materials_02[1] = {
ASSET_lost_colony_2p_fog_model_ninja_materials_02
};

Sint16 lost_colony_2p_fog_model_mesh_sets_02_02_polygon_indices[18] = {
ASSET_lost_colony_2p_fog_model_mesh_sets_02_02_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_fog_model_mesh_sets_02_02[1] = {
#include "assets/stg55D/lost_colony_2p_fog_model_mesh_sets_02_02.inc"
    { lost_colony_2p_fog_model_mesh_sets_02_02_fields_0(lost_colony_2p_fog_model_mesh_sets_02_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_fog_model_points_04[16] = {
ASSET_lost_colony_2p_fog_model_points_04
};

NJS_VECTOR lost_colony_2p_fog_model_vectors_03[16] = {
ASSET_lost_colony_2p_fog_model_vectors_03
};

NJS_MODEL lost_colony_2p_fog_model_02_model = {
#include "assets/stg55D/lost_colony_2p_fog_model_02_model.inc"
    lost_colony_2p_fog_model_02_model_fields_0(lost_colony_2p_fog_model_points_04, lost_colony_2p_fog_model_vectors_03, (NJS_MESHSET*)&lost_colony_2p_fog_model_mesh_sets_02_02, lost_colony_2p_fog_model_ninja_materials_02)
};

NJS_OBJECT lost_colony_2p_fog_model_object_02 = {
#include "assets/stg55D/lost_colony_2p_fog_model_object_02.inc"
    lost_colony_2p_fog_model_object_02_fields_0(&lost_colony_2p_fog_model_02_model, NULL, &lost_colony_2p_fog_model_object_01)
};

NJS_MATERIAL lost_colony_2p_fog_model_ninja_materials_03[1] = {
ASSET_lost_colony_2p_fog_model_ninja_materials_03
};

Sint16 lost_colony_2p_fog_model_mesh_sets_03_polygon_indices[20] = {
ASSET_lost_colony_2p_fog_model_mesh_sets_03_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_fog_model_mesh_sets_03[1] = {
#include "assets/stg55D/lost_colony_2p_fog_model_mesh_sets_03.inc"
    { lost_colony_2p_fog_model_mesh_sets_03_fields_0(lost_colony_2p_fog_model_mesh_sets_03_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_fog_model_points_05[8] = {
ASSET_lost_colony_2p_fog_model_points_05
};

NJS_VECTOR lost_colony_2p_fog_model_vectors_04[8] = {
ASSET_lost_colony_2p_fog_model_vectors_04
};

NJS_MODEL lost_colony_2p_fog_model_03_model = {
#include "assets/stg55D/lost_colony_2p_fog_model_03_model.inc"
    lost_colony_2p_fog_model_03_model_fields_0(lost_colony_2p_fog_model_points_05, lost_colony_2p_fog_model_vectors_04, (NJS_MESHSET*)&lost_colony_2p_fog_model_mesh_sets_03, lost_colony_2p_fog_model_ninja_materials_03)
};

NJS_OBJECT lost_colony_2p_fog_model_object_03 = {
#include "assets/stg55D/lost_colony_2p_fog_model_object_03.inc"
    lost_colony_2p_fog_model_object_03_fields_0(&lost_colony_2p_fog_model_03_model, NULL, &lost_colony_2p_fog_model_object_02)
};

#include "assets/stg55D/lost_colony_fog_setti.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST LostColonyFogBaseTextures;
extern NJS_TEXLIST LostColonyFogOverlayTextures;

NJS_TEXLIST *lost_colony_2p_lost_colony_fog_settings_texture_list_table[3] = {
#include "assets/stg55D/lost_colony_2p_lost_colony_fog_settings_texture_list_table.inc"
    lost_colony_2p_lost_colony_fog_settings_texture_list_table_fields_0(&LostColonyFogBaseTextures, &LostColonyFogOverlayTextures),
};

f32 lost_colony_2p_effect_float_value =
ASSET_lbl_55_data_3BB4
;
f32 lost_colony_2p_effect_float_value_2 =
ASSET_lbl_55_data_3BB8
;
f32 lost_colony_2p_effect_float_value_3 =
ASSET_lbl_55_data_3BBC
;

NJS_VECTOR lost_colony_2p_lost_colony_fog_settings_vectors = {
ASSET_lost_colony_2p_lost_colony_fog_settings_vectors
};
