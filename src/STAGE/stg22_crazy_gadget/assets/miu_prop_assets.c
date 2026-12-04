#include "assets/stg22D/miu_prop_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "MAIN/path_local.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(ShortAnglePathPoint, 20);
size_assert(PATH_TAG, 16);
size_assert(CCL_INFO, 48);

#define GX_INDEX11(v0, v1) v0, v1
#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_INDEX112(v0, v1, v2) v0, v1, ((v2) >> 8) & 255, (v2) & 255
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_1;

char crazy_gadget_miu32_cg002_label_2[12] __attribute__((aligned(32))) = "miu32_cg002";

char crazy_gadget_miu64_cg009_label_4[12] __attribute__((aligned(4))) = "miu64_cg009";

NJS_TEXNAME crazy_gadget_miu_prop_assets_texture_list_1_names[2] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_texture_list_1_names.inc"
    { crazy_gadget_miu_prop_assets_texture_list_1_names_fields_0(crazy_gadget_miu32_cg002_label_2) },
    { crazy_gadget_miu_prop_assets_texture_list_1_names_fields_1(crazy_gadget_miu64_cg009_label_4) },
};

NJS_TEXLIST crazy_gadget_miu_prop_assets_texture_list_1 = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_texture_list_1.inc"
    crazy_gadget_miu_prop_assets_texture_list_1_fields_0(crazy_gadget_miu_prop_assets_texture_list_1_names)
};

NJS_POINT3 crazy_gadget_miu_prop_assets_points_1[8] = {
ASSET_crazy_gadget_miu_prop_assets_points_1
};

Uint32 crazy_gadget_miu_prop_assets_geometry_object_1_model_vertex_arrays_2_components[8] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_miu_prop_assets_textures_1[10] = {
ASSET_crazy_gadget_miu_prop_assets_textures_1
};

GJS_ARRAY crazy_gadget_miu_prop_assets_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget/miu_prop_assets_geometry_object_1_model_vertex_arrays.inc"
    miu_prop_assets_geometry_object_1_model_vertex_arrays_fields_0(crazy_gadget_miu_prop_assets_points_1, crazy_gadget_miu_prop_assets_geometry_object_1_model_vertex_arrays_2_components, crazy_gadget_miu_prop_assets_textures_1),
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_1[10] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_1
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_1_1_display_list
};

GJS_MESHSET crazy_gadget_miu_prop_assets_geometry_meshes_1[1] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_meshes_1.inc"
    { crazy_gadget_miu_prop_assets_geometry_meshes_1_fields_0(crazy_gadget_miu_prop_assets_geometry_materials_1, crazy_gadget_miu_prop_assets_geometry_meshes_1_1_display_list) },
};

GJS_MODEL crazy_gadget_miu_prop_assets_geometry_object_1_model = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_1_model.inc"
    crazy_gadget_miu_prop_assets_geometry_object_1_model_fields_0(crazy_gadget_miu_prop_assets_geometry_object_1_model_vertex_arrays, NULL, crazy_gadget_miu_prop_assets_geometry_meshes_1, NULL)
};

GJS_OBJECT crazy_gadget_miu_prop_assets_geometry_object_1 = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_1.inc"
    crazy_gadget_miu_prop_assets_geometry_object_1_fields_0(&crazy_gadget_miu_prop_assets_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 crazy_gadget_miu_prop_assets_points_2[8] = {
ASSET_crazy_gadget_miu_prop_assets_points_2
};

Uint32 crazy_gadget_miu_prop_assets_geometry_object_2_model_vertex_arrays_2_components[8] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_miu_prop_assets_textures_2[10] = {
ASSET_crazy_gadget_miu_prop_assets_textures_2
};

GJS_ARRAY crazy_gadget_miu_prop_assets_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget/miu_prop_assets_geometry_object_2_model_vertex_arrays.inc"
    miu_prop_assets_geometry_object_2_model_vertex_arrays_fields_0(crazy_gadget_miu_prop_assets_points_2, crazy_gadget_miu_prop_assets_geometry_object_2_model_vertex_arrays_2_components, crazy_gadget_miu_prop_assets_textures_2),
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_2[10] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_2
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_2_1_display_list
};

