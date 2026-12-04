/** Knuckles and Rouge duel AI, camera, arena updrafts and rival gauge. */
#include "assets/stg33D/opening_rival_scene.inc"

#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,color,uv) position,color,uv

char opening_rival_scene_chrboss_k_name[10] __attribute__((aligned(4))) = "chrboss_k";

char opening_rival_scene_chrboss_n_name[10] __attribute__((aligned(4))) = "chrboss_n";

char knuckles_vs_rouge_opening_rival_chrboss_u_name[10] __attribute__((aligned(4))) = "chrboss_u";

char knuckles_vs_rouge_opening_rival_chrboss_c_name[10] __attribute__((aligned(4))) = "chrboss_c";

char knuckles_vs_rouge_opening_rival_chrboss_l_name[10] __attribute__((aligned(4))) = "chrboss_l";

char knuckles_vs_rouge_opening_rival_chrboss_e_name[10] __attribute__((aligned(4))) = "chrboss_e";

char knuckles_vs_rouge_opening_rival_chrboss_s_name[10] __attribute__((aligned(4))) = "chrboss_s";

NJS_TEXNAME knuckles_vs_rouge_opening_rival_scene_01_texture_names[7] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_01_texture_names.inc"
    {knuckles_vs_rouge_opening_rival_scene_01_texture_names_fields_0(
        opening_rival_scene_chrboss_k_name)},
    {knuckles_vs_rouge_opening_rival_scene_01_texture_names_fields_1(
        opening_rival_scene_chrboss_n_name)},
    {knuckles_vs_rouge_opening_rival_scene_01_texture_names_fields_2(
        knuckles_vs_rouge_opening_rival_chrboss_u_name)},
    {knuckles_vs_rouge_opening_rival_scene_01_texture_names_fields_3(
        knuckles_vs_rouge_opening_rival_chrboss_c_name)},
    {knuckles_vs_rouge_opening_rival_scene_01_texture_names_fields_4(
        knuckles_vs_rouge_opening_rival_chrboss_l_name)},
    {knuckles_vs_rouge_opening_rival_scene_01_texture_names_fields_5(
        knuckles_vs_rouge_opening_rival_chrboss_e_name)},
    {knuckles_vs_rouge_opening_rival_scene_01_texture_names_fields_6(
        knuckles_vs_rouge_opening_rival_chrboss_s_name)},
};

NJS_TEXLIST knuckles_vs_rouge_opening_rival_scene_texture_list_01 = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_texture_list_01.inc"
    knuckles_vs_rouge_opening_rival_scene_texture_list_01_fields_0(
        knuckles_vs_rouge_opening_rival_scene_01_texture_names)};

char knuckles_vs_rouge_opening_rival_chrboss_r_name[10] __attribute__((aligned(4))) = "chrboss_r";

char knuckles_vs_rouge_opening_rival_chrboss_o_name[10] __attribute__((aligned(4))) = "chrboss_o";

char knuckles_vs_rouge_opening_rival_chrboss_g_name[10] __attribute__((aligned(4))) = "chrboss_g";

NJS_TEXNAME knuckles_vs_rouge_opening_rival_scene_02_texture_names[5] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_02_texture_names.inc"
    {knuckles_vs_rouge_opening_rival_scene_02_texture_names_fields_0(
        knuckles_vs_rouge_opening_rival_chrboss_r_name)},
    {knuckles_vs_rouge_opening_rival_scene_02_texture_names_fields_1(
        knuckles_vs_rouge_opening_rival_chrboss_o_name)},
    {knuckles_vs_rouge_opening_rival_scene_02_texture_names_fields_2(
        knuckles_vs_rouge_opening_rival_chrboss_u_name)},
    {knuckles_vs_rouge_opening_rival_scene_02_texture_names_fields_3(
        knuckles_vs_rouge_opening_rival_chrboss_g_name)},
    {knuckles_vs_rouge_opening_rival_scene_02_texture_names_fields_4(
        knuckles_vs_rouge_opening_rival_chrboss_e_name)},
};

NJS_TEXLIST knuckles_vs_rouge_opening_rival_scene_texture_list_02 = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_texture_list_02.inc"
    knuckles_vs_rouge_opening_rival_scene_texture_list_02_fields_0(
        knuckles_vs_rouge_opening_rival_scene_02_texture_names)};

char knuckles_vs_rouge_opening_rival_meteo128_10_name[12] __attribute__((aligned(4))) =
    "meteo128_10";

char knuckles_vs_rouge_opening_rival_meteo128_11_name[12] __attribute__((aligned(4))) =
    "meteo128_11";

char knuckles_vs_rouge_opening_rival_meteo64_1_name[10] __attribute__((aligned(4))) = "meteo64_1";

char knuckles_vs_rouge_opening_rival_meteo64_3_name[10] __attribute__((aligned(4))) = "meteo64_3";

char knuckles_vs_rouge_opening_rival_miu128_meh004_name[14] __attribute__((aligned(4))) =
    "miu128_meh004";

char knuckles_vs_rouge_opening_rival_miu128_meh009_name[14] __attribute__((aligned(4))) =
    "miu128_meh009";

char knuckles_vs_rouge_opening_rival_miu64_cg020_name[12] __attribute__((aligned(4))) =
    "miu64_cg020";

NJS_TEXNAME knuckles_vs_rouge_opening_rival_scene_03_texture_names[7] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_03_texture_names.inc"
    {knuckles_vs_rouge_opening_rival_scene_03_texture_names_fields_0(
        knuckles_vs_rouge_opening_rival_meteo128_10_name)},
    {knuckles_vs_rouge_opening_rival_scene_03_texture_names_fields_1(
        knuckles_vs_rouge_opening_rival_meteo128_11_name)},
    {knuckles_vs_rouge_opening_rival_scene_03_texture_names_fields_2(
        knuckles_vs_rouge_opening_rival_meteo64_1_name)},
    {knuckles_vs_rouge_opening_rival_scene_03_texture_names_fields_3(
        knuckles_vs_rouge_opening_rival_meteo64_3_name)},
    {knuckles_vs_rouge_opening_rival_scene_03_texture_names_fields_4(
        knuckles_vs_rouge_opening_rival_miu128_meh004_name)},
    {knuckles_vs_rouge_opening_rival_scene_03_texture_names_fields_5(
        knuckles_vs_rouge_opening_rival_miu128_meh009_name)},
    {knuckles_vs_rouge_opening_rival_scene_03_texture_names_fields_6(
        knuckles_vs_rouge_opening_rival_miu64_cg020_name)},
};

NJS_TEXLIST knuckles_vs_rouge_opening_rival_scene_texture_list_03 = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_texture_list_03.inc"
    knuckles_vs_rouge_opening_rival_scene_texture_list_03_fields_0(
        knuckles_vs_rouge_opening_rival_scene_03_texture_names)};

NJS_POINT3 knuckles_vs_rouge_opening_rival_scene_01_vertex_arrays_positions[40] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_01_vertex_arrays_positions};

Uint32 knuckles_vs_rouge_opening_rival_scene_01_vertex_arrays_colors_01[40] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_01_vertex_arrays_colors_01};

NJS_TEX knuckles_vs_rouge_opening_rival_scene_uvs_01[45] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_uvs_01};

GJS_ARRAY knuckles_vs_rouge_opening_rival_scene_01_vertex_arrays[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_01_vertex_arrays.inc"
    {knuckles_vs_rouge_opening_rival_scene_01_vertex_arrays_fields_0(
        knuckles_vs_rouge_opening_rival_scene_01_vertex_arrays_positions)},
    {knuckles_vs_rouge_opening_rival_scene_01_vertex_arrays_fields_1(
        knuckles_vs_rouge_opening_rival_scene_01_vertex_arrays_colors_01)},
    {knuckles_vs_rouge_opening_rival_scene_01_vertex_arrays_fields_2(
        knuckles_vs_rouge_opening_rival_scene_uvs_01)},
    {knuckles_vs_rouge_opening_rival_scene_01_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_01[10] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_01};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_02[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_02};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_03[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_03};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_04[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_04};

Uint8 knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_display_list[64] __attribute__((
    aligned(32))) = {ASSET_knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_display_list};

Uint8 knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_display_list_01[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_display_list_01};

Uint8 knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_display_list_02[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_display_list_02};

Uint8 knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_display_list_03[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_display_list_03};

GJS_MESHSET knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets.inc"
    {knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_fields_0(
        knuckles_vs_rouge_opening_rival_scene_materials_01,
        knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_display_list)},
    {knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_fields_1(
        knuckles_vs_rouge_opening_rival_scene_materials_02,
        knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_display_list_01)},
    {knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_fields_2(
        knuckles_vs_rouge_opening_rival_scene_materials_03,
        knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_display_list_02)},
    {knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_fields_3(
        knuckles_vs_rouge_opening_rival_scene_materials_04,
        knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets_display_list_03)},
};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_05[10] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_05};

Uint8 knuckles_vs_rouge_opening_rival_scene_01_transparent_mesh_sets_display_list[32]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_01_transparent_mesh_sets_display_list};

GJS_MESHSET knuckles_vs_rouge_opening_rival_scene_01_transparent_mesh_sets[1] = {
#include "assets/stg33D/knuckles/vs_rouge_opening_rival_scene_01_transparent_mesh_sets.inc"
    {vs_rouge_opening_rival_scene_01_transparent_mesh_sets_fields_0(
        knuckles_vs_rouge_opening_rival_scene_materials_05,
        knuckles_vs_rouge_opening_rival_scene_01_transparent_mesh_sets_display_list)},
};

GJS_MODEL knuckles_vs_rouge_opening_rival_scene_01_model = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_01_model.inc"
    knuckles_vs_rouge_opening_rival_scene_01_model_fields_0(
        knuckles_vs_rouge_opening_rival_scene_01_vertex_arrays, NULL,
        knuckles_vs_rouge_opening_rival_scene_01_opaque_mesh_sets,
        knuckles_vs_rouge_opening_rival_scene_01_transparent_mesh_sets)};

GJS_OBJECT knuckles_vs_rouge_opening_rival_scene_object_01 = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_object_01.inc"
    knuckles_vs_rouge_opening_rival_scene_object_01_fields_0(
        &knuckles_vs_rouge_opening_rival_scene_01_model, NULL, NULL)};

NJS_POINT3 knuckles_vs_rouge_opening_rival_scene_02_vertex_arrays_positions[32] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_02_vertex_arrays_positions};

Uint32 knuckles_vs_rouge_opening_rival_scene_02_vertex_arrays_colors_01[32] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_02_vertex_arrays_colors_01};

NJS_TEX knuckles_vs_rouge_opening_rival_scene_uvs_02[44] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_uvs_02};

GJS_ARRAY knuckles_vs_rouge_opening_rival_scene_02_vertex_arrays[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_02_vertex_arrays.inc"
    {knuckles_vs_rouge_opening_rival_scene_02_vertex_arrays_fields_0(
        knuckles_vs_rouge_opening_rival_scene_02_vertex_arrays_positions)},
    {knuckles_vs_rouge_opening_rival_scene_02_vertex_arrays_fields_1(
        knuckles_vs_rouge_opening_rival_scene_02_vertex_arrays_colors_01)},
    {knuckles_vs_rouge_opening_rival_scene_02_vertex_arrays_fields_2(
        knuckles_vs_rouge_opening_rival_scene_uvs_02)},
    {knuckles_vs_rouge_opening_rival_scene_02_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_06[10] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_06};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_07[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_07};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_08[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_08};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_09[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_09};

Uint8 knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_display_list[64] __attribute__((
    aligned(32))) = {ASSET_knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_display_list};

Uint8 knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_display_list_01[128]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_display_list_01};

