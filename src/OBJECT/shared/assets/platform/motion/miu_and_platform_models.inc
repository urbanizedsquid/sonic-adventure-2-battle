#include "assets/stg12D/miu_and_platform_models.inc"
#include "assets/stg15D/miu_and_platform_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)
#define GX_INDEX3(position, color, uv) (position), (color), (uv)

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);

extern NJS_TEXLIST weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_2;
extern NJS_TEXLIST weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_3;
extern NJS_TEXLIST weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_4;

char weapons_bed_2p_miu128_wb003_label_3[13] __attribute__((aligned(4))) = "miu128_wb003";

char weapons_bed_2p_miu64_mh005_label_5[12] __attribute__((aligned(4))) = "miu64_mh005";

char weapons_bed_2p_miu64_wb004_label_4[12] __attribute__((aligned(4))) = "miu64_wb004";

char weapons_bed_2p_pr128_7_label_3[8] __attribute__((aligned(4))) = "pr128_7";

char weapons_bed_2p_pr256_2_label_4[8] __attribute__((aligned(4))) = "pr256_2";

char weapons_bed_2p_pr64_17_label_2[8] __attribute__((aligned(4))) = "pr64_17";

char weapons_bed_2p_pr64_3_label_5[7] __attribute__((aligned(4))) = "pr64_3";

NJS_TEXNAME weapons_bed_2p_miu_and_platform_models_texture_list_names[7] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_texture_list_names.inc"
    { weapons_bed_2p_miu_and_platform_models_texture_list_names_fields_0(weapons_bed_2p_miu128_wb003_label_3) },
    { weapons_bed_2p_miu_and_platform_models_texture_list_names_fields_1(weapons_bed_2p_miu64_mh005_label_5) },
    { weapons_bed_2p_miu_and_platform_models_texture_list_names_fields_2(weapons_bed_2p_miu64_wb004_label_4) },
    { weapons_bed_2p_miu_and_platform_models_texture_list_names_fields_3(weapons_bed_2p_pr128_7_label_3) },
    { weapons_bed_2p_miu_and_platform_models_texture_list_names_fields_4(weapons_bed_2p_pr256_2_label_4) },
    { weapons_bed_2p_miu_and_platform_models_texture_list_names_fields_5(weapons_bed_2p_pr64_17_label_2) },
    { weapons_bed_2p_miu_and_platform_models_texture_list_names_fields_6(weapons_bed_2p_pr64_3_label_5) },
};

NJS_TEXLIST weapons_bed_2p_miu_and_platform_models_texture_list = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_texture_list.inc"
    weapons_bed_2p_miu_and_platform_models_texture_list_fields_0(weapons_bed_2p_miu_and_platform_models_texture_list_names)
};

NJS_POINT3 weapons_bed_2p_miu_and_platform_models_points_1[56] = {
ASSET_weapons_bed_2p_miu_and_platform_models_points_1
};

Uint32 weapons_bed_2p_miu_and_platform_models_vertex_arrays_1_2_components[56] = {
ASSET_weapons_bed_2p_miu_and_platform_models_vertex_arrays_1_2_components
};

NJS_TEX weapons_bed_2p_miu_and_platform_models_textures_1[68] = {
ASSET_weapons_bed_2p_miu_and_platform_models_textures_1
};

GJS_ARRAY weapons_bed_2p_miu_and_platform_models_vertex_arrays_1[4] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_vertex_arrays_1.inc"
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_1_fields_0(weapons_bed_2p_miu_and_platform_models_points_1) },
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_1_fields_1(weapons_bed_2p_miu_and_platform_models_vertex_arrays_1_2_components) },
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_1_fields_2(weapons_bed_2p_miu_and_platform_models_textures_1) },
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_miu_and_platform_models_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_1
};

GJS_MATERIAL weapons_bed_2p_miu_and_platform_models_geometry_materials_2[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 weapons_bed_2p_miu_and_platform_models_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_1_1_display_list
};