GJS_MESHSET crazy_gadget_miu_prop_assets_geometry_meshes_2[1] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_meshes_2.inc"
    { crazy_gadget_miu_prop_assets_geometry_meshes_2_fields_0(crazy_gadget_miu_prop_assets_geometry_materials_2, crazy_gadget_miu_prop_assets_geometry_meshes_2_1_display_list) },
};

GJS_MODEL crazy_gadget_miu_prop_assets_geometry_object_2_model = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_2_model.inc"
    crazy_gadget_miu_prop_assets_geometry_object_2_model_fields_0(crazy_gadget_miu_prop_assets_geometry_object_2_model_vertex_arrays, NULL, crazy_gadget_miu_prop_assets_geometry_meshes_2, NULL)
};

GJS_OBJECT crazy_gadget_miu_prop_assets_geometry_object_2 = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_2.inc"
    crazy_gadget_miu_prop_assets_geometry_object_2_fields_0(&crazy_gadget_miu_prop_assets_geometry_object_2_model, NULL, &crazy_gadget_miu_prop_assets_geometry_object_1)
};

NJS_POINT3 crazy_gadget_miu_prop_assets_points_3[20] = {
ASSET_crazy_gadget_miu_prop_assets_points_3
};

Uint32 crazy_gadget_miu_prop_assets_geometry_object_3_model_vertex_arrays_2_components[20] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_miu_prop_assets_textures_3[42] = {
ASSET_crazy_gadget_miu_prop_assets_textures_3
};

GJS_ARRAY crazy_gadget_miu_prop_assets_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget/miu_prop_assets_geometry_object_3_model_vertex_arrays.inc"
    miu_prop_assets_geometry_object_3_model_vertex_arrays_fields_0(crazy_gadget_miu_prop_assets_points_3, crazy_gadget_miu_prop_assets_geometry_object_3_model_vertex_arrays_2_components, crazy_gadget_miu_prop_assets_textures_3),
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_3[10] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_3
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_3_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_3_1_display_list
};

GJS_MESHSET crazy_gadget_miu_prop_assets_geometry_meshes_3[1] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_meshes_3.inc"
    { crazy_gadget_miu_prop_assets_geometry_meshes_3_fields_0(crazy_gadget_miu_prop_assets_geometry_materials_3, crazy_gadget_miu_prop_assets_geometry_meshes_3_1_display_list) },
};

GJS_MODEL crazy_gadget_miu_prop_assets_geometry_object_3_model = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_3_model.inc"
    crazy_gadget_miu_prop_assets_geometry_object_3_model_fields_0(crazy_gadget_miu_prop_assets_geometry_object_3_model_vertex_arrays, NULL, crazy_gadget_miu_prop_assets_geometry_meshes_3, NULL)
};

GJS_OBJECT crazy_gadget_miu_prop_assets_geometry_object_3 = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_3.inc"
    crazy_gadget_miu_prop_assets_geometry_object_3_fields_0(&crazy_gadget_miu_prop_assets_geometry_object_3_model, &crazy_gadget_miu_prop_assets_geometry_object_2, NULL)
};

ShortAnglePathPoint crazy_gadget_miu_prop_assets_angle_route_points[2] = {
ASSET_crazy_gadget_miu_prop_assets_angle_route_points
};
PATH_TAG crazy_gadget_miu_prop_assets_route = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_route.inc"
    crazy_gadget_miu_prop_assets_route_fields_0(crazy_gadget_miu_prop_assets_angle_route_points, NULL)
};

NJS_TEXLIST *crazy_gadget_miu_prop_assets_texture_lists_1[] = { &crazy_gadget_miu_prop_assets_texture_list_1, NULL };

