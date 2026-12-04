#include "assets/stg53D/miu_cross_stage_models.inc"
#include "assets/stg57D/miu_cross_stage_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char cosmic_wall_2p_miu_cross_stage_models_miu64_cw003_name[12] __attribute__((aligned(4))) = "miu64_cw003";

char TextureNameMiu64Ee002[12] __attribute__((aligned(4))) = "miu64_ee002";

char TextureNameMiu64Fc003[12] __attribute__((aligned(4))) = "miu64_fc003";

char cosmic_wall_2p_miu_cross_stage_models_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

NJS_TEXNAME cosmic_wall_2p_miu_cross_stage_models_01_texture_names[4] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_01_texture_names.inc"
    { cosmic_wall_2p_miu_cross_stage_models_01_texture_names_fields_0(cosmic_wall_2p_miu_cross_stage_models_miu64_cw003_name) },
    { cosmic_wall_2p_miu_cross_stage_models_01_texture_names_fields_1(TextureNameMiu64Ee002) },
    { cosmic_wall_2p_miu_cross_stage_models_01_texture_names_fields_2(TextureNameMiu64Fc003) },
    { cosmic_wall_2p_miu_cross_stage_models_01_texture_names_fields_3(cosmic_wall_2p_miu_cross_stage_models_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_2p_miu_cross_stage_models_texture_list_01 = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_texture_list_01.inc"
    cosmic_wall_2p_miu_cross_stage_models_texture_list_01_fields_0(cosmic_wall_2p_miu_cross_stage_models_01_texture_names)
};

NJS_POINT3 cosmic_wall_2p_miu_cross_stage_models_points_01[8] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_points_01
};

Uint32 cosmic_wall_2p_miu_cross_stage_models_unsigned_words_01[8] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_unsigned_words_01
};

NJS_TEX cosmic_wall_2p_miu_cross_stage_models_texcoords_01[14] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_texcoords_01
};

GJS_ARRAY cosmic_wall_2p_miu_cross_stage_models_01_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_01_vertex_arrays.inc"
    { cosmic_wall_2p_miu_cross_stage_models_01_vertex_arrays_fields_0(cosmic_wall_2p_miu_cross_stage_models_points_01) },
    { cosmic_wall_2p_miu_cross_stage_models_01_vertex_arrays_fields_1(cosmic_wall_2p_miu_cross_stage_models_unsigned_words_01) },
    { cosmic_wall_2p_miu_cross_stage_models_01_vertex_arrays_fields_2(cosmic_wall_2p_miu_cross_stage_models_texcoords_01) },
    { cosmic_wall_2p_miu_cross_stage_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_miu_cross_stage_models_01_transparent_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_01_transparent_mesh_sets_mesh_materials
};

Uint8 cosmic_wall_2p_miu_cross_stage_models_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_byte_stream_01
};

GJS_MESHSET cosmic_wall_2p_miu_cross_stage_models_01_transparent_mesh_sets[1] = {
#include "assets/stg53D/cosmic/wall_2p_miu_cross_stage_models_01_transparent_mesh_sets.inc"
    { wall_2p_miu_cross_stage_models_01_transparent_mesh_sets_fields_0(cosmic_wall_2p_miu_cross_stage_models_01_transparent_mesh_sets_mesh_materials, cosmic_wall_2p_miu_cross_stage_models_byte_stream_01) },
};

GJS_MODEL cosmic_wall_2p_miu_cross_stage_models_01_model = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_01_model.inc"
    cosmic_wall_2p_miu_cross_stage_models_01_model_fields_0(cosmic_wall_2p_miu_cross_stage_models_01_vertex_arrays, NULL, NULL, cosmic_wall_2p_miu_cross_stage_models_01_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_2p_miu_cross_stage_models_object_01 = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_object_01.inc"
    cosmic_wall_2p_miu_cross_stage_models_object_01_fields_0(&cosmic_wall_2p_miu_cross_stage_models_01_model)
};

NJS_POINT3 cosmic_wall_2p_miu_cross_stage_models_points_02[8] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_points_02
};

Uint32 cosmic_wall_2p_miu_cross_stage_models_unsigned_words_02[8] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_unsigned_words_02
};

