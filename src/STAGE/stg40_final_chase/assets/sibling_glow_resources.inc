
#include "assets/stg40D/sibling_glow_models.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)
#define GX_INDEX3(position, attribute, uv) (position), (attribute), (uv)

char final_chase_sibling_glow_models_miu64_ee002_name[12] __attribute__((aligned(4))) =
    "miu64_ee002";

char final_chase_sibling_glow_models_miu64_fc001_name[12] __attribute__((aligned(4))) =
    "miu64_fc001";

char final_chase_sibling_glow_models_miu64_fc003_name[12] __attribute__((aligned(4))) =
    "miu64_fc003";

char final_chase_sibling_glow_models_miu64_fc005_name[12] __attribute__((aligned(4))) =
    "miu64_fc005";

char final_chase_sibling_glow_models_miu64_fr004_name[12] __attribute__((aligned(4))) =
    "miu64_fr004";

NJS_TEXNAME final_chase_sibling_glow_models_texture_names_01[5] = {
#include "assets/stg40D/final_chase_sibling_glow_models_texture_names_01.inc"
    {final_chase_sibling_glow_models_texture_names_01_fields_0(
        final_chase_sibling_glow_models_miu64_ee002_name)},
    {final_chase_sibling_glow_models_texture_names_01_fields_1(
        final_chase_sibling_glow_models_miu64_fc001_name)},
    {final_chase_sibling_glow_models_texture_names_01_fields_2(
        final_chase_sibling_glow_models_miu64_fc003_name)},
    {final_chase_sibling_glow_models_texture_names_01_fields_3(
        final_chase_sibling_glow_models_miu64_fc005_name)},
    {final_chase_sibling_glow_models_texture_names_01_fields_4(
        final_chase_sibling_glow_models_miu64_fr004_name)},
};

NJS_TEXLIST SiblingGlowBaseTextures = {
#include "assets/stg40D/SiblingGlowBaseTextures.inc"
    SiblingGlowBaseTextures_fields_0(final_chase_sibling_glow_models_texture_names_01)};

NJS_POINT3 final_chase_sibling_glow_models_positions_01[8] = {
    ASSET_final_chase_sibling_glow_models_positions_01};

Uint32 final_chase_sibling_glow_models_01_vertex_arrays_colors_01[8] = {
    ASSET_final_chase_sibling_glow_models_01_vertex_arrays_colors_01};

NJS_TEX final_chase_sibling_glow_models_uvs_01[14] = {ASSET_final_chase_sibling_glow_models_uvs_01};

GJS_ARRAY final_chase_sibling_glow_models_01_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_sibling_glow_models_01_vertex_arrays.inc"
    {final_chase_sibling_glow_models_01_vertex_arrays_fields_0(
        final_chase_sibling_glow_models_positions_01)},
    {final_chase_sibling_glow_models_01_vertex_arrays_fields_1(
        final_chase_sibling_glow_models_01_vertex_arrays_colors_01)},
    {final_chase_sibling_glow_models_01_vertex_arrays_fields_2(
        final_chase_sibling_glow_models_uvs_01)},
    {final_chase_sibling_glow_models_01_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL final_chase_sibling_glow_models_materials_01[10] = {
    ASSET_final_chase_sibling_glow_models_materials_01};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 final_chase_sibling_glow_models_01_transparent_mesh_sets_display_list[64] __attribute__((
    aligned(32))) = {ASSET_final_chase_sibling_glow_models_01_transparent_mesh_sets_display_list};

GJS_MESHSET final_chase_sibling_glow_models_01_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_sibling_glow_models_01_transparent_mesh_sets.inc"
    {final_chase_sibling_glow_models_01_transparent_mesh_sets_fields_0(
        final_chase_sibling_glow_models_materials_01,
        final_chase_sibling_glow_models_01_transparent_mesh_sets_display_list)},
};