char crazy_gadget_miu128_cg007_label_3[13] __attribute__((aligned(32))) = "miu128_cg007";

char crazy_gadget_miu128_cg019_label_2[13] __attribute__((aligned(4))) = "miu128_cg019";

char crazy_gadget_miu64_cg005_label_2[12] __attribute__((aligned(4))) = "miu64_cg005";

char crazy_gadget_miu64_cg007_label_2[12] __attribute__((aligned(4))) = "miu64_cg007";

char crazy_gadget_miu64_cg009_label_5[12] __attribute__((aligned(4))) = "miu64_cg009";

char crazy_gadget_miu64_cg010_label_2[12] __attribute__((aligned(4))) = "miu64_cg010";

char crazy_gadget_miu64_cg012_label_3[12] __attribute__((aligned(4))) = "miu64_cg012";

char crazy_gadget_miu64_cg017_label_2[12] __attribute__((aligned(4))) = "miu64_cg017";

char crazy_gadget_miu64_cg018_label_1[12] __attribute__((aligned(4))) = "miu64_cg018";

char crazy_gadget_miu64_cg019_label_2[12] __attribute__((aligned(4))) = "miu64_cg019";

NJS_TEXNAME crazy_gadget_miu_prop_assets_texture_list_2_names[10] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_texture_list_2_names.inc"
    { crazy_gadget_miu_prop_assets_texture_list_2_names_fields_0(crazy_gadget_miu128_cg007_label_3) },
    { crazy_gadget_miu_prop_assets_texture_list_2_names_fields_1(crazy_gadget_miu128_cg019_label_2) },
    { crazy_gadget_miu_prop_assets_texture_list_2_names_fields_2(crazy_gadget_miu64_cg005_label_2) },
    { crazy_gadget_miu_prop_assets_texture_list_2_names_fields_3(crazy_gadget_miu64_cg007_label_2) },
    { crazy_gadget_miu_prop_assets_texture_list_2_names_fields_4(crazy_gadget_miu64_cg009_label_5) },
    { crazy_gadget_miu_prop_assets_texture_list_2_names_fields_5(crazy_gadget_miu64_cg010_label_2) },
    { crazy_gadget_miu_prop_assets_texture_list_2_names_fields_6(crazy_gadget_miu64_cg012_label_3) },
    { crazy_gadget_miu_prop_assets_texture_list_2_names_fields_7(crazy_gadget_miu64_cg017_label_2) },
    { crazy_gadget_miu_prop_assets_texture_list_2_names_fields_8(crazy_gadget_miu64_cg018_label_1) },
    { crazy_gadget_miu_prop_assets_texture_list_2_names_fields_9(crazy_gadget_miu64_cg019_label_2) },
};

NJS_TEXLIST crazy_gadget_miu_prop_assets_texture_list_2 = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_texture_list_2.inc"
    crazy_gadget_miu_prop_assets_texture_list_2_fields_0(crazy_gadget_miu_prop_assets_texture_list_2_names)
};

NJS_POINT3 crazy_gadget_miu_prop_assets_points_4[30] = {
ASSET_crazy_gadget_miu_prop_assets_points_4
};

Uint32 crazy_gadget_miu_prop_assets_geometry_object_4_model_vertex_arrays_2_components[30] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_miu_prop_assets_textures_4[32] = {
ASSET_crazy_gadget_miu_prop_assets_textures_4
};

GJS_ARRAY crazy_gadget_miu_prop_assets_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget/miu_prop_assets_geometry_object_4_model_vertex_arrays.inc"
    miu_prop_assets_geometry_object_4_model_vertex_arrays_fields_0(crazy_gadget_miu_prop_assets_points_4, crazy_gadget_miu_prop_assets_geometry_object_4_model_vertex_arrays_2_components, crazy_gadget_miu_prop_assets_textures_4),
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_4[10] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_4
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_4_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_4_1_display_list
};