NJS_TEX cosmic_wall_2p_miu_cross_stage_models_texcoords_02[14] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_texcoords_02
};

GJS_ARRAY cosmic_wall_2p_miu_cross_stage_models_02_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_02_vertex_arrays.inc"
    { cosmic_wall_2p_miu_cross_stage_models_02_vertex_arrays_fields_0(cosmic_wall_2p_miu_cross_stage_models_points_02) },
    { cosmic_wall_2p_miu_cross_stage_models_02_vertex_arrays_fields_1(cosmic_wall_2p_miu_cross_stage_models_unsigned_words_02) },
    { cosmic_wall_2p_miu_cross_stage_models_02_vertex_arrays_fields_2(cosmic_wall_2p_miu_cross_stage_models_texcoords_02) },
    { cosmic_wall_2p_miu_cross_stage_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_miu_cross_stage_models_02_transparent_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_02_transparent_mesh_sets_mesh_materials
};

Uint8 cosmic_wall_2p_miu_cross_stage_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_byte_stream_02
};

GJS_MESHSET cosmic_wall_2p_miu_cross_stage_models_02_transparent_mesh_sets[1] = {
#include "assets/stg53D/cosmic/wall_2p_miu_cross_stage_models_02_transparent_mesh_sets.inc"
    { wall_2p_miu_cross_stage_models_02_transparent_mesh_sets_fields_0(cosmic_wall_2p_miu_cross_stage_models_02_transparent_mesh_sets_mesh_materials, cosmic_wall_2p_miu_cross_stage_models_byte_stream_02) },
};

GJS_MODEL cosmic_wall_2p_miu_cross_stage_models_02_model = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_02_model.inc"
    cosmic_wall_2p_miu_cross_stage_models_02_model_fields_0(cosmic_wall_2p_miu_cross_stage_models_02_vertex_arrays, NULL, NULL, cosmic_wall_2p_miu_cross_stage_models_02_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_2p_miu_cross_stage_models_object_02 = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_object_02.inc"
    cosmic_wall_2p_miu_cross_stage_models_object_02_fields_0(&cosmic_wall_2p_miu_cross_stage_models_02_model, &cosmic_wall_2p_miu_cross_stage_models_object_01)
};

NJS_POINT3 cosmic_wall_2p_miu_cross_stage_models_points_03[80] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_points_03
};

Uint32 cosmic_wall_2p_miu_cross_stage_models_unsigned_words_03[80] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_unsigned_words_03
};

NJS_TEX cosmic_wall_2p_miu_cross_stage_models_texcoords_03[112] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_texcoords_03
};

GJS_ARRAY cosmic_wall_2p_miu_cross_stage_models_03_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_03_vertex_arrays.inc"
    { cosmic_wall_2p_miu_cross_stage_models_03_vertex_arrays_fields_0(cosmic_wall_2p_miu_cross_stage_models_points_03) },
    { cosmic_wall_2p_miu_cross_stage_models_03_vertex_arrays_fields_1(cosmic_wall_2p_miu_cross_stage_models_unsigned_words_03) },
    { cosmic_wall_2p_miu_cross_stage_models_03_vertex_arrays_fields_2(cosmic_wall_2p_miu_cross_stage_models_texcoords_03) },
    { cosmic_wall_2p_miu_cross_stage_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_miu_cross_stage_models_ginja_materials_01[10] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_ginja_materials_01
};

GJS_MATERIAL cosmic_wall_2p_miu_cross_stage_models_ginja_materials_02[1] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_ginja_materials_02
};

GJS_MATERIAL cosmic_wall_2p_miu_cross_stage_models_ginja_materials_03[1] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_ginja_materials_03
};

GJS_MATERIAL cosmic_wall_2p_miu_cross_stage_models_03_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_metal_harbor_2p_ginja_scene_ginja_materials_457
};

Uint8 cosmic_wall_2p_miu_cross_stage_models_byte_stream_03[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_byte_stream_03
};

Uint8 cosmic_wall_2p_miu_cross_stage_models_byte_stream_04[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_byte_stream_04
};

Uint8 cosmic_wall_2p_miu_cross_stage_models_byte_stream_05[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_byte_stream_05
};

