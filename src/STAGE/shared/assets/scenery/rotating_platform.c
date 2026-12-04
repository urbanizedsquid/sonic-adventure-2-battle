#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PLATFORM_VARIANT)
#define cannons_core_sonic_rotating_platform_sikake_01_128_texture_name_01 final_chase_rotating_platform_sikake_01_128_texture_name_01
#define cannons_core_sonic_rotating_platform_sikake_01_128_texture_name_02 final_chase_rotating_platform_sikake_01_128_texture_name_02
#define cannons_core_sonic_rotating_platform_sikake_04_64_texture_name_01 final_chase_rotating_platform_sikake_04_64_texture_name_01
#define cannons_core_sonic_rotating_platform_sikake_04_64_texture_name_02 final_chase_rotating_platform_sikake_04_64_texture_name_02
#define cannons_core_sonic_rotating_platform_texture_list_table final_chase_rotating_platform_texture_list_table
#define cannons_core_sonic_rotating_platform_texture_list_table_fields_0 final_chase_rotating_platform_texture_list_table_fields_0
#define cannons_core_sonic_rotating_platform_texture_names_01 final_chase_rotating_platform_texture_names_01
#define cannons_core_sonic_rotating_platform_texture_names_01_fields_0 final_chase_rotating_platform_texture_names_01_fields_0
#define cannons_core_sonic_rotating_platform_texture_names_01_fields_1 final_chase_rotating_platform_texture_names_01_fields_1
#define cannons_core_sonic_rotating_platform_texture_names_02 final_chase_rotating_platform_texture_names_02
#define cannons_core_sonic_rotating_platform_texture_names_02_fields_0 final_chase_rotating_platform_texture_names_02_fields_0
#define cannons_core_sonic_rotating_platform_texture_names_02_fields_1 final_chase_rotating_platform_texture_names_02_fields_1
#define shared_dust_texture_list FinalChaseSceneTextureList_09
#define stg34_rotating_platform_signed_halfwords_01 stg40_rotating_platform_signed_halfwords_01
#define stg34_rotating_platform_signed_halfwords_02 stg40_rotating_platform_signed_halfwords_02
#define stg34_rotating_platform_signed_halfwords_03 stg40_rotating_platform_signed_halfwords_03
#define stg34_rotating_platform_signed_words_01 stg40_rotating_platform_signed_words_01
#define stg34_rotating_platform_signed_words_02 stg40_rotating_platform_signed_words_02
#define stg34_rotating_platform_signed_words_03 stg40_rotating_platform_signed_words_03
#endif

#if defined(STAGE_STG54_GRIND_RACE_ROTATING_PLATFORM_VARIANT)
#define cannons_core_sonic_rotating_platform_sikake_01_128_texture_name_01 pyramid_cave_2p_rotating_platform_sikake_01_128_texture_name_01
#define cannons_core_sonic_rotating_platform_sikake_01_128_texture_name_02 pyramid_cave_2p_rotating_platform_sikake_01_128_texture_name_02
#define cannons_core_sonic_rotating_platform_sikake_04_64_texture_name_01 pyramid_cave_2p_rotating_platform_sikake_04_64_texture_name_01
#define cannons_core_sonic_rotating_platform_sikake_04_64_texture_name_02 pyramid_cave_2p_rotating_platform_sikake_04_64_texture_name_02
#define cannons_core_sonic_rotating_platform_texture_list_table pyramid_cave_2p_rotating_platform_texture_list_table
#define cannons_core_sonic_rotating_platform_texture_list_table_fields_0 pyramid_cave_2p_rotating_platform_texture_list_table_fields_0
#define cannons_core_sonic_rotating_platform_texture_names_01 pyramid_cave_2p_rotating_platform_texture_names_01
#define cannons_core_sonic_rotating_platform_texture_names_01_fields_0 pyramid_cave_2p_rotating_platform_texture_names_01_fields_0
#define cannons_core_sonic_rotating_platform_texture_names_01_fields_1 pyramid_cave_2p_rotating_platform_texture_names_01_fields_1
#define cannons_core_sonic_rotating_platform_texture_names_02 pyramid_cave_2p_rotating_platform_texture_names_02
#define cannons_core_sonic_rotating_platform_texture_names_02_fields_0 pyramid_cave_2p_rotating_platform_texture_names_02_fields_0
#define cannons_core_sonic_rotating_platform_texture_names_02_fields_1 pyramid_cave_2p_rotating_platform_texture_names_02_fields_1
#define shared_dust_texture_list DustTextureList
#define stg34_rotating_platform_signed_halfwords_01 stg54_rotating_platform_signed_halfwords_01
#define stg34_rotating_platform_signed_halfwords_02 stg54_rotating_platform_signed_halfwords_02
#define stg34_rotating_platform_signed_halfwords_03 stg54_rotating_platform_signed_halfwords_03
#define stg34_rotating_platform_signed_words_01 stg54_rotating_platform_signed_words_01
#define stg34_rotating_platform_signed_words_02 stg54_rotating_platform_signed_words_02
#define stg34_rotating_platform_signed_words_03 stg54_rotating_platform_signed_words_03
#endif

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