GJS_MODEL final_chase_sibling_glow_models_01_model = {
#include "assets/stg40D/final_chase_sibling_glow_models_01_model.inc"
    final_chase_sibling_glow_models_01_model_fields_0(
        final_chase_sibling_glow_models_01_vertex_arrays, NULL, NULL,
        final_chase_sibling_glow_models_01_transparent_mesh_sets)};

GJS_OBJECT final_chase_sibling_glow_models_object_01 = {
#include "assets/stg40D/final_chase_sibling_glow_models_object_01.inc"
    final_chase_sibling_glow_models_object_01_fields_0(&final_chase_sibling_glow_models_01_model,
                                                       NULL, NULL)};

NJS_POINT3 final_chase_sibling_glow_models_positions_02[8] = {
    ASSET_final_chase_sibling_glow_models_positions_02};

Uint32 final_chase_sibling_glow_models_02_vertex_arrays_colors_01[8] = {
    ASSET_final_chase_sibling_glow_models_02_vertex_arrays_colors_01};

NJS_TEX final_chase_sibling_glow_models_uvs_02[14] = {ASSET_final_chase_sibling_glow_models_uvs_02};

GJS_ARRAY final_chase_sibling_glow_models_02_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_sibling_glow_models_02_vertex_arrays.inc"
    {final_chase_sibling_glow_models_02_vertex_arrays_fields_0(
        final_chase_sibling_glow_models_positions_02)},
    {final_chase_sibling_glow_models_02_vertex_arrays_fields_1(
        final_chase_sibling_glow_models_02_vertex_arrays_colors_01)},
    {final_chase_sibling_glow_models_02_vertex_arrays_fields_2(
        final_chase_sibling_glow_models_uvs_02)},
    {final_chase_sibling_glow_models_02_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL final_chase_sibling_glow_models_materials_02[10] = {
    ASSET_final_chase_sibling_glow_models_materials_02};

Uint8 final_chase_sibling_glow_models_02_transparent_mesh_sets_display_list[64] __attribute__((
    aligned(32))) = {ASSET_final_chase_sibling_glow_models_02_transparent_mesh_sets_display_list};

GJS_MESHSET final_chase_sibling_glow_models_02_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_sibling_glow_models_02_transparent_mesh_sets.inc"
    {final_chase_sibling_glow_models_02_transparent_mesh_sets_fields_0(
        final_chase_sibling_glow_models_materials_02,
        final_chase_sibling_glow_models_02_transparent_mesh_sets_display_list)},
};

GJS_MODEL final_chase_sibling_glow_models_02_model = {
#include "assets/stg40D/final_chase_sibling_glow_models_02_model.inc"
    final_chase_sibling_glow_models_02_model_fields_0(
        final_chase_sibling_glow_models_02_vertex_arrays, NULL, NULL,
        final_chase_sibling_glow_models_02_transparent_mesh_sets)};

GJS_OBJECT final_chase_sibling_glow_models_object_02 = {
#include "assets/stg40D/final_chase_sibling_glow_models_object_02.inc"
    final_chase_sibling_glow_models_object_02_fields_0(&final_chase_sibling_glow_models_02_model,
                                                       NULL,
                                                       &final_chase_sibling_glow_models_object_01)};

NJS_POINT3 final_chase_sibling_glow_models_positions_03[79] = {
    ASSET_final_chase_sibling_glow_models_positions_03};

Uint32 final_chase_sibling_glow_models_03_vertex_arrays_colors_01[79] = {
    ASSET_final_chase_sibling_glow_models_03_vertex_arrays_colors_01};

NJS_TEX final_chase_sibling_glow_models_uvs_03[112] = {
    ASSET_final_chase_sibling_glow_models_uvs_03};