Uint8 cosmic_wall_2p_miu_cross_stage_models_byte_stream_06[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_byte_stream_06
};

GJS_MESHSET cosmic_wall_2p_miu_cross_stage_models_03_opaque_mesh_sets[4] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_03_opaque_mesh_sets.inc"
    { cosmic_wall_2p_miu_cross_stage_models_03_opaque_mesh_sets_fields_0(cosmic_wall_2p_miu_cross_stage_models_ginja_materials_01, cosmic_wall_2p_miu_cross_stage_models_byte_stream_03) },
    { cosmic_wall_2p_miu_cross_stage_models_03_opaque_mesh_sets_fields_1(cosmic_wall_2p_miu_cross_stage_models_ginja_materials_02, cosmic_wall_2p_miu_cross_stage_models_byte_stream_04) },
    { cosmic_wall_2p_miu_cross_stage_models_03_opaque_mesh_sets_fields_2(cosmic_wall_2p_miu_cross_stage_models_ginja_materials_03, cosmic_wall_2p_miu_cross_stage_models_byte_stream_05) },
    { cosmic_wall_2p_miu_cross_stage_models_03_opaque_mesh_sets_fields_3(cosmic_wall_2p_miu_cross_stage_models_03_opaque_mesh_sets_mesh_materials_03, cosmic_wall_2p_miu_cross_stage_models_byte_stream_06) },
};

GJS_MODEL cosmic_wall_2p_miu_cross_stage_models_03_model = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_03_model.inc"
    cosmic_wall_2p_miu_cross_stage_models_03_model_fields_0(cosmic_wall_2p_miu_cross_stage_models_03_vertex_arrays, NULL, cosmic_wall_2p_miu_cross_stage_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_miu_cross_stage_models_object_03 = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_object_03.inc"
    cosmic_wall_2p_miu_cross_stage_models_object_03_fields_0(&cosmic_wall_2p_miu_cross_stage_models_03_model, &cosmic_wall_2p_miu_cross_stage_models_object_02)
};

NJS_TEXNAME cosmic_wall_2p_miu_cross_stage_models_02_texture_names[4] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_02_texture_names.inc"
    { cosmic_wall_2p_miu_cross_stage_models_02_texture_names_fields_0(cosmic_wall_2p_miu_cross_stage_models_miu64_cw003_name) },
    { cosmic_wall_2p_miu_cross_stage_models_02_texture_names_fields_1(TextureNameMiu64Ee002) },
    { cosmic_wall_2p_miu_cross_stage_models_02_texture_names_fields_2(TextureNameMiu64Fc003) },
    { cosmic_wall_2p_miu_cross_stage_models_02_texture_names_fields_3(cosmic_wall_2p_miu_cross_stage_models_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_2p_miu_cross_stage_models_texture_list_02 = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_texture_list_02.inc"
    cosmic_wall_2p_miu_cross_stage_models_texture_list_02_fields_0(cosmic_wall_2p_miu_cross_stage_models_02_texture_names)
};

NJS_POINT3 cosmic_wall_2p_miu_cross_stage_models_points_04[8] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_points_04
};

Uint32 cosmic_wall_2p_miu_cross_stage_models_unsigned_words_04[8] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_unsigned_words_04
};

NJS_TEX cosmic_wall_2p_miu_cross_stage_models_texcoords_04[14] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_texcoords_04
};

GJS_ARRAY cosmic_wall_2p_miu_cross_stage_models_04_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_04_vertex_arrays.inc"
    { cosmic_wall_2p_miu_cross_stage_models_04_vertex_arrays_fields_0(cosmic_wall_2p_miu_cross_stage_models_points_04) },
    { cosmic_wall_2p_miu_cross_stage_models_04_vertex_arrays_fields_1(cosmic_wall_2p_miu_cross_stage_models_unsigned_words_04) },
    { cosmic_wall_2p_miu_cross_stage_models_04_vertex_arrays_fields_2(cosmic_wall_2p_miu_cross_stage_models_texcoords_04) },
    { cosmic_wall_2p_miu_cross_stage_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_miu_cross_stage_models_04_transparent_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_04_transparent_mesh_sets_mesh_materials
};

Uint8 cosmic_wall_2p_miu_cross_stage_models_byte_stream_07[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_byte_stream_07
};