Uint8 knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_display_list_02[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_display_list_02};

Uint8 knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_display_list_03[32]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_display_list_03};

GJS_MESHSET knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets.inc"
    {knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_fields_0(
        knuckles_vs_rouge_opening_rival_scene_materials_06,
        knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_display_list)},
    {knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_fields_1(
        knuckles_vs_rouge_opening_rival_scene_materials_07,
        knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_display_list_01)},
    {knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_fields_2(
        knuckles_vs_rouge_opening_rival_scene_materials_08,
        knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_display_list_02)},
    {knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_fields_3(
        knuckles_vs_rouge_opening_rival_scene_materials_09,
        knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets_display_list_03)},
};

GJS_MODEL knuckles_vs_rouge_opening_rival_scene_02_model = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_02_model.inc"
    knuckles_vs_rouge_opening_rival_scene_02_model_fields_0(
        knuckles_vs_rouge_opening_rival_scene_02_vertex_arrays, NULL,
        knuckles_vs_rouge_opening_rival_scene_02_opaque_mesh_sets, NULL)};

GJS_OBJECT knuckles_vs_rouge_opening_rival_scene_object_02 = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_object_02.inc"
    knuckles_vs_rouge_opening_rival_scene_object_02_fields_0(
        &knuckles_vs_rouge_opening_rival_scene_02_model,
        &knuckles_vs_rouge_opening_rival_scene_object_01, NULL)};

NJS_POINT3 knuckles_vs_rouge_opening_rival_scene_03_vertex_arrays_positions[40] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_03_vertex_arrays_positions};

Uint32 knuckles_vs_rouge_opening_rival_scene_03_vertex_arrays_colors_01[40] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_03_vertex_arrays_colors_01};

NJS_TEX knuckles_vs_rouge_opening_rival_scene_uvs_03[45] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_uvs_03};

GJS_ARRAY knuckles_vs_rouge_opening_rival_scene_03_vertex_arrays[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_03_vertex_arrays.inc"
    {knuckles_vs_rouge_opening_rival_scene_03_vertex_arrays_fields_0(
        knuckles_vs_rouge_opening_rival_scene_03_vertex_arrays_positions)},
    {knuckles_vs_rouge_opening_rival_scene_03_vertex_arrays_fields_1(
        knuckles_vs_rouge_opening_rival_scene_03_vertex_arrays_colors_01)},
    {knuckles_vs_rouge_opening_rival_scene_03_vertex_arrays_fields_2(
        knuckles_vs_rouge_opening_rival_scene_uvs_03)},
    {knuckles_vs_rouge_opening_rival_scene_03_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_10[10] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_10};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_11[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_11};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_12[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_12};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_13[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_13};

Uint8 knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_display_list[64] __attribute__((
    aligned(32))) = {ASSET_knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_display_list};

Uint8 knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_display_list_01[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_display_list_01};

Uint8 knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_display_list_02[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_display_list_02};

Uint8 knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_display_list_03[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_display_list_03};

GJS_MESHSET knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets.inc"
    {knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_fields_0(
        knuckles_vs_rouge_opening_rival_scene_materials_10,
        knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_display_list)},
    {knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_fields_1(
        knuckles_vs_rouge_opening_rival_scene_materials_11,
        knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_display_list_01)},
    {knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_fields_2(
        knuckles_vs_rouge_opening_rival_scene_materials_12,
        knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_display_list_02)},
    {knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_fields_3(
        knuckles_vs_rouge_opening_rival_scene_materials_13,
        knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets_display_list_03)},
};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_14[10] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_14};

Uint8 knuckles_vs_rouge_opening_rival_scene_03_transparent_mesh_sets_display_list[32]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_03_transparent_mesh_sets_display_list};

GJS_MESHSET knuckles_vs_rouge_opening_rival_scene_03_transparent_mesh_sets[1] = {
#include "assets/stg33D/knuckles/vs_rouge_opening_rival_scene_03_transparent_mesh_sets.inc"
    {vs_rouge_opening_rival_scene_03_transparent_mesh_sets_fields_0(
        knuckles_vs_rouge_opening_rival_scene_materials_14,
        knuckles_vs_rouge_opening_rival_scene_03_transparent_mesh_sets_display_list)},
};

GJS_MODEL knuckles_vs_rouge_opening_rival_scene_03_model = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_03_model.inc"
    knuckles_vs_rouge_opening_rival_scene_03_model_fields_0(
        knuckles_vs_rouge_opening_rival_scene_03_vertex_arrays, NULL,
        knuckles_vs_rouge_opening_rival_scene_03_opaque_mesh_sets,
        knuckles_vs_rouge_opening_rival_scene_03_transparent_mesh_sets)};

GJS_OBJECT knuckles_vs_rouge_opening_rival_scene_object_03 = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_object_03.inc"
    knuckles_vs_rouge_opening_rival_scene_object_03_fields_0(
        &knuckles_vs_rouge_opening_rival_scene_03_model, NULL, NULL)};

NJS_POINT3 knuckles_vs_rouge_opening_rival_scene_04_vertex_arrays_positions[32] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_04_vertex_arrays_positions};

Uint32 knuckles_vs_rouge_opening_rival_scene_04_vertex_arrays_colors_01[32] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_04_vertex_arrays_colors_01};

NJS_TEX knuckles_vs_rouge_opening_rival_scene_uvs_04[44] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_uvs_04};

GJS_ARRAY knuckles_vs_rouge_opening_rival_scene_04_vertex_arrays[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_04_vertex_arrays.inc"
    {knuckles_vs_rouge_opening_rival_scene_04_vertex_arrays_fields_0(
        knuckles_vs_rouge_opening_rival_scene_04_vertex_arrays_positions)},
    {knuckles_vs_rouge_opening_rival_scene_04_vertex_arrays_fields_1(
        knuckles_vs_rouge_opening_rival_scene_04_vertex_arrays_colors_01)},
    {knuckles_vs_rouge_opening_rival_scene_04_vertex_arrays_fields_2(
        knuckles_vs_rouge_opening_rival_scene_uvs_04)},
    {knuckles_vs_rouge_opening_rival_scene_04_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_15[10] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_15};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_16[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_16};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_17[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_17};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_18[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_18};

Uint8 knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_display_list[64] __attribute__((
    aligned(32))) = {ASSET_knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_display_list};

Uint8 knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_display_list_01[128]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_display_list_01};

Uint8 knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_display_list_02[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_display_list_02};

Uint8 knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_display_list_03[32]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_display_list_03};

GJS_MESHSET knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets.inc"
    {knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_fields_0(
        knuckles_vs_rouge_opening_rival_scene_materials_15,
        knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_display_list)},
    {knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_fields_1(
        knuckles_vs_rouge_opening_rival_scene_materials_16,
        knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_display_list_01)},
    {knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_fields_2(
        knuckles_vs_rouge_opening_rival_scene_materials_17,
        knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_display_list_02)},
    {knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_fields_3(
        knuckles_vs_rouge_opening_rival_scene_materials_18,
        knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets_display_list_03)},
};

GJS_MODEL knuckles_vs_rouge_opening_rival_scene_04_model = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_04_model.inc"
    knuckles_vs_rouge_opening_rival_scene_04_model_fields_0(
        knuckles_vs_rouge_opening_rival_scene_04_vertex_arrays, NULL,
        knuckles_vs_rouge_opening_rival_scene_04_opaque_mesh_sets, NULL)};

GJS_OBJECT knuckles_vs_rouge_opening_rival_scene_object_04 = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_object_04.inc"
    knuckles_vs_rouge_opening_rival_scene_object_04_fields_0(
        &knuckles_vs_rouge_opening_rival_scene_04_model,
        &knuckles_vs_rouge_opening_rival_scene_object_03,
        &knuckles_vs_rouge_opening_rival_scene_object_02)};

NJS_POINT3 knuckles_vs_rouge_opening_rival_scene_05_vertex_arrays_positions[40] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_05_vertex_arrays_positions};

Uint32 knuckles_vs_rouge_opening_rival_scene_05_vertex_arrays_colors_01[40] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_05_vertex_arrays_colors_01};

NJS_TEX knuckles_vs_rouge_opening_rival_scene_uvs_05[45] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_uvs_05};

GJS_ARRAY knuckles_vs_rouge_opening_rival_scene_05_vertex_arrays[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_05_vertex_arrays.inc"
    {knuckles_vs_rouge_opening_rival_scene_05_vertex_arrays_fields_0(
        knuckles_vs_rouge_opening_rival_scene_05_vertex_arrays_positions)},
    {knuckles_vs_rouge_opening_rival_scene_05_vertex_arrays_fields_1(
        knuckles_vs_rouge_opening_rival_scene_05_vertex_arrays_colors_01)},
    {knuckles_vs_rouge_opening_rival_scene_05_vertex_arrays_fields_2(
        knuckles_vs_rouge_opening_rival_scene_uvs_05)},
    {knuckles_vs_rouge_opening_rival_scene_05_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_19[10] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_19};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_20[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_20};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_21[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_21};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_22[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_22};

Uint8 knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_display_list[64] __attribute__((
    aligned(32))) = {ASSET_knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_display_list};

Uint8 knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_display_list_01[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_display_list_01};

Uint8 knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_display_list_02[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_display_list_02};

Uint8 knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_display_list_03[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_display_list_03};

GJS_MESHSET knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets.inc"
    {knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_fields_0(
        knuckles_vs_rouge_opening_rival_scene_materials_19,
        knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_display_list)},
    {knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_fields_1(
        knuckles_vs_rouge_opening_rival_scene_materials_20,
        knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_display_list_01)},
    {knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_fields_2(
        knuckles_vs_rouge_opening_rival_scene_materials_21,
        knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_display_list_02)},
    {knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_fields_3(
        knuckles_vs_rouge_opening_rival_scene_materials_22,
        knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets_display_list_03)},
};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_23[10] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_23};

Uint8 knuckles_vs_rouge_opening_rival_scene_05_transparent_mesh_sets_display_list[32]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_05_transparent_mesh_sets_display_list};

GJS_MESHSET knuckles_vs_rouge_opening_rival_scene_05_transparent_mesh_sets[1] = {
#include "assets/stg33D/knuckles/vs_rouge_opening_rival_scene_05_transparent_mesh_sets.inc"
    {vs_rouge_opening_rival_scene_05_transparent_mesh_sets_fields_0(
        knuckles_vs_rouge_opening_rival_scene_materials_23,
        knuckles_vs_rouge_opening_rival_scene_05_transparent_mesh_sets_display_list)},
};

GJS_MODEL knuckles_vs_rouge_opening_rival_scene_05_model = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_05_model.inc"
    knuckles_vs_rouge_opening_rival_scene_05_model_fields_0(
        knuckles_vs_rouge_opening_rival_scene_05_vertex_arrays, NULL,
        knuckles_vs_rouge_opening_rival_scene_05_opaque_mesh_sets,
        knuckles_vs_rouge_opening_rival_scene_05_transparent_mesh_sets)};

GJS_OBJECT knuckles_vs_rouge_opening_rival_scene_object_05 = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_object_05.inc"
    knuckles_vs_rouge_opening_rival_scene_object_05_fields_0(
        &knuckles_vs_rouge_opening_rival_scene_05_model, NULL, NULL)};

NJS_POINT3 knuckles_vs_rouge_opening_rival_scene_06_vertex_arrays_positions[32] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_06_vertex_arrays_positions};