GJS_ARRAY final_chase_sibling_glow_models_03_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_sibling_glow_models_03_vertex_arrays.inc"
    {final_chase_sibling_glow_models_03_vertex_arrays_fields_0(
        final_chase_sibling_glow_models_positions_03)},
    {final_chase_sibling_glow_models_03_vertex_arrays_fields_1(
        final_chase_sibling_glow_models_03_vertex_arrays_colors_01)},
    {final_chase_sibling_glow_models_03_vertex_arrays_fields_2(
        final_chase_sibling_glow_models_uvs_03)},
    {final_chase_sibling_glow_models_03_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL final_chase_sibling_glow_models_materials_03[10] = {
    ASSET_final_chase_sibling_glow_models_materials_03};

GJS_MATERIAL final_chase_sibling_glow_models_materials_04[1] = {
    ASSET_final_chase_sibling_glow_models_materials_04};

GJS_MATERIAL final_chase_sibling_glow_models_materials_05[1] = {
    ASSET_final_chase_sibling_glow_models_materials_05};

GJS_MATERIAL final_chase_sibling_glow_models_materials_06[1] = {
    ASSET_final_chase_sibling_glow_models_materials_06};

Uint8 final_chase_sibling_glow_models_03_opaque_mesh_sets_display_list[160] __attribute__((
    aligned(32))) = {ASSET_final_chase_sibling_glow_models_03_opaque_mesh_sets_display_list};

Uint8 final_chase_sibling_glow_models_03_opaque_mesh_sets_display_list_01[160] __attribute__((
    aligned(32))) = {ASSET_final_chase_sibling_glow_models_03_opaque_mesh_sets_display_list_01};

Uint8 final_chase_sibling_glow_models_03_opaque_mesh_sets_display_list_02[160] __attribute__((
    aligned(32))) = {ASSET_final_chase_sibling_glow_models_03_opaque_mesh_sets_display_list_02};

Uint8 final_chase_sibling_glow_models_03_opaque_mesh_sets_display_list_03[64] __attribute__((
    aligned(32))) = {ASSET_final_chase_sibling_glow_models_03_opaque_mesh_sets_display_list_03};

GJS_MESHSET final_chase_sibling_glow_models_03_opaque_mesh_sets[4] = {
#include "assets/stg40D/final_chase_sibling_glow_models_03_opaque_mesh_sets.inc"
    {final_chase_sibling_glow_models_03_opaque_mesh_sets_fields_0(
        final_chase_sibling_glow_models_materials_03,
        final_chase_sibling_glow_models_03_opaque_mesh_sets_display_list)},
    {final_chase_sibling_glow_models_03_opaque_mesh_sets_fields_1(
        final_chase_sibling_glow_models_materials_04,
        final_chase_sibling_glow_models_03_opaque_mesh_sets_display_list_01)},
    {final_chase_sibling_glow_models_03_opaque_mesh_sets_fields_2(
        final_chase_sibling_glow_models_materials_05,
        final_chase_sibling_glow_models_03_opaque_mesh_sets_display_list_02)},
    {final_chase_sibling_glow_models_03_opaque_mesh_sets_fields_3(
        final_chase_sibling_glow_models_materials_06,
        final_chase_sibling_glow_models_03_opaque_mesh_sets_display_list_03)},
};

GJS_MODEL final_chase_sibling_glow_models_model_01 = {
#include "assets/stg40D/final_chase_sibling_glow_models_model_01.inc"
    final_chase_sibling_glow_models_model_01_fields_0(
        final_chase_sibling_glow_models_03_vertex_arrays, NULL,
        final_chase_sibling_glow_models_03_opaque_mesh_sets, NULL)};

GJS_OBJECT SiblingGlowBaseObject = {
#include "assets/stg40D/SiblingGlowBaseObject.inc"
    SiblingGlowBaseObject_fields_0(&final_chase_sibling_glow_models_model_01,
                                   &final_chase_sibling_glow_models_object_02, NULL)};

NJS_TEXNAME final_chase_sibling_glow_models_texture_names_02[4] = {
#include "assets/stg40D/final_chase_sibling_glow_models_texture_names_02.inc"
    {final_chase_sibling_glow_models_texture_names_02_fields_0(
        final_chase_sibling_glow_models_miu64_ee002_name)},
    {final_chase_sibling_glow_models_texture_names_02_fields_1(
        final_chase_sibling_glow_models_miu64_fc001_name)},
    {final_chase_sibling_glow_models_texture_names_02_fields_2(
        final_chase_sibling_glow_models_miu64_fc003_name)},
    {final_chase_sibling_glow_models_texture_names_02_fields_3(
        final_chase_sibling_glow_models_miu64_fr004_name)},
};

NJS_TEXLIST SiblingGlowAlternateTextures = {
#include "assets/stg40D/SiblingGlowAlternateTextures.inc"
    SiblingGlowAlternateTextures_fields_0(final_chase_sibling_glow_models_texture_names_02)};

NJS_POINT3 final_chase_sibling_glow_models_positions_04[8] = {
    ASSET_final_chase_sibling_glow_models_positions_04};

Uint32 final_chase_sibling_glow_models_04_vertex_arrays_colors_01[8] = {
    ASSET_final_chase_sibling_glow_models_04_vertex_arrays_colors_01};

NJS_TEX final_chase_sibling_glow_models_uvs_04[14] = {ASSET_final_chase_sibling_glow_models_uvs_04};

GJS_ARRAY final_chase_sibling_glow_models_04_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_sibling_glow_models_04_vertex_arrays.inc"
    {final_chase_sibling_glow_models_04_vertex_arrays_fields_0(
        final_chase_sibling_glow_models_positions_04)},
    {final_chase_sibling_glow_models_04_vertex_arrays_fields_1(
        final_chase_sibling_glow_models_04_vertex_arrays_colors_01)},
    {final_chase_sibling_glow_models_04_vertex_arrays_fields_2(
        final_chase_sibling_glow_models_uvs_04)},
    {final_chase_sibling_glow_models_04_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL final_chase_sibling_glow_models_materials_07[10] = {
    ASSET_final_chase_sibling_glow_models_materials_07};

Uint8 final_chase_sibling_glow_models_04_transparent_mesh_sets_display_list[64] __attribute__((
    aligned(32))) = {ASSET_final_chase_sibling_glow_models_04_transparent_mesh_sets_display_list};

GJS_MESHSET final_chase_sibling_glow_models_04_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_sibling_glow_models_04_transparent_mesh_sets.inc"
    {final_chase_sibling_glow_models_04_transparent_mesh_sets_fields_0(
        final_chase_sibling_glow_models_materials_07,
        final_chase_sibling_glow_models_04_transparent_mesh_sets_display_list)},
};

GJS_MODEL final_chase_sibling_glow_models_03_model = {
#include "assets/stg40D/final_chase_sibling_glow_models_03_model.inc"
    final_chase_sibling_glow_models_03_model_fields_0(
        final_chase_sibling_glow_models_04_vertex_arrays, NULL, NULL,
        final_chase_sibling_glow_models_04_transparent_mesh_sets)};

GJS_OBJECT final_chase_sibling_glow_models_object_03 = {
#include "assets/stg40D/final_chase_sibling_glow_models_object_03.inc"
    final_chase_sibling_glow_models_object_03_fields_0(&final_chase_sibling_glow_models_03_model,
                                                       NULL, NULL)};

NJS_POINT3 final_chase_sibling_glow_models_positions_05[20] = {
    ASSET_final_chase_sibling_glow_models_positions_05};

Uint32 final_chase_sibling_glow_models_05_vertex_arrays_colors_01[20] = {
    ASSET_final_chase_sibling_glow_models_05_vertex_arrays_colors_01};

NJS_TEX final_chase_sibling_glow_models_uvs_05[36] = {ASSET_final_chase_sibling_glow_models_uvs_05};

GJS_ARRAY final_chase_sibling_glow_models_05_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_sibling_glow_models_05_vertex_arrays.inc"
    {final_chase_sibling_glow_models_05_vertex_arrays_fields_0(
        final_chase_sibling_glow_models_positions_05)},
    {final_chase_sibling_glow_models_05_vertex_arrays_fields_1(
        final_chase_sibling_glow_models_05_vertex_arrays_colors_01)},
    {final_chase_sibling_glow_models_05_vertex_arrays_fields_2(
        final_chase_sibling_glow_models_uvs_05)},
    {final_chase_sibling_glow_models_05_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL final_chase_sibling_glow_models_materials_08[10] = {
    ASSET_final_chase_sibling_glow_models_materials_08};

GJS_MATERIAL final_chase_sibling_glow_models_materials_09[1] = {
    ASSET_final_chase_sibling_glow_models_materials_09};

GJS_MATERIAL final_chase_sibling_glow_models_materials_10[1] = {
    ASSET_final_chase_sibling_glow_models_materials_10};

Uint8 final_chase_sibling_glow_models_05_opaque_mesh_sets_display_list[96] __attribute__((
    aligned(32))) = {ASSET_final_chase_sibling_glow_models_05_opaque_mesh_sets_display_list};

Uint8 final_chase_sibling_glow_models_05_opaque_mesh_sets_display_list_01[96] __attribute__((
    aligned(32))) = {ASSET_final_chase_sibling_glow_models_05_opaque_mesh_sets_display_list_01};

Uint8 final_chase_sibling_glow_models_05_opaque_mesh_sets_display_list_02[32] __attribute__((
    aligned(32))) = {ASSET_final_chase_sibling_glow_models_05_opaque_mesh_sets_display_list_02};

GJS_MESHSET final_chase_sibling_glow_models_05_opaque_mesh_sets[3] = {
#include "assets/stg40D/final_chase_sibling_glow_models_05_opaque_mesh_sets.inc"
    {final_chase_sibling_glow_models_05_opaque_mesh_sets_fields_0(
        final_chase_sibling_glow_models_materials_08,
        final_chase_sibling_glow_models_05_opaque_mesh_sets_display_list)},
    {final_chase_sibling_glow_models_05_opaque_mesh_sets_fields_1(
        final_chase_sibling_glow_models_materials_09,
        final_chase_sibling_glow_models_05_opaque_mesh_sets_display_list_01)},
    {final_chase_sibling_glow_models_05_opaque_mesh_sets_fields_2(
        final_chase_sibling_glow_models_materials_10,
        final_chase_sibling_glow_models_05_opaque_mesh_sets_display_list_02)},
};

GJS_MODEL final_chase_sibling_glow_models_model_02 = {
#include "assets/stg40D/final_chase_sibling_glow_models_model_02.inc"
    final_chase_sibling_glow_models_model_02_fields_0(
        final_chase_sibling_glow_models_05_vertex_arrays, NULL,
        final_chase_sibling_glow_models_05_opaque_mesh_sets, NULL)};

GJS_OBJECT SiblingGlowAlternateObject = {
#include "assets/stg40D/SiblingGlowAlternateObject.inc"
    SiblingGlowAlternateObject_fields_0(&final_chase_sibling_glow_models_model_02,
                                        &final_chase_sibling_glow_models_object_03, NULL)};

NJS_TEXLIST *final_chase_sibling_glow_models_texture_list_table[3] = {
#include "assets/stg40D/final_chase_sibling_glow_models_texture_list_table.inc"
    final_chase_sibling_glow_models_texture_list_table_fields_0(&SiblingGlowBaseTextures,
                                                                &SiblingGlowAlternateTextures),
};

Uint32 SiblingGlowFirstColor = ASSET_SiblingGlowFirstColor;
Uint32 SiblingGlowSecondColor = ASSET_SiblingGlowSecondColor;