GJS_MESHSET cosmic_wall_2p_miu_cross_stage_models_04_transparent_mesh_sets[1] = {
#include "assets/stg53D/cosmic/wall_2p_miu_cross_stage_models_04_transparent_mesh_sets.inc"
    { wall_2p_miu_cross_stage_models_04_transparent_mesh_sets_fields_0(cosmic_wall_2p_miu_cross_stage_models_04_transparent_mesh_sets_mesh_materials, cosmic_wall_2p_miu_cross_stage_models_byte_stream_07) },
};

GJS_MODEL cosmic_wall_2p_miu_cross_stage_models_04_model = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_04_model.inc"
    cosmic_wall_2p_miu_cross_stage_models_04_model_fields_0(cosmic_wall_2p_miu_cross_stage_models_04_vertex_arrays, NULL, NULL, cosmic_wall_2p_miu_cross_stage_models_04_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_2p_miu_cross_stage_models_object_04 = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_object_04.inc"
    cosmic_wall_2p_miu_cross_stage_models_object_04_fields_0(&cosmic_wall_2p_miu_cross_stage_models_04_model)
};

NJS_POINT3 cosmic_wall_2p_miu_cross_stage_models_points_05[20] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_points_05
};

Uint32 cosmic_wall_2p_miu_cross_stage_models_unsigned_words_05[20] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_unsigned_words_05
};

NJS_TEX cosmic_wall_2p_miu_cross_stage_models_texcoords_05[36] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_texcoords_05
};

GJS_ARRAY cosmic_wall_2p_miu_cross_stage_models_05_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_05_vertex_arrays.inc"
    { cosmic_wall_2p_miu_cross_stage_models_05_vertex_arrays_fields_0(cosmic_wall_2p_miu_cross_stage_models_points_05) },
    { cosmic_wall_2p_miu_cross_stage_models_05_vertex_arrays_fields_1(cosmic_wall_2p_miu_cross_stage_models_unsigned_words_05) },
    { cosmic_wall_2p_miu_cross_stage_models_05_vertex_arrays_fields_2(cosmic_wall_2p_miu_cross_stage_models_texcoords_05) },
    { cosmic_wall_2p_miu_cross_stage_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_miu_cross_stage_models_ginja_materials_04[10] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_ginja_materials_04
};

GJS_MATERIAL cosmic_wall_2p_miu_cross_stage_models_ginja_materials_05[1] = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_ginja_materials_05
};

GJS_MATERIAL cosmic_wall_2p_miu_cross_stage_models_05_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_metal_harbor_2p_ginja_scene_ginja_materials_457
};

Uint8 cosmic_wall_2p_miu_cross_stage_models_byte_stream_08[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_byte_stream_08
};

Uint8 cosmic_wall_2p_miu_cross_stage_models_byte_stream_09[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_byte_stream_09
};

Uint8 cosmic_wall_2p_miu_cross_stage_models_byte_stream_10[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cross_stage_models_byte_stream_10
};

GJS_MESHSET cosmic_wall_2p_miu_cross_stage_models_05_opaque_mesh_sets[3] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_05_opaque_mesh_sets.inc"
    { cosmic_wall_2p_miu_cross_stage_models_05_opaque_mesh_sets_fields_0(cosmic_wall_2p_miu_cross_stage_models_ginja_materials_04, cosmic_wall_2p_miu_cross_stage_models_byte_stream_08) },
    { cosmic_wall_2p_miu_cross_stage_models_05_opaque_mesh_sets_fields_1(cosmic_wall_2p_miu_cross_stage_models_ginja_materials_05, cosmic_wall_2p_miu_cross_stage_models_byte_stream_09) },
    { cosmic_wall_2p_miu_cross_stage_models_05_opaque_mesh_sets_fields_2(cosmic_wall_2p_miu_cross_stage_models_05_opaque_mesh_sets_mesh_materials_02, cosmic_wall_2p_miu_cross_stage_models_byte_stream_10) },
};