Uint32 knuckles_vs_rouge_opening_rival_scene_06_vertex_arrays_colors_01[32] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_06_vertex_arrays_colors_01};

NJS_TEX knuckles_vs_rouge_opening_rival_scene_uvs_06[44] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_uvs_06};

GJS_ARRAY knuckles_vs_rouge_opening_rival_scene_06_vertex_arrays[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_06_vertex_arrays.inc"
    {knuckles_vs_rouge_opening_rival_scene_06_vertex_arrays_fields_0(
        knuckles_vs_rouge_opening_rival_scene_06_vertex_arrays_positions)},
    {knuckles_vs_rouge_opening_rival_scene_06_vertex_arrays_fields_1(
        knuckles_vs_rouge_opening_rival_scene_06_vertex_arrays_colors_01)},
    {knuckles_vs_rouge_opening_rival_scene_06_vertex_arrays_fields_2(
        knuckles_vs_rouge_opening_rival_scene_uvs_06)},
    {knuckles_vs_rouge_opening_rival_scene_06_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_24[10] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_24};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_25[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_25};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_26[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_26};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_27[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_27};

Uint8 knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_display_list[64] __attribute__((
    aligned(32))) = {ASSET_knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_display_list};

Uint8 knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_display_list_01[128]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_display_list_01};

Uint8 knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_display_list_02[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_display_list_02};

Uint8 knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_display_list_03[32]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_display_list_03};

GJS_MESHSET knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets.inc"
    {knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_fields_0(
        knuckles_vs_rouge_opening_rival_scene_materials_24,
        knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_display_list)},
    {knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_fields_1(
        knuckles_vs_rouge_opening_rival_scene_materials_25,
        knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_display_list_01)},
    {knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_fields_2(
        knuckles_vs_rouge_opening_rival_scene_materials_26,
        knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_display_list_02)},
    {knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_fields_3(
        knuckles_vs_rouge_opening_rival_scene_materials_27,
        knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets_display_list_03)},
};

GJS_MODEL knuckles_vs_rouge_opening_rival_scene_06_model = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_06_model.inc"
    knuckles_vs_rouge_opening_rival_scene_06_model_fields_0(
        knuckles_vs_rouge_opening_rival_scene_06_vertex_arrays, NULL,
        knuckles_vs_rouge_opening_rival_scene_06_opaque_mesh_sets, NULL)};

GJS_OBJECT knuckles_vs_rouge_opening_rival_scene_object_06 = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_object_06.inc"
    knuckles_vs_rouge_opening_rival_scene_object_06_fields_0(
        &knuckles_vs_rouge_opening_rival_scene_06_model,
        &knuckles_vs_rouge_opening_rival_scene_object_05,
        &knuckles_vs_rouge_opening_rival_scene_object_04)};

NJS_POINT3 knuckles_vs_rouge_opening_rival_scene_07_vertex_arrays_positions[40] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_07_vertex_arrays_positions};

Uint32 knuckles_vs_rouge_opening_rival_scene_07_vertex_arrays_colors_01[40] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_07_vertex_arrays_colors_01};

NJS_TEX knuckles_vs_rouge_opening_rival_scene_uvs_07[45] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_uvs_07};

GJS_ARRAY knuckles_vs_rouge_opening_rival_scene_07_vertex_arrays[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_07_vertex_arrays.inc"
    {knuckles_vs_rouge_opening_rival_scene_07_vertex_arrays_fields_0(
        knuckles_vs_rouge_opening_rival_scene_07_vertex_arrays_positions)},
    {knuckles_vs_rouge_opening_rival_scene_07_vertex_arrays_fields_1(
        knuckles_vs_rouge_opening_rival_scene_07_vertex_arrays_colors_01)},
    {knuckles_vs_rouge_opening_rival_scene_07_vertex_arrays_fields_2(
        knuckles_vs_rouge_opening_rival_scene_uvs_07)},
    {knuckles_vs_rouge_opening_rival_scene_07_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_28[10] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_28};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_29[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_29};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_30[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_30};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_31[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_31};

Uint8 knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_display_list[64] __attribute__((
    aligned(32))) = {ASSET_knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_display_list};

Uint8 knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_display_list_01[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_display_list_01};

Uint8 knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_display_list_02[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_display_list_02};

Uint8 knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_display_list_03[64]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_display_list_03};

GJS_MESHSET knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets.inc"
    {knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_fields_0(
        knuckles_vs_rouge_opening_rival_scene_materials_28,
        knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_display_list)},
    {knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_fields_1(
        knuckles_vs_rouge_opening_rival_scene_materials_29,
        knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_display_list_01)},
    {knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_fields_2(
        knuckles_vs_rouge_opening_rival_scene_materials_30,
        knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_display_list_02)},
    {knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_fields_3(
        knuckles_vs_rouge_opening_rival_scene_materials_31,
        knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets_display_list_03)},
};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_32[10] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_32};

Uint8 knuckles_vs_rouge_opening_rival_scene_07_transparent_mesh_sets_display_list[32]
    __attribute__((aligned(32))) = {
        ASSET_knuckles_vs_rouge_opening_rival_scene_07_transparent_mesh_sets_display_list};

GJS_MESHSET knuckles_vs_rouge_opening_rival_scene_07_transparent_mesh_sets[1] = {
#include "assets/stg33D/knuckles/vs_rouge_opening_rival_scene_07_transparent_mesh_sets.inc"
    {vs_rouge_opening_rival_scene_07_transparent_mesh_sets_fields_0(
        knuckles_vs_rouge_opening_rival_scene_materials_32,
        knuckles_vs_rouge_opening_rival_scene_07_transparent_mesh_sets_display_list)},
};

GJS_MODEL knuckles_vs_rouge_opening_rival_scene_07_model = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_07_model.inc"
    knuckles_vs_rouge_opening_rival_scene_07_model_fields_0(
        knuckles_vs_rouge_opening_rival_scene_07_vertex_arrays, NULL,
        knuckles_vs_rouge_opening_rival_scene_07_opaque_mesh_sets,
        knuckles_vs_rouge_opening_rival_scene_07_transparent_mesh_sets)};

GJS_OBJECT knuckles_vs_rouge_opening_rival_scene_object_07 = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_object_07.inc"
    knuckles_vs_rouge_opening_rival_scene_object_07_fields_0(
        &knuckles_vs_rouge_opening_rival_scene_07_model, NULL, NULL)};

NJS_POINT3 knuckles_vs_rouge_opening_rival_scene_vertex_arrays_positions[32] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_vertex_arrays_positions};

Uint32 knuckles_vs_rouge_opening_rival_scene_vertex_arrays_colors_01[32] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_vertex_arrays_colors_01};

NJS_TEX knuckles_vs_rouge_opening_rival_scene_uvs_08[44] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_uvs_08};

