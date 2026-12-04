#include "src/OBJECT/shared/assets/terrain/collision/hint_box_collision.inc"

Sint32 hintBoxMessageCount =
ASSET_hintBoxMessageCount
;

char hintBoxFallbackMessage[52] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
                                 "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
                                 "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
                                 "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";

#include <common/hint_box.h>

char **hintBoxMessages;

#include "assets/stg35D/rotating_platform.inc"

/* Rotating-platform models, texture bindings and collision shapes. */
#include <common/rotating_platform.h>

char cannons_core_eggman_rotating_platform_sikake_01_128_texture_name_01[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_eggman_rotating_platform_sikake_04_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME cannons_core_eggman_rotating_platform_texture_names_01[2] = {
#include "assets/stg35D/cannons_core_eggman_rotating_platform_texture_names_01.inc"
    { cannons_core_eggman_rotating_platform_texture_names_01_fields_0(cannons_core_eggman_rotating_platform_sikake_01_128_texture_name_01) },
    { cannons_core_eggman_rotating_platform_texture_names_01_fields_1(cannons_core_eggman_rotating_platform_sikake_04_64_texture_name_01) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg35D/F021_data_22668.inc"
    F021_data_22668_fields_0(cannons_core_eggman_rotating_platform_texture_names_01)
};

Sint16 stg35_rotating_platform_signed_halfwords_01[898] = {
#include "assets/stg35D/rotating_platform/model_0_strips.inc"
};

Sint32 stg35_rotating_platform_signed_words_01[717] = {
#include "assets/stg35D/rotating_platform/model_0_vertices.inc"
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg35D/F021_data_238A8.inc"
    F021_data_238A8_fields_0(stg35_rotating_platform_signed_words_01, stg35_rotating_platform_signed_halfwords_01)
};

char cannons_core_eggman_rotating_platform_sikake_01_128_texture_name_02[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_eggman_rotating_platform_sikake_04_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME cannons_core_eggman_rotating_platform_texture_names_02[2] = {
#include "assets/stg35D/cannons_core_eggman_rotating_platform_texture_names_02.inc"
    { cannons_core_eggman_rotating_platform_texture_names_02_fields_0(cannons_core_eggman_rotating_platform_sikake_01_128_texture_name_02) },
    { cannons_core_eggman_rotating_platform_texture_names_02_fields_1(cannons_core_eggman_rotating_platform_sikake_04_64_texture_name_02) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg35D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(cannons_core_eggman_rotating_platform_texture_names_02)
};

Sint16 stg35_rotating_platform_signed_halfwords_02[28] = {
#include "assets/stg35D/rotating_platform/model_1_strips.inc"
};

Sint32 stg35_rotating_platform_signed_words_02[39] = {
#include "assets/stg35D/rotating_platform/model_1_vertices.inc"
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg35D/F021_data_239D4.inc"
    F021_data_239D4_fields_0(stg35_rotating_platform_signed_words_02, stg35_rotating_platform_signed_halfwords_02)
};

Sint16 stg35_rotating_platform_signed_halfwords_03[352] = {
#include "assets/stg35D/rotating_platform/model_2_strips.inc"
};

Sint32 stg35_rotating_platform_signed_words_03[165] = {
#include "assets/stg35D/rotating_platform/model_2_vertices.inc"
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg35D/F021_data_23F40.inc"
    F021_data_23F40_fields_0(stg35_rotating_platform_signed_words_03, stg35_rotating_platform_signed_halfwords_03)
};

/* The stage texture-group loader walks this NUL-terminated list. */
extern NJS_TEXLIST DustTextureList;
NJS_TEXLIST *cannons_core_eggman_rotating_platform_texture_list_table[] = {
#include "assets/stg35D/cannons_core_eggman_rotating_platform_texture_list_table.inc"
    cannons_core_eggman_rotating_platform_texture_list_table_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &DustTextureList),
};

/* Canonical runtime render records, populated by the compiled-model backend. */
RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg35D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

CCL_INFO rotating_platform_collision_shapes[4] = {
ASSET_rotating_platform_collision_shapes
};