GJS_MODEL cosmic_wall_2p_miu_cross_stage_models_05_model = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_05_model.inc"
    cosmic_wall_2p_miu_cross_stage_models_05_model_fields_0(cosmic_wall_2p_miu_cross_stage_models_05_vertex_arrays, NULL, cosmic_wall_2p_miu_cross_stage_models_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_miu_cross_stage_models_object_05 = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_object_05.inc"
    cosmic_wall_2p_miu_cross_stage_models_object_05_fields_0(&cosmic_wall_2p_miu_cross_stage_models_05_model, &cosmic_wall_2p_miu_cross_stage_models_object_04)
};

NJS_TEXLIST *cosmic_wall_2p_miu_cross_stage_models_texture_list_table[3] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cross_stage_models_texture_list_table.inc"
    cosmic_wall_2p_miu_cross_stage_models_texture_list_table_fields_0(&cosmic_wall_2p_miu_cross_stage_models_texture_list_01, &cosmic_wall_2p_miu_cross_stage_models_texture_list_02),
};

u32 cosmicwall_2p_miu_cross_models_word_values =
ASSET_lbl_53_data_1A18
;
u32 cosmicwall_2p_miu_cross_models_word_values_2 =
ASSET_lbl_53_data_1A1C
;

#include "assets/stg53D/miu_cross_stage_models_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char cosmic_wall_2p_meteor_miu_models_meteo128_13_name[12] __attribute__((aligned(4))) = "meteo128_13";

char TextureNameMiu32Cw001[12] __attribute__((aligned(4))) = "miu32_cw001";

char TextureNameMiu64Cw004[12] __attribute__((aligned(4))) = "miu64_cw004";

char cosmic_wall_2p_meteor_miu_models_miu64_cw005_name[12] __attribute__((aligned(4))) = "miu64_cw005";

NJS_TEXNAME cosmic_wall_2p_meteor_miu_models_01_texture_names[4] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_01_texture_names.inc"
    { cosmic_wall_2p_meteor_miu_models_01_texture_names_fields_0(cosmic_wall_2p_meteor_miu_models_meteo128_13_name) },
    { cosmic_wall_2p_meteor_miu_models_01_texture_names_fields_1(TextureNameMiu32Cw001) },
    { cosmic_wall_2p_meteor_miu_models_01_texture_names_fields_2(TextureNameMiu64Cw004) },
    { cosmic_wall_2p_meteor_miu_models_01_texture_names_fields_3(cosmic_wall_2p_meteor_miu_models_miu64_cw005_name) },
};

NJS_TEXLIST cosmic_wall_2p_meteor_miu_models_texture_list_01 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_texture_list_01.inc"
    cosmic_wall_2p_meteor_miu_models_texture_list_01_fields_0(cosmic_wall_2p_meteor_miu_models_01_texture_names)
};

char TextureNameMiu32Cw002[12] __attribute__((aligned(4))) = "miu32_cw002";

char TextureNameMiu64Cw006[12] __attribute__((aligned(4))) = "miu64_cw006";

NJS_TEXNAME cosmic_wall_2p_meteor_miu_models_02_texture_names[4] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_02_texture_names.inc"
    { cosmic_wall_2p_meteor_miu_models_02_texture_names_fields_0(cosmic_wall_2p_meteor_miu_models_meteo128_13_name) },
    { cosmic_wall_2p_meteor_miu_models_02_texture_names_fields_1(TextureNameMiu32Cw002) },
    { cosmic_wall_2p_meteor_miu_models_02_texture_names_fields_2(TextureNameMiu64Cw004) },
    { cosmic_wall_2p_meteor_miu_models_02_texture_names_fields_3(TextureNameMiu64Cw006) },
};

NJS_TEXLIST cosmic_wall_2p_meteor_miu_models_texture_list_02 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_texture_list_02.inc"
    cosmic_wall_2p_meteor_miu_models_texture_list_02_fields_0(cosmic_wall_2p_meteor_miu_models_02_texture_names)
};

NJS_POINT3 cosmic_wall_2p_meteor_miu_models_points_01[6] = {
ASSET_cosmic_wall_2p_meteor_miu_models_points_01
};

Uint32 cosmic_wall_2p_meteor_miu_models_unsigned_words_01[6] = {
ASSET_cosmic_wall_2p_meteor_miu_models_unsigned_words_01
};

