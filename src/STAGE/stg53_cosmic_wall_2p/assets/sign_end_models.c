#include "assets/stg53D/sign_end_models_vertex_streams.inc"
#include "assets/stg53D/sign_end_models.inc"
#include "assets/stg59D/sign_end_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char stg53_miu32_cw003_name[12] __attribute__((aligned(4))) = "miu32_cw003";

char stg53_miu64_cw003_name[12] __attribute__((aligned(4))) = "miu64_cw003";

char stg53_miu64_fr001_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char stg53_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

NJS_TEXNAME cosmic_wall_2p_sign_end_models_texture_names[4] = {
#include "assets/stg53D/cosmic_wall_2p_sign_end_models_texture_names.inc"
    { cosmic_wall_2p_sign_end_models_texture_names_fields_0(stg53_miu32_cw003_name) },
    { cosmic_wall_2p_sign_end_models_texture_names_fields_1(stg53_miu64_cw003_name) },
    { cosmic_wall_2p_sign_end_models_texture_names_fields_2(stg53_miu64_fr001_name) },
    { cosmic_wall_2p_sign_end_models_texture_names_fields_3(stg53_miu64_fr004_name) },
};

NJS_TEXLIST SignEndTextures = {
#include "assets/stg53D/SignEndTextures.inc"
    SignEndTextures_fields_0(cosmic_wall_2p_sign_end_models_texture_names)
};

NJS_POINT3 cosmic_wall_2p_sign_end_models_points_01[8] = {
ASSET_cosmic_wall_2p_sign_end_models_points_01
};

Uint32 cosmic_wall_2p_sign_end_models_unsigned_words_01[8] = {
ASSET_cosmic_wall_2p_sign_end_models_unsigned_words_01
};

NJS_TEX cosmic_wall_2p_sign_end_models_texcoords_01[8] = {
ASSET_cosmic_wall_2p_sign_end_models_texcoords_01
};

