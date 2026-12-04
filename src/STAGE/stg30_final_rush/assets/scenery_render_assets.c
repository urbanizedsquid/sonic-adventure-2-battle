#include "assets/stg30D/scenery_render_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

/* Scenery geometry, texture registries, and effect settings. */
size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);

#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(v0, v1, v2) (v0), (v1), (v2)

char final_rush_scenery_render_miu64_fr005_texture_name_01[12] __attribute__((aligned(4))) = "miu64_fr005";

NJS_TEXNAME final_rush_scenery_render_01_texture_names[1] = {
#include "assets/stg30D/final_rush_scenery_render_01_texture_names.inc"
    { final_rush_scenery_render_01_texture_names_fields_0(final_rush_scenery_render_miu64_fr005_texture_name_01) },
};

NJS_TEXLIST final_rush_scenery_render_texture_list_01 = {
#include "assets/stg30D/final_rush_scenery_render_texture_list_01.inc"
    final_rush_scenery_render_texture_list_01_fields_0(final_rush_scenery_render_01_texture_names)
};

NJS_POINT3 final_rush_scenery_render_positions_01[17] = {
ASSET_final_rush_scenery_render_positions_01
};

Uint32 final_rush_scenery_render_01_vertex_arrays_colors_01[17] = {
ASSET_final_rush_scenery_render_01_vertex_arrays_colors_01
};

NJS_TEX final_rush_scenery_render_uvs_01[40] = {
ASSET_final_rush_scenery_render_uvs_01
};

GJS_ARRAY final_rush_scenery_render_01_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_scenery_render_01_vertex_arrays.inc"
    { final_rush_scenery_render_01_vertex_arrays_fields_0(final_rush_scenery_render_positions_01) },
    { final_rush_scenery_render_01_vertex_arrays_fields_1(final_rush_scenery_render_01_vertex_arrays_colors_01) },
    { final_rush_scenery_render_01_vertex_arrays_fields_2(final_rush_scenery_render_uvs_01) },
    { final_rush_scenery_render_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_scenery_render_materials_01[10] = {
ASSET_final_rush_scenery_render_materials_01
};

Uint8 final_rush_scenery_render_01_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_final_rush_scenery_render_01_opaque_mesh_sets_display_list
};

