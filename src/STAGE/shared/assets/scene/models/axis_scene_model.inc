#include "assets/stg12D/axis_scene_model.inc"
#include "assets/stg15D/axis_scene_model_display_lists.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

char weapons_bed_2p_miu128_wb004_label_2[13] __attribute__((aligned(4))) = "miu128_wb004";

char weapons_bed_2p_miu128_wb005_label_2[13] __attribute__((aligned(4))) = "miu128_wb005";

char weapons_bed_2p_miu64_wb006_label_2[12] __attribute__((aligned(4))) = "miu64_wb006";

char weapons_bed_2p_pr128_12_label_3[9] __attribute__((aligned(4))) = "pr128_12";

char weapons_bed_2p_pr64_23_label_2[8] __attribute__((aligned(4))) = "pr64_23";

char weapons_bed_2p_pr_kage32_label_6[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME weapons_bed_2p_axis_scene_model_texture_list_names[6] = {
    { weapons_bed_2p_miu128_wb004_label_2, 0x0u, 0x0u },
    { weapons_bed_2p_miu128_wb005_label_2, 0x0u, 0x0u },
    { weapons_bed_2p_miu64_wb006_label_2, 0x0u, 0x0u },
    { weapons_bed_2p_pr128_12_label_3, 0x0u, 0x0u },
    { weapons_bed_2p_pr64_23_label_2, 0x0u, 0x0u },
    { weapons_bed_2p_pr_kage32_label_6, 0x0u, 0x0u }
};

NJS_TEXLIST weapons_bed_2p_axis_scene_model_texture_list = { weapons_bed_2p_axis_scene_model_texture_list_names, 6 };

NJS_POINT3 weapons_bed_2p_axis_scene_model_points[133] = {
ASSET_weapons_bed_2p_axis_scene_model_points
};

Uint32 weapons_bed_2p_axis_scene_model_vertex_arrays_2_components[133] = {
ASSET_weapons_bed_2p_axis_scene_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_axis_scene_model_textures[152] = {
ASSET_weapons_bed_2p_axis_scene_model_textures
};

GJS_ARRAY weapons_bed_2p_axis_scene_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p_axis_scene_model_vertex_arrays.inc"
    { weapons_bed_2p_axis_scene_model_vertex_arrays_fields_0(weapons_bed_2p_axis_scene_model_points) },
    { weapons_bed_2p_axis_scene_model_vertex_arrays_fields_1(weapons_bed_2p_axis_scene_model_vertex_arrays_2_components) },
    { weapons_bed_2p_axis_scene_model_vertex_arrays_fields_2(weapons_bed_2p_axis_scene_model_textures) },
    { weapons_bed_2p_axis_scene_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_axis_scene_model_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_axis_scene_model_geometry_materials_1
};

GJS_MATERIAL weapons_bed_2p_axis_scene_model_geometry_materials_2[1] = {
ASSET_weapons_bed_2p_axis_scene_model_geometry_materials_2
};

GJS_MATERIAL weapons_bed_2p_axis_scene_model_geometry_materials_3[1] = {
ASSET_weapons_bed_2p_axis_scene_model_geometry_materials_3
};

GJS_MATERIAL weapons_bed_2p_axis_scene_model_geometry_materials_4[1] = {
ASSET_weapons_bed_2p_axis_scene_model_geometry_materials_4
};

GJS_MATERIAL weapons_bed_2p_axis_scene_model_geometry_materials_5[1] = {
ASSET_weapons_bed_2p_axis_scene_model_geometry_materials_5
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 weapons_bed_2p_axis_scene_model_geometry_meshes_1_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_axis_scene_model_geometry_meshes_1_1_display_list
};

Uint8 weapons_bed_2p_axis_scene_model_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_axis_scene_model_geometry_meshes_1_2_display_list
};

Uint8 weapons_bed_2p_axis_scene_model_geometry_meshes_1_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_axis_scene_model_geometry_meshes_1_3_display_list
};

Uint8 weapons_bed_2p_axis_scene_model_geometry_meshes_1_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_axis_scene_model_geometry_meshes_1_4_display_list
};

Uint8 weapons_bed_2p_axis_scene_model_geometry_meshes_1_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_axis_scene_model_geometry_meshes_1_5_display_list
};

GJS_MESHSET weapons_bed_2p_axis_scene_model_geometry_meshes_1[5] = {
#include "assets/stg15D/bed_2p_axis_scene_model_geometry_meshes_1.inc"
    { bed_2p_axis_scene_model_geometry_meshes_1_fields_0(weapons_bed_2p_axis_scene_model_geometry_materials_1, weapons_bed_2p_axis_scene_model_geometry_meshes_1_1_display_list) },
    { bed_2p_axis_scene_model_geometry_meshes_1_fields_1(weapons_bed_2p_axis_scene_model_geometry_materials_2, weapons_bed_2p_axis_scene_model_geometry_meshes_1_2_display_list) },
    { bed_2p_axis_scene_model_geometry_meshes_1_fields_2(weapons_bed_2p_axis_scene_model_geometry_materials_3, weapons_bed_2p_axis_scene_model_geometry_meshes_1_3_display_list) },
    { bed_2p_axis_scene_model_geometry_meshes_1_fields_3(weapons_bed_2p_axis_scene_model_geometry_materials_4, weapons_bed_2p_axis_scene_model_geometry_meshes_1_4_display_list) },
    { bed_2p_axis_scene_model_geometry_meshes_1_fields_4(weapons_bed_2p_axis_scene_model_geometry_materials_5, weapons_bed_2p_axis_scene_model_geometry_meshes_1_5_display_list) },
};

GJS_MATERIAL weapons_bed_2p_axis_scene_model_geometry_materials_6[10] = {
ASSET_weapons_bed_2p_axis_scene_model_geometry_materials_6
};

Uint8 weapons_bed_2p_axis_scene_model_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_axis_scene_model_geometry_meshes_2_1_display_list
};

GJS_MESHSET weapons_bed_2p_axis_scene_model_geometry_meshes_2[1] = {
#include "assets/stg15D/bed_2p_axis_scene_model_geometry_meshes_2.inc"
    { bed_2p_axis_scene_model_geometry_meshes_2_fields_0(weapons_bed_2p_axis_scene_model_geometry_materials_6, weapons_bed_2p_axis_scene_model_geometry_meshes_2_1_display_list) },
};

GJS_MODEL weapons_bed_2p_axis_scene_model_geometry_object_model = {
#include "assets/stg15D/bed_2p_axis_scene_model_geometry_object_model.inc"
    bed_2p_axis_scene_model_geometry_object_model_fields_0(weapons_bed_2p_axis_scene_model_vertex_arrays, NULL, weapons_bed_2p_axis_scene_model_geometry_meshes_1, weapons_bed_2p_axis_scene_model_geometry_meshes_2)
};

GJS_OBJECT weapons_bed_2p_axis_scene_model_geometry_object = {
#include "assets/stg15D/bed_2p_axis_scene_model_geometry_object.inc"
    bed_2p_axis_scene_model_geometry_object_fields_0(&weapons_bed_2p_axis_scene_model_geometry_object_model, NULL, NULL)
};

NJS_TEXLIST *weapons_bed_2p_axis_scene_model_texture_lists[2] = { &weapons_bed_2p_axis_scene_model_texture_list, NULL };