NJS_TEX cosmic_wall_2p_meteor_miu_models_texcoords_01[6] = {
ASSET_cosmic_wall_2p_meteor_miu_models_texcoords_01
};

GJS_ARRAY cosmic_wall_2p_meteor_miu_models_01_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_01_vertex_arrays.inc"
    { cosmic_wall_2p_meteor_miu_models_01_vertex_arrays_fields_0(cosmic_wall_2p_meteor_miu_models_points_01) },
    { cosmic_wall_2p_meteor_miu_models_01_vertex_arrays_fields_1(cosmic_wall_2p_meteor_miu_models_unsigned_words_01) },
    { cosmic_wall_2p_meteor_miu_models_01_vertex_arrays_fields_2(cosmic_wall_2p_meteor_miu_models_texcoords_01) },
    { cosmic_wall_2p_meteor_miu_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_meteor_miu_models_ginja_materials_01[10] = {
ASSET_cosmic_wall_2p_meteor_miu_models_ginja_materials_01
};

Uint8 cosmic_wall_2p_meteor_miu_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_miu_models_byte_stream_01
};

GJS_MESHSET cosmic_wall_2p_meteor_miu_models_01_transparent_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_01_transparent_mesh_sets.inc"
    { cosmic_wall_2p_meteor_miu_models_01_transparent_mesh_sets_fields_0(cosmic_wall_2p_meteor_miu_models_ginja_materials_01, cosmic_wall_2p_meteor_miu_models_byte_stream_01) },
};

GJS_MODEL cosmic_wall_2p_meteor_miu_models_01_model = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_01_model.inc"
    cosmic_wall_2p_meteor_miu_models_01_model_fields_0(cosmic_wall_2p_meteor_miu_models_01_vertex_arrays, NULL, NULL, cosmic_wall_2p_meteor_miu_models_01_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_2p_meteor_miu_models_object_01 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_object_01.inc"
    cosmic_wall_2p_meteor_miu_models_object_01_fields_0(&cosmic_wall_2p_meteor_miu_models_01_model)
};

NJS_POINT3 cosmic_wall_2p_meteor_miu_models_points_02[100] = {
ASSET_cosmic_wall_2p_meteor_miu_models_points_02
};

Uint32 cosmic_wall_2p_meteor_miu_models_unsigned_words_02[100] = {
ASSET_cosmic_wall_2p_meteor_miu_models_unsigned_words_02
};

NJS_TEX cosmic_wall_2p_meteor_miu_models_texcoords_02[130] = {
ASSET_cosmic_wall_2p_meteor_miu_models_texcoords_02
};

GJS_ARRAY cosmic_wall_2p_meteor_miu_models_02_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_02_vertex_arrays.inc"
    { cosmic_wall_2p_meteor_miu_models_02_vertex_arrays_fields_0(cosmic_wall_2p_meteor_miu_models_points_02) },
    { cosmic_wall_2p_meteor_miu_models_02_vertex_arrays_fields_1(cosmic_wall_2p_meteor_miu_models_unsigned_words_02) },
    { cosmic_wall_2p_meteor_miu_models_02_vertex_arrays_fields_2(cosmic_wall_2p_meteor_miu_models_texcoords_02) },
    { cosmic_wall_2p_meteor_miu_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_meteor_miu_models_ginja_materials_02[10] = {
ASSET_cosmic_wall_2p_meteor_miu_models_ginja_materials_02
};

GJS_MATERIAL cosmic_wall_2p_meteor_miu_models_ginja_materials_03[1] = {
ASSET_cosmic_wall_2p_meteor_miu_models_ginja_materials_03
};

GJS_MATERIAL cosmic_wall_2p_meteor_miu_models_ginja_materials_04[1] = {
ASSET_cosmic_wall_2p_meteor_miu_models_ginja_materials_04
};

GJS_MATERIAL cosmic_wall_2p_meteor_miu_models_02_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_cosmic_wall_2p_meteor_miu_models_02_opaque_mesh_sets_mesh_materials_03
};

Uint8 cosmic_wall_2p_meteor_miu_models_byte_stream_02[288] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_miu_models_byte_stream_02
};

Uint8 cosmic_wall_2p_meteor_miu_models_byte_stream_03[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_miu_models_byte_stream_03
};