GJS_MESHSET crazy_gadget_miu_prop_assets_geometry_meshes_4[1] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_meshes_4.inc"
    { crazy_gadget_miu_prop_assets_geometry_meshes_4_fields_0(crazy_gadget_miu_prop_assets_geometry_materials_4, crazy_gadget_miu_prop_assets_geometry_meshes_4_1_display_list) },
};

GJS_MODEL crazy_gadget_miu_prop_assets_geometry_object_4_model = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_4_model.inc"
    crazy_gadget_miu_prop_assets_geometry_object_4_model_fields_0(crazy_gadget_miu_prop_assets_geometry_object_4_model_vertex_arrays, NULL, crazy_gadget_miu_prop_assets_geometry_meshes_4, NULL)
};

GJS_OBJECT crazy_gadget_miu_prop_assets_geometry_object_4 = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_4.inc"
    crazy_gadget_miu_prop_assets_geometry_object_4_fields_0(&crazy_gadget_miu_prop_assets_geometry_object_4_model, NULL, NULL)
};

NJS_POINT3 crazy_gadget_miu_prop_assets_points_5[4] = {
ASSET_crazy_gadget_miu_prop_assets_points_5
};

Uint32 crazy_gadget_miu_prop_assets_geometry_object_5_model_vertex_arrays_2_components[4] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_miu_prop_assets_textures_5[4] = {
ASSET_crazy_gadget_miu_prop_assets_textures_5
};

GJS_ARRAY crazy_gadget_miu_prop_assets_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget/miu_prop_assets_geometry_object_5_model_vertex_arrays.inc"
    miu_prop_assets_geometry_object_5_model_vertex_arrays_fields_0(crazy_gadget_miu_prop_assets_points_5, crazy_gadget_miu_prop_assets_geometry_object_5_model_vertex_arrays_2_components, crazy_gadget_miu_prop_assets_textures_5),
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_5[10] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_5
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_5_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_5_1_display_list
};

GJS_MESHSET crazy_gadget_miu_prop_assets_geometry_meshes_5[1] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_meshes_5.inc"
    { crazy_gadget_miu_prop_assets_geometry_meshes_5_fields_0(crazy_gadget_miu_prop_assets_geometry_materials_5, crazy_gadget_miu_prop_assets_geometry_meshes_5_1_display_list) },
};

GJS_MODEL crazy_gadget_miu_prop_assets_geometry_object_5_model = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_5_model.inc"
    crazy_gadget_miu_prop_assets_geometry_object_5_model_fields_0(crazy_gadget_miu_prop_assets_geometry_object_5_model_vertex_arrays, NULL, crazy_gadget_miu_prop_assets_geometry_meshes_5, NULL)
};

GJS_OBJECT crazy_gadget_miu_prop_assets_geometry_object_5 = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_5.inc"
    crazy_gadget_miu_prop_assets_geometry_object_5_fields_0(&crazy_gadget_miu_prop_assets_geometry_object_5_model, NULL, &crazy_gadget_miu_prop_assets_geometry_object_4)
};

NJS_POINT3 crazy_gadget_miu_prop_assets_points_6[196] = {
ASSET_crazy_gadget_miu_prop_assets_points_6
};

Uint32 crazy_gadget_miu_prop_assets_geometry_object_6_model_vertex_arrays_2_components[196] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_miu_prop_assets_textures_6[277] = {
ASSET_crazy_gadget_miu_prop_assets_textures_6
};

GJS_ARRAY crazy_gadget_miu_prop_assets_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget/miu_prop_assets_geometry_object_6_model_vertex_arrays.inc"
    miu_prop_assets_geometry_object_6_model_vertex_arrays_fields_0(crazy_gadget_miu_prop_assets_points_6, crazy_gadget_miu_prop_assets_geometry_object_6_model_vertex_arrays_2_components, crazy_gadget_miu_prop_assets_textures_6),
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_6[10] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_6
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_7[1] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_7
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_8[1] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_8
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_9[1] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_9
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_10[1] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_10
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_11[1] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_11
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_12[1] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_12
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_13[2] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_13
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_6_1_display_list[352] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_6_1_display_list
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_6_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_6_2_display_list
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_6_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_6_3_display_list
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_6_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_6_4_display_list
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_6_5_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_6_5_display_list
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_6_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_6_6_display_list
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_6_7_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_6_7_display_list
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_6_8_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_6_8_display_list
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_6_9_display_list[192] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_6_9_display_list
};

