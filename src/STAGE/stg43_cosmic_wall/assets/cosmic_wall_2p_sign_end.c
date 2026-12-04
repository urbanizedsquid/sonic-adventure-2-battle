#include "assets/stg43D/cosmic_wall_2p_sign_end.inc"

#define stg53_miu32_cw003_name stg43_miu32_cw003_name
#define stg53_miu64_cw003_name stg43_miu64_cw003_name
#define stg53_miu64_fr001_name stg43_miu64_fr001_name
#define stg53_miu64_fr004_name stg43_miu64_fr004_name
#define cosmic_wall_2p_sign_end_models_texture_names stg43_sign_end_textures_pointer_table
#define cosmic_wall_2p_sign_end_models_points_01 cosmic_wall_sign_end_models_points_01
#define cosmic_wall_2p_sign_end_models_unsigned_words_01 cosmic_wall_sign_end_models_unsigned_words_01
#define cosmic_wall_2p_sign_end_models_texcoords_01 cosmic_wall_sign_end_models_texcoords_01
#define cosmic_wall_2p_sign_end_models_vertex_arrays_01 cosmic_wall_sign_end_models_vertex_arrays_01
#define cosmic_wall_2p_sign_end_models_materials_01 cosmic_wall_sign_end_models_materials_01
#define cosmic_wall_2p_sign_end_models_byte_stream_01 cosmic_wall_sign_end_models_byte_stream_01
#define cosmic_wall_2p_sign_end_models_mesh_sets_01 cosmic_wall_sign_end_models_mesh_sets_01
#define cosmic_wall_2p_sign_end_models_model_01 cosmic_wall_sign_end_models_model_01
#define cosmic_wall_2p_sign_end_models_object cosmic_wall_sign_end_models_object
#define cosmic_wall_2p_sign_end_models_points_02 cosmic_wall_sign_end_models_points_02
#define cosmic_wall_2p_sign_end_models_unsigned_words_02 cosmic_wall_sign_end_models_unsigned_words_02
#define cosmic_wall_2p_sign_end_models_texcoords_02 cosmic_wall_sign_end_models_texcoords_02
#define cosmic_wall_2p_sign_end_models_vertex_arrays_02 cosmic_wall_sign_end_models_vertex_arrays_02
#define cosmic_wall_2p_sign_end_models_ginja_materials_01 cosmic_wall_sign_end_models_ginja_materials_01
#define cosmic_wall_2p_sign_end_models_ginja_materials_02 cosmic_wall_sign_end_models_ginja_materials_02
#define cosmic_wall_2p_sign_end_models_materials_02 cosmic_wall_sign_end_models_materials_02
#define cosmic_wall_2p_sign_end_models_byte_stream_02 cosmic_wall_sign_end_models_byte_stream_02
#define cosmic_wall_2p_sign_end_models_byte_stream_03 cosmic_wall_sign_end_models_byte_stream_03
#define cosmic_wall_2p_sign_end_models_byte_stream_04 cosmic_wall_sign_end_models_byte_stream_04
#define cosmic_wall_2p_sign_end_models_mesh_sets_02 cosmic_wall_sign_end_models_mesh_sets_02
#define cosmic_wall_2p_sign_end_models_model_02 cosmic_wall_sign_end_models_model_02

/* Cosmic Wall end-sign textures and models. */

#include "assets/stg43D/sign_end_models.inc"
#include "assets/stg53D/sign_end_models_vertex_streams.inc"
#include "assets/stg59D/sign_end_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char stg53_miu32_cw003_name[12] __attribute__((aligned(4))) = "miu32_cw003";

char stg53_miu64_cw003_name[12] __attribute__((aligned(4))) = "miu64_cw003";

char stg53_miu64_fr001_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char stg53_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

NJS_TEXNAME cosmic_wall_2p_sign_end_models_texture_names[4] = {
    { stg53_miu32_cw003_name, 0x0u, 0x0u },
    { stg53_miu64_cw003_name, 0x0u, 0x0u },
    { stg53_miu64_fr001_name, 0x0u, 0x0u },
    { stg53_miu64_fr004_name, 0x0u, 0x0u },
};