Uint8 weapons_bed_2p_miu_and_platform_models_geometry_meshes_1_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET weapons_bed_2p_miu_and_platform_models_geometry_meshes_1[2] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_geometry_meshes_1.inc"
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_1_fields_0(weapons_bed_2p_miu_and_platform_models_geometry_materials_1, weapons_bed_2p_miu_and_platform_models_geometry_meshes_1_1_display_list) },
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_1_fields_1(weapons_bed_2p_miu_and_platform_models_geometry_materials_2, weapons_bed_2p_miu_and_platform_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL weapons_bed_2p_miu_and_platform_models_geometry_object_1_model = {
#include "assets/stg15D/weapons/bed_2p_miu_and_platform_models_geometry_object_1_model.inc"
    bed_2p_miu_and_platform_models_geometry_object_1_model_fields_0(weapons_bed_2p_miu_and_platform_models_vertex_arrays_1, weapons_bed_2p_miu_and_platform_models_geometry_meshes_1)
};

GJS_OBJECT weapons_bed_2p_miu_and_platform_models_geometry_object_1 = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_geometry_object_1.inc"
    weapons_bed_2p_miu_and_platform_models_geometry_object_1_fields_0(&weapons_bed_2p_miu_and_platform_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_2p_miu_and_platform_models_points_2[121] = {
ASSET_weapons_bed_2p_miu_and_platform_models_points_2
};

Uint32 weapons_bed_2p_miu_and_platform_models_vertex_arrays_2_2_components[121] = {
ASSET_weapons_bed_2p_miu_and_platform_models_vertex_arrays_2_2_components
};

NJS_TEX weapons_bed_2p_miu_and_platform_models_textures_2[150] = {
ASSET_weapons_bed_2p_miu_and_platform_models_textures_2
};

GJS_ARRAY weapons_bed_2p_miu_and_platform_models_vertex_arrays_2[4] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_vertex_arrays_2.inc"
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_2_fields_0(weapons_bed_2p_miu_and_platform_models_points_2) },
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_2_fields_1(weapons_bed_2p_miu_and_platform_models_vertex_arrays_2_2_components) },
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_2_fields_2(weapons_bed_2p_miu_and_platform_models_textures_2) },
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_miu_and_platform_models_geometry_materials_3[10] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_3
};

GJS_MATERIAL weapons_bed_2p_miu_and_platform_models_geometry_materials_4[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_4
};

GJS_MATERIAL weapons_bed_2p_miu_and_platform_models_geometry_materials_5[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_5
};

GJS_MATERIAL weapons_bed_2p_miu_and_platform_models_geometry_materials_6[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_6
};

GJS_MATERIAL weapons_bed_2p_miu_and_platform_models_geometry_materials_7[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_7
};

GJS_MATERIAL weapons_bed_2p_miu_and_platform_models_geometry_materials_8[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_8
};

Uint8 weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_1_display_list
};

Uint8 weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_2_display_list
};

Uint8 weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_3_display_list
};

Uint8 weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_4_display_list
};

Uint8 weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_5_display_list
};

Uint8 weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_6_display_list
};

GJS_MESHSET weapons_bed_2p_miu_and_platform_models_geometry_meshes_2[6] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_geometry_meshes_2.inc"
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_fields_0(weapons_bed_2p_miu_and_platform_models_geometry_materials_3, weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_1_display_list) },
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_fields_1(weapons_bed_2p_miu_and_platform_models_geometry_materials_4, weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_2_display_list) },
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_fields_2(weapons_bed_2p_miu_and_platform_models_geometry_materials_5, weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_3_display_list) },
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_fields_3(weapons_bed_2p_miu_and_platform_models_geometry_materials_6, weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_4_display_list) },
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_fields_4(weapons_bed_2p_miu_and_platform_models_geometry_materials_7, weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_5_display_list) },
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_fields_5(weapons_bed_2p_miu_and_platform_models_geometry_materials_8, weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_6_display_list) },
};

GJS_MODEL weapons_bed_2p_miu_and_platform_models_geometry_object_2_model = {
#include "assets/stg15D/weapons/bed_2p_miu_and_platform_models_geometry_object_2_model.inc"
    bed_2p_miu_and_platform_models_geometry_object_2_model_fields_0(weapons_bed_2p_miu_and_platform_models_vertex_arrays_2, weapons_bed_2p_miu_and_platform_models_geometry_meshes_2)
};