GJS_MESHSET crazy_gadget_miu_prop_assets_geometry_meshes_6[9] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_meshes_6.inc"
    { crazy_gadget_miu_prop_assets_geometry_meshes_6_fields_0(crazy_gadget_miu_prop_assets_geometry_materials_6, crazy_gadget_miu_prop_assets_geometry_meshes_6_1_display_list) },
    { crazy_gadget_miu_prop_assets_geometry_meshes_6_fields_1(crazy_gadget_miu_prop_assets_geometry_materials_7, crazy_gadget_miu_prop_assets_geometry_meshes_6_2_display_list) },
    { crazy_gadget_miu_prop_assets_geometry_meshes_6_fields_2(NULL, crazy_gadget_miu_prop_assets_geometry_meshes_6_3_display_list) },
    { crazy_gadget_miu_prop_assets_geometry_meshes_6_fields_3(crazy_gadget_miu_prop_assets_geometry_materials_8, crazy_gadget_miu_prop_assets_geometry_meshes_6_4_display_list) },
    { crazy_gadget_miu_prop_assets_geometry_meshes_6_fields_4(crazy_gadget_miu_prop_assets_geometry_materials_9, crazy_gadget_miu_prop_assets_geometry_meshes_6_5_display_list) },
    { crazy_gadget_miu_prop_assets_geometry_meshes_6_fields_5(crazy_gadget_miu_prop_assets_geometry_materials_10, crazy_gadget_miu_prop_assets_geometry_meshes_6_6_display_list) },
    { crazy_gadget_miu_prop_assets_geometry_meshes_6_fields_6(crazy_gadget_miu_prop_assets_geometry_materials_11, crazy_gadget_miu_prop_assets_geometry_meshes_6_7_display_list) },
    { crazy_gadget_miu_prop_assets_geometry_meshes_6_fields_7(crazy_gadget_miu_prop_assets_geometry_materials_12, crazy_gadget_miu_prop_assets_geometry_meshes_6_8_display_list) },
    { crazy_gadget_miu_prop_assets_geometry_meshes_6_fields_8(crazy_gadget_miu_prop_assets_geometry_materials_13, crazy_gadget_miu_prop_assets_geometry_meshes_6_9_display_list) },
};

GJS_MODEL crazy_gadget_miu_prop_assets_geometry_object_6_model = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_6_model.inc"
    crazy_gadget_miu_prop_assets_geometry_object_6_model_fields_0(crazy_gadget_miu_prop_assets_geometry_object_6_model_vertex_arrays, NULL, crazy_gadget_miu_prop_assets_geometry_meshes_6, NULL)
};

GJS_OBJECT crazy_gadget_miu_prop_assets_geometry_object_6 = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_6.inc"
    crazy_gadget_miu_prop_assets_geometry_object_6_fields_0(&crazy_gadget_miu_prop_assets_geometry_object_6_model, &crazy_gadget_miu_prop_assets_geometry_object_5, NULL)
};

NJS_MATERIAL crazy_gadget_miu_prop_assets_materials[1] = {
ASSET_crazy_gadget_miu_prop_assets_materials
};