char cannons_core_sonic_rotating_platform_sikake_01_128_texture_name_01[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_sonic_rotating_platform_sikake_04_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME cannons_core_sonic_rotating_platform_texture_names_01[2] = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PLATFORM_VARIANT)
#include "assets/stg40D/final_chase_rotating_platform_texture_names_01.inc"
#elif defined(STAGE_STG54_GRIND_RACE_ROTATING_PLATFORM_VARIANT)
#include "assets/stg54D/pyramid_cave_2p_rotating_platform_texture_names_01.inc"
#else
#include "assets/stg34D/cannons_core_sonic_rotating_platform_texture_names_01.inc"
#endif
    { cannons_core_sonic_rotating_platform_texture_names_01_fields_0(cannons_core_sonic_rotating_platform_sikake_01_128_texture_name_01) },
    { cannons_core_sonic_rotating_platform_texture_names_01_fields_1(cannons_core_sonic_rotating_platform_sikake_04_64_texture_name_01) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = { cannons_core_sonic_rotating_platform_texture_names_01, 2 };

Sint16 stg34_rotating_platform_signed_halfwords_01[898] = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PLATFORM_VARIANT)
#include "assets/stg40D/rotating_platform/model_0_strips.inc"
#elif defined(STAGE_STG54_GRIND_RACE_ROTATING_PLATFORM_VARIANT)
#include "assets/stg54D/rotating_platform/model_0_strips.inc"
#else
#include "assets/stg34D/rotating_platform/model_0_strips.inc"
#endif
};

Sint32 stg34_rotating_platform_signed_words_01[717] = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PLATFORM_VARIANT)
#include "assets/stg40D/rotating_platform/model_0_vertices.inc"
#elif defined(STAGE_STG54_GRIND_RACE_ROTATING_PLATFORM_VARIANT)
#include "assets/stg54D/rotating_platform/model_0_vertices.inc"
#else
#include "assets/stg34D/rotating_platform/model_0_vertices.inc"
#endif
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PLATFORM_VARIANT)
#include "assets/stg40D/rotating_platform_chunk_model_01.inc"
#elif defined(STAGE_STG54_GRIND_RACE_ROTATING_PLATFORM_VARIANT)
#include "assets/stg54D/rotating_platform_chunk_model_01.inc"
#else
#include "assets/stg34D/rotating_platform_chunk_model_01.inc"
#endif
    rotating_platform_chunk_model_01_fields_0(stg34_rotating_platform_signed_words_01, stg34_rotating_platform_signed_halfwords_01)
};

