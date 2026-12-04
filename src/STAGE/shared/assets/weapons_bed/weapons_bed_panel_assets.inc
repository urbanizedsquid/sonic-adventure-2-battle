#include "assets/stg12D/weapons_bed_panel_assets.inc"
#include "assets/stg15D/weapons_bed_panel_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(CCL_INFO, 48);

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv

char weapons_bed_2p_miu32_wb002_label_2[12] __attribute__((aligned(4))) = "miu32_wb002";

char weapons_bed_2p_pr128_28_label_3[9] __attribute__((aligned(4))) = "pr128_28";

char weapons_bed_2p_pr32_1_label_3[7] __attribute__((aligned(4))) = "pr32_1";

char weapons_bed_2p_pr64_11_label_3[8] __attribute__((aligned(4))) = "pr64_11";

char weapons_bed_2p_pr64_21_label_3[8] __attribute__((aligned(4))) = "pr64_21";

char weapons_bed_2p_pr_3kage32_label_4[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME weapons_bed_2p_weapons_bed_panel_assets_texture_list_names[6] = {
    { weapons_bed_2p_miu32_wb002_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_2p_pr128_28_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_2p_pr32_1_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_2p_pr64_11_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_2p_pr64_21_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_2p_pr_3kage32_label_4, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST weapons_bed_2p_weapons_bed_panel_assets_texture_list = { weapons_bed_2p_weapons_bed_panel_assets_texture_list_names, 6 };

NJS_POINT3 weapons_bed_2p_weapons_bed_panel_assets_points_1[4] = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_points_1
};

Uint32 weapons_bed_2p_weapons_bed_panel_assets_vertex_arrays_1_2_components[4] = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_vertex_arrays_1_2_components
};

NJS_TEX weapons_bed_2p_weapons_bed_panel_assets_textures_1[4] = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_textures_1
};

GJS_ARRAY weapons_bed_2p_weapons_bed_panel_assets_vertex_arrays_1[4] = {
#include "assets/stg15D/weapons_bed_bed_panel_assets_vertex_arrays_1.inc"
    { weapons_bed_bed_panel_assets_vertex_arrays_1_fields_0(weapons_bed_2p_weapons_bed_panel_assets_points_1) },
    { weapons_bed_bed_panel_assets_vertex_arrays_1_fields_1(weapons_bed_2p_weapons_bed_panel_assets_vertex_arrays_1_2_components) },
    { weapons_bed_bed_panel_assets_vertex_arrays_1_fields_2(weapons_bed_2p_weapons_bed_panel_assets_textures_1) },
    { weapons_bed_bed_panel_assets_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_1_1_display_list
};

GJS_MESHSET weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_1[1] = {
#include "assets/stg15D/weapons_bed_panel_assets_geometry_meshes_1.inc"
    { weapons_bed_panel_assets_geometry_meshes_1_fields_0(weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_1, weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_1_1_display_list) },
};

GJS_MODEL weapons_bed_2p_weapons_bed_panel_assets_geometry_object_1_model = {
#include "assets/stg15D/bed_panel_assets_geometry_object_1_model.inc"
    bed_panel_assets_geometry_object_1_model_fields_0(weapons_bed_2p_weapons_bed_panel_assets_vertex_arrays_1, NULL, NULL, weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_1)
};

GJS_OBJECT weapons_bed_2p_weapons_bed_panel_assets_geometry_object_1 = {
#include "assets/stg15D/weapons_bed_panel_assets_geometry_object_1.inc"
    weapons_bed_panel_assets_geometry_object_1_fields_0(&weapons_bed_2p_weapons_bed_panel_assets_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_2p_weapons_bed_panel_assets_points_2[86] = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_points_2
};

Uint32 weapons_bed_2p_weapons_bed_panel_assets_vertex_arrays_2_2_components[86] = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_vertex_arrays_2_2_components
};

NJS_TEX weapons_bed_2p_weapons_bed_panel_assets_textures_2[90] = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_textures_2
};

GJS_ARRAY weapons_bed_2p_weapons_bed_panel_assets_vertex_arrays_2[4] = {
#include "assets/stg15D/weapons_bed_bed_panel_assets_vertex_arrays_2.inc"
    { weapons_bed_bed_panel_assets_vertex_arrays_2_fields_0(weapons_bed_2p_weapons_bed_panel_assets_points_2) },
    { weapons_bed_bed_panel_assets_vertex_arrays_2_fields_1(weapons_bed_2p_weapons_bed_panel_assets_vertex_arrays_2_2_components) },
    { weapons_bed_bed_panel_assets_vertex_arrays_2_fields_2(weapons_bed_2p_weapons_bed_panel_assets_textures_2) },
    { weapons_bed_bed_panel_assets_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_2[10] = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_2
};

GJS_MATERIAL weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_3[1] = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_3
};

GJS_MATERIAL weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_4[1] = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_4
};

GJS_MATERIAL weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_5[1] = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_5
};

Uint8 weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_2_1_display_list
};

Uint8 weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_2_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_2_2_display_list
};

Uint8 weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_2_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_2_3_display_list
};

Uint8 weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_2_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_2_4_display_list
};

GJS_MESHSET weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_2[4] = {
#include "assets/stg15D/weapons_bed_panel_assets_geometry_meshes_2.inc"
    { weapons_bed_panel_assets_geometry_meshes_2_fields_0(weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_2, weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_2_1_display_list) },
    { weapons_bed_panel_assets_geometry_meshes_2_fields_1(weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_3, weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_2_2_display_list) },
    { weapons_bed_panel_assets_geometry_meshes_2_fields_2(weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_4, weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_2_3_display_list) },
    { weapons_bed_panel_assets_geometry_meshes_2_fields_3(weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_5, weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_2_4_display_list) },
};

GJS_MATERIAL weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_6[10] = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_6
};

Uint8 weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_3_1_display_list
};

GJS_MESHSET weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_3[1] = {
#include "assets/stg15D/weapons_bed_panel_assets_geometry_meshes_3.inc"
    { weapons_bed_panel_assets_geometry_meshes_3_fields_0(weapons_bed_2p_weapons_bed_panel_assets_geometry_materials_6, weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_3_1_display_list) },
};

GJS_MODEL weapons_bed_2p_weapons_bed_panel_assets_geometry_object_2_model = {
#include "assets/stg15D/bed_panel_assets_geometry_object_2_model.inc"
    bed_panel_assets_geometry_object_2_model_fields_0(weapons_bed_2p_weapons_bed_panel_assets_vertex_arrays_2, NULL, weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_2, weapons_bed_2p_weapons_bed_panel_assets_geometry_meshes_3)
};

GJS_OBJECT weapons_bed_2p_weapons_bed_panel_assets_geometry_object_2 = {
#include "assets/stg15D/weapons_bed_panel_assets_geometry_object_2.inc"
    weapons_bed_panel_assets_geometry_object_2_fields_0(&weapons_bed_2p_weapons_bed_panel_assets_geometry_object_2_model, &weapons_bed_2p_weapons_bed_panel_assets_geometry_object_1, NULL)
};

NJS_TEXLIST *weapons_bed_2p_weapons_bed_panel_assets_texture_lists[2] = { &weapons_bed_2p_weapons_bed_panel_assets_texture_list, NULL };

CCL_INFO weapons_bed_2p_weapons_bed_panel_assets_collision_shapes[1] = {
    { 0, 1, 119, 0, 0x00000000u, { 0.0f, 22.0f, 0.0f }, 10.0f, 22.0f, 0.0f, 0.0f, 0, 0, 0 },
};

f32 weapons_bed_2p_signal_bounce_acceleration = 0.008f;