Sint16 crazy_gadget_miu_prop_assets_object_model_meshes_1_indices[12] = {
ASSET_crazy_gadget_miu_prop_assets_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 crazy_gadget_miu_prop_assets_object_model_meshes[1] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_object_model_meshes.inc"
    { crazy_gadget_miu_prop_assets_object_model_meshes_fields_0(crazy_gadget_miu_prop_assets_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_miu_prop_assets_points_7[6] = {
ASSET_crazy_gadget_miu_prop_assets_points_7
};

NJS_VECTOR crazy_gadget_miu_prop_assets_vectors_1[6] = {
ASSET_crazy_gadget_miu_prop_assets_vectors_1
};

NJS_MODEL crazy_gadget_miu_prop_assets_object_model = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_object_model.inc"
    crazy_gadget_miu_prop_assets_object_model_fields_0(crazy_gadget_miu_prop_assets_points_7, crazy_gadget_miu_prop_assets_vectors_1, (NJS_MESHSET*)&crazy_gadget_miu_prop_assets_object_model_meshes, crazy_gadget_miu_prop_assets_materials)
};

NJS_OBJECT crazy_gadget_miu_prop_assets_object = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_object.inc"
    crazy_gadget_miu_prop_assets_object_fields_0(&crazy_gadget_miu_prop_assets_object_model, NULL, NULL)
};

NJS_TEXLIST *crazy_gadget_miu_prop_assets_texture_lists_2[] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_texture_lists_2.inc"
    crazy_gadget_miu_prop_assets_texture_lists_2_fields_0(&crazy_gadget_sikake_18_19_models_texture_list_1, &crazy_gadget_miu_prop_assets_texture_list_2),
};

CCL_INFO crazy_gadget_miu_prop_assets_collision_shapes_1 = {
ASSET_crazy_gadget_miu_prop_assets_collision_shapes_1
};
CCL_INFO crazy_gadget_miu_prop_assets_collision_shapes_2 = {
ASSET_crazy_gadget_miu_prop_assets_collision_shapes_2
};

NJS_VECTOR crazy_gadget_miu_prop_assets_vectors_2[] = {
ASSET_crazy_gadget_miu_prop_assets_vectors_2
};
Angle crazy_gadget_miu_prop_assets_angles[] = {
ASSET_crazy_gadget_miu_prop_assets_angles
};
NJS_VECTOR crazy_gadget_miu_prop_assets_vectors_3[] = {
ASSET_crazy_gadget_miu_prop_assets_vectors_3
};
NJS_VECTOR crazy_gadget_miu_prop_assets_vectors_4[] = {
ASSET_crazy_gadget_miu_prop_assets_vectors_4
};
s32 crazy_gadget_miu_prop_assets_signed_words =
ASSET_crazy_gadget_miu_prop_assets_signed_words
;
u32 crazy_gadget_miu_prop_assets_unsigned_words[] = { 18 };

char crazy_gadget_miu128_cg007_label_4[13] __attribute__((aligned(32))) = "miu128_cg007";

char crazy_gadget_miu64_cg021_label_2[12] __attribute__((aligned(4))) = "miu64_cg021";

char crazy_gadget_miu64_ee001_label_1[12] __attribute__((aligned(4))) = "miu64_ee001";

NJS_TEXNAME crazy_gadget_miu_prop_assets_texture_list_3_names[3] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_texture_list_3_names.inc"
    { crazy_gadget_miu_prop_assets_texture_list_3_names_fields_0(crazy_gadget_miu128_cg007_label_4) },
    { crazy_gadget_miu_prop_assets_texture_list_3_names_fields_1(crazy_gadget_miu64_cg021_label_2) },
    { crazy_gadget_miu_prop_assets_texture_list_3_names_fields_2(crazy_gadget_miu64_ee001_label_1) },
};

NJS_TEXLIST crazy_gadget_miu_prop_assets_texture_list_3 = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_texture_list_3.inc"
    crazy_gadget_miu_prop_assets_texture_list_3_fields_0(crazy_gadget_miu_prop_assets_texture_list_3_names)
};

NJS_POINT3 crazy_gadget_miu_prop_assets_points_8[26] = {
ASSET_crazy_gadget_miu_prop_assets_points_8
};

Uint32 crazy_gadget_miu_prop_assets_geometry_object_7_model_vertex_arrays_2_components[26] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_object_7_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_miu_prop_assets_textures_7[48] = {
ASSET_crazy_gadget_miu_prop_assets_textures_7
};