Uint8 cosmic_wall_2p_meteor_miu_models_byte_stream_04[128] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_miu_models_byte_stream_04
};

Uint8 cosmic_wall_2p_meteor_miu_models_byte_stream_05[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_miu_models_byte_stream_05
};

GJS_MESHSET cosmic_wall_2p_meteor_miu_models_02_opaque_mesh_sets[4] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_02_opaque_mesh_sets.inc"
    { cosmic_wall_2p_meteor_miu_models_02_opaque_mesh_sets_fields_0(cosmic_wall_2p_meteor_miu_models_ginja_materials_02, cosmic_wall_2p_meteor_miu_models_byte_stream_02) },
    { cosmic_wall_2p_meteor_miu_models_02_opaque_mesh_sets_fields_1(cosmic_wall_2p_meteor_miu_models_ginja_materials_03, cosmic_wall_2p_meteor_miu_models_byte_stream_03) },
    { cosmic_wall_2p_meteor_miu_models_02_opaque_mesh_sets_fields_2(cosmic_wall_2p_meteor_miu_models_ginja_materials_04, cosmic_wall_2p_meteor_miu_models_byte_stream_04) },
    { cosmic_wall_2p_meteor_miu_models_02_opaque_mesh_sets_fields_3(cosmic_wall_2p_meteor_miu_models_02_opaque_mesh_sets_mesh_materials_03, cosmic_wall_2p_meteor_miu_models_byte_stream_05) },
};

GJS_MODEL cosmic_wall_2p_meteor_miu_models_02_model = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_02_model.inc"
    cosmic_wall_2p_meteor_miu_models_02_model_fields_0(cosmic_wall_2p_meteor_miu_models_02_vertex_arrays, NULL, cosmic_wall_2p_meteor_miu_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_meteor_miu_models_object_02 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_object_02.inc"
    cosmic_wall_2p_meteor_miu_models_object_02_fields_0(&cosmic_wall_2p_meteor_miu_models_02_model, &cosmic_wall_2p_meteor_miu_models_object_01)
};

NJS_MATERIAL cosmic_wall_2p_meteor_miu_models_ninja_materials[1] = {
ASSET_cosmic_wall_2p_meteor_miu_models_ninja_materials
};

Sint16 cosmic_wall_2p_meteor_miu_models_03_model_mesh_sets_polygon_indices[12] = {
ASSET_cosmic_wall_2p_meteor_miu_models_03_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_2p_meteor_miu_models_03_model_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_03_model_mesh_sets.inc"
    { cosmic_wall_2p_meteor_miu_models_03_model_mesh_sets_fields_0(cosmic_wall_2p_meteor_miu_models_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_2p_meteor_miu_models_points_03[8] = {
ASSET_cosmic_wall_2p_meteor_miu_models_points_03
};

NJS_VECTOR cosmic_wall_2p_meteor_miu_models_vectors[8] = {
ASSET_cosmic_wall_2p_meteor_miu_models_vectors
};

NJS_MODEL cosmic_wall_2p_meteor_miu_models_03_model = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_03_model.inc"
    cosmic_wall_2p_meteor_miu_models_03_model_fields_0(cosmic_wall_2p_meteor_miu_models_points_03, cosmic_wall_2p_meteor_miu_models_vectors, (NJS_MESHSET*)&cosmic_wall_2p_meteor_miu_models_03_model_mesh_sets, cosmic_wall_2p_meteor_miu_models_ninja_materials)
};

NJS_OBJECT cosmic_wall_2p_meteor_miu_models_object_03 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_object_03.inc"
    cosmic_wall_2p_meteor_miu_models_object_03_fields_0(&cosmic_wall_2p_meteor_miu_models_03_model)
};

NJS_TEXLIST *cosmic_wall_2p_meteor_miu_models_texture_list_table[3] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_miu_models_texture_list_table.inc"
    cosmic_wall_2p_meteor_miu_models_texture_list_table_fields_0(&cosmic_wall_2p_meteor_miu_models_texture_list_01, &cosmic_wall_2p_meteor_miu_models_texture_list_02),
};
s32 cosmic_wall_2p_meteor_miu_models_signed_word =
ASSET_cosmic_wall_2p_meteor_miu_models_signed_word
;
