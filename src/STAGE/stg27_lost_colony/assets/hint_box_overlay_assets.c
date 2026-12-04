/* Bind the shared data to the native Lost Colony references. */
#define shared_hint_box_overlay_assets_chunk_model_1 lost_colony_shared_hint_box_overlay_assets_chunk_model_1
#define shared_hint_box_overlay_assets_texture_names lost_colony_shared_hint_box_overlay_assets_texture_names
#define shared_hint_box_overlay_assets_hint_box_overlay_polygons_records lost_colony_hint_box_overlay_assets_resource_payload_1
#define shared_hint_box_overlay_assets_chunk_model_2 lost_colony_shared_hint_box_overlay_assets_chunk_model_2
#define shared_hint_box_overlay_assets_texture_lists lost_colony_hint_box_overlay_assets_texture_lists_2
#define shared_hint_box_textures_signed_words_bank shared_hint_box_textures_signed_words
#define shared_hint_box_textures_signed_halfwords_bank shared_hint_box_textures_signed_halfwords
#define shared_hint_box_textures_sikake_12_64_text_bank shared_hint_box_textures_sikake_12_64_texture_name
#include "src/OBJECT/shared/assets/effects/sprites/hint_box_overlay_chunk_models.inc"

char hintBoxFallbackMessage[52] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
    "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
    "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
    "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";

#include "assets/stg27D/rotating_platform_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "common/rotating_platform.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_TEXNAME, 12);
size_assert(CCL_INFO, 48);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
size_assert(CnkNormalStream119, 2868);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
size_assert(CnkNormalStream27, 660);

extern NJS_TEXLIST lost_colony_phase_particle_settings_texture_lists;

char lost_colony_sikake_01_128_label_4[14] __attribute__((aligned(4))) = "sikake_01_128";

char lost_colony_sikake_04_64_label_3[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME lost_colony_rotating_platform_resources_texture_names_1[2] = {
#include "assets/stg27D/lost_colony_rotating_platform_resources_texture_names_1.inc"
    { lost_colony_rotating_platform_resources_texture_names_1_fields_0(lost_colony_sikake_01_128_label_4) },
    { lost_colony_rotating_platform_resources_texture_names_1_fields_1(lost_colony_sikake_04_64_label_3) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg27D/F021_data_22668.inc"
    F021_data_22668_fields_0(lost_colony_rotating_platform_resources_texture_names_1)
};

Sint16 lost_colony_rotating_platform_resources_signed_halfwords_1[898] = {
ASSET_lost_colony_rotating_platform_resources_signed_halfwords_1
};

CnkNormalStream119 lost_colony_rotating_platform_resources_vertex_list_1 = {
ASSET_lost_colony_rotating_platform_resources_vertex_list_1
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg27D/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32*)&lost_colony_rotating_platform_resources_vertex_list_1, lost_colony_rotating_platform_resources_signed_halfwords_1)
};

char lost_colony_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";

char lost_colony_sikake_04_64_label_4[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME lost_colony_rotating_platform_resources_texture_names_2[2] = {
#include "assets/stg27D/lost_colony_rotating_platform_resources_texture_names_2.inc"
    { lost_colony_rotating_platform_resources_texture_names_2_fields_0(lost_colony_sikake_01_128_label_5) },
    { lost_colony_rotating_platform_resources_texture_names_2_fields_1(lost_colony_sikake_04_64_label_4) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg27D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(lost_colony_rotating_platform_resources_texture_names_2)
};

Sint16 lost_colony_rotating_platform_resources_signed_halfwords_2[28] = {
ASSET_lost_colony_rotating_platform_resources_signed_halfwords_2
};

CnkNormalStream6 lost_colony_rotating_platform_resources_vertex_list_2 = {
ASSET_lost_colony_rotating_platform_resources_vertex_list_2
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg27D/F021_data_239D4.inc"
    F021_data_239D4_fields_0((Sint32*)&lost_colony_rotating_platform_resources_vertex_list_2, lost_colony_rotating_platform_resources_signed_halfwords_2)
};

Sint16 lost_colony_rotating_platform_resources_signed_halfwords_3[352] = {
ASSET_lost_colony_rotating_platform_resources_signed_halfwords_3
};

CnkNormalStream27 lost_colony_rotating_platform_resources_vertex_list_3 = {
ASSET_lost_colony_rotating_platform_resources_vertex_list_3
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg27D/F021_data_23F40.inc"
    F021_data_23F40_fields_0((Sint32*)&lost_colony_rotating_platform_resources_vertex_list_3, lost_colony_rotating_platform_resources_signed_halfwords_3)
};

NJS_TEXLIST *lost_colony_rotating_platform_resources_texture_lists[4] = {
#include "assets/stg27D/lost_colony_rotating_platform_resources_texture_lists.inc"
    lost_colony_rotating_platform_resources_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &lost_colony_phase_particle_settings_texture_lists),
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg27D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

CCL_INFO rotating_platform_collision_shapes[4] = {
ASSET_rotating_platform_collision_shapes
};

f32 rotatingPlatformCenterShadowScale =
ASSET_rotatingPlatformCenterShadowScale
;
f32 rotatingPlatformEndShadowScale =
ASSET_rotatingPlatformEndShadowScale
;
f32 rotatingPlatformParticleScalar =
ASSET_rotatingPlatformParticleScalar
;

NJS_VECTOR rotating_platform_vectors_01 = {
ASSET_rotating_platform_vectors_01
};
NJS_VECTOR rotating_platform_vectors_02 = {
ASSET_rotating_platform_vectors_02
};
