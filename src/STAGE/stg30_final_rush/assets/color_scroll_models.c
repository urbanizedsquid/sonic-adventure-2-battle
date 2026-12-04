#include "assets/stg30D/color_scroll_models.inc"

#include "sa2b_types.h"
#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(CCL_INFO, 48);

#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 0xFF), ((count) & 0xFF)

char final_rush_color_scroll_models_miu128_fr001_name[13] __attribute__((aligned(4))) = "miu128_fr001";

char final_rush_color_scroll_models_miu128_fr008_name[13] __attribute__((aligned(4))) = "miu128_fr008";

char final_rush_color_scroll_models_miu128_fr009_name[13] __attribute__((aligned(4))) = "miu128_fr009";

char final_rush_color_scroll_models_miu256_fr002_name[13] __attribute__((aligned(4))) = "miu256_fr002";

char final_rush_color_scroll_models_miu64_fr001_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char final_rush_color_scroll_models_miu64_fr007_name[12] __attribute__((aligned(4))) = "miu64_fr007";

char final_rush_color_scroll_models_miu64_fr009_name[12] __attribute__((aligned(4))) = "miu64_fr009";

char final_rush_color_scroll_models_miu64_fr010_name[12] __attribute__((aligned(4))) = "miu64_fr010";

NJS_TEXNAME final_rush_color_scroll_models_texture_names[8] = {
#include "assets/stg30D/final_rush_color_scroll_models_texture_names.inc"
    { final_rush_color_scroll_models_texture_names_fields_0(final_rush_color_scroll_models_miu128_fr001_name) },
    { final_rush_color_scroll_models_texture_names_fields_1(final_rush_color_scroll_models_miu128_fr008_name) },
    { final_rush_color_scroll_models_texture_names_fields_2(final_rush_color_scroll_models_miu128_fr009_name) },
    { final_rush_color_scroll_models_texture_names_fields_3(final_rush_color_scroll_models_miu256_fr002_name) },
    { final_rush_color_scroll_models_texture_names_fields_4(final_rush_color_scroll_models_miu64_fr001_name) },
    { final_rush_color_scroll_models_texture_names_fields_5(final_rush_color_scroll_models_miu64_fr007_name) },
    { final_rush_color_scroll_models_texture_names_fields_6(final_rush_color_scroll_models_miu64_fr009_name) },
    { final_rush_color_scroll_models_texture_names_fields_7(final_rush_color_scroll_models_miu64_fr010_name) },
};

NJS_TEXLIST ColorScrollTextures = {
#include "assets/stg30D/ColorScrollTextures.inc"
    ColorScrollTextures_fields_0(final_rush_color_scroll_models_texture_names)
};

NJS_POINT3 final_rush_color_scroll_models_positions_01[8] = {
ASSET_final_rush_color_scroll_models_positions_01
};

Uint32 final_rush_color_scroll_models_01_vertex_arrays_colors_01[8] = {
ASSET_final_rush_color_scroll_models_01_vertex_arrays_colors_01
};

NJS_TEX final_rush_color_scroll_models_uvs_01[8] = {
ASSET_final_rush_color_scroll_models_uvs_01
};