GJS_ARRAY crazy_gadget_miu_prop_assets_geometry_object_7_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget/miu_prop_assets_geometry_object_7_model_vertex_arrays.inc"
    miu_prop_assets_geometry_object_7_model_vertex_arrays_fields_0(crazy_gadget_miu_prop_assets_points_8, crazy_gadget_miu_prop_assets_geometry_object_7_model_vertex_arrays_2_components, crazy_gadget_miu_prop_assets_textures_7),
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_14[10] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_14
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_15[1] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_15
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_16[1] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_16
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_7_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_7_1_display_list
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_7_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_7_2_display_list
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_7_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_7_3_display_list
};

GJS_MESHSET crazy_gadget_miu_prop_assets_geometry_meshes_7[3] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_meshes_7.inc"
    { crazy_gadget_miu_prop_assets_geometry_meshes_7_fields_0(crazy_gadget_miu_prop_assets_geometry_materials_14, crazy_gadget_miu_prop_assets_geometry_meshes_7_1_display_list) },
    { crazy_gadget_miu_prop_assets_geometry_meshes_7_fields_1(crazy_gadget_miu_prop_assets_geometry_materials_15, crazy_gadget_miu_prop_assets_geometry_meshes_7_2_display_list) },
    { crazy_gadget_miu_prop_assets_geometry_meshes_7_fields_2(crazy_gadget_miu_prop_assets_geometry_materials_16, crazy_gadget_miu_prop_assets_geometry_meshes_7_3_display_list) },
};

GJS_MODEL crazy_gadget_miu_prop_assets_geometry_object_7_model = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_7_model.inc"
    crazy_gadget_miu_prop_assets_geometry_object_7_model_fields_0(crazy_gadget_miu_prop_assets_geometry_object_7_model_vertex_arrays, NULL, crazy_gadget_miu_prop_assets_geometry_meshes_7, NULL)
};

GJS_OBJECT crazy_gadget_miu_prop_assets_geometry_object_7 = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_7.inc"
    crazy_gadget_miu_prop_assets_geometry_object_7_fields_0(&crazy_gadget_miu_prop_assets_geometry_object_7_model, NULL, NULL)
};

NJS_POINT3 crazy_gadget_miu_prop_assets_points_9[26] = {
ASSET_crazy_gadget_miu_prop_assets_points_9
};

Uint32 crazy_gadget_miu_prop_assets_geometry_object_8_model_vertex_arrays_2_components[26] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_object_8_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_miu_prop_assets_textures_8[48] = {
ASSET_crazy_gadget_miu_prop_assets_textures_8
};

GJS_ARRAY crazy_gadget_miu_prop_assets_geometry_object_8_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget/miu_prop_assets_geometry_object_8_model_vertex_arrays.inc"
    miu_prop_assets_geometry_object_8_model_vertex_arrays_fields_0(crazy_gadget_miu_prop_assets_points_9, crazy_gadget_miu_prop_assets_geometry_object_8_model_vertex_arrays_2_components, crazy_gadget_miu_prop_assets_textures_8),
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_17[10] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_17
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_18[1] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_18
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_19[1] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_19
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_8_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_8_1_display_list
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_8_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_8_2_display_list
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_8_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_8_3_display_list
};

GJS_MESHSET crazy_gadget_miu_prop_assets_geometry_meshes_8[3] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_meshes_8.inc"
    { crazy_gadget_miu_prop_assets_geometry_meshes_8_fields_0(crazy_gadget_miu_prop_assets_geometry_materials_17, crazy_gadget_miu_prop_assets_geometry_meshes_8_1_display_list) },
    { crazy_gadget_miu_prop_assets_geometry_meshes_8_fields_1(crazy_gadget_miu_prop_assets_geometry_materials_18, crazy_gadget_miu_prop_assets_geometry_meshes_8_2_display_list) },
    { crazy_gadget_miu_prop_assets_geometry_meshes_8_fields_2(crazy_gadget_miu_prop_assets_geometry_materials_19, crazy_gadget_miu_prop_assets_geometry_meshes_8_3_display_list) },
};