GJS_OBJECT weapons_bed_2p_miu_and_platform_models_geometry_object_2 = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_geometry_object_2.inc"
    weapons_bed_2p_miu_and_platform_models_geometry_object_2_fields_0(&weapons_bed_2p_miu_and_platform_models_geometry_object_2_model, &weapons_bed_2p_miu_and_platform_models_geometry_object_1, NULL)
};

NJS_MATERIAL weapons_bed_2p_miu_and_platform_models_materials_1[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_materials_1
};

Sint16 weapons_bed_2p_miu_and_platform_models_object_1_model_meshes_1_indices[34] = {
ASSET_weapons_bed_2p_miu_and_platform_models_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 weapons_bed_2p_miu_and_platform_models_object_1_model_meshes[1] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_objec_1_model_meshes.inc"
weapons_bed_2p_miu_and_platform_models_objec_1_model_meshes_fields_0(weapons_bed_2p_miu_and_platform_models_object_1_model_meshes_1_indices)
};

NJS_POINT3 weapons_bed_2p_miu_and_platform_models_points_3[16] = {
ASSET_weapons_bed_2p_miu_and_platform_models_points_3
};

NJS_VECTOR weapons_bed_2p_miu_and_platform_models_vectors_1[16] = {
ASSET_weapons_bed_2p_miu_and_platform_models_vectors_1
};

NJS_MODEL weapons_bed_2p_miu_and_platform_models_object_1_model = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_object_1_model.inc"
    weapons_bed_2p_miu_and_platform_models_object_1_model_fields_0(weapons_bed_2p_miu_and_platform_models_points_3, weapons_bed_2p_miu_and_platform_models_vectors_1, (NJS_MESHSET*)&weapons_bed_2p_miu_and_platform_models_object_1_model_meshes, weapons_bed_2p_miu_and_platform_models_materials_1)
};

NJS_OBJECT weapons_bed_2p_miu_and_platform_models_object_1 = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_object_1.inc"
    weapons_bed_2p_miu_and_platform_models_object_1_fields_0(&weapons_bed_2p_miu_and_platform_models_object_1_model, NULL, NULL)
};

NJS_MATERIAL weapons_bed_2p_miu_and_platform_models_materials_2[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_materials_2
};

Sint16 weapons_bed_2p_miu_and_platform_models_object_2_model_meshes_1_indices[14] = {
ASSET_weapons_bed_2p_miu_and_platform_models_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 weapons_bed_2p_miu_and_platform_models_object_2_model_meshes[1] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_objec_2_model_meshes.inc"
weapons_bed_2p_miu_and_platform_models_objec_2_model_meshes_fields_0(weapons_bed_2p_miu_and_platform_models_object_2_model_meshes_1_indices)
};

NJS_POINT3 weapons_bed_2p_miu_and_platform_models_points_4[8] = {
ASSET_weapons_bed_2p_miu_and_platform_models_points_4
};

NJS_VECTOR weapons_bed_2p_miu_and_platform_models_vectors_2[8] = {
ASSET_weapons_bed_2p_miu_and_platform_models_vectors_2
};

NJS_MODEL weapons_bed_2p_miu_and_platform_models_object_2_model = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_object_2_model.inc"
    weapons_bed_2p_miu_and_platform_models_object_2_model_fields_0(weapons_bed_2p_miu_and_platform_models_points_4, weapons_bed_2p_miu_and_platform_models_vectors_2, (NJS_MESHSET*)&weapons_bed_2p_miu_and_platform_models_object_2_model_meshes, weapons_bed_2p_miu_and_platform_models_materials_2)
};

NJS_OBJECT weapons_bed_2p_miu_and_platform_models_object_2 = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_object_2.inc"
    weapons_bed_2p_miu_and_platform_models_object_2_fields_0(&weapons_bed_2p_miu_and_platform_models_object_2_model, NULL, NULL)
};

NJS_TEXLIST *weapons_bed_2p_miu_and_platform_models_texture_lists[5] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_texture_lists.inc"
    weapons_bed_2p_miu_and_platform_models_texture_lists_fields_0(&weapons_bed_2p_miu_and_platform_models_texture_list, &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_2, &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_3, &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_4),
};
