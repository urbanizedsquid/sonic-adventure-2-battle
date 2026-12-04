#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#define city_escape_sikake_01_128_label_4 death_chamber_2p_rotating_platform_models_sikake_01_128_texture_name_01
#define city_escape_sikake_04_64_label_4 death_chamber_2p_rotating_platform_models_sikake_04_64_texture_name_01
#define city_escape_rotating_platform_texture_names_1 death_chamber_2p_rotating_platform_models_texture_names_01
#define city_escape_rotating_platform_texture_names_1_fields_0 death_chamber_2p_rotating_platform_models_texture_names_01_fields_0
#define city_escape_rotating_platform_texture_names_1_fields_1 death_chamber_2p_rotating_platform_models_texture_names_01_fields_1
#define city_escape_rotating_platform_signed_halfwords_1 stg59_rotating_platform_models_signed_halfwords_01
#define city_escape_rotating_platform_signed_words_1 stg59_rotating_platform_models_signed_words_01
#define city_escape_sikake_01_128_label_5 death_chamber_2p_rotating_platform_models_sikake_01_128_texture_name_02
#define city_escape_sikake_04_64_label_5 death_chamber_2p_rotating_platform_models_sikake_04_64_texture_name_02
#define city_escape_rotating_platform_texture_names_2 death_chamber_2p_rotating_platform_models_texture_names_02
#define city_escape_rotating_platform_texture_names_2_fields_0 death_chamber_2p_rotating_platform_models_texture_names_02_fields_0
#define city_escape_rotating_platform_texture_names_2_fields_1 death_chamber_2p_rotating_platform_models_texture_names_02_fields_1
#define city_escape_rotating_platform_signed_halfwords_2 stg59_rotating_platform_models_signed_halfwords_02
#define city_escape_rotating_platform_signed_words_2 stg59_rotating_platform_models_signed_words_02
#define city_escape_rotating_platform_signed_halfwords_3 stg59_rotating_platform_models_signed_halfwords_03
#define city_escape_rotating_platform_signed_words_3 stg59_rotating_platform_models_signed_words_03
#define city_escape_rotating_platform_texture_lists death_chamber_2p_rotating_platform_models_texture_list_table
#endif

#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "src/OBJECT/shared/assets/terrain/placement/hint_box_fallback_message.inc"
#else

#endif
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/rotating_platform_texture_list.inc"
#else
#include "assets/stg13D/rotating_platform.inc"
#endif

/* Rotating-platform models, texture bindings and collision shapes. */
#include <common/rotating_platform.h>

char city_escape_sikake_01_128_label_4[14] __attribute__((aligned(4))) = "sikake_01_128";

char city_escape_sikake_04_64_label_4[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME city_escape_rotating_platform_texture_names_1[2] = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/death_chamber_2p_rotating_platform_models_texture_names_01.inc"
#else
#include "assets/stg13D/city_escape_rotating_platform_texture_names_1.inc"
#endif
    { city_escape_rotating_platform_texture_names_1_fields_0(city_escape_sikake_01_128_label_4) },
    { city_escape_rotating_platform_texture_names_1_fields_1(city_escape_sikake_04_64_label_4) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/F021_data_22668.inc"
#else
#include "assets/stg13D/F021_data_22668.inc"
#endif
    F021_data_22668_fields_0(city_escape_rotating_platform_texture_names_1)
};

Sint16 city_escape_rotating_platform_signed_halfwords_1[898] = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/rotating_platform/model_0_strips.inc"
#else
#include "assets/stg13D/rotating_platform/model_0_strips.inc"
#endif
};

Sint32 city_escape_rotating_platform_signed_words_1[717] = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/rotating_platform/model_0_vertices.inc"
#else
#include "assets/stg13D/rotating_platform/model_0_vertices.inc"
#endif
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/F021_data_238A8.inc"
#else
#include "assets/stg13D/F021_data_238A8.inc"
#endif
    F021_data_238A8_fields_0(city_escape_rotating_platform_signed_words_1, city_escape_rotating_platform_signed_halfwords_1)
};

char city_escape_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";

char city_escape_sikake_04_64_label_5[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME city_escape_rotating_platform_texture_names_2[2] = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/death_chamber_2p_rotating_platform_models_texture_names_02.inc"
#else
#include "assets/stg13D/city_escape_rotating_platform_texture_names_2.inc"
#endif
    { city_escape_rotating_platform_texture_names_2_fields_0(city_escape_sikake_01_128_label_5) },
    { city_escape_rotating_platform_texture_names_2_fields_1(city_escape_sikake_04_64_label_5) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/F021_data_238F8.inc"
#else
#include "assets/stg13D/F021_data_238F8.inc"
#endif
    F021_data_238F8_fields_0(city_escape_rotating_platform_texture_names_2)
};

Sint16 city_escape_rotating_platform_signed_halfwords_2[28] = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/rotating_platform/model_1_strips.inc"
#else
#include "assets/stg13D/rotating_platform/model_1_strips.inc"
#endif
};

Sint32 city_escape_rotating_platform_signed_words_2[39] = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/rotating_platform/model_1_vertices.inc"
#else
#include "assets/stg13D/rotating_platform/model_1_vertices.inc"
#endif
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/F021_data_239D4.inc"
#else
#include "assets/stg13D/F021_data_239D4.inc"
#endif
    F021_data_239D4_fields_0(city_escape_rotating_platform_signed_words_2, city_escape_rotating_platform_signed_halfwords_2)
};

Sint16 city_escape_rotating_platform_signed_halfwords_3[352] = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/rotating_platform/model_2_strips.inc"
#else
#include "assets/stg13D/rotating_platform/model_2_strips.inc"
#endif
};

Sint32 city_escape_rotating_platform_signed_words_3[165] = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/rotating_platform/model_2_vertices.inc"
#else
#include "assets/stg13D/rotating_platform/model_2_vertices.inc"
#endif
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/F021_data_23F40.inc"
#else
#include "assets/stg13D/F021_data_23F40.inc"
#endif
    F021_data_23F40_fields_0(city_escape_rotating_platform_signed_words_3, city_escape_rotating_platform_signed_halfwords_3)
};

/* The stage texture-group loader walks this NUL-terminated list. */
extern NJS_TEXLIST DustTextureList;
NJS_TEXLIST *city_escape_rotating_platform_texture_lists[] = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
    &rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &DustTextureList, NULL
#else
#include "assets/stg13D/city_escape_rotating_platform_texture_lists.inc"
    city_escape_rotating_platform_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &DustTextureList),
#endif
};

/* Canonical runtime render records, populated by the compiled-model backend. */
RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#if defined(STAGE_STG59_DEATH_CHAMBER_2P_ROTATING_PLATFORM_TEXTURE_LIST_VARIANT)
#include "assets/stg59D/F021_data_23F68.inc"
#else
#include "assets/stg13D/F021_data_23F68.inc"
#endif
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

CCL_INFO rotating_platform_collision_shapes[4] = {
ASSET_rotating_platform_collision_shapes
};
