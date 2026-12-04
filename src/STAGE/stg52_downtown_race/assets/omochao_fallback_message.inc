
#include "src/OBJECT/shared/assets/terrain/placement/hint_box_fallback_message.inc"

#define rotating_platform_signed_word_state rotatingPlatformUseClippedModels
#define rotating_platform_texture_list_01 rotatingPlatformEndTextures
#define rotating_platform_chunk_model_01 rotatingPlatformEndModel
#define rotating_platform_texture_list_02 rotatingPlatformFrameTextures
#define rotating_platform_chunk_model_02 rotatingPlatformArmModel
#define rotating_platform_chunk_model_03 rotatingPlatformCenterModel
#define rotating_platform_render_bindings rotatingPlatformRenderInfos
#define rotating_platform_collision_shapes rotatingPlatformCollisionInfo



#define rotating_platform_vectors_01 rotatingPlatformGroundShadowOffset
#define rotating_platform_vectors_02 rotatingPlatformModelShadowOffset








/* Rotating-platform models, texture bindings and collision shapes. */
#include <common/rotating_platform.h>

char short_city_2p_rotating_platform_sikake_01_128_texture_name_01[14] __attribute__((aligned(4))) = "sikake_01_128";

char short_city_2p_rotating_platform_sikake_04_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME short_city_2p_rotating_platform_texture_names_01[2] = {
#include "assets/stg52D/short_city_2p_rotating_platform_texture_names_01.inc"
    { short_city_2p_rotating_platform_texture_names_01_fields_0(short_city_2p_rotating_platform_sikake_01_128_texture_name_01) },
    { short_city_2p_rotating_platform_texture_names_01_fields_1(short_city_2p_rotating_platform_sikake_04_64_texture_name_01) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = { short_city_2p_rotating_platform_texture_names_01, 2 };

Sint16 stg52_rotating_platform_signed_halfwords_01[898] = {
#include "assets/stg52D/rotating_platform/model_0_strips.inc"
};

Sint32 stg52_rotating_platform_signed_words_01[717] = {
#include "assets/stg52D/rotating_platform/model_0_vertices.inc"
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg52D/rotating_platform_chunk_model_01.inc"
    rotating_platform_chunk_model_01_fields_0(stg52_rotating_platform_signed_words_01, stg52_rotating_platform_signed_halfwords_01)
};

char short_city_2p_rotating_platform_sikake_01_128_texture_name_02[14] __attribute__((aligned(4))) = "sikake_01_128";

char short_city_2p_rotating_platform_sikake_04_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME short_city_2p_rotating_platform_texture_names_02[2] = {
#include "assets/stg52D/short_city_2p_rotating_platform_texture_names_02.inc"
    { short_city_2p_rotating_platform_texture_names_02_fields_0(short_city_2p_rotating_platform_sikake_01_128_texture_name_02) },
    { short_city_2p_rotating_platform_texture_names_02_fields_1(short_city_2p_rotating_platform_sikake_04_64_texture_name_02) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = { short_city_2p_rotating_platform_texture_names_02, 2 };

Sint16 stg52_rotating_platform_signed_halfwords_02[28] = {
#include "assets/stg52D/rotating_platform/model_1_strips.inc"
};

Sint32 stg52_rotating_platform_signed_words_02[39] = {
#include "assets/stg52D/rotating_platform/model_1_vertices.inc"
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg52D/rotating_platform_chunk_model_02.inc"
    rotating_platform_chunk_model_02_fields_0(stg52_rotating_platform_signed_words_02, stg52_rotating_platform_signed_halfwords_02)
};

Sint16 stg52_rotating_platform_signed_halfwords_03[352] = {
#include "assets/stg52D/rotating_platform/model_2_strips.inc"
};

Sint32 stg52_rotating_platform_signed_words_03[165] = {
#include "assets/stg52D/rotating_platform/model_2_vertices.inc"
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg52D/rotating_platform_chunk_model_03.inc"
    rotating_platform_chunk_model_03_fields_0(stg52_rotating_platform_signed_words_03, stg52_rotating_platform_signed_halfwords_03)
};

/* The stage texture-group loader walks this NUL-terminated list. */
extern NJS_TEXLIST DustTextureList;
NJS_TEXLIST *short_city_2p_rotating_platform_texture_list_table[] = {
#include "assets/stg52D/short_city_2p_rotating_platform_texture_list_table.inc"
    short_city_2p_rotating_platform_texture_list_table_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &DustTextureList),
};

/* Canonical runtime render records, populated by the compiled-model backend. */
RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
    { 1, &rotating_platform_texture_list_01, 0, NULL },
    { 0, &rotating_platform_texture_list_02, 0, NULL },
    { 0, &rotating_platform_texture_list_02, 0, NULL }
};

CCL_INFO rotating_platform_collision_shapes[4] = {
    { 0, 0, 119, -30, 0x00000400u, { 0.0f, 10.0f, 0.0f }, 4.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 119, -30, 0x00000400u, { 0.0f, 10.0f, 0.0f }, 10.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 119, -30, 0x00000400u, { 0.0f, 10.0f, 0.0f }, 10.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 2, 119, 0, 0x00000000u, { 0.0f, 10.0f, 0.0f }, 1.0f, 5.0f, 0.0f, 0.0f, 0, 0, 16384 },
};