GJS_MODEL crazy_gadget_miu_prop_assets_geometry_object_8_model = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_8_model.inc"
    crazy_gadget_miu_prop_assets_geometry_object_8_model_fields_0(crazy_gadget_miu_prop_assets_geometry_object_8_model_vertex_arrays, NULL, crazy_gadget_miu_prop_assets_geometry_meshes_8, NULL)
};

GJS_OBJECT crazy_gadget_miu_prop_assets_geometry_object_8 = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_8.inc"
    crazy_gadget_miu_prop_assets_geometry_object_8_fields_0(&crazy_gadget_miu_prop_assets_geometry_object_8_model, NULL, &crazy_gadget_miu_prop_assets_geometry_object_7)
};

NJS_POINT3 crazy_gadget_miu_prop_assets_points_10[10] = {
ASSET_crazy_gadget_miu_prop_assets_points_10
};

Uint32 crazy_gadget_miu_prop_assets_geometry_object_9_model_vertex_arrays_2_components[10] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_object_9_model_vertex_arrays_2_components
};

GJS_ARRAY crazy_gadget_miu_prop_assets_geometry_object_9_model_vertex_arrays[3] = {
#include "assets/stg22D/crazy_gadget/miu_prop_assets_geometry_object_9_model_vertex_arrays.inc"
    miu_prop_assets_geometry_object_9_model_vertex_arrays_fields_0(crazy_gadget_miu_prop_assets_points_10, crazy_gadget_miu_prop_assets_geometry_object_9_model_vertex_arrays_2_components),
};

GJS_MATERIAL crazy_gadget_miu_prop_assets_geometry_materials_20[7] = {
ASSET_crazy_gadget_miu_prop_assets_geometry_materials_20
};

Uint8 crazy_gadget_miu_prop_assets_geometry_meshes_9_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_prop_assets_geometry_meshes_9_1_display_list
};

GJS_MESHSET crazy_gadget_miu_prop_assets_geometry_meshes_9[1] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_meshes_9.inc"
    { crazy_gadget_miu_prop_assets_geometry_meshes_9_fields_0(crazy_gadget_miu_prop_assets_geometry_materials_20, crazy_gadget_miu_prop_assets_geometry_meshes_9_1_display_list) },
};

GJS_MODEL crazy_gadget_miu_prop_assets_geometry_object_9_model = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_9_model.inc"
    crazy_gadget_miu_prop_assets_geometry_object_9_model_fields_0(crazy_gadget_miu_prop_assets_geometry_object_9_model_vertex_arrays, NULL, NULL, crazy_gadget_miu_prop_assets_geometry_meshes_9)
};

GJS_OBJECT crazy_gadget_miu_prop_assets_geometry_object_9 = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_geometry_object_9.inc"
    crazy_gadget_miu_prop_assets_geometry_object_9_fields_0(&crazy_gadget_miu_prop_assets_geometry_object_9_model, &crazy_gadget_miu_prop_assets_geometry_object_8, NULL)
};

NJS_TEXLIST *crazy_gadget_miu_prop_assets_texture_lists_3[] = {
#include "assets/stg22D/crazy_gadget_miu_prop_assets_texture_lists_3.inc"
    crazy_gadget_miu_prop_assets_texture_lists_3_fields_0(&crazy_gadget_miu_prop_assets_texture_list_3),
};

CCL_INFO crazy_gadget_miu_prop_assets_collision_shapes_3[1] = {
ASSET_crazy_gadget_miu_prop_assets_collision_shapes_3
};

#include <samt/sonic/c_colli/ccl_info.h>
CCL_INFO crazy_gadget_miu_prop_assets_collision_shapes_4[1] = {
ASSET_crazy_gadget_miu_prop_assets_collision_shapes_4
};