GJS_MESHSET final_rush_scenery_render_01_opaque_mesh_sets[1] = {
#include "assets/stg30D/final_rush_scenery_render_01_opaque_mesh_sets.inc"
    { final_rush_scenery_render_01_opaque_mesh_sets_fields_0(final_rush_scenery_render_materials_01, final_rush_scenery_render_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL final_rush_scenery_render_model = {
#include "assets/stg30D/final_rush_scenery_render_model.inc"
    final_rush_scenery_render_model_fields_0(final_rush_scenery_render_01_vertex_arrays, NULL, final_rush_scenery_render_01_opaque_mesh_sets, NULL)
};

NJS_TEXLIST *final_rush_scenery_render_texture_list_table_01[2] = {
#include "assets/stg30D/final_rush_scenery_render_texture_list_table_01.inc"
    final_rush_scenery_render_texture_list_table_01_fields_0(&final_rush_scenery_render_texture_list_01),
};
s32 final_rush_scenery_render_word_values =
ASSET_lbl_30_data_9031C
;

char final_rush_miu32_fr003_name[12] __attribute__((aligned(4))) = "miu32_fr003";

char final_rush_miu64_fr002_name[12] __attribute__((aligned(4))) = "miu64_fr002";

char final_rush_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

char final_rush_scenery_render_miu64_fr005_texture_name_02[12] __attribute__((aligned(4))) = "miu64_fr005";

char final_rush_miu64_fr008_name[12] __attribute__((aligned(4))) = "miu64_fr008";

char final_rush_space64_2_name[10] __attribute__((aligned(4))) = "space64_2";

NJS_TEXNAME final_rush_scenery_render_02_texture_names[6] = {
#include "assets/stg30D/final_rush_scenery_render_02_texture_names.inc"
    { final_rush_scenery_render_02_texture_names_fields_0(final_rush_miu32_fr003_name) },
    { final_rush_scenery_render_02_texture_names_fields_1(final_rush_miu64_fr002_name) },
    { final_rush_scenery_render_02_texture_names_fields_2(final_rush_miu64_fr004_name) },
    { final_rush_scenery_render_02_texture_names_fields_3(final_rush_scenery_render_miu64_fr005_texture_name_02) },
    { final_rush_scenery_render_02_texture_names_fields_4(final_rush_miu64_fr008_name) },
    { final_rush_scenery_render_02_texture_names_fields_5(final_rush_space64_2_name) },
};

NJS_TEXLIST final_rush_scenery_render_texture_list_02 = {
#include "assets/stg30D/final_rush_scenery_render_texture_list_02.inc"
    final_rush_scenery_render_texture_list_02_fields_0(final_rush_scenery_render_02_texture_names)
};

NJS_POINT3 final_rush_scenery_render_positions_02[18] = {
ASSET_final_rush_scenery_render_positions_02
};

Uint32 final_rush_scenery_render_02_vertex_arrays_colors_01[18] = {
ASSET_final_rush_scenery_render_02_vertex_arrays_colors_01
};

NJS_TEX final_rush_scenery_render_uvs_02[24] = {
ASSET_final_rush_scenery_render_uvs_02
};

GJS_ARRAY final_rush_scenery_render_02_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_scenery_render_02_vertex_arrays.inc"
    { final_rush_scenery_render_02_vertex_arrays_fields_0(final_rush_scenery_render_positions_02) },
    { final_rush_scenery_render_02_vertex_arrays_fields_1(final_rush_scenery_render_02_vertex_arrays_colors_01) },
    { final_rush_scenery_render_02_vertex_arrays_fields_2(final_rush_scenery_render_uvs_02) },
    { final_rush_scenery_render_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_scenery_render_materials_02[10] = {
ASSET_final_rush_scenery_render_materials_02
};

Uint8 final_rush_scenery_render_02_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_final_rush_scenery_render_02_transparent_mesh_sets_display_list
};

GJS_MESHSET final_rush_scenery_render_02_transparent_mesh_sets[1] = {
#include "assets/stg30D/final_rush_scenery_render_02_transparent_mesh_sets.inc"
    { final_rush_scenery_render_02_transparent_mesh_sets_fields_0(final_rush_scenery_render_materials_02, final_rush_scenery_render_02_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_rush_scenery_render_01_model = {
#include "assets/stg30D/final_rush_scenery_render_01_model.inc"
    final_rush_scenery_render_01_model_fields_0(final_rush_scenery_render_02_vertex_arrays, NULL, NULL, final_rush_scenery_render_02_transparent_mesh_sets)
};

GJS_OBJECT final_rush_scenery_render_object_01 = {
#include "assets/stg30D/final_rush_scenery_render_object_01.inc"
    final_rush_scenery_render_object_01_fields_0(&final_rush_scenery_render_01_model, NULL, NULL)
};

NJS_POINT3 final_rush_scenery_render_positions_03[178] = {
ASSET_final_rush_scenery_render_positions_03
};

Uint32 final_rush_scenery_render_03_vertex_arrays_colors_01[178] = {
ASSET_final_rush_scenery_render_03_vertex_arrays_colors_01
};

NJS_TEX final_rush_scenery_render_uvs_03[216] = {
ASSET_final_rush_scenery_render_uvs_03
};

GJS_ARRAY final_rush_scenery_render_03_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_scenery_render_03_vertex_arrays.inc"
    { final_rush_scenery_render_03_vertex_arrays_fields_0(final_rush_scenery_render_positions_03) },
    { final_rush_scenery_render_03_vertex_arrays_fields_1(final_rush_scenery_render_03_vertex_arrays_colors_01) },
    { final_rush_scenery_render_03_vertex_arrays_fields_2(final_rush_scenery_render_uvs_03) },
    { final_rush_scenery_render_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_scenery_render_materials_03[10] = {
ASSET_final_rush_scenery_render_materials_03
};

GJS_MATERIAL final_rush_scenery_render_materials_04[1] = {
ASSET_final_rush_scenery_render_materials_04
};

GJS_MATERIAL final_rush_scenery_render_materials_05[1] = {
ASSET_final_rush_scenery_render_materials_05
};

GJS_MATERIAL final_rush_scenery_render_materials_06[1] = {
ASSET_final_rush_scenery_render_materials_06
};

GJS_MATERIAL final_rush_scenery_render_materials_07[1] = {
ASSET_final_rush_scenery_render_materials_07
};

GJS_MATERIAL final_rush_scenery_render_materials_08[1] = {
ASSET_final_rush_scenery_render_materials_08
};

GJS_MATERIAL final_rush_scenery_render_materials_09[1] = {
ASSET_final_rush_scenery_render_materials_09
};

Uint8 final_rush_scenery_render_03_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_final_rush_scenery_render_03_opaque_mesh_sets_display_list
};

Uint8 final_rush_scenery_render_03_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_final_rush_scenery_render_03_opaque_mesh_sets_display_list_01
};

Uint8 final_rush_scenery_render_03_opaque_mesh_sets_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_final_rush_scenery_render_03_opaque_mesh_sets_display_list_02
};

Uint8 final_rush_scenery_render_03_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_final_rush_scenery_render_03_opaque_mesh_sets_display_list_03
};

Uint8 final_rush_scenery_render_03_opaque_mesh_sets_display_list_04[128] __attribute__((aligned(32))) = {
ASSET_final_rush_scenery_render_03_opaque_mesh_sets_display_list_04
};

Uint8 final_rush_scenery_render_03_opaque_mesh_sets_display_list_05[192] __attribute__((aligned(32))) = {
ASSET_final_rush_scenery_render_03_opaque_mesh_sets_display_list_05
};

Uint8 final_rush_scenery_render_03_opaque_mesh_sets_display_list_06[64] __attribute__((aligned(32))) = {
ASSET_final_rush_scenery_render_03_opaque_mesh_sets_display_list_06
};

GJS_MESHSET final_rush_scenery_render_03_opaque_mesh_sets[7] = {
#include "assets/stg30D/final_rush_scenery_render_03_opaque_mesh_sets.inc"
    { final_rush_scenery_render_03_opaque_mesh_sets_fields_0(final_rush_scenery_render_materials_03, final_rush_scenery_render_03_opaque_mesh_sets_display_list) },
    { final_rush_scenery_render_03_opaque_mesh_sets_fields_1(final_rush_scenery_render_materials_04, final_rush_scenery_render_03_opaque_mesh_sets_display_list_01) },
    { final_rush_scenery_render_03_opaque_mesh_sets_fields_2(final_rush_scenery_render_materials_05, final_rush_scenery_render_03_opaque_mesh_sets_display_list_02) },
    { final_rush_scenery_render_03_opaque_mesh_sets_fields_3(final_rush_scenery_render_materials_06, final_rush_scenery_render_03_opaque_mesh_sets_display_list_03) },
    { final_rush_scenery_render_03_opaque_mesh_sets_fields_4(final_rush_scenery_render_materials_07, final_rush_scenery_render_03_opaque_mesh_sets_display_list_04) },
    { final_rush_scenery_render_03_opaque_mesh_sets_fields_5(final_rush_scenery_render_materials_08, final_rush_scenery_render_03_opaque_mesh_sets_display_list_05) },
    { final_rush_scenery_render_03_opaque_mesh_sets_fields_6(final_rush_scenery_render_materials_09, final_rush_scenery_render_03_opaque_mesh_sets_display_list_06) },
};

GJS_MODEL final_rush_scenery_render_02_model = {
#include "assets/stg30D/final_rush_scenery_render_02_model.inc"
    final_rush_scenery_render_02_model_fields_0(final_rush_scenery_render_03_vertex_arrays, NULL, final_rush_scenery_render_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_scenery_render_object_02 = {
#include "assets/stg30D/final_rush_scenery_render_object_02.inc"
    final_rush_scenery_render_object_02_fields_0(&final_rush_scenery_render_02_model, &final_rush_scenery_render_object_01, NULL)
};

NJS_TEXLIST *final_rush_scenery_render_texture_list_table_02[2] = {
#include "assets/stg30D/final_rush_scenery_render_texture_list_table_02.inc"
    final_rush_scenery_render_texture_list_table_02_fields_0(&final_rush_scenery_render_texture_list_02),
};
s32 final_rush_sound_phase_step =
ASSET_lbl_30_data_91B14
;
s32 final_rush_sound_scroll_u =
ASSET_lbl_30_data_91B18
;
s32 final_rush_sound_scroll_v =
ASSET_lbl_30_data_91B1C
;

f32 final_rush_rocket_boarding_height =
ASSET_lbl_30_data_91B20
;
NJS_VECTOR final_rush_scenery_render_vectors = {
ASSET_final_rush_scenery_render_vectors
};
NJS_POINT3 final_rush_scenery_render_positions_04 = {
ASSET_final_rush_scenery_render_positions_04
};
NJS_POINT3 final_rush_scenery_render_positions_05 = {
ASSET_final_rush_scenery_render_positions_05
};
NJS_POINT3 final_rush_scenery_render_positions_06 = {
ASSET_final_rush_scenery_render_positions_06
};
f32 final_rush_rocket_launcher_dust_direction_jitter =
ASSET_lbl_30_data_91B54
;
f32 final_rush_scenery_render_float_value =
ASSET_lbl_30_data_91B58
;
f32 final_rush_rocket_launcher_dust_base_size =
ASSET_lbl_30_data_91B5C
;
f32 final_rush_rocket_launcher_dust_size_variation =
ASSET_lbl_30_data_91B60
;

#include <common/trajectory_launcher_types.h>

extern NJS_TEXLIST FinalRushRocketThrustTexturesTextureList;
#include <MAIN/particle_textures_api.h>
NJS_TEXLIST *final_rush_scenery_render_texture_list_table_03[5] = {
#include "assets/stg30D/final_rush_scenery_render_texture_list_table_03.inc"
    final_rush_scenery_render_texture_list_table_03_fields_0(&family_texture_list_01, &family_texture_list_02, &FinalRushRocketThrustTexturesTextureList, &al_fast_animated_particle_textures),
};