GJS_ARRAY cosmic_wall_2p_sign_end_models_vertex_arrays_01[4] = {
#include "assets/stg53D/cosmic_wall_2p_sign_end_models_vertex_arrays_01.inc"
    { cosmic_wall_2p_sign_end_models_vertex_arrays_01_fields_0(cosmic_wall_2p_sign_end_models_points_01) },
    { cosmic_wall_2p_sign_end_models_vertex_arrays_01_fields_1(cosmic_wall_2p_sign_end_models_unsigned_words_01) },
    { cosmic_wall_2p_sign_end_models_vertex_arrays_01_fields_2(cosmic_wall_2p_sign_end_models_texcoords_01) },
    { cosmic_wall_2p_sign_end_models_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_sign_end_models_materials_01[10] = {
ASSET_cosmic_wall_2p_sign_end_models_materials_01
};

Uint8 cosmic_wall_2p_sign_end_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_sign_end_models_byte_stream_01
};

GJS_MESHSET cosmic_wall_2p_sign_end_models_mesh_sets_01[1] = {
#include "assets/stg53D/cosmic_wall_2p_sign_end_models_mesh_sets_01.inc"
    { cosmic_wall_2p_sign_end_models_mesh_sets_01_fields_0(cosmic_wall_2p_sign_end_models_materials_01, cosmic_wall_2p_sign_end_models_byte_stream_01) },
};

GJS_MODEL cosmic_wall_2p_sign_end_models_model_01 = {
#include "assets/stg53D/cosmic_wall_2p_sign_end_models_model_01.inc"
    cosmic_wall_2p_sign_end_models_model_01_fields_0(cosmic_wall_2p_sign_end_models_vertex_arrays_01, NULL, NULL, cosmic_wall_2p_sign_end_models_mesh_sets_01)
};

GJS_OBJECT cosmic_wall_2p_sign_end_models_object = {
#include "assets/stg53D/cosmic_wall_2p_sign_end_models_object.inc"
    cosmic_wall_2p_sign_end_models_object_fields_0(&cosmic_wall_2p_sign_end_models_model_01)
};

NJS_POINT3 cosmic_wall_2p_sign_end_models_points_02[92] = {
ASSET_cosmic_wall_2p_sign_end_models_points_02
};

Uint32 cosmic_wall_2p_sign_end_models_unsigned_words_02[92] = {
ASSET_cosmic_wall_2p_sign_end_models_unsigned_words_02
};

NJS_TEX cosmic_wall_2p_sign_end_models_texcoords_02[126] = {
ASSET_cosmic_wall_2p_sign_end_models_texcoords_02
};

GJS_ARRAY cosmic_wall_2p_sign_end_models_vertex_arrays_02[4] = {
#include "assets/stg53D/cosmic_wall_2p_sign_end_models_vertex_arrays_02.inc"
    { cosmic_wall_2p_sign_end_models_vertex_arrays_02_fields_0(cosmic_wall_2p_sign_end_models_points_02) },
    { cosmic_wall_2p_sign_end_models_vertex_arrays_02_fields_1(cosmic_wall_2p_sign_end_models_unsigned_words_02) },
    { cosmic_wall_2p_sign_end_models_vertex_arrays_02_fields_2(cosmic_wall_2p_sign_end_models_texcoords_02) },
    { cosmic_wall_2p_sign_end_models_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_sign_end_models_ginja_materials_01[10] = {
ASSET_cosmic_wall_2p_sign_end_models_ginja_materials_01
};

GJS_MATERIAL cosmic_wall_2p_sign_end_models_ginja_materials_02[1] = {
ASSET_cosmic_wall_2p_sign_end_models_ginja_materials_02
};

GJS_MATERIAL cosmic_wall_2p_sign_end_models_materials_02[1] = {
ASSET_death_chamber_2p_mikosi_models_ginja_materials_02
};

Uint8 cosmic_wall_2p_sign_end_models_byte_stream_02[256] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_sign_end_models_byte_stream_02
};

Uint8 cosmic_wall_2p_sign_end_models_byte_stream_03[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_sign_end_models_byte_stream_03
};

Uint8 cosmic_wall_2p_sign_end_models_byte_stream_04[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_sign_end_models_byte_stream_04
};

GJS_MESHSET cosmic_wall_2p_sign_end_models_mesh_sets_02[3] = {
#include "assets/stg53D/cosmic_wall_2p_sign_end_models_mesh_sets_02.inc"
    { cosmic_wall_2p_sign_end_models_mesh_sets_02_fields_0(cosmic_wall_2p_sign_end_models_ginja_materials_01, cosmic_wall_2p_sign_end_models_byte_stream_02) },
    { cosmic_wall_2p_sign_end_models_mesh_sets_02_fields_1(cosmic_wall_2p_sign_end_models_ginja_materials_02, cosmic_wall_2p_sign_end_models_byte_stream_03) },
    { cosmic_wall_2p_sign_end_models_mesh_sets_02_fields_2(cosmic_wall_2p_sign_end_models_materials_02, cosmic_wall_2p_sign_end_models_byte_stream_04) },
};

GJS_MODEL cosmic_wall_2p_sign_end_models_model_02 = {
#include "assets/stg53D/cosmic_wall_2p_sign_end_models_model_02.inc"
    cosmic_wall_2p_sign_end_models_model_02_fields_0(cosmic_wall_2p_sign_end_models_vertex_arrays_02, NULL, cosmic_wall_2p_sign_end_models_mesh_sets_02, NULL)
};

GJS_OBJECT SignEndObject = {
#include "assets/stg53D/SignEndObject.inc"
    SignEndObject_fields_0(&cosmic_wall_2p_sign_end_models_model_02, &cosmic_wall_2p_sign_end_models_object)
};
#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *cosmic_wall_2p_sign_end_models_texture_list_table[2] = {
#include "assets/stg53D/cosmic_wall_2p_sign_end_models_texture_list_table.inc"
    cosmic_wall_2p_sign_end_models_texture_list_table_fields_0(&SignEndTextures),
};

CCL_INFO SignEndCollision = {
ASSET_SignEndCollision
};
u32 SignEndColorA =
ASSET_SignEndColorA
;
u32 SignEndColorB =
ASSET_SignEndColorB
;
f32 SignEndBobAmplitude =
ASSET_SignEndBobAmplitude
;
u32 SignEndBobSpeed =
ASSET_SignEndBobSpeed
;
u32 SignEndPulseSpeed =
ASSET_SignEndPulseSpeed
;
