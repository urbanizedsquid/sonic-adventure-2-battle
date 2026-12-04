#include "assets/stg21D/rotating_platform_models.inc"

/* Rotating-platform models, texture bindings and collision shapes. */
#include <common/rotating_platform.h>

char sand_ocean_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";

char sand_ocean_sikake_04_64_label_3[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME sand_ocean_rotating_platform_texture_names_1[2] = {
#include "assets/stg21D/sand_ocean_rotating_platform_texture_names_1.inc"
    { sand_ocean_rotating_platform_texture_names_1_fields_0(sand_ocean_sikake_01_128_label_3) },
    { sand_ocean_rotating_platform_texture_names_1_fields_1(sand_ocean_sikake_04_64_label_3) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg21D/F021_data_22668.inc"
    F021_data_22668_fields_0(sand_ocean_rotating_platform_texture_names_1)
};

Sint16 sand_ocean_rotating_platform_signed_halfwords_1[898] = {
#include "assets/stg21D/rotating_platform/model_0_strips.inc"
};

Sint32 sand_ocean_rotating_platform_signed_words_1[717] = {
#include "assets/stg21D/rotating_platform/model_0_vertices.inc"
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg21D/F021_data_238A8.inc"
    F021_data_238A8_fields_0(sand_ocean_rotating_platform_signed_words_1, sand_ocean_rotating_platform_signed_halfwords_1)
};

char sand_ocean_sikake_01_128_label_4[14] __attribute__((aligned(4))) = "sikake_01_128";

char sand_ocean_sikake_04_64_label_4[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME sand_ocean_rotating_platform_texture_names_2[2] = {
#include "assets/stg21D/sand_ocean_rotating_platform_texture_names_2.inc"
    { sand_ocean_rotating_platform_texture_names_2_fields_0(sand_ocean_sikake_01_128_label_4) },
    { sand_ocean_rotating_platform_texture_names_2_fields_1(sand_ocean_sikake_04_64_label_4) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg21D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(sand_ocean_rotating_platform_texture_names_2)
};

Sint16 sand_ocean_rotating_platform_signed_halfwords_2[28] = {
#include "assets/stg21D/rotating_platform/model_1_strips.inc"
};

Sint32 sand_ocean_rotating_platform_signed_words_2[39] = {
#include "assets/stg21D/rotating_platform/model_1_vertices.inc"
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg21D/F021_data_239D4.inc"
    F021_data_239D4_fields_0(sand_ocean_rotating_platform_signed_words_2, sand_ocean_rotating_platform_signed_halfwords_2)
};

Sint16 sand_ocean_rotating_platform_signed_halfwords_3[352] = {
#include "assets/stg21D/rotating_platform/model_2_strips.inc"
};

Sint32 sand_ocean_rotating_platform_signed_words_3[165] = {
#include "assets/stg21D/rotating_platform/model_2_vertices.inc"
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg21D/F021_data_23F40.inc"
    F021_data_23F40_fields_0(sand_ocean_rotating_platform_signed_words_3, sand_ocean_rotating_platform_signed_halfwords_3)
};

/* The stage texture-group loader walks this NUL-terminated list. */
extern NJS_TEXLIST DustTextureList;
NJS_TEXLIST *sand_ocean_rotating_platform_texture_lists[] = {
#include "assets/stg21D/sand_ocean_rotating_platform_texture_lists.inc"
    sand_ocean_rotating_platform_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &DustTextureList),
};

/* Canonical runtime render records, populated by the compiled-model backend. */
RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg21D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

CCL_INFO rotating_platform_collision_shapes[4] = {
ASSET_rotating_platform_collision_shapes
};