GJS_ARRAY knuckles_vs_rouge_opening_rival_scene_vertex_arrays[4] = {
#include "assets/stg33D/knuckles_vs_rouge_opening_rival_scene_vertex_arrays.inc"
    {knuckles_vs_rouge_opening_rival_scene_vertex_arrays_fields_0(
        knuckles_vs_rouge_opening_rival_scene_vertex_arrays_positions)},
    {knuckles_vs_rouge_opening_rival_scene_vertex_arrays_fields_1(
        knuckles_vs_rouge_opening_rival_scene_vertex_arrays_colors_01)},
    {knuckles_vs_rouge_opening_rival_scene_vertex_arrays_fields_2(
        knuckles_vs_rouge_opening_rival_scene_uvs_08)},
    {knuckles_vs_rouge_opening_rival_scene_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_33[10] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_33};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_34[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_34};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_35[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_35};

GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_36[1] = {
    ASSET_knuckles_vs_rouge_opening_rival_scene_materials_36};

Uint8 knuckles_vs_rouge_rival_stage_controller_display_list[64]
    __attribute__((aligned(32))) = {ASSET_knuckles_vs_rouge_rival_stage_controller_display_list};

Uint8 knuckles_vs_rouge_rival_stage_controller_display_list_01[128]
    __attribute__((aligned(32))) = {ASSET_knuckles_vs_rouge_rival_stage_controller_display_list_01};

Uint8 knuckles_vs_rouge_rival_stage_controller_display_list_02[64]
    __attribute__((aligned(32))) = {ASSET_knuckles_vs_rouge_rival_stage_controller_display_list_02};

Uint8 knuckles_vs_rouge_rival_stage_controller_display_list_03[32]
    __attribute__((aligned(32))) = {ASSET_knuckles_vs_rouge_rival_stage_controller_display_list_03};

#include "assets/stg33D/rival_stage_controller.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern GJS_MESHSET knuckles_vs_rouge_rival_stage_controller_opaque_mesh_sets[4];
extern GJS_MODEL KnucklesVsRougeRivalStageControllerModel;
extern GJS_OBJECT KnucklesVsRougeRivalStageControllerObject_01;
extern GJS_OBJECT KnucklesVsRougeRivalStageControllerObject_02;
extern NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_01[2];
extern NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_01[2];
extern NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_02[20];
extern NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_02[2];
extern NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_03[16];
extern NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_03[2];
extern NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_04[20];
extern NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_04[2];
extern NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_05[16];
extern NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_05[2];
extern NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_06[20];
extern NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_06[2];
extern NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_07[16];
extern NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_07[2];
extern NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_08[20];
extern NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_08[2];
extern NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_09[16];
extern NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_09[2];
extern NJS_MDATA2 KnucklesVsRougeRivalStageControllerMotionTracks[9];
extern NJS_MOTION KnucklesVsRougeRivalStageControllerMotion;
extern NJS_VECTOR KnucklesVsRougeRivalStageControllerVectors;
extern NJS_POINT3 KnucklesVsRougeRivalStageControllerPositions_01[2];
extern NJS_POINT3 KnucklesVsRougeRivalStageControllerPositions_02[4];
extern GJS_OBJECT knuckles_vs_rouge_opening_rival_scene_object_06;
extern GJS_OBJECT knuckles_vs_rouge_opening_rival_scene_object_07;
extern GJS_ARRAY knuckles_vs_rouge_opening_rival_scene_vertex_arrays[4];
extern GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_33[10];
extern GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_34[1];
extern GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_35[1];
extern GJS_MATERIAL knuckles_vs_rouge_opening_rival_scene_materials_36[1];
extern Uint8 knuckles_vs_rouge_rival_stage_controller_display_list[64];
extern Uint8 knuckles_vs_rouge_rival_stage_controller_display_list_01[128];
extern Uint8 knuckles_vs_rouge_rival_stage_controller_display_list_02[64];
extern Uint8 knuckles_vs_rouge_rival_stage_controller_display_list_03[32];

GJS_MESHSET knuckles_vs_rouge_rival_stage_controller_opaque_mesh_sets[4] = {
#include "assets/stg33D/knuckles_vs_rouge_rival_stage_controller_opaque_mesh_sets.inc"
    {knuckles_vs_rouge_rival_stage_controller_opaque_mesh_sets_fields_0(
        knuckles_vs_rouge_opening_rival_scene_materials_33,
        knuckles_vs_rouge_rival_stage_controller_display_list)},
    {knuckles_vs_rouge_rival_stage_controller_opaque_mesh_sets_fields_1(
        knuckles_vs_rouge_opening_rival_scene_materials_34,
        knuckles_vs_rouge_rival_stage_controller_display_list_01)},
    {knuckles_vs_rouge_rival_stage_controller_opaque_mesh_sets_fields_2(
        knuckles_vs_rouge_opening_rival_scene_materials_35,
        knuckles_vs_rouge_rival_stage_controller_display_list_02)},
    {knuckles_vs_rouge_rival_stage_controller_opaque_mesh_sets_fields_3(
        knuckles_vs_rouge_opening_rival_scene_materials_36,
        knuckles_vs_rouge_rival_stage_controller_display_list_03)},
};

GJS_MODEL KnucklesVsRougeRivalStageControllerModel = {
#include "assets/stg33D/KnucklesVsRougeRivalStageControllerModel.inc"
    KnucklesVsRougeRivalStageControllerModel_fields_0(
        knuckles_vs_rouge_opening_rival_scene_vertex_arrays, NULL,
        knuckles_vs_rouge_rival_stage_controller_opaque_mesh_sets, NULL)};

GJS_OBJECT KnucklesVsRougeRivalStageControllerObject_01 = {
#include "assets/stg33D/KnucklesVsRougeRivalStageControllerObject_01.inc"
    KnucklesVsRougeRivalStageControllerObject_01_fields_0(
        &KnucklesVsRougeRivalStageControllerModel, &knuckles_vs_rouge_opening_rival_scene_object_07,
        &knuckles_vs_rouge_opening_rival_scene_object_06)};

GJS_OBJECT KnucklesVsRougeRivalStageControllerObject_02 = {
#include "assets/stg33D/KnucklesVsRougeRivalStageControllerObject_02.inc"
    KnucklesVsRougeRivalStageControllerObject_02_fields_0(
        NULL, &KnucklesVsRougeRivalStageControllerObject_01, NULL)};

NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_01[2] = {
    ASSET_KnucklesVsRougeRivalStageControllerVectorKeys_01};

NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_01[2] = {
    ASSET_KnucklesVsRougeRivalStageControllerAngleKeys_01};

NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_02[20] = {
    ASSET_KnucklesVsRougeRivalStageControllerVectorKeys_02};

NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_02[2] = {
    ASSET_KnucklesVsRougeRivalStageControllerAngleKeys_02};

NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_03[16] = {
    ASSET_KnucklesVsRougeRivalStageControllerVectorKeys_03};

NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_03[2] = {
    ASSET_KnucklesVsRougeRivalStageControllerAngleKeys_03};

NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_04[20] = {
    ASSET_KnucklesVsRougeRivalStageControllerVectorKeys_04};

NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_04[2] = {
    ASSET_KnucklesVsRougeRivalStageControllerAngleKeys_04};

NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_05[16] = {
    ASSET_KnucklesVsRougeRivalStageControllerVectorKeys_05};

NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_05[2] = {
    ASSET_KnucklesVsRougeRivalStageControllerAngleKeys_05};

NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_06[20] = {
    ASSET_KnucklesVsRougeRivalStageControllerVectorKeys_06};

NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_06[2] = {
    ASSET_KnucklesVsRougeRivalStageControllerAngleKeys_06};

NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_07[16] = {
    ASSET_KnucklesVsRougeRivalStageControllerVectorKeys_07};

NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_07[2] = {
    ASSET_KnucklesVsRougeRivalStageControllerAngleKeys_07};

NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_08[20] = {
    ASSET_KnucklesVsRougeRivalStageControllerVectorKeys_08};

NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_08[2] = {
    ASSET_KnucklesVsRougeRivalStageControllerAngleKeys_08};

NJS_MKEY_F KnucklesVsRougeRivalStageControllerVectorKeys_09[16] = {
    ASSET_KnucklesVsRougeRivalStageControllerVectorKeys_09};

NJS_MKEY_A KnucklesVsRougeRivalStageControllerAngleKeys_09[2] = {
    ASSET_KnucklesVsRougeRivalStageControllerAngleKeys_09};

NJS_MDATA2 KnucklesVsRougeRivalStageControllerMotionTracks[9] = {
#include "assets/stg33D/KnucklesVsRougeRivalStageControllerMotionTracks.inc"
    {KnucklesVsRougeRivalStageControllerMotionTracks_fields_0(
        KnucklesVsRougeRivalStageControllerVectorKeys_01,
        KnucklesVsRougeRivalStageControllerAngleKeys_01)},
    {KnucklesVsRougeRivalStageControllerMotionTracks_fields_1(
        KnucklesVsRougeRivalStageControllerVectorKeys_02,
        KnucklesVsRougeRivalStageControllerAngleKeys_02)},
    {KnucklesVsRougeRivalStageControllerMotionTracks_fields_2(
        KnucklesVsRougeRivalStageControllerVectorKeys_03,
        KnucklesVsRougeRivalStageControllerAngleKeys_03)},
    {KnucklesVsRougeRivalStageControllerMotionTracks_fields_3(
        KnucklesVsRougeRivalStageControllerVectorKeys_04,
        KnucklesVsRougeRivalStageControllerAngleKeys_04)},
    {KnucklesVsRougeRivalStageControllerMotionTracks_fields_4(
        KnucklesVsRougeRivalStageControllerVectorKeys_05,
        KnucklesVsRougeRivalStageControllerAngleKeys_05)},
    {KnucklesVsRougeRivalStageControllerMotionTracks_fields_5(
        KnucklesVsRougeRivalStageControllerVectorKeys_06,
        KnucklesVsRougeRivalStageControllerAngleKeys_06)},
    {KnucklesVsRougeRivalStageControllerMotionTracks_fields_6(
        KnucklesVsRougeRivalStageControllerVectorKeys_07,
        KnucklesVsRougeRivalStageControllerAngleKeys_07)},
    {KnucklesVsRougeRivalStageControllerMotionTracks_fields_7(
        KnucklesVsRougeRivalStageControllerVectorKeys_08,
        KnucklesVsRougeRivalStageControllerAngleKeys_08)},
    {KnucklesVsRougeRivalStageControllerMotionTracks_fields_8(
        KnucklesVsRougeRivalStageControllerVectorKeys_09,
        KnucklesVsRougeRivalStageControllerAngleKeys_09)},
};

NJS_MOTION KnucklesVsRougeRivalStageControllerMotion = {
#include "assets/stg33D/KnucklesVsRougeRivalStageControllerMotion.inc"
    KnucklesVsRougeRivalStageControllerMotion_fields_0(
        KnucklesVsRougeRivalStageControllerMotionTracks)};

NJS_VECTOR KnucklesVsRougeRivalStageControllerVectors = {
    ASSET_KnucklesVsRougeRivalStageControllerVectors};

NJS_POINT3 KnucklesVsRougeRivalStageControllerPositions_01[2] = {
    ASSET_KnucklesVsRougeRivalStageControllerPositions_01};

NJS_POINT3 KnucklesVsRougeRivalStageControllerPositions_02[4] = {
    ASSET_KnucklesVsRougeRivalStageControllerPositions_02};

/* Rival arena object records after the Ninja mesh group. */

#include "sa2b_types.h"

typedef struct Glyph {
    unsigned texture;
    short width;
    short height;
    unsigned short delay;
    short textureWidth;
    short textureHeight;
    short pad;
} Glyph;
typedef struct TextData {
    Glyph *glyphs;
    short count;
    short spacing;
    short delay;
    short pad;
    Glyph *digits;
    short digitCount;
    unsigned short flags;
    unsigned short lifetime;
    unsigned short pad2;
    void *textureList;
    float x;
    float y;
    float scale;
    unsigned color;
} TextData;
extern NJS_TEXLIST knuckles_vs_rouge_opening_rival_scene_texture_list_01;
extern NJS_TEXLIST knuckles_vs_rouge_opening_rival_scene_texture_list_02;
extern s32 KnucklesVsRougeRivalStageControllerSignedWord;
extern Glyph stg33_rival_stage_controller_glyphs_01[8];
extern Glyph stg33_rival_stage_controller_glyphs_02[5];
extern TextData KnucklesVsRougeRivalStageControllerTextData_01;
extern TextData KnucklesVsRougeRivalStageControllerTextData_02;

s32 KnucklesVsRougeRivalStageControllerSignedWord =
    ASSET_KnucklesVsRougeRivalStageControllerSignedWord;

Glyph stg33_rival_stage_controller_glyphs_01[8] = {ASSET_stg33_rival_stage_controller_glyphs_01};

Glyph stg33_rival_stage_controller_glyphs_02[5] = {ASSET_stg33_rival_stage_controller_glyphs_02};

TextData KnucklesVsRougeRivalStageControllerTextData_01 = {
#include "assets/stg33D/KnucklesVsRougeRivalStageControllerTextData_01.inc"
    KnucklesVsRougeRivalStageControllerTextData_01_fields_0(
        stg33_rival_stage_controller_glyphs_01, NULL,
        &knuckles_vs_rouge_opening_rival_scene_texture_list_01)};

TextData KnucklesVsRougeRivalStageControllerTextData_02 = {
#include "assets/stg33D/KnucklesVsRougeRivalStageControllerTextData_02.inc"
    KnucklesVsRougeRivalStageControllerTextData_02_fields_0(
        stg33_rival_stage_controller_glyphs_02, NULL,
        &knuckles_vs_rouge_opening_rival_scene_texture_list_02)};

#undef CNK_COLOR32

float KnucklesVsRougeRivalStageControllerFloatValue_01 =
    ASSET_KnucklesVsRougeRivalStageControllerFloatValue_01;
float KnucklesVsRougeRivalStageControllerFloatValue_02 =
    ASSET_KnucklesVsRougeRivalStageControllerFloatValue_02;
float KnucklesVsRougeRivalStageControllerFloatValue_03 =
    ASSET_KnucklesVsRougeRivalStageControllerFloatValue_03;

#include <STAGE/rival.h>
// TODO: Match generated switch-table ownership.

task *rival_stage_controller_task_pointer;

extern void late_DrawModel(GJS_MODEL *model);

void DrawAndHideRivalModel(const GJS_OBJECT *object)
{
    if (object) {
        GJS_OBJECT *mutable_object = (GJS_OBJECT *)object;
        mutable_object->evalflags |= NJD_EVAL_HIDE;
        if (object->model)
            late_DrawModel(object->model);
    }
}

void ControlRouge_Display(task *tp)
{
    Stage33RivalWork *work = (Stage33RivalWork *)tp->awp;
    float frame;
    if ((s8)sa2GameState.controllerAndMenuBytes[5] == 1)
        frame = 0.0f;
    else
        frame = work->scalarC;
    OnControl3D(0x2400);
    njSetTexture(&knuckles_vs_rouge_opening_rival_scene_texture_list_03);
    njPushMatrixEx();
    njTranslate(0, 0.0f, -340.0f, 0.0f);
    gjSetMotionObjectCallback(DrawAndHideRivalModel);
    gjDrawModelMotion(&KnucklesVsRougeRivalStageControllerObject_02,
                      &KnucklesVsRougeRivalStageControllerMotion, frame);
    gjSetMotionObjectCallback(0);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

s32 ClampRivalToArena(void *state, const taskwk *player)
{
    s32 changed = 0;
    NJS_POINT3 pos = player->pos;
    if (pos.x > KnucklesVsRougeRivalStageControllerVectors.x +
                    KnucklesVsRougeRivalStageControllerPositions_01[0].x) {
        changed = 1;
        pos.x = KnucklesVsRougeRivalStageControllerVectors.x +
                KnucklesVsRougeRivalStageControllerPositions_01[0].x;
    }
    if (pos.x < KnucklesVsRougeRivalStageControllerVectors.x +
                    KnucklesVsRougeRivalStageControllerPositions_01[1].x) {
        changed = 1;
        pos.x = KnucklesVsRougeRivalStageControllerVectors.x +
                KnucklesVsRougeRivalStageControllerPositions_01[1].x;
    }
    if (pos.y > KnucklesVsRougeRivalStageControllerVectors.y +
                    KnucklesVsRougeRivalStageControllerPositions_01[0].y) {
        changed = 1;
        pos.y = KnucklesVsRougeRivalStageControllerVectors.y +
                KnucklesVsRougeRivalStageControllerPositions_01[0].y;
    }
    if (pos.y < KnucklesVsRougeRivalStageControllerVectors.y +
                    KnucklesVsRougeRivalStageControllerPositions_01[1].y) {
        changed = 1;
        pos.y = KnucklesVsRougeRivalStageControllerVectors.y +
                KnucklesVsRougeRivalStageControllerPositions_01[1].y;
    }
    if (pos.z > KnucklesVsRougeRivalStageControllerVectors.z +
                    KnucklesVsRougeRivalStageControllerPositions_01[0].z) {
        changed = 1;
        pos.z = KnucklesVsRougeRivalStageControllerVectors.z +
                KnucklesVsRougeRivalStageControllerPositions_01[0].z;
    }
    if (pos.z < KnucklesVsRougeRivalStageControllerVectors.z +
                    KnucklesVsRougeRivalStageControllerPositions_01[1].z) {
        changed = 1;
        pos.z = KnucklesVsRougeRivalStageControllerVectors.z +
                KnucklesVsRougeRivalStageControllerPositions_01[1].z;
    }
    if (changed) {
        SetPlayerPositionWithHistory(1, pos.x, pos.y, pos.z);
        return 1;
    }
    return 0;
}

s32 ClampHunterRivalToArena(void *state, const taskwk *player)
{
    s32 changed = 0;
    NJS_POINT3 pos = player->pos;
    if (pos.x > KnucklesVsRougeRivalStageControllerVectors.x +
                    KnucklesVsRougeRivalStageControllerPositions_01[0].x) {
        changed = 1;
        pos.x = KnucklesVsRougeRivalStageControllerVectors.x +
                KnucklesVsRougeRivalStageControllerPositions_01[0].x;
    }
    if (pos.x < KnucklesVsRougeRivalStageControllerVectors.x +
                    KnucklesVsRougeRivalStageControllerPositions_01[1].x) {
        changed = 1;
        pos.x = KnucklesVsRougeRivalStageControllerVectors.x +
                KnucklesVsRougeRivalStageControllerPositions_01[1].x;
    }
    if (pos.y > KnucklesVsRougeRivalStageControllerVectors.y +
                    KnucklesVsRougeRivalStageControllerPositions_01[0].y) {
        changed = 1;
        pos.y = KnucklesVsRougeRivalStageControllerVectors.y +
                KnucklesVsRougeRivalStageControllerPositions_01[0].y;
    }
    if (pos.y < KnucklesVsRougeRivalStageControllerVectors.y +
                    KnucklesVsRougeRivalStageControllerPositions_01[1].y) {
        changed = 1;
        pos.y = KnucklesVsRougeRivalStageControllerVectors.y +
                KnucklesVsRougeRivalStageControllerPositions_01[1].y;
    }
    if (pos.z > KnucklesVsRougeRivalStageControllerVectors.z +
                    KnucklesVsRougeRivalStageControllerPositions_01[0].z) {
        changed = 1;
        pos.z = KnucklesVsRougeRivalStageControllerVectors.z +
                KnucklesVsRougeRivalStageControllerPositions_01[0].z;
    }
    if (pos.z < KnucklesVsRougeRivalStageControllerVectors.z +
                    KnucklesVsRougeRivalStageControllerPositions_01[1].z) {
        changed = 1;
        pos.z = KnucklesVsRougeRivalStageControllerVectors.z +
                KnucklesVsRougeRivalStageControllerPositions_01[1].z;
    }
    if (changed) {
        SetPlayerPositionWithHistory(0, pos.x, pos.y, pos.z);
        return 1;
    }
    return 0;
}

s32 IsHunterRivalFacingPlayer(void *state, const taskwk *a, const taskwk *b)
{
    s32 angle =
        0x4000 - (s32)(10430.38043493439 * atan2f(a->pos.x - b->pos.x, a->pos.z - b->pos.z));
    if (DiffAngle(angle, b->ang.y) < 0x3400)
        return 1;
    return 0;
}

s32 CheckHunterRivalApproach(void *state, const taskwk *a, const taskwk *b)
{
    float distance = njDistanceP2P(&a->pos, &b->pos);
    if (playerpwp[1]->hp < 3.0f && distance < 50.0f)
        return 1;
    if (IsHunterRivalFacingPlayer(state, a, b))
        return 1;
    return 0;
}

s32 IsHunterRivalWithinReach(void *state, const taskwk *a, const taskwk *b)
{
    float distance = njDistanceP2P(&a->pos, &b->pos);
    if (playerpwp[1]->hp < 3.0f && distance < 50.0f)
        return 1;
    if (distance <= 25.0f)
        return 1;
    return 0;
}

s32 IsHunterRivalOutOfRange(const taskwk *a, const taskwk *b)
{
    if (njDistanceP2P(&a->pos, &b->pos) > 60.0f)
        return 1;
    return 0;
}

s32 CheckHunterRivalArenaSeparation(const taskwk *a, const taskwk *b)
{
    s32 mask;
    if (fabsf(a->pos.y - b->pos.y) > 50.0f)
        return 1;
    mask = 0;
    if (a->pos.x > KnucklesVsRougeRivalStageControllerPositions_01[0].x - 20.0f)
        mask |= 1;
    else if (a->pos.x < 20.0f + KnucklesVsRougeRivalStageControllerPositions_01[1].x)
        mask |= 2;
    else if (a->pos.z > KnucklesVsRougeRivalStageControllerPositions_01[0].z - 20.0f)
        mask |= 4;
    else if (a->pos.z < 20.0f + KnucklesVsRougeRivalStageControllerPositions_01[1].z)
        mask |= 8;
    if (b->pos.x > KnucklesVsRougeRivalStageControllerPositions_01[0].x - 20.0f)
        mask &= 1;
    else if (b->pos.x < 20.0f + KnucklesVsRougeRivalStageControllerPositions_01[1].x)
        mask &= 2;
    else if (b->pos.z > KnucklesVsRougeRivalStageControllerPositions_01[0].z - 20.0f)
        mask &= 4;
    else if (b->pos.z < 20.0f + KnucklesVsRougeRivalStageControllerPositions_01[1].z)
        mask &= 8;
    else
        mask = 0;
    if (mask == 0)
        return 1;
    return 0;
}

inline float fabsf(float value)
{
    return  __fabsf ( value );
}


int CheckHunterRivalAttackMode(void *context, const taskwk *first, const taskwk *second)
{
    if (!CheckHunterRivalApproach(context, first, second))
        return 0;
    switch (first->mode) {
    case 6:
    case 59:
        if (njDistanceP2P(&first->pos, &second->pos) > 20.0f)
            return 0;
    case 71:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
        return 1;
    default:
        return 0;
    }
}

int IsHunterRivalInAirSteeringAction(void *context, const playerwk *player)
{
    switch (player->m.action) {
    case 23:
        return 1;
    default:
        return 0;
    }
}

void SteerRivalToArenaPoint(void *state, const taskwk *player0, const taskwk *player1)
{
    NJS_POINT3 position;
    s32 nearest;
    s32 i;
    position.x = player0->pos.x;
    position.y = 0.0f;
    position.z = player0->pos.z;
    nearest = 0;
    for (i = 0; i < KnucklesVsRougeRivalStageControllerSignedWord; i++) {
        s32 angle =
            0x4000 -
            (s32)(10430.38043493439 *
                  atan2f(KnucklesVsRougeRivalStageControllerPositions_02[i].x - position.x,
                         KnucklesVsRougeRivalStageControllerPositions_02[i].z - position.z));
        if (DiffAngle(angle, player0->ang.y) <= 0x4000) {
            float distance =
                njDistanceP2P(&position, &KnucklesVsRougeRivalStageControllerPositions_02[nearest]);
            if (njDistanceP2P(&position, &KnucklesVsRougeRivalStageControllerPositions_02[i]) <
                distance)
                nearest = i;
        }
    }
    sonic_input_table[1].angle =
        0x4000 -
        (s32)(10430.38043493439 *
              atan2f(KnucklesVsRougeRivalStageControllerPositions_02[nearest].x - player1->pos.x,
                     KnucklesVsRougeRivalStageControllerPositions_02[nearest].z - player1->pos.z));
    sonic_input_table[1].stroke = 1.0f;
}

int AreRivalsCloseXZ(void *context, const taskwk *first, const taskwk *second)
{
    NJS_POINT3 a;
    NJS_POINT3 b;
    a.x = first->pos.x;
    a.y = 0.0f;
    a.z = first->pos.z;
    b.x = second->pos.x;
    b.y = 0.0f;
    b.z = second->pos.z;
    if (njDistanceP2P(&a, &b) < 10.0f)
        return 1;
    return 0;
}

/** Periodically lifts both hunters, with less upward force as each fighter gains height. */
void UpdateHunterArenaUpdraft(ArenaControlPrefix *context, const taskwk *first,
                              const taskwk *second)
{
    s8 previous = context->active;
    context->active = 0;
    if (context->elapsed >= 1200) {
        if (context->elapsed > 5400) {
            context->elapsed = 0;
        } else if (context->elapsed <= 4200) {
            float speed;
            context->active = 1;
            if (!previous) {
                voice_play_priority_2(0x843);
                voice_play_priority_2(0x89A);
            }
            CreateEffectSpriteKvsRMan();
            speed = KnucklesVsRougeRivalStageControllerFloatValue_02 *
                    (KnucklesVsRougeRivalStageControllerFloatValue_01 -
                     (first->pos.y - KnucklesVsRougeRivalStageControllerPositions_01[1].y));
            if (KnucklesVsRougeRivalStageControllerFloatValue_03 < speed)
                speed = KnucklesVsRougeRivalStageControllerFloatValue_03;
            if (speed > 0.0f)
                SetPlayerUpdraft(0, 0.0f, speed, 0.0f);
            speed = KnucklesVsRougeRivalStageControllerFloatValue_02 *
                    (KnucklesVsRougeRivalStageControllerFloatValue_01 -
                     (second->pos.y - KnucklesVsRougeRivalStageControllerPositions_01[1].y));
            if (KnucklesVsRougeRivalStageControllerFloatValue_03 < speed)
                speed = KnucklesVsRougeRivalStageControllerFloatValue_03;
            if (speed > 0.0f)
                SetPlayerUpdraft(1, 0.0f, speed, 0.0f);
        }
    }
}

/** Warns the player and queues the rival's earthquake attack. */
void StartHunterRivalRingAttack(ArenaControlPrefix *context, const playerwk *player)
{
    int i;
    context->timer = 0;
    context->mode = 12;
    ((u8 *)&sa2GameState)[0x30] = 1;
    ((u8 *)&sa2GameState)[0x31] = 0;
    ((u8 *)&sa2GameState)[0x32] = 0;
    for (i = 0; i < 2; ++i) {
        if (CanUseVoiceChannel(3, i) == 1)
            Serif_StopNum(i);
    }
    switch (player->basechar) {
    case 4:
        voice_play(0x840, 3);
        break;
    case 5:
        voice_play(0x897, 3);
        break;
    }
    sa2GameState.timer34 = 120;
}

int IsRivalAboveGroundedOpponent(void *context, const taskwk *first, const taskwk *second)
{
    NJS_VECTOR distance;
    if ((first->flag & 3) || !(second->flag & 3))
        return 0;
    distance = first->pos;
    njSubVector(&distance, &second->pos);
    distance.y = 0.0f;
    if (njScalor(&distance) < 15.0f)
        return 1;
    return 0;
}

/** Runs the opening camera and controls whichever hunter is fighting as the rival. */
void ControlRouge(task *tp)
{
    Stage33RivalWork *control = (Stage33RivalWork *)tp->awp;
    taskwk *first_work;
    taskwk *rival_work;
    playerwk *first_player;
    playerwk **rival_slot;
    playerwk *rival;
    if ((s8)sa2GameState.stopped39 == 1 || (sa2GameState.timeStopMask & 2) ||
        (s8)sa2GameState.controllerAndMenuBytes[4] == 1)
        return;
    first_work = playertwp[0];
    rival_work = playertwp[1];
    first_player = playerpwp[0];
    rival_slot = &playerpwp[1];
    rival = *rival_slot;
    if ((first_player->item & 0x4000) || (rival->item & 0x4000))
        control->base.mode = 22;
    switch (control->base.mode) {
    case 0:
        if (GetStageSubprogramStep() != 16)
            break;
        DisablePlayerPadRead(3);
        DisableStagePauseInput();
        control->base.mode = 1;
        control->base.interval = 480;
        if (rival->character == 4)
            BossTitleCreate(0, &KnucklesVsRougeRivalStageControllerTextData_01);
        else if (rival->character == 5)
            BossTitleCreate(0, &KnucklesVsRougeRivalStageControllerTextData_02);
        {
            CameraOrbitRequest camera;
            camera.speed = 1.0f;
            camera.yaw = (Angle)((u32)rival_work->ang.y - 0x8000u);
            control->target = rival_work->pos;
            control->target.y = 7.5f + KnucklesVsRougeRivalStageControllerPositions_01[1].y;
            camera.target = &control->target;
            camera.first_distance = 160.0f;
            camera.second_distance = 10.0f;
            camera.rotation = 0x6000;
            StartCameraOrbit(0, &camera);
        }
        break;

    case 1:
        if (control->base.timer > control->base.interval) {
            if (!control->base.phase) {
                int line = -1;
                NJS_POINT3 point = KnucklesVsRougeRivalStageControllerVectors;
                point.y += 300.0f;
                control->base.phase = 1;
                switch (GetStageSubprogram()) {
                case 0:
                    break;
                case 1:
                    line = 0;
                    break;
                case 2:
                    line = 1;
                    break;
                case 3:
                default:
                    line = 2;
                    break;
                }
                if (line != -1) {
                    if (first_player->basechar == 5)
                        line += 3;
                    MessengerActorCreate(&point, 0, 0, line, 2, 0);
                }
            }
            EnablePlayerPadRead(0);
            EnableStagePauseInput();
            control->base.timer = 0;
            control->base.mode = 9;
            control->base.interval = 60;
            RestorePlayerCameraMode(0);
            {
                CameraFollowRequest camera;
                camera.target = &control->target;
                camera.distance = 70.0f;
                camera.height = 50.0f;
                camera.blend = 0.5f;
                camera.adjust = 10;
                camera.flags.bytes.collision = 1;
                camera.flags.bytes.timer = 0;
                camera.offset = 0.0f;
                camera.mode = 0;
                StartCameraFollow(0, &camera);
            }
        } else if (control->base.timer == 120) {
            int sound = -1;
            if (rival->character == 4)
                sound = 0x83B;
            else if (rival->character == 5)
                sound = 0x892;
            if (sound != -1) {
                int i;
                for (i = 0; i < 2; ++i) {
                    if (CanUseVoiceChannel(3, i) == 1)
                        Serif_StopNum(i);
                }
                voice_play(sound, 3);
            }
        }
        break;

    case 2:
        if (rival->hp < 3.0f)
            control->base.mode = 3;
        /* Actual fallthrough into case21. */

    case 21: {
        f32 chase_distance;
        if (IsHunterRivalInAirSteeringAction(&control->base, rival)) {
            control->base.timer = 0;
            control->base.mode = 20;
            break;
        }
        if (CheckHunterRivalAttackMode(&control->base, first_work, rival_work)) {
            chase_distance = njDistanceP2P(&first_work->pos, &rival_work->pos);
            if (chase_distance > 20.0f) {
                control->base.timer = 0;
                control->base.mode = 6;
                playerActionButtonPressed[1] = 1;
                playerActionButtonHeld[1] = 1;
            } else {
                control->base.timer = 0;
                control->base.mode = 4;
                playerJumpButtonPressed[1] = 1;
                playerJumpButtonHeld[1] = 1;
            }
            break;
        }
        if (control->base.active == 1) {
            Angle angle;
            f32 abs_z = fabsf(rival_work->pos.z);
            if (fabsf(rival_work->pos.x) > abs_z) {
                if (DiffAngle(rival_work->ang.y, 0) < 0x4000)
                    angle = 0x4000;
                else
                    angle = -0x4000;
            } else {
                if (DiffAngle(rival_work->ang.y, 0x4000) < 0x4000)
                    angle = 0;
                else
                    angle = -0x8000;
            }
            sonic_input_table[1].angle = angle;
            sonic_input_table[1].stroke = 1.0f;
        } else if (IsHunterRivalFacingPlayer(&control->base, first_work, rival_work)) {
            NJS_VECTOR direction;
            direction.x = first_work->pos.x - rival_work->pos.x;
            direction.z = first_work->pos.z - rival_work->pos.z;
            {
                Angle angle = (Angle)(10430.38043493439 * atan2f(direction.x, direction.z));
                sonic_input_table[1].angle = 0x4000 - angle;
            }
            sonic_input_table[1].stroke = 1.0f;
        } else {
            NJS_VECTOR direction;
            Angle angle;
            direction.x = first_work->pos.x - rival_work->pos.x;
            direction.z = first_work->pos.z - rival_work->pos.z;
            angle = (Angle)(10430.38043493439 * atan2f(direction.x, direction.z));
            angle = 0x4000 - angle;
            sonic_input_table[1].angle = AdjustAngle(rival_work->ang.y, angle, 0x180);
            sonic_input_table[1].stroke = 0.20000000298023224f;
        }
        if (rival_work->mode == 69) {
            control->base.mode = 16;
            control->base.timer = 0;
            control->base.interval = 60;
        } else if (IsHunterRivalWithinReach(&control->base, first_work, rival_work)) {
            control->base.timer = 0;
            control->base.mode = 6;
            playerActionButtonPressed[1] = 1;
            playerActionButtonHeld[1] = 1;
        } else if (control->base.timer > 300) {
            int action;
            action = (int)(2.999000072479248f * (3.0517578125e-05f * (f32)rand()));
            if (control->base.active == 1)
                action = 3;
            else if (rival->hp <= 2.0f)
                action += 3.0f;
            else if (rival->hp < 4.0f)
                action += 2.0f;
            switch (action) {
            case 0:
            case 1:
            case 2:
                control->base.timer = 0;
                control->base.mode = 5;
                control->base.interval = (s16)(120.0f + 360.0f * (3.0517578125e-05f * (f32)rand()));
                break;
            default:
                control->base.timer = 0;
                control->base.mode = 4;
                playerJumpButtonPressed[1] = 1;
                playerJumpButtonHeld[1] = 1;
                break;
            }
        }
        break;
    }

    // At low health, use separation and elevation to pick a ring attack.
    case 3:
        if (rival->hp >= 3.0f)
            control->base.mode = 2;
        if (control->base.active == 1) {
            Angle angle;
            f32 abs_z = fabsf(rival_work->pos.z);
            if (fabsf(rival_work->pos.x) > abs_z) {
                if (DiffAngle(rival_work->ang.y, 0) < 0x4000)
                    angle = 0x4000;
                else
                    angle = -0x4000;
            } else {
                if (DiffAngle(rival_work->ang.y, 0x4000) < 0x4000)
                    angle = 0;
                else
                    angle = -0x8000;
            }
            sonic_input_table[1].angle = angle;
            sonic_input_table[1].stroke = 1.0f;
        } else if (IsHunterRivalFacingPlayer(&control->base, first_work, rival_work)) {
            Angle angle =
                (Angle)(10430.38043493439 * atan2f(first_work->pos.x - rival_work->pos.x,
                                                   first_work->pos.z - rival_work->pos.z));
            sonic_input_table[1].angle = 0x4000 - angle;
            sonic_input_table[1].stroke = 1.0f;
        } else {
            Angle angle =
                (Angle)(10430.38043493439 * atan2f(first_work->pos.x - rival_work->pos.x,
                                                   first_work->pos.z - rival_work->pos.z));
            angle = 0x4000 - angle;
            sonic_input_table[1].angle = AdjustAngle(rival_work->ang.y, angle, 0x180);
            sonic_input_table[1].stroke = 0.20000000298023224f;
        }
        if (rival_work->mode == 69) {
            control->base.mode = 16;
            control->base.timer = 0;
            control->base.interval = 60;
        } else if (!IsHunterRivalOutOfRange(first_work, rival_work) &&
                   CheckHunterRivalAttackMode(&control->base, first_work, rival_work)) {
            control->base.timer = 0;
            control->base.mode = 4;
            playerJumpButtonPressed[1] = 1;
            playerJumpButtonHeld[1] = 1;
        } else if (control->base.timer > 120) {
            if (!(first_player->item & 0x4000) && !(rival->item & 0x4000) &&
                CheckHunterRivalArenaSeparation(first_work, rival_work)) {
                int channel;
                control->base.timer = 0;
                control->base.mode = 13;
                sa2GameState.missionAndAttackBytes[0x11] = 0;
                sa2GameState.missionAndAttackBytes[0x12] = 1;
                sa2GameState.missionAndAttackBytes[0x13] = 0;
                for (channel = 0; channel < 2; ++channel) {
                    if (CanUseVoiceChannel(3, channel) == 1)
                        Serif_StopNum(channel);
                }
                switch (rival->basechar) {
                case 4:
                    voice_play(0x841, 3);
                    break;
                case 5:
                    voice_play(0x898, 3);
                    break;
                }
                sa2GameState.timer34 = 120;
            } else if (first_work->mode == 69 ||
                       (first_work->pos.y >= 10.0f + rival_work->pos.y && (rival_work->flag & 3))) {
                StartHunterRivalRingAttack(&control->base, rival);
            } else if (!IsHunterRivalOutOfRange(first_work, rival_work)) {
                control->base.timer = 0;
                control->base.mode = 4;
                playerJumpButtonPressed[1] = 1;
                playerJumpButtonHeld[1] = 1;
            }
        }
        break;

    case 5:
        if (control->base.active == 1) {
            control->base.mode = 2;
            control->base.timer = 0;
        } else if (first_work->mode == 69) {
            control->base.timer = 0;
            control->base.mode = 11;
        } else if (IsHunterRivalWithinReach(&control->base, first_work, rival_work)) {
            control->base.timer = 0;
            control->base.mode = 6;
        } else if (CheckHunterRivalAttackMode(&control->base, first_work, rival_work)) {
            if (njDistanceP2P(&first_work->pos, &rival_work->pos) > 20.0f) {
                control->base.timer = 0;
                control->base.mode = 7;
                playerActionButtonPressed[1] = 1;
                playerActionButtonHeld[1] = 1;
            } else {
                control->base.timer = 0;
                control->base.mode = 4;
                playerJumpButtonPressed[1] = 1;
                playerJumpButtonHeld[1] = 1;
            }
        } else if (control->base.timer > control->base.interval) {
            control->base.mode = 2;
            control->base.timer = 0;
        } else {
            f32 x = first_work->pos.x + 80.0f * njSin(sa2GameState.stageFrameCount << 8);
            f32 z = first_work->pos.z + 80.0f * njCos(sa2GameState.stageFrameCount << 8);
            Angle angle =
                (Angle)(10430.38043493439 * atan2f(x - rival_work->pos.x, z - rival_work->pos.z));
            sonic_input_table[1].angle = 0x4000 - angle;
            sonic_input_table[1].stroke = 1.0f;
        }
        break;

    case 4:
        if (control->base.timer < 2 || !(rival_work->flag & 3)) {
            playerJumpButtonHeld[1] = 1;
            if (0.0f == rival->spd.y && rival_work->pos.y - first_player->shadow.y_bottom > 30.0f) {
                control->base.mode = 14;
                control->base.timer = 0;
            }
        } else {
            control->base.mode = 2;
            control->base.timer = 0;
        }
        break;

    case 14:
        if (control->base.timer < 2 || !(rival_work->flag & 3)) {
            if (0.0f == rival->spd.y && rival_work->pos.y - first_player->shadow.y_bottom > 30.0f) {
                control->base.mode = 15;
                control->base.timer = 0;
                playerJumpButtonPressed[1] = 1;
                playerJumpButtonHeld[1] = 1;
                control->base.interval = (s16)(180.0f + 240.0f * (3.0517578125e-05f * (f32)rand()));
            }
        } else {
            control->base.mode = 21;
        }
        break;

    case 15:
        if (rival_work->mode == 69) {
            control->base.mode = 16;
            control->base.timer = 0;
            control->base.interval = (s16)(180.0f + 60.0f * (3.0517578125e-05f * (f32)rand()));
        } else if (first_work->mode == 69) {
            control->base.timer = 0;
            control->base.mode = 11;
        } else if (rival_work->flag & 3) {
            control->base.mode = 2;
            control->base.timer = 0;
        } else if (control->base.timer > control->base.interval) {
            control->base.mode = 2;
            control->base.timer = 0;
        } else {
            SteerRivalToArenaPoint(&control->base, first_work, rival_work);
            playerJumpButtonPressed[1] = 0;
            playerJumpButtonHeld[1] = 1;
        }
        break;

    case 17:
        if (rival_work->mode == 69) {
            control->base.mode = 16;
            control->base.timer = 0;
            control->base.interval = (s16)(180.0f + 60.0f * (3.0517578125e-05f * (f32)rand()));
        } else if (first_work->mode == 69) {
            control->base.timer = 0;
            control->base.mode = 11;
        } else if (rival_work->flag & 3) {
            control->base.mode = 2;
            control->base.timer = 0;
        } else if (control->base.timer > control->base.interval) {
            control->base.mode = 2;
            control->base.timer = 0;
        } else {
            Angle angle =
                (Angle)(10430.38043493439 * atan2f(first_work->pos.x - rival_work->pos.x,
                                                   first_work->pos.z - rival_work->pos.z));
            sonic_input_table[1].angle = 0x4000 - angle;
            sonic_input_table[1].stroke = 1.0f;
            if (AreRivalsCloseXZ(&control->base, first_work, rival_work)) {
                playerActionButtonPressed[1] = 1;
                playerActionButtonHeld[1] = 1;
                control->base.mode = 18;
                control->base.timer = 0;
            } else if (control->base.timer < 5) {
                playerJumpButtonPressed[1] = 0;
                playerJumpButtonHeld[1] = 0;
            } else if (control->base.timer == 5) {
                playerJumpButtonPressed[1] = 1;
                playerJumpButtonHeld[1] = 1;
            } else {
                playerJumpButtonPressed[1] = 0;
                playerJumpButtonHeld[1] = 1;
            }
        }
        break;

    case 6:
        if (first_player->flag & 3) {
            f32 horizontal_bearing = atan2f(first_work->pos.x - rival_work->pos.x,
                                            first_work->pos.z - rival_work->pos.z);
            Angle angle = (Angle)(10430.38043493439 * horizontal_bearing);
            sonic_input_table[1].angle = 0x4000 - angle;
            sonic_input_table[1].stroke = 0.20000000298023224f;
        } else if (first_work->mode == 10) {
            control->base.mode = 2;
            control->base.timer = 0;
            break;
        }
        if ((control->base.timer & 0x7F) == 15 || (control->base.timer & 0x7F) == 40 ||
            (control->base.timer & 0x7F) == 78) {
            playerActionButtonPressed[1] = 1;
            playerActionButtonHeld[1] = 1;
            if (IsRivalAboveGroundedOpponent(&control->base, first_work, rival_work)) {
                /* Original s16 field is inside the SDK unknown extension, not SDK jumptimer. */
                KNUCKLES_HISTORY_COOLDOWN((knuckleswk *)playertp[rival->player]->awp) = 30;
            } else if (IsHunterRivalFacingPlayer(&control->base, first_work, rival_work) &&
                       (control->base.timer & 0x7F) == 78) {
                control->base.mode = 2;
                control->base.timer = 0;
            }
        } else if (control->base.timer > 360 || !(first_player->flag & 3)) {
            control->base.timer = 0;
            control->base.mode = 5;
            control->base.interval = (s16)(120.0f + 360.0f * (3.0517578125e-05f * (f32)rand()));
        }
        break;

    case 7:
        if (first_player->flag & 3) {
            Angle angle =
                (Angle)(10430.38043493439 * atan2f(first_work->pos.x - rival_work->pos.x,
                                                   first_work->pos.z - rival_work->pos.z));
            sonic_input_table[1].angle = 0x4000 - angle;
            sonic_input_table[1].stroke = 0.20000000298023224f;
        } else if (first_work->mode == 10) {
            control->base.mode = 2;
            control->base.timer = 0;
            break;
        }
        if ((control->base.timer & 7) == 0) {
            playerActionButtonPressed[1] = 1;
            playerActionButtonHeld[1] = 1;
            if (IsHunterRivalFacingPlayer(&control->base, first_work, rival_work) &&
                (control->base.timer & 0x7F) == 0) {
                control->base.mode = 2;
                control->base.timer = 0;
            }
        } else if (control->base.timer > 120) {
            control->base.timer = 0;
            control->base.mode = 5;
            control->base.interval = (s16)(60.0f + 120.0f * (3.0517578125e-05f * (f32)rand()));
        }
        break;

    case 18:
        if (!(rival->flag & 3)) {
            f32 dx = first_work->pos.x - rival_work->pos.x;
            f32 dz = first_work->pos.z - rival_work->pos.z;
            Angle angle = (Angle)(10430.38043493439 * atan2f(dx, dz));
            sonic_input_table[1].angle = 0x4000 - angle;
            sonic_input_table[1].stroke = 1.0f;
            playerActionButtonPressed[1] = 0;
            playerActionButtonHeld[1] = 1;
        } else {
            control->base.mode = 19;
            control->base.timer = 0;
        }
        break;

    case 19:
        if (rival_work->mode < 61 || rival_work->mode > 64) {
            if (!(rival->flag & 3)) {
                control->base.mode = 14;
                control->base.timer = 0;
            } else {
                control->base.mode = 2;
                control->base.timer = 0;
            }
        }
        break;

    case 8:
        if (control->base.active == 1) {
            control->base.mode = 2;
            control->base.timer = 0;
        } else if (first_work->mode == 69) {
            control->base.timer = 0;
            control->base.mode = 11;
        } else if (control->base.timer > control->base.interval) {
            control->base.mode = 2;
            control->base.timer = 0;
        } else {
            NJS_VECTOR offset = first_work->pos;
            Angle angle;
            njSubVector(&offset, &rival_work->pos);
            njPushMatrixEx();
            njUnitMatrix(0);
            njRotateY(0, 0x4000);
            njCalcVector(0, &offset, &offset);
            njPopMatrixEx();
            njUnitVector(&offset);
            angle = (Angle)(10430.38043493439 * atan2f(offset.x, offset.z));
            sonic_input_table[1].angle = 0x4000 - angle;
            sonic_input_table[1].stroke = 1.0f;
        }
        break;

    case 9:
        if (control->base.timer > control->base.interval || rival_work->wtimer != 0) {
            control->base.mode = 2;
            control->base.timer = 0;
        } else if (CheckHunterRivalAttackMode(&control->base, first_work, rival_work)) {
            control->base.timer = 0;
            control->base.mode = 7;
        }
        break;

    case 10:
        if (control->base.active == 1) {
            control->base.mode = 2;
            control->base.timer = 0;
        } else {
            Angle angle =
                (Angle)(10430.38043493439 * atan2f(first_work->pos.x - rival_work->pos.x,
                                                   first_work->pos.z - rival_work->pos.z));
            sonic_input_table[1].angle = 0x4000 - angle;
            sonic_input_table[1].stroke = 1.0f;
            if (rival_work->wtimer == 0) {
                control->base.timer = 0;
                control->base.mode = 5;
                control->base.interval = (s16)(120.0f + 360.0f * (3.0517578125e-05f * (f32)rand()));
            } else if ((control->base.timer & 7) == 0) {
                playerActionButtonPressed[1] = 1;
                playerActionButtonHeld[1] = 1;
                control->base.timer = 0;
            }
        }
        break;

    case 16:
        if (first_work->mode == 69) {
            control->base.timer = 0;
            control->base.mode = 11;
            playerJumpButtonPressed[1] = 1;
            playerJumpButtonHeld[1] = 1;
        } else if (rival_work->mode != 69) {
            control->base.timer = 0;
            control->base.mode = 2;
        } else if (IsRivalAboveGroundedOpponent(&control->base, first_work, rival_work)) {
            control->base.timer = 0;
            control->base.mode = 17;
            playerJumpButtonPressed[1] = 1;
            playerJumpButtonHeld[1] = 1;
        } else {
            if (rival_work->pos.y > 160.0f) {
                sonic_input_table[1].angle = 0;
                sonic_input_table[1].stroke = 1.0f;
            } else if (rival_work->pos.y < 140.0f) {
                sonic_input_table[1].angle = -0x8000;
                sonic_input_table[1].stroke = 1.0f;
            }
            if (control->base.timer >= control->base.interval) {
                control->base.timer = 0;
                control->base.mode = 17;
                playerJumpButtonPressed[1] = 1;
                playerJumpButtonHeld[1] = 1;
            }
        }
        break;

    case 11:
        if (control->base.active == 1) {
            if (rival_work->flag & 3) {
                StartHunterRivalRingAttack(&control->base, rival);
            } else {
                control->base.mode = 2;
                control->base.timer = 0;
            }
            break;
        } else {
            Angle angle =
                (Angle)(10430.38043493439 *
                        atan2f(KnucklesVsRougeRivalStageControllerVectors.x - rival_work->pos.x,
                               KnucklesVsRougeRivalStageControllerVectors.z - rival_work->pos.z));
            sonic_input_table[1].angle = 0x4000 - angle;
            sonic_input_table[1].stroke = 1.0f;
            if (rival_work->wtimer != 0) {
                control->base.mode = 2;
                control->base.timer = 0;
            } else if (IsHunterRivalWithinReach(&control->base, first_work, rival_work) &&
                       CheckHunterRivalAttackMode(&control->base, first_work, rival_work)) {
                control->base.timer = 0;
                control->base.mode = 7;
                playerActionButtonPressed[1] = 1;
                playerActionButtonHeld[1] = 1;
            } else if (njDistanceP2P(&KnucklesVsRougeRivalStageControllerVectors,
                                     &rival_work->pos) < 10.0f) {
                StartHunterRivalRingAttack(&control->base, rival);
            } else if (control->base.timer >= 600) {
                control->base.timer = 0;
                control->base.mode = 5;
                control->base.interval = (s16)(120.0f + 360.0f * (3.0517578125e-05f * (f32)rand()));
            }
        }
        /* fall through */

    case 12:
        if (rival_work->wtimer != 0) {
            control->base.mode = 2;
            control->base.timer = 0;
        } else if (CheckHunterRivalAttackMode(&control->base, first_work, rival_work)) {
            if (njDistanceP2P(&first_work->pos, &rival_work->pos) < 20.0f) {
                playerActionButtonPressed[1] = 1;
                playerActionButtonHeld[1] = 1;
            }
        } else if ((s8)sa2GameState.timer34 <= 0 || control->base.timer >= 121) {
            control->base.timer = 0;
            if (control->base.active != 1) {
                control->base.mode = 5;
                control->base.interval = (s16)(120.0f + 360.0f * (3.0517578125e-05f * (f32)rand()));
            } else {
                control->base.mode = 9;
                control->base.interval = 120;
            }
            playerActionButtonPressed[1] = 1;
            playerActionButtonHeld[1] = 1;
        }
        break;

    case 13:
        if (rival_work->wtimer != 0 && (s8)sa2GameState.missionAndAttackBytes[0x12] == 0) {
            control->base.mode = 2;
            control->base.timer = 0;
        } else if ((s8)sa2GameState.timer34 <= 0) {
            if (control->base.active == 1) {
                control->base.timer = 0;
                control->base.interval = 120;
                control->base.mode = 9;
            } else {
                control->base.timer = 0;
                control->base.mode = 5;
                control->base.interval = (s16)(120.0f + 180.0f * (3.0517578125e-05f * (f32)rand()));
            }
            playerActionButtonPressed[1] = 1;
            playerActionButtonHeld[1] = 1;
        } else if (CheckHunterRivalAttackMode(&control->base, first_work, rival_work) &&
                   njDistanceP2P(&first_work->pos, &rival_work->pos) < 20.0f) {
            playerActionButtonPressed[1] = 1;
            playerActionButtonHeld[1] = 1;
        }
        break;

    case 20:
        if (!IsHunterRivalInAirSteeringAction(&control->base, rival)) {
            control->base.timer = 0;
            control->base.mode = 2;
        } else {
            Angle angle;
            if (rival_work->pos.y < -192.0f) {
                NJS_VECTOR center_offset;
                center_offset.x = KnucklesVsRougeRivalStageControllerVectors.x - rival_work->pos.x;
                center_offset.z = KnucklesVsRougeRivalStageControllerVectors.z - rival_work->pos.z;
                angle =
                    0x4000 - (Angle)(10430.38043493439 * atan2f(center_offset.x, center_offset.z));
            } else {
                f32 abs_z = fabsf(rival_work->pos.z);
                if (fabsf(rival_work->pos.x) > abs_z) {
                    if (rival_work->pos.x > 0.0f) {
                        if (first_work->pos.x > rival_work->pos.x)
                            angle = -0x8000;
                        else
                            angle = 0;
                    } else {
                        if (first_work->pos.x < rival_work->pos.x)
                            angle = 0;
                        else
                            angle = -0x8000;
                    }
                } else {
                    if (rival_work->pos.z > 0.0f) {
                        if (first_work->pos.z < rival_work->pos.z)
                            angle = -0x4000;
                        else
                            angle = 0x4000;
                    } else {
                        if (first_work->pos.z < rival_work->pos.z)
                            angle = 0x4000;
                        else
                            angle = -0x4000;
                    }
                }
            }
            sonic_input_table[1].angle = angle;
            sonic_input_table[1].stroke = 1.0f;
        }
        break;
    }
    ClampHunterRivalToArena(&control->base, first_work);
    ClampRivalToArena(&control->base, rival_work);
    UpdateHunterArenaUpdraft(&control->base, first_work, rival_work);
    if (control->base.active == 0) {
        control->scalarC = ApproachFloat(control->scalarC, 0.0f, 0.20000000298023224f);
    } else {
        control->scalarC = ApproachFloat(
            control->scalarC, (f32)KnucklesVsRougeRivalStageControllerMotion.nbFrame - 1.0f,
            0.20000000298023224f);
    }
    if (sa2GameState.stageFrameCount == 0 ||
        (GetStageSubprogramStep() == 7 && control->base.mode != 0 && control->base.mode != 1)) {
        rival->hp = 4.0f;
        if (tp->ctp)
            DestroyTask(tp->ctp);
        control->base.mode = 0;
        control->base.timer = 0;
        control->base.interval = 60;
        control->base.phase = 0;
        control->base.elapsed = 0;
    } else {
        ++control->base.timer;
        ++control->base.elapsed;
    }
    if (rival->hp > 0.0f && !tp->ctp)
        BossGaugeGCCreate(tp, &(*rival_slot)->hp);
    if (rival->hp <= 0.0f)
        SetPlayerLookTarget(0, playertp[1], 0, 3);
    if (rival_work && control->base.mode != 1 && control->base.mode != 0) {
        NJS_VECTOR offset = rival_work->pos;
        njSubVector(&offset, &first_work->pos);
        {
            f32 height = offset.y;
            offset.y = (0.0f);
            if (control->base.active == 1) {
                offset = first_work->pos;
                njSubVector(&offset, &KnucklesVsRougeRivalStageControllerVectors);
                offset.y = (0.0f);
                if (njScalor(&offset) > (20.0f)) {
                    njUnitVector(&offset);
                    {
                        f32 projected_x = (30.0f) * offset.x;
                        offset.x = projected_x + first_work->pos.x;
                    }
                    offset.y = first_work->pos.y - (15.0f);
                    offset.z = (30.0f) * offset.z + first_work->pos.z;
                    if (njScalor(&offset) > (100.0f)) {
                        offset.x = (0.1f) * offset.x + (0.9f) * control->target.x;
                        offset.y = (0.1f) * offset.y + (0.9f) * control->target.y;
                        offset.z = (0.1f) * offset.z + (0.9f) * control->target.z;
                    } else {
                        f32 blend = (0.001f) * njScalor(&offset);
                        f32 inverse = (1.0f) - blend;
                        offset.x = offset.x * blend + control->target.x * inverse;
                        offset.y = offset.y * blend + control->target.y * inverse;
                        offset.z = offset.z * blend + control->target.z * inverse;
                    }
                    control->target = offset;
                }
            } else if (njScalor(&offset) > (150.0f)) {
                njUnitVector(&offset);
                offset.x *= (20.0f);
                offset.y -= (5.0f);
                offset.z *= (20.0f);
                njAddVector(&offset, &first_work->pos);
                control->target = offset;
            } else if (fabsf(height) > (80.0f)) {
                njUnitVector(&offset);
                offset.x *= (40.0f);
                offset.z *= (40.0f);
                if (height > (0.0f))
                    offset.y = (98.0f);
                else
                    offset.y = (-62.0f);
                njAddVector(&offset, &first_work->pos);
                control->target = offset;
            } else {
                control->target = rival_work->pos;
                control->target.y += (18.0f);
            }
        }
    }
}

void ReleaseTitletexKnucklesTextures(task *tp)
{
    njReleaseTextureList(&knuckles_vs_rouge_opening_rival_scene_texture_list_01);
}

void ReleaseTitletexRougeTextures(task *tp)
{
    njReleaseTextureList(&knuckles_vs_rouge_opening_rival_scene_texture_list_02);
}

void CreateControlRouge(void)
{
    task *tp = CreateElementalTask(0, 0, ControlRouge, ControlRougeTaskName);
    Stage33RivalWork *work;
    if (!tp)
        return;
    work = syCalloc(1, sizeof(Stage33RivalWork));
    if (!work) {
        FreeTask(tp);
        return;
    }
    tp->awp = (anywk *)work;
    playerpwp[1]->hp = 3.0f;
    BossGaugeGCCreate(tp, &playerpwp[1]->hp);
    work->base.mode = 0;
    tp->disp = ControlRouge_Display;
    if (playerpwp[1]->character == 4) {
        LoadNamedTextureList(TitleTexKnucklesArchiveName,
                             &knuckles_vs_rouge_opening_rival_scene_texture_list_01);
        tp->dest = ReleaseTitletexKnucklesTextures;
    } else if (playerpwp[1]->character == 5) {
        LoadNamedTextureList(TitleTexRougeArchiveName,
                             &knuckles_vs_rouge_opening_rival_scene_texture_list_02);
        tp->dest = ReleaseTitletexRougeTextures;
    }
}

void HunterRivalEffectSpriteDisp(task *tp)
{
    taskwk *work = tp->twp;
    float scale = work->scl.x;
    if (tp->ptp->ctp == tp) {
        njPushMatrixEx();
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&Stg33ObjtexTextures);
    } else {
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njSetTextureNum(work->wtimer / 3);
    njTranslateEx(&work->pos);
    njScale(0, scale, scale, scale);
    njRotateEx(&pCameraLocations[CurrentCameraNumber]->ang, 0);
    njRotateZ(0, work->ang.z);
    njDrawTexture3DEx(KnucklesVsRougeRivalStageControllerNjsTextureVtxValues, 4, 1);
    if (tp->ptp->ctp->last == tp) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
}

void HunterRivalEffectSpriteExec(task *tp)
{
    taskwk *work = tp->twp;
    if (++work->wtimer >= 60) {
        work->wtimer = 59;
        FreeTask(tp);
        return;
    }
    work->pos.y += 3.0f;
}

void EffectSpriteKvsRMan(task *tp)
{
}

void EffectSpriteKvsRManDest(task *tp)
{
    if (rival_stage_controller_task_pointer == tp)
        rival_stage_controller_task_pointer = 0;
}

void CreateEffectSpriteKvsRMan(void)
{
    task *child;
    if (!rival_stage_controller_task_pointer) {
        if ((rival_stage_controller_task_pointer =
                 CreateElementalTask(0, 4, EffectSpriteKvsRMan, EffectSpriteKvsRManTaskName)) != 0)
            rival_stage_controller_task_pointer->dest = EffectSpriteKvsRManDest;
        else
            return;
    }
    child = CreateChildTask(2, HunterRivalEffectSpriteExec, rival_stage_controller_task_pointer);
    if (child) {
        taskwk *work = child->twp;
        work->pos.x = 260.0f * (3.0517578125e-05f * (float)rand()) - 130.0f;
        work->pos.y = (170.0f * (3.0517578125e-05f * (float)rand()) - 340.0f) - 120.0f;
        work->pos.z = 260.0f * (3.0517578125e-05f * (float)rand()) - 130.0f;
        work->scl.x =
            0.4000000059604645f + 0.10000000149011612f * (3.0517578125e-05f * (float)rand());
        work->ang.z = (int)(65536.0f * (3.0517578125e-05f * (float)rand()));
        child->disp = HunterRivalEffectSpriteDisp;
    }
    if (!(sa2GameState.stageFrameCount & 63))
        SetPlayerRumble(0, 4, 15, 0);
}

#include "sa2b_types.h"
#include "samt/sonic/file_ctl.h"
extern SUBPRG_HEADER knuckles_vs_rouge_arena_chunk_models_subprg_header;
extern void OSReport(const char *, ...);

void _prolog(void);
void report_module(void);
void _prolog(void)
{
    SetActiveSubprogram(&knuckles_vs_rouge_arena_chunk_models_subprg_header);
}

void _epilog(void)
{
}

char ControlRougeTaskName[13] = {ASSET_ControlRougeTaskName};
char TitleTexKnucklesArchiveName[18] ATTRIBUTE_ALIGN(4) = "TITLETEX_KNUCKLES";
char TitleTexRougeArchiveName[15] ATTRIBUTE_ALIGN(4) = "TITLETEX_ROUGE";

NJS_TEXTURE_VTX KnucklesVsRougeRivalStageControllerNjsTextureVtxValues[4] = {
    ASSET_KnucklesVsRougeRivalStageControllerNjsTextureVtxValues};

char EffectSpriteKvsRManTaskName[20] = {ASSET_EffectSpriteKvsRManTaskName};