GJS_ARRAY final_rush_color_scroll_models_01_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_color_scroll_models_01_vertex_arrays.inc"
    { final_rush_color_scroll_models_01_vertex_arrays_fields_0(final_rush_color_scroll_models_positions_01) },
    { final_rush_color_scroll_models_01_vertex_arrays_fields_1(final_rush_color_scroll_models_01_vertex_arrays_colors_01) },
    { final_rush_color_scroll_models_01_vertex_arrays_fields_2(final_rush_color_scroll_models_uvs_01) },
    { final_rush_color_scroll_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_color_scroll_models_materials_01[10] = {
ASSET_final_rush_color_scroll_models_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 final_rush_color_scroll_models_01_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_final_rush_color_scroll_models_01_opaque_mesh_sets_display_list
};

GJS_MESHSET final_rush_color_scroll_models_01_opaque_mesh_sets[1] = {
#include "assets/stg30D/final_rush_color_scroll_models_01_opaque_mesh_sets.inc"
    { final_rush_color_scroll_models_01_opaque_mesh_sets_fields_0(final_rush_color_scroll_models_materials_01, final_rush_color_scroll_models_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL final_rush_color_scroll_models_model_01 = {
#include "assets/stg30D/final_rush_color_scroll_models_model_01.inc"
    final_rush_color_scroll_models_model_01_fields_0(final_rush_color_scroll_models_01_vertex_arrays, NULL, final_rush_color_scroll_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT ColorScrollUvObject = {
#include "assets/stg30D/ColorScrollUvObject.inc"
    ColorScrollUvObject_fields_0(&final_rush_color_scroll_models_model_01, NULL, NULL)
};

NJS_POINT3 final_rush_color_scroll_models_positions_02[16] = {
ASSET_final_rush_color_scroll_models_positions_02
};

Uint32 final_rush_color_scroll_models_02_vertex_arrays_colors_01[16] = {
ASSET_final_rush_color_scroll_models_02_vertex_arrays_colors_01
};

NJS_TEX final_rush_color_scroll_models_uvs_02[32] = {
ASSET_final_rush_color_scroll_models_uvs_02
};

GJS_ARRAY final_rush_color_scroll_models_02_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_color_scroll_models_02_vertex_arrays.inc"
    { final_rush_color_scroll_models_02_vertex_arrays_fields_0(final_rush_color_scroll_models_positions_02) },
    { final_rush_color_scroll_models_02_vertex_arrays_fields_1(final_rush_color_scroll_models_02_vertex_arrays_colors_01) },
    { final_rush_color_scroll_models_02_vertex_arrays_fields_2(final_rush_color_scroll_models_uvs_02) },
    { final_rush_color_scroll_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_color_scroll_models_materials_02[10] = {
ASSET_final_rush_color_scroll_models_materials_02
};

Uint8 final_rush_color_scroll_models_02_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_final_rush_color_scroll_models_02_opaque_mesh_sets_display_list
};

Uint8 final_rush_color_scroll_models_02_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_final_rush_color_scroll_models_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET final_rush_color_scroll_models_02_opaque_mesh_sets[2] = {
#include "assets/stg30D/final_rush_color_scroll_models_02_opaque_mesh_sets.inc"
    { final_rush_color_scroll_models_02_opaque_mesh_sets_fields_0(final_rush_color_scroll_models_materials_02, final_rush_color_scroll_models_02_opaque_mesh_sets_display_list) },
    { final_rush_color_scroll_models_02_opaque_mesh_sets_fields_1(NULL, final_rush_color_scroll_models_02_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL final_rush_color_scroll_models_model_02 = {
#include "assets/stg30D/final_rush_color_scroll_models_model_02.inc"
    final_rush_color_scroll_models_model_02_fields_0(final_rush_color_scroll_models_02_vertex_arrays, NULL, final_rush_color_scroll_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT ColorScrollTintObject = {
#include "assets/stg30D/ColorScrollTintObject.inc"
    ColorScrollTintObject_fields_0(&final_rush_color_scroll_models_model_02, NULL, &ColorScrollUvObject)
};

NJS_POINT3 final_rush_color_scroll_models_positions_03[81] = {
ASSET_final_rush_color_scroll_models_positions_03
};

Uint32 final_rush_color_scroll_models_03_vertex_arrays_colors_01[81] = {
ASSET_final_rush_color_scroll_models_03_vertex_arrays_colors_01
};

NJS_TEX final_rush_color_scroll_models_uvs_03[108] = {
ASSET_final_rush_color_scroll_models_uvs_03
};

GJS_ARRAY final_rush_color_scroll_models_03_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_color_scroll_models_03_vertex_arrays.inc"
    { final_rush_color_scroll_models_03_vertex_arrays_fields_0(final_rush_color_scroll_models_positions_03) },
    { final_rush_color_scroll_models_03_vertex_arrays_fields_1(final_rush_color_scroll_models_03_vertex_arrays_colors_01) },
    { final_rush_color_scroll_models_03_vertex_arrays_fields_2(final_rush_color_scroll_models_uvs_03) },
    { final_rush_color_scroll_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_color_scroll_models_materials_03[10] = {
ASSET_final_rush_color_scroll_models_materials_03
};

GJS_MATERIAL final_rush_color_scroll_models_materials_04[1] = {
ASSET_final_rush_color_scroll_models_materials_04
};

GJS_MATERIAL final_rush_color_scroll_models_materials_05[1] = {
ASSET_final_rush_color_scroll_models_materials_05
};

GJS_MATERIAL final_rush_color_scroll_models_materials_06[1] = {
ASSET_final_rush_color_scroll_models_materials_06
};

GJS_MATERIAL final_rush_color_scroll_models_materials_07[1] = {
ASSET_final_rush_color_scroll_models_materials_07
};

GJS_MATERIAL final_rush_color_scroll_models_materials_08[1] = {
ASSET_final_rush_color_scroll_models_materials_08
};

Uint8 final_rush_color_scroll_models_03_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_final_rush_color_scroll_models_03_opaque_mesh_sets_display_list
};

Uint8 final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_01
};

Uint8 final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_02
};

Uint8 final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_03
};

Uint8 final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_04
};

Uint8 final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_05
};

GJS_MESHSET final_rush_color_scroll_models_03_opaque_mesh_sets[6] = {
#include "assets/stg30D/final_rush_color_scroll_models_03_opaque_mesh_sets.inc"
    { final_rush_color_scroll_models_03_opaque_mesh_sets_fields_0(final_rush_color_scroll_models_materials_03, final_rush_color_scroll_models_03_opaque_mesh_sets_display_list) },
    { final_rush_color_scroll_models_03_opaque_mesh_sets_fields_1(final_rush_color_scroll_models_materials_04, final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_01) },
    { final_rush_color_scroll_models_03_opaque_mesh_sets_fields_2(final_rush_color_scroll_models_materials_05, final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_02) },
    { final_rush_color_scroll_models_03_opaque_mesh_sets_fields_3(final_rush_color_scroll_models_materials_06, final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_03) },
    { final_rush_color_scroll_models_03_opaque_mesh_sets_fields_4(final_rush_color_scroll_models_materials_07, final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_04) },
    { final_rush_color_scroll_models_03_opaque_mesh_sets_fields_5(final_rush_color_scroll_models_materials_08, final_rush_color_scroll_models_03_opaque_mesh_sets_display_list_05) },
};

GJS_MATERIAL final_rush_color_scroll_models_materials_09[10] = {
ASSET_final_rush_color_scroll_models_materials_09
};

Uint8 final_rush_color_scroll_models_03_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_rush_color_scroll_models_03_transparent_mesh_sets_display_list
};

GJS_MESHSET final_rush_color_scroll_models_03_transparent_mesh_sets[1] = {
#include "assets/stg30D/final_rush_color_scroll_models_03_transparent_mesh_sets.inc"
    { final_rush_color_scroll_models_03_transparent_mesh_sets_fields_0(final_rush_color_scroll_models_materials_09, final_rush_color_scroll_models_03_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_rush_color_scroll_models_model_03 = {
#include "assets/stg30D/final_rush_color_scroll_models_model_03.inc"
    final_rush_color_scroll_models_model_03_fields_0(final_rush_color_scroll_models_03_vertex_arrays, NULL, final_rush_color_scroll_models_03_opaque_mesh_sets, final_rush_color_scroll_models_03_transparent_mesh_sets)
};

GJS_OBJECT ColorScrollBaseObject = {
#include "assets/stg30D/ColorScrollBaseObject.inc"
    ColorScrollBaseObject_fields_0(&final_rush_color_scroll_models_model_03, &ColorScrollTintObject, NULL)
};

NJS_TEXLIST *final_rush_color_scroll_models_texture_list_table[2] = {
#include "assets/stg30D/final_rush_color_scroll_models_texture_list_table.inc"
    final_rush_color_scroll_models_texture_list_table_fields_0(&ColorScrollTextures),
};

CCL_INFO final_rush_color_scroll_models_collision_shapes[1] __attribute__((aligned(4))) = {
ASSET_final_rush_color_scroll_models_collision_shapes
};

u32 ColorScrollFirstColor =
ASSET_ColorScrollFirstColor
;
u32 ColorScrollSecondColor =
ASSET_ColorScrollSecondColor
;
u32 ColorScrollPulseSpeed =
ASSET_ColorScrollPulseSpeed
;
u32 ColorScrollVSpeed =
ASSET_ColorScrollVSpeed
;