char cannons_core_sonic_rotating_platform_sikake_01_128_texture_name_02[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_sonic_rotating_platform_sikake_04_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME cannons_core_sonic_rotating_platform_texture_names_02[2] = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PLATFORM_VARIANT)
#include "assets/stg40D/final_chase_rotating_platform_texture_names_02.inc"
#elif defined(STAGE_STG54_GRIND_RACE_ROTATING_PLATFORM_VARIANT)
#include "assets/stg54D/pyramid_cave_2p_rotating_platform_texture_names_02.inc"
#else
#include "assets/stg34D/cannons_core_sonic_rotating_platform_texture_names_02.inc"
#endif
    { cannons_core_sonic_rotating_platform_texture_names_02_fields_0(cannons_core_sonic_rotating_platform_sikake_01_128_texture_name_02) },
    { cannons_core_sonic_rotating_platform_texture_names_02_fields_1(cannons_core_sonic_rotating_platform_sikake_04_64_texture_name_02) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = { cannons_core_sonic_rotating_platform_texture_names_02, 2 };

Sint16 stg34_rotating_platform_signed_halfwords_02[28] = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PLATFORM_VARIANT)
#include "assets/stg40D/rotating_platform/model_1_strips.inc"
#elif defined(STAGE_STG54_GRIND_RACE_ROTATING_PLATFORM_VARIANT)
#include "assets/stg54D/rotating_platform/model_1_strips.inc"
#else
#include "assets/stg34D/rotating_platform/model_1_strips.inc"
#endif
};

Sint32 stg34_rotating_platform_signed_words_02[39] = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PLATFORM_VARIANT)
#include "assets/stg40D/rotating_platform/model_1_vertices.inc"
#elif defined(STAGE_STG54_GRIND_RACE_ROTATING_PLATFORM_VARIANT)
#include "assets/stg54D/rotating_platform/model_1_vertices.inc"
#else
#include "assets/stg34D/rotating_platform/model_1_vertices.inc"
#endif
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PLATFORM_VARIANT)
#include "assets/stg40D/rotating_platform_chunk_model_02.inc"
#elif defined(STAGE_STG54_GRIND_RACE_ROTATING_PLATFORM_VARIANT)
#include "assets/stg54D/rotating_platform_chunk_model_02.inc"
#else
#include "assets/stg34D/rotating_platform_chunk_model_02.inc"
#endif
    rotating_platform_chunk_model_02_fields_0(stg34_rotating_platform_signed_words_02, stg34_rotating_platform_signed_halfwords_02)
};

Sint16 stg34_rotating_platform_signed_halfwords_03[352] = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PLATFORM_VARIANT)
#include "assets/stg40D/rotating_platform/model_2_strips.inc"
#elif defined(STAGE_STG54_GRIND_RACE_ROTATING_PLATFORM_VARIANT)
#include "assets/stg54D/rotating_platform/model_2_strips.inc"
#else
#include "assets/stg34D/rotating_platform/model_2_strips.inc"
#endif
};

Sint32 stg34_rotating_platform_signed_words_03[165] = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PLATFORM_VARIANT)
#include "assets/stg40D/rotating_platform/model_2_vertices.inc"
#elif defined(STAGE_STG54_GRIND_RACE_ROTATING_PLATFORM_VARIANT)
#include "assets/stg54D/rotating_platform/model_2_vertices.inc"
#else
#include "assets/stg34D/rotating_platform/model_2_vertices.inc"
#endif
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PLATFORM_VARIANT)
#include "assets/stg40D/rotating_platform_chunk_model_03.inc"
#elif defined(STAGE_STG54_GRIND_RACE_ROTATING_PLATFORM_VARIANT)
#include "assets/stg54D/rotating_platform_chunk_model_03.inc"
#else
#include "assets/stg34D/rotating_platform_chunk_model_03.inc"
#endif
    rotating_platform_chunk_model_03_fields_0(stg34_rotating_platform_signed_words_03, stg34_rotating_platform_signed_halfwords_03)
};

/* The stage texture-group loader walks this NUL-terminated list. */
extern NJS_TEXLIST shared_dust_texture_list;
NJS_TEXLIST *cannons_core_sonic_rotating_platform_texture_list_table[] = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PLATFORM_VARIANT)
#include "assets/stg40D/final_chase_rotating_platform_texture_list_table.inc"
#elif defined(STAGE_STG54_GRIND_RACE_ROTATING_PLATFORM_VARIANT)
#include "assets/stg54D/pyramid_cave_2p_rotating_platform_texture_list_table.inc"
#else
#include "assets/stg34D/cannons_core_sonic_rotating_platform_texture_list_table.inc"
#endif
    cannons_core_sonic_rotating_platform_texture_list_table_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &shared_dust_texture_list),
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
