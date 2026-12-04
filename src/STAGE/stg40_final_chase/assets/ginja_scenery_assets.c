#include "assets/stg40D/ginja_scenery_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);

Float final_chase_ginja_scenery_float_value = 0.45000002f;

char final_chase_ginja_scenery_miu64_fc005_texture_name_01[12] __attribute__((aligned(32))) = "miu64_fc005";

NJS_TEXNAME final_chase_ginja_scenery_01_texture_names[1] = {
#include "assets/stg40D/final_chase_ginja_scenery_01_texture_names.inc"
    { final_chase_ginja_scenery_01_texture_names_fields_0(final_chase_ginja_scenery_miu64_fc005_texture_name_01) },
};

NJS_TEXLIST final_chase_ginja_scenery_texture_list_01 = {
#include "assets/stg40D/final_chase_ginja_scenery_texture_list_01.inc"
    final_chase_ginja_scenery_texture_list_01_fields_0(final_chase_ginja_scenery_01_texture_names)
};

NJS_POINT3 final_chase_ginja_scenery_positions_01[17] = {
ASSET_final_chase_ginja_scenery_positions_01
};

Uint32 final_chase_ginja_scenery_01_vertex_arrays_colors_01[17] = {
ASSET_final_chase_ginja_scenery_01_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_scenery_uvs_01[40] = {
ASSET_final_chase_ginja_scenery_uvs_01
};

GJS_ARRAY final_chase_ginja_scenery_01_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_scenery_01_vertex_arrays.inc"
    { final_chase_ginja_scenery_01_vertex_arrays_fields_0(final_chase_ginja_scenery_positions_01) },
    { final_chase_ginja_scenery_01_vertex_arrays_fields_1(final_chase_ginja_scenery_01_vertex_arrays_colors_01) },
    { final_chase_ginja_scenery_01_vertex_arrays_fields_2(final_chase_ginja_scenery_uvs_01) },
    { final_chase_ginja_scenery_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_scenery_materials_01[10] = {
ASSET_final_chase_ginja_scenery_materials_01
};

Uint8 final_chase_ginja_scenery_01_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_01_opaque_mesh_sets_display_list
};

GJS_MESHSET final_chase_ginja_scenery_01_opaque_mesh_sets[1] = {
#include "assets/stg40D/final_chase_ginja_scenery_01_opaque_mesh_sets.inc"
    { final_chase_ginja_scenery_01_opaque_mesh_sets_fields_0(final_chase_ginja_scenery_materials_01, final_chase_ginja_scenery_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL final_chase_ginja_scenery_model = {
#include "assets/stg40D/final_chase_ginja_scenery_model.inc"
    final_chase_ginja_scenery_model_fields_0(final_chase_ginja_scenery_01_vertex_arrays, NULL, final_chase_ginja_scenery_01_opaque_mesh_sets, NULL)
};

NJS_TEXLIST *final_chase_ginja_scenery_texture_list_table_01[2] = {
#include "assets/stg40D/final_chase_ginja_scenery_texture_list_table_01.inc"
    final_chase_ginja_scenery_texture_list_table_01_fields_0(&final_chase_ginja_scenery_texture_list_01),
};
Uint32 finalchase_ginja_scenery_word_values =
ASSET_lbl_40_data_5657C
;

char final_chase_ginja_miu64_fc002_name[12] __attribute__((aligned(4))) = "miu64_fc002";

char final_chase_ginja_scenery_miu64_fc005_texture_name_02[12] __attribute__((aligned(4))) = "miu64_fc005";

char final_chase_ginja_scenery_miu64_fr004_texture_name_01[12] __attribute__((aligned(4))) = "miu64_fr004";

char final_chase_ginja_scenery_miu64_fr007_texture_name_01[12] __attribute__((aligned(4))) = "miu64_fr007";

char final_chase_ginja_miu64_fr008_name[12] __attribute__((aligned(4))) = "miu64_fr008";

char final_chase_ginja_space64_2_name[10] __attribute__((aligned(4))) = "space64_2";

NJS_TEXNAME final_chase_ginja_scenery_02_texture_names[6] = {
#include "assets/stg40D/final_chase_ginja_scenery_02_texture_names.inc"
    { final_chase_ginja_scenery_02_texture_names_fields_0(final_chase_ginja_miu64_fc002_name) },
    { final_chase_ginja_scenery_02_texture_names_fields_1(final_chase_ginja_scenery_miu64_fc005_texture_name_02) },
    { final_chase_ginja_scenery_02_texture_names_fields_2(final_chase_ginja_scenery_miu64_fr004_texture_name_01) },
    { final_chase_ginja_scenery_02_texture_names_fields_3(final_chase_ginja_scenery_miu64_fr007_texture_name_01) },
    { final_chase_ginja_scenery_02_texture_names_fields_4(final_chase_ginja_miu64_fr008_name) },
    { final_chase_ginja_scenery_02_texture_names_fields_5(final_chase_ginja_space64_2_name) },
};

NJS_TEXLIST final_chase_ginja_scenery_texture_list_02 = {
#include "assets/stg40D/final_chase_ginja_scenery_texture_list_02.inc"
    final_chase_ginja_scenery_texture_list_02_fields_0(final_chase_ginja_scenery_02_texture_names)
};

NJS_POINT3 final_chase_ginja_scenery_positions_02[18] = {
ASSET_final_chase_ginja_scenery_positions_02
};

Uint32 final_chase_ginja_scenery_02_vertex_arrays_colors_01[18] = {
ASSET_final_chase_ginja_scenery_02_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_scenery_uvs_02[24] = {
ASSET_final_chase_ginja_scenery_uvs_02
};

GJS_ARRAY final_chase_ginja_scenery_02_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_scenery_02_vertex_arrays.inc"
    { final_chase_ginja_scenery_02_vertex_arrays_fields_0(final_chase_ginja_scenery_positions_02) },
    { final_chase_ginja_scenery_02_vertex_arrays_fields_1(final_chase_ginja_scenery_02_vertex_arrays_colors_01) },
    { final_chase_ginja_scenery_02_vertex_arrays_fields_2(final_chase_ginja_scenery_uvs_02) },
    { final_chase_ginja_scenery_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_scenery_materials_02[10] = {
ASSET_final_chase_ginja_scenery_materials_02
};

Uint8 final_chase_ginja_scenery_02_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_02_transparent_mesh_sets_display_list
};

GJS_MESHSET final_chase_ginja_scenery_02_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_ginja_scenery_02_transparent_mesh_sets.inc"
    { final_chase_ginja_scenery_02_transparent_mesh_sets_fields_0(final_chase_ginja_scenery_materials_02, final_chase_ginja_scenery_02_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_chase_ginja_scenery_01_model = {
#include "assets/stg40D/final_chase_ginja_scenery_01_model.inc"
    final_chase_ginja_scenery_01_model_fields_0(final_chase_ginja_scenery_02_vertex_arrays, NULL, NULL, final_chase_ginja_scenery_02_transparent_mesh_sets)
};

GJS_OBJECT final_chase_ginja_scenery_object_01 = {
#include "assets/stg40D/final_chase_ginja_scenery_object_01.inc"
    final_chase_ginja_scenery_object_01_fields_0(&final_chase_ginja_scenery_01_model, NULL, NULL)
};

NJS_POINT3 final_chase_ginja_scenery_positions_03[177] = {
ASSET_final_chase_ginja_scenery_positions_03
};

Uint32 final_chase_ginja_scenery_03_vertex_arrays_colors_01[177] = {
ASSET_final_chase_ginja_scenery_03_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_scenery_uvs_03[216] = {
ASSET_final_chase_ginja_scenery_uvs_03
};

GJS_ARRAY final_chase_ginja_scenery_03_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_scenery_03_vertex_arrays.inc"
    { final_chase_ginja_scenery_03_vertex_arrays_fields_0(final_chase_ginja_scenery_positions_03) },
    { final_chase_ginja_scenery_03_vertex_arrays_fields_1(final_chase_ginja_scenery_03_vertex_arrays_colors_01) },
    { final_chase_ginja_scenery_03_vertex_arrays_fields_2(final_chase_ginja_scenery_uvs_03) },
    { final_chase_ginja_scenery_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_scenery_materials_03[10] = {
ASSET_final_chase_ginja_scenery_materials_03
};

GJS_MATERIAL final_chase_ginja_scenery_materials_04[1] = {
ASSET_final_chase_ginja_scenery_materials_04
};

GJS_MATERIAL final_chase_ginja_scenery_materials_05[1] = {
ASSET_final_chase_ginja_scenery_materials_05
};

GJS_MATERIAL final_chase_ginja_scenery_materials_06[1] = {
ASSET_final_chase_ginja_scenery_materials_06
};

GJS_MATERIAL final_chase_ginja_scenery_materials_07[1] = {
ASSET_final_chase_ginja_scenery_materials_07
};

GJS_MATERIAL final_chase_ginja_scenery_materials_08[1] = {
ASSET_final_chase_ginja_scenery_materials_08
};

Uint8 final_chase_ginja_scenery_03_opaque_mesh_sets_display_list[352] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_03_opaque_mesh_sets_display_list
};

Uint8 final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_01
};

Uint8 final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_02
};

Uint8 final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_03
};

Uint8 final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_04[128] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_04
};

Uint8 final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_05[192] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_05
};

GJS_MESHSET final_chase_ginja_scenery_03_opaque_mesh_sets[6] = {
#include "assets/stg40D/final_chase_ginja_scenery_03_opaque_mesh_sets.inc"
    { final_chase_ginja_scenery_03_opaque_mesh_sets_fields_0(final_chase_ginja_scenery_materials_03, final_chase_ginja_scenery_03_opaque_mesh_sets_display_list) },
    { final_chase_ginja_scenery_03_opaque_mesh_sets_fields_1(final_chase_ginja_scenery_materials_04, final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_01) },
    { final_chase_ginja_scenery_03_opaque_mesh_sets_fields_2(final_chase_ginja_scenery_materials_05, final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_02) },
    { final_chase_ginja_scenery_03_opaque_mesh_sets_fields_3(final_chase_ginja_scenery_materials_06, final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_03) },
    { final_chase_ginja_scenery_03_opaque_mesh_sets_fields_4(final_chase_ginja_scenery_materials_07, final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_04) },
    { final_chase_ginja_scenery_03_opaque_mesh_sets_fields_5(final_chase_ginja_scenery_materials_08, final_chase_ginja_scenery_03_opaque_mesh_sets_display_list_05) },
};

GJS_MODEL final_chase_ginja_scenery_02_model = {
#include "assets/stg40D/final_chase_ginja_scenery_02_model.inc"
    final_chase_ginja_scenery_02_model_fields_0(final_chase_ginja_scenery_03_vertex_arrays, NULL, final_chase_ginja_scenery_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_ginja_scenery_object_02 = {
#include "assets/stg40D/final_chase_ginja_scenery_object_02.inc"
    final_chase_ginja_scenery_object_02_fields_0(&final_chase_ginja_scenery_02_model, &final_chase_ginja_scenery_object_01, NULL)
};

NJS_TEXLIST *final_chase_ginja_scenery_texture_list_table_02[2] = {
#include "assets/stg40D/final_chase_ginja_scenery_texture_list_table_02.inc"
    final_chase_ginja_scenery_texture_list_table_02_fields_0(&final_chase_ginja_scenery_texture_list_02),
};
Uint32 SoundPhaseStep =
ASSET_lbl_40_data_57D44
;
Uint32 final_chase_sound_tunnel_u_scroll_per_frame =
ASSET_lbl_40_data_57D48
;
Uint32 final_chase_sound_tunnel_v_scroll_per_frame = 7;

char final_chase_ginja_miu32_fr005_name[12] __attribute__((aligned(32))) = "miu32_fr005";

char final_chase_ginja_miu64_fr001_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char final_chase_ginja_scenery_miu64_fr004_texture_name_02[12] __attribute__((aligned(4))) = "miu64_fr004";

char final_chase_ginja_scenery_miu64_fr007_texture_name_02[12] __attribute__((aligned(4))) = "miu64_fr007";

NJS_TEXNAME final_chase_ginja_scenery_03_texture_names[4] = {
#include "assets/stg40D/final_chase_ginja_scenery_03_texture_names.inc"
    { final_chase_ginja_scenery_03_texture_names_fields_0(final_chase_ginja_miu32_fr005_name) },
    { final_chase_ginja_scenery_03_texture_names_fields_1(final_chase_ginja_miu64_fr001_name) },
    { final_chase_ginja_scenery_03_texture_names_fields_2(final_chase_ginja_scenery_miu64_fr004_texture_name_02) },
    { final_chase_ginja_scenery_03_texture_names_fields_3(final_chase_ginja_scenery_miu64_fr007_texture_name_02) },
};

NJS_TEXLIST final_chase_ginja_scenery_texture_list_03 = {
#include "assets/stg40D/final_chase_ginja_scenery_texture_list_03.inc"
    final_chase_ginja_scenery_texture_list_03_fields_0(final_chase_ginja_scenery_03_texture_names)
};

NJS_POINT3 final_chase_ginja_scenery_positions_04[8] = {
ASSET_final_chase_ginja_scenery_positions_04
};

Uint32 final_chase_ginja_scenery_04_vertex_arrays_colors_01[8] = {
ASSET_final_chase_ginja_scenery_04_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_scenery_uvs_04[8] = {
ASSET_final_chase_ginja_scenery_uvs_04
};

GJS_ARRAY final_chase_ginja_scenery_04_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_scenery_04_vertex_arrays.inc"
    { final_chase_ginja_scenery_04_vertex_arrays_fields_0(final_chase_ginja_scenery_positions_04) },
    { final_chase_ginja_scenery_04_vertex_arrays_fields_1(final_chase_ginja_scenery_04_vertex_arrays_colors_01) },
    { final_chase_ginja_scenery_04_vertex_arrays_fields_2(final_chase_ginja_scenery_uvs_04) },
    { final_chase_ginja_scenery_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_scenery_materials_09[10] = {
ASSET_final_chase_ginja_scenery_materials_09
};

Uint8 final_chase_ginja_scenery_04_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_04_transparent_mesh_sets_display_list
};

GJS_MESHSET final_chase_ginja_scenery_04_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_ginja_scenery_04_transparent_mesh_sets.inc"
    { final_chase_ginja_scenery_04_transparent_mesh_sets_fields_0(final_chase_ginja_scenery_materials_09, final_chase_ginja_scenery_04_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_chase_ginja_scenery_03_model = {
#include "assets/stg40D/final_chase_ginja_scenery_03_model.inc"
    final_chase_ginja_scenery_03_model_fields_0(final_chase_ginja_scenery_04_vertex_arrays, NULL, NULL, final_chase_ginja_scenery_04_transparent_mesh_sets)
};

GJS_OBJECT final_chase_ginja_scenery_object_03 = {
#include "assets/stg40D/final_chase_ginja_scenery_object_03.inc"
    final_chase_ginja_scenery_object_03_fields_0(&final_chase_ginja_scenery_03_model, NULL, NULL)
};

NJS_POINT3 final_chase_ginja_scenery_positions_05[84] = {
ASSET_final_chase_ginja_scenery_positions_05
};

Uint32 final_chase_ginja_scenery_05_vertex_arrays_colors_01[84] = {
ASSET_final_chase_ginja_scenery_05_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_scenery_uvs_05[126] = {
ASSET_final_chase_ginja_scenery_uvs_05
};

GJS_ARRAY final_chase_ginja_scenery_05_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_scenery_05_vertex_arrays.inc"
    { final_chase_ginja_scenery_05_vertex_arrays_fields_0(final_chase_ginja_scenery_positions_05) },
    { final_chase_ginja_scenery_05_vertex_arrays_fields_1(final_chase_ginja_scenery_05_vertex_arrays_colors_01) },
    { final_chase_ginja_scenery_05_vertex_arrays_fields_2(final_chase_ginja_scenery_uvs_05) },
    { final_chase_ginja_scenery_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_scenery_materials_10[10] = {
ASSET_final_chase_ginja_scenery_materials_10
};

GJS_MATERIAL final_chase_ginja_scenery_materials_11[1] = {
ASSET_final_chase_ginja_scenery_materials_11
};

GJS_MATERIAL final_chase_ginja_scenery_materials_12[1] = {
ASSET_final_chase_ginja_scenery_materials_12
};

Uint8 final_chase_ginja_scenery_05_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_05_opaque_mesh_sets_display_list
};

Uint8 final_chase_ginja_scenery_05_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_05_opaque_mesh_sets_display_list_01
};

Uint8 final_chase_ginja_scenery_05_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_05_opaque_mesh_sets_display_list_02
};

GJS_MESHSET final_chase_ginja_scenery_05_opaque_mesh_sets[3] = {
#include "assets/stg40D/final_chase_ginja_scenery_05_opaque_mesh_sets.inc"
    { final_chase_ginja_scenery_05_opaque_mesh_sets_fields_0(final_chase_ginja_scenery_materials_10, final_chase_ginja_scenery_05_opaque_mesh_sets_display_list) },
    { final_chase_ginja_scenery_05_opaque_mesh_sets_fields_1(final_chase_ginja_scenery_materials_11, final_chase_ginja_scenery_05_opaque_mesh_sets_display_list_01) },
    { final_chase_ginja_scenery_05_opaque_mesh_sets_fields_2(final_chase_ginja_scenery_materials_12, final_chase_ginja_scenery_05_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL final_chase_ginja_scenery_04_model = {
#include "assets/stg40D/final_chase_ginja_scenery_04_model.inc"
    final_chase_ginja_scenery_04_model_fields_0(final_chase_ginja_scenery_05_vertex_arrays, NULL, final_chase_ginja_scenery_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_ginja_scenery_object_04 = {
#include "assets/stg40D/final_chase_ginja_scenery_object_04.inc"
    final_chase_ginja_scenery_object_04_fields_0(&final_chase_ginja_scenery_04_model, &final_chase_ginja_scenery_object_03, NULL)
};

char final_chase_ginja_miu32_fr004_name[12] __attribute__((aligned(4))) = "miu32_fr004";

NJS_TEXNAME final_chase_ginja_scenery_04_texture_names[4] = {
#include "assets/stg40D/final_chase_ginja_scenery_04_texture_names.inc"
    { final_chase_ginja_scenery_04_texture_names_fields_0(final_chase_ginja_miu32_fr004_name) },
    { final_chase_ginja_scenery_04_texture_names_fields_1(final_chase_ginja_miu64_fr001_name) },
    { final_chase_ginja_scenery_04_texture_names_fields_2(final_chase_ginja_scenery_miu64_fr004_texture_name_02) },
    { final_chase_ginja_scenery_04_texture_names_fields_3(final_chase_ginja_scenery_miu64_fr007_texture_name_02) },
};

NJS_TEXLIST final_chase_ginja_scenery_texture_list_04 = {
#include "assets/stg40D/final_chase_ginja_scenery_texture_list_04.inc"
    final_chase_ginja_scenery_texture_list_04_fields_0(final_chase_ginja_scenery_04_texture_names)
};

NJS_POINT3 final_chase_ginja_scenery_positions_06[8] = {
ASSET_final_chase_ginja_scenery_positions_06
};

Uint32 final_chase_ginja_scenery_06_vertex_arrays_colors_01[8] = {
ASSET_final_chase_ginja_scenery_06_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_scenery_uvs_06[8] = {
ASSET_final_chase_ginja_scenery_uvs_06
};

GJS_ARRAY final_chase_ginja_scenery_06_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_scenery_06_vertex_arrays.inc"
    { final_chase_ginja_scenery_06_vertex_arrays_fields_0(final_chase_ginja_scenery_positions_06) },
    { final_chase_ginja_scenery_06_vertex_arrays_fields_1(final_chase_ginja_scenery_06_vertex_arrays_colors_01) },
    { final_chase_ginja_scenery_06_vertex_arrays_fields_2(final_chase_ginja_scenery_uvs_06) },
    { final_chase_ginja_scenery_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_scenery_materials_13[10] = {
ASSET_final_chase_ginja_scenery_materials_13
};

Uint8 final_chase_ginja_scenery_06_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_06_transparent_mesh_sets_display_list
};

GJS_MESHSET final_chase_ginja_scenery_06_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_ginja_scenery_06_transparent_mesh_sets.inc"
    { final_chase_ginja_scenery_06_transparent_mesh_sets_fields_0(final_chase_ginja_scenery_materials_13, final_chase_ginja_scenery_06_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_chase_ginja_scenery_05_model = {
#include "assets/stg40D/final_chase_ginja_scenery_05_model.inc"
    final_chase_ginja_scenery_05_model_fields_0(final_chase_ginja_scenery_06_vertex_arrays, NULL, NULL, final_chase_ginja_scenery_06_transparent_mesh_sets)
};

GJS_OBJECT final_chase_ginja_scenery_object_05 = {
#include "assets/stg40D/final_chase_ginja_scenery_object_05.inc"
    final_chase_ginja_scenery_object_05_fields_0(&final_chase_ginja_scenery_05_model, NULL, NULL)
};

NJS_POINT3 final_chase_ginja_scenery_positions_07[84] = {
ASSET_final_chase_ginja_scenery_positions_07
};

Uint32 final_chase_ginja_scenery_07_vertex_arrays_colors_01[84] = {
ASSET_final_chase_ginja_scenery_07_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_scenery_uvs_07[126] = {
ASSET_final_chase_ginja_scenery_uvs_07
};

GJS_ARRAY final_chase_ginja_scenery_07_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_scenery_07_vertex_arrays.inc"
    { final_chase_ginja_scenery_07_vertex_arrays_fields_0(final_chase_ginja_scenery_positions_07) },
    { final_chase_ginja_scenery_07_vertex_arrays_fields_1(final_chase_ginja_scenery_07_vertex_arrays_colors_01) },
    { final_chase_ginja_scenery_07_vertex_arrays_fields_2(final_chase_ginja_scenery_uvs_07) },
    { final_chase_ginja_scenery_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_scenery_materials_14[10] = {
ASSET_final_chase_ginja_scenery_materials_14
};

GJS_MATERIAL final_chase_ginja_scenery_materials_15[1] = {
ASSET_final_chase_ginja_scenery_materials_15
};

GJS_MATERIAL final_chase_ginja_scenery_materials_16[1] = {
ASSET_final_chase_ginja_scenery_materials_16
};

Uint8 final_chase_ginja_scenery_07_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_07_opaque_mesh_sets_display_list
};

Uint8 final_chase_ginja_scenery_07_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_07_opaque_mesh_sets_display_list_01
};

Uint8 final_chase_ginja_scenery_07_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_scenery_07_opaque_mesh_sets_display_list_02
};

GJS_MESHSET final_chase_ginja_scenery_07_opaque_mesh_sets[3] = {
#include "assets/stg40D/final_chase_ginja_scenery_07_opaque_mesh_sets.inc"
    { final_chase_ginja_scenery_07_opaque_mesh_sets_fields_0(final_chase_ginja_scenery_materials_14, final_chase_ginja_scenery_07_opaque_mesh_sets_display_list) },
    { final_chase_ginja_scenery_07_opaque_mesh_sets_fields_1(final_chase_ginja_scenery_materials_15, final_chase_ginja_scenery_07_opaque_mesh_sets_display_list_01) },
    { final_chase_ginja_scenery_07_opaque_mesh_sets_fields_2(final_chase_ginja_scenery_materials_16, final_chase_ginja_scenery_07_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL final_chase_ginja_scenery_06_model = {
#include "assets/stg40D/final_chase_ginja_scenery_06_model.inc"
    final_chase_ginja_scenery_06_model_fields_0(final_chase_ginja_scenery_07_vertex_arrays, NULL, final_chase_ginja_scenery_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_ginja_scenery_object_06 = {
#include "assets/stg40D/final_chase_ginja_scenery_object_06.inc"
    final_chase_ginja_scenery_object_06_fields_0(&final_chase_ginja_scenery_06_model, &final_chase_ginja_scenery_object_05, NULL)
};

NJS_TEXLIST *final_chase_ginja_scenery_texture_list_table_03[3] = {
#include "assets/stg40D/final_chase_ginja_scenery_texture_list_table_03.inc"
    final_chase_ginja_scenery_texture_list_table_03_fields_0(&final_chase_ginja_scenery_texture_list_03, &final_chase_ginja_scenery_texture_list_04),
};