NJS_TEXLIST SignEndTextures = { cosmic_wall_2p_sign_end_models_texture_names, 4 };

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
#include "assets/stg43D/wall_2p_sign_end_models_vertex_arrays_01.inc"
    { wall_2p_sign_end_models_vertex_arrays_01_fields_0(cosmic_wall_2p_sign_end_models_points_01) },
    { wall_2p_sign_end_models_vertex_arrays_01_fields_1(cosmic_wall_2p_sign_end_models_unsigned_words_01) },
    { wall_2p_sign_end_models_vertex_arrays_01_fields_2(cosmic_wall_2p_sign_end_models_texcoords_01) },
    { wall_2p_sign_end_models_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_sign_end_models_materials_01[10] = {
ASSET_cosmic_wall_2p_sign_end_models_materials_01
};

Uint8 cosmic_wall_2p_sign_end_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_sign_end_models_byte_stream_01
};

GJS_MESHSET cosmic_wall_2p_sign_end_models_mesh_sets_01[1] = {
#include "assets/stg43D/cosmic_wall_2p_sign_end_models_mesh_sets_01.inc"
    { cosmic_wall_2p_sign_end_models_mesh_sets_01_fields_0(cosmic_wall_2p_sign_end_models_materials_01, cosmic_wall_2p_sign_end_models_byte_stream_01) },
};

GJS_MODEL cosmic_wall_2p_sign_end_models_model_01 = {
#include "assets/stg43D/cosmic_wall_2p_sign_end_models_model_01.inc"
    cosmic_wall_2p_sign_end_models_model_01_fields_0(cosmic_wall_2p_sign_end_models_vertex_arrays_01, NULL, NULL, cosmic_wall_2p_sign_end_models_mesh_sets_01)
};

GJS_OBJECT cosmic_wall_2p_sign_end_models_object = {
#include "assets/stg43D/cosmic_wall_2p_sign_end_models_object.inc"
    cosmic_wall_2p_sign_end_models_object_fields_0(&cosmic_wall_2p_sign_end_models_model_01, NULL, NULL)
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
#include "assets/stg43D/wall_2p_sign_end_models_vertex_arrays_02.inc"
    { wall_2p_sign_end_models_vertex_arrays_02_fields_0(cosmic_wall_2p_sign_end_models_points_02) },
    { wall_2p_sign_end_models_vertex_arrays_02_fields_1(cosmic_wall_2p_sign_end_models_unsigned_words_02) },
    { wall_2p_sign_end_models_vertex_arrays_02_fields_2(cosmic_wall_2p_sign_end_models_texcoords_02) },
    { wall_2p_sign_end_models_vertex_arrays_02_fields_3(NULL) },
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
#include "assets/stg43D/cosmic_wall_2p_sign_end_models_mesh_sets_02.inc"
    { cosmic_wall_2p_sign_end_models_mesh_sets_02_fields_0(cosmic_wall_2p_sign_end_models_ginja_materials_01, cosmic_wall_2p_sign_end_models_byte_stream_02) },
    { cosmic_wall_2p_sign_end_models_mesh_sets_02_fields_1(cosmic_wall_2p_sign_end_models_ginja_materials_02, cosmic_wall_2p_sign_end_models_byte_stream_03) },
    { cosmic_wall_2p_sign_end_models_mesh_sets_02_fields_2(cosmic_wall_2p_sign_end_models_materials_02, cosmic_wall_2p_sign_end_models_byte_stream_04) },
};

GJS_MODEL cosmic_wall_2p_sign_end_models_model_02 = {
#include "assets/stg43D/cosmic_wall_2p_sign_end_models_model_02.inc"
    cosmic_wall_2p_sign_end_models_model_02_fields_0(cosmic_wall_2p_sign_end_models_vertex_arrays_02, NULL, cosmic_wall_2p_sign_end_models_mesh_sets_02, NULL)
};

GJS_OBJECT SignEndObject = {
#include "assets/stg43D/SignEndObject.inc"
    SignEndObject_fields_0(&cosmic_wall_2p_sign_end_models_model_02, &cosmic_wall_2p_sign_end_models_object, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST SignEndTextures;

NJS_TEXLIST *cosmic_wall_scene_texture_list_table_04_01[2] = {
#include "assets/stg43D/cosmic_wall_scene_texture_list_table_04_01.inc"
    cosmic_wall_scene_texture_list_table_04_01_fields_0(&SignEndTextures),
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
