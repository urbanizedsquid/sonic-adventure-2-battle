#include "assets/stg11D/miu_scenery_materials.inc"
#include "assets/stg58D/miu_scenery_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char iron_gate_miu128_ig003_label_1[13] __attribute__((aligned(32))) = "miu128_ig003";

char iron_gate_miu64_ig002_label_1[12] __attribute__((aligned(4))) = "miu64_ig002";

char iron_gate_miu64_ig007_label_1[12] __attribute__((aligned(4))) = "miu64_ig007";

char iron_gate_pr128_12_label_2[9] __attribute__((aligned(4))) = "pr128_12";

char iron_gate_pr128_2_label_2[8] __attribute__((aligned(4))) = "pr128_2";

char iron_gate_pr128_33_label_2[9] __attribute__((aligned(4))) = "pr128_33";

char iron_gate_pr64_1_label_2[7] __attribute__((aligned(4))) = "pr64_1";

NJS_TEXNAME iron_gate_miu_scenery_materials_texture_list_names[7] = {
#include "assets/stg11D/iron_gate_miu_scenery_materials_45be0_texture_list_names.inc"
    { iron_gate_miu_scenery_materials_45be0_texture_list_names_fields_0(iron_gate_miu128_ig003_label_1) },
    { iron_gate_miu_scenery_materials_45be0_texture_list_names_fields_1(iron_gate_miu64_ig002_label_1) },
    { iron_gate_miu_scenery_materials_45be0_texture_list_names_fields_2(iron_gate_miu64_ig007_label_1) },
    { iron_gate_miu_scenery_materials_45be0_texture_list_names_fields_3(iron_gate_pr128_12_label_2) },
    { iron_gate_miu_scenery_materials_45be0_texture_list_names_fields_4(iron_gate_pr128_2_label_2) },
    { iron_gate_miu_scenery_materials_45be0_texture_list_names_fields_5(iron_gate_pr128_33_label_2) },
    { iron_gate_miu_scenery_materials_45be0_texture_list_names_fields_6(iron_gate_pr64_1_label_2) },
};

NJS_TEXLIST iron_gate_miu_scenery_materials_texture_list = {
#include "assets/stg11D/iron_gate_miu_scenery_materials_45be0_texture_list.inc"
    iron_gate_miu_scenery_materials_45be0_texture_list_fields_0(iron_gate_miu_scenery_materials_texture_list_names)
};

NJS_POINT3 iron_gate_miu_display_models_46280_geometry_object_model_positions[46] = {
ASSET_iron_gate_2p_miu_additional_scene_points_01
};

NJS_VECTOR iron_gate_miu_scenery_materials_vectors[46] = {
ASSET_iron_gate_2p_miu_additional_scene_vectors_01
};

NJS_TEX iron_gate_miu_display_models_46280_geometry_object_model_texcoords[58] = {
ASSET_iron_gate_2p_miu_additional_scene_texcoords
};

GJS_ARRAY iron_gate_miu_display_models_46280_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg11D/iron_gate_miu/display_models_46280_geometry_object_model_vertex_arrays.inc"
    display_models_46280_geometry_object_model_vertex_arrays_fields_0(iron_gate_miu_display_models_46280_geometry_object_model_positions, iron_gate_miu_scenery_materials_vectors, iron_gate_miu_display_models_46280_geometry_object_model_texcoords),
};

GJS_MATERIAL iron_gate_miu_display_models_46280_geometry_meshes_1_1_materials[10] = {
ASSET_iron_gate_2p_miu_additional_scene_ginja_materials_01
};

GJS_MATERIAL iron_gate_miu_display_models_46280_geometry_meshes_1_2_materials[1] = {
ASSET_iron_gate_2p_miu_additional_scene_ginja_materials_02
};

GJS_MATERIAL iron_gate_miu_display_models_46280_geometry_meshes_1_3_materials[1] = {
ASSET_iron_gate_2p_miu_additional_scene_ginja_materials_03
};

GJS_MATERIAL iron_gate_miu_display_models_46280_geometry_meshes_1_5_materials[1] = {
ASSET_iron_gate_2p_miu_additional_scene_ginja_materials_04
};

GJS_MATERIAL iron_gate_miu_display_models_46280_geometry_meshes_1_6_materials[1] = {
ASSET_iron_gate_2p_miu_additional_scene_ginja_materials_05
};

GJS_MATERIAL iron_gate_miu_display_models_46280_geometry_meshes_1_7_materials[1] = {
ASSET_lbl_11_data_46274
};
