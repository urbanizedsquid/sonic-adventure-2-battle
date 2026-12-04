#include "common/trajectory_launcher_types.h"

#include "assets/stg00D/ginja_prop_models_display_lists.inc"
#include "assets/stg09D/ginja_prop_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

extern char basic_test_sikake_02_128_label_3[14];
extern char basic_test_sikake_03_64_label[13];

NJS_POINT3 basic_test_ginja_prop_models_components_1[6] = {
ASSET_basic_test_ginja_prop_models_components_1
};

NJS_VECTOR basic_test_ginja_prop_models_components_2[6] = {
ASSET_basic_test_ginja_prop_models_components_2
};

NJS_TEX basic_test_ginja_prop_models_components_3[8] = {
ASSET_basic_test_ginja_prop_models_components_3
};

GJS_ARRAY basic_test_ginja_prop_models_vertex_arrays_1[4] = {
#include "assets/stg00D/basic_test_ginja_prop_models_vertex_arrays_1.inc"
    { basic_test_ginja_prop_models_vertex_arrays_1_fields_0(basic_test_ginja_prop_models_components_1) },
    { basic_test_ginja_prop_models_vertex_arrays_1_fields_1(basic_test_ginja_prop_models_components_2) },
    { basic_test_ginja_prop_models_vertex_arrays_1_fields_2(basic_test_ginja_prop_models_components_3) },
    { basic_test_ginja_prop_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL basic_test_ginja_prop_models_materials_1[10] = {
ASSET_basic_test_ginja_prop_models_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 basic_test_ginja_prop_models_display_list_1[64] __attribute__((aligned(32))) = {
ASSET_basic_test_ginja_prop_models_display_list_1
};

GJS_MESHSET basic_test_ginja_prop_models_geometry_meshes_1[1] = {
#include "assets/stg00D/test_ginja_prop_models_geometry_meshes_1.inc"
    { test_ginja_prop_models_geometry_meshes_1_fields_0(basic_test_ginja_prop_models_materials_1, basic_test_ginja_prop_models_display_list_1) },
};

GJS_MODEL basic_test_ginja_prop_models_geometry_object_1_model = {
#include "assets/stg00D/ginja_prop_models_geometry_object_1_model.inc"
    ginja_prop_models_geometry_object_1_model_fields_0(basic_test_ginja_prop_models_vertex_arrays_1, NULL, basic_test_ginja_prop_models_geometry_meshes_1, NULL)
};

GJS_OBJECT basic_test_ginja_prop_models_geometry_object_1 = {
#include "assets/stg00D/test_ginja_prop_models_geometry_object_1.inc"
    test_ginja_prop_models_geometry_object_1_fields_0(&basic_test_ginja_prop_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 basic_test_ginja_prop_models_components_4[6] = {
ASSET_basic_test_ginja_prop_models_components_4
};

NJS_VECTOR basic_test_ginja_prop_models_components_5[6] = {
ASSET_basic_test_ginja_prop_models_components_5
};

NJS_TEX basic_test_ginja_prop_models_components_6[8] = {
ASSET_basic_test_ginja_prop_models_components_6
};

GJS_ARRAY basic_test_ginja_prop_models_vertex_arrays_2[4] = {
#include "assets/stg00D/basic_test_ginja_prop_models_vertex_arrays_2.inc"
    { basic_test_ginja_prop_models_vertex_arrays_2_fields_0(basic_test_ginja_prop_models_components_4) },
    { basic_test_ginja_prop_models_vertex_arrays_2_fields_1(basic_test_ginja_prop_models_components_5) },
    { basic_test_ginja_prop_models_vertex_arrays_2_fields_2(basic_test_ginja_prop_models_components_6) },
    { basic_test_ginja_prop_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL basic_test_ginja_prop_models_geometry_materials_1[10] = {
ASSET_basic_test_ginja_prop_models_geometry_materials_1
};

Uint8 basic_test_ginja_prop_models_display_list_2[64] __attribute__((aligned(32))) = {
ASSET_basic_test_ginja_prop_models_display_list_2
};

GJS_MESHSET basic_test_ginja_prop_models_geometry_meshes_2[1] = {
#include "assets/stg00D/test_ginja_prop_models_geometry_meshes_2.inc"
    { test_ginja_prop_models_geometry_meshes_2_fields_0(basic_test_ginja_prop_models_geometry_materials_1, basic_test_ginja_prop_models_display_list_2) },
};

GJS_MODEL basic_test_ginja_prop_models_geometry_object_2_model = {
#include "assets/stg00D/ginja_prop_models_geometry_object_2_model.inc"
    ginja_prop_models_geometry_object_2_model_fields_0(basic_test_ginja_prop_models_vertex_arrays_2, NULL, basic_test_ginja_prop_models_geometry_meshes_2, NULL)
};

GJS_OBJECT basic_test_ginja_prop_models_geometry_object_2 = {
#include "assets/stg00D/test_ginja_prop_models_geometry_object_2.inc"
    test_ginja_prop_models_geometry_object_2_fields_0(&basic_test_ginja_prop_models_geometry_object_2_model, NULL, &basic_test_ginja_prop_models_geometry_object_1)
};

NJS_POINT3 basic_test_ginja_prop_models_components_7[36] = {
ASSET_basic_test_ginja_prop_models_components_7
};

NJS_VECTOR basic_test_ginja_prop_models_components_8[36] = {
ASSET_basic_test_ginja_prop_models_components_8
};

NJS_TEX basic_test_ginja_prop_models_components_9[112] = {
ASSET_basic_test_ginja_prop_models_components_9
};

GJS_ARRAY basic_test_ginja_prop_models_vertex_arrays_3[4] = {
#include "assets/stg00D/basic_test_ginja_prop_models_vertex_arrays_3.inc"
    { basic_test_ginja_prop_models_vertex_arrays_3_fields_0(basic_test_ginja_prop_models_components_7) },
    { basic_test_ginja_prop_models_vertex_arrays_3_fields_1(basic_test_ginja_prop_models_components_8) },
    { basic_test_ginja_prop_models_vertex_arrays_3_fields_2(basic_test_ginja_prop_models_components_9) },
    { basic_test_ginja_prop_models_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL basic_test_ginja_prop_models_materials_2[10] = {
ASSET_basic_test_ginja_prop_models_materials_2
};

GJS_MATERIAL basic_test_ginja_prop_models_materials_3[1] = {
ASSET_basic_test_ginja_prop_models_materials_3
};

GJS_MATERIAL basic_test_ginja_prop_models_geometry_materials_2[1] = {
ASSET_basic_test_ginja_prop_models_geometry_materials_2
};

Uint8 basic_test_ginja_prop_models_display_list_3[256] __attribute__((aligned(32))) = {
ASSET_basic_test_ginja_prop_models_display_list_3
};

Uint8 basic_test_ginja_prop_models_display_list_4[96] __attribute__((aligned(32))) = {
ASSET_basic_test_ginja_prop_models_display_list_4
};

Uint8 basic_test_ginja_prop_models_display_list_5[192] __attribute__((aligned(32))) = {
ASSET_basic_test_ginja_prop_models_display_list_5
};

GJS_MESHSET basic_test_ginja_prop_models_geometry_meshes_3[3] = {
#include "assets/stg00D/test_ginja_prop_models_geometry_meshes_3.inc"
    { test_ginja_prop_models_geometry_meshes_3_fields_0(basic_test_ginja_prop_models_materials_2, basic_test_ginja_prop_models_display_list_3) },
    { test_ginja_prop_models_geometry_meshes_3_fields_1(basic_test_ginja_prop_models_materials_3, basic_test_ginja_prop_models_display_list_4) },
    { test_ginja_prop_models_geometry_meshes_3_fields_2(basic_test_ginja_prop_models_geometry_materials_2, basic_test_ginja_prop_models_display_list_5) },
};

GJS_MODEL basic_test_ginja_prop_models_geometry_model_3 = {
#include "assets/stg00D/basic_test_ginja_prop_models_geometry_model_3.inc"
    basic_test_ginja_prop_models_geometry_model_3_fields_0(basic_test_ginja_prop_models_vertex_arrays_3, NULL, basic_test_ginja_prop_models_geometry_meshes_3, NULL)
};

GJS_OBJECT family_object_01 = {
#include "assets/stg00D/family_object_01.inc"
    family_object_01_fields_0(&basic_test_ginja_prop_models_geometry_model_3, &basic_test_ginja_prop_models_geometry_object_2, NULL)
};

NJS_TEXNAME basic_test_ginja_prop_models_texture_names[2] = { { basic_test_sikake_02_128_label_3, 0x0u, 0x0u }, { basic_test_sikake_03_64_label, 0x0u, 0x0u } };

NJS_TEXLIST family_texture_list_02 = { basic_test_ginja_prop_models_texture_names, 2 };

NJS_MATERIAL basic_test_ginja_prop_models_ninja_materials[1] = {
ASSET_basic_test_ginja_prop_models_ninja_materials
};

Sint16 basic_test_ginja_prop_models_indices[42] = {
ASSET_basic_test_ginja_prop_models_indices
};

RocketBasicMeshSet basic_test_ginja_prop_models_model_meshes[1] = {
#include "assets/stg00D/basic_test_ginja_prop_models_model_meshes.inc"
    { basic_test_ginja_prop_models_model_meshes_fields_0(basic_test_ginja_prop_models_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 basic_test_ginja_prop_models_points[17] = {
ASSET_basic_test_ginja_prop_models_points
};

NJS_VECTOR basic_test_ginja_prop_models_normals[17] = {
ASSET_basic_test_ginja_prop_models_normals
};

RocketBasicModel basic_test_ginja_prop_models_model = {
#include "assets/stg00D/basic_test_ginja_prop_models_model.inc"
    basic_test_ginja_prop_models_model_fields_0(basic_test_ginja_prop_models_points, basic_test_ginja_prop_models_normals, basic_test_ginja_prop_models_model_meshes, basic_test_ginja_prop_models_ninja_materials)
};

RocketBasicObject family_object_02 = {
#include "assets/stg00D/family_object_02.inc"
    family_object_02_fields_0(&basic_test_ginja_prop_models_model, NULL, NULL)
};

NJS_MKEY_F basic_test_ginja_prop_models_float_keys_1[6] = {
ASSET_basic_test_ginja_prop_models_float_keys_1
};

NJS_MKEY_A basic_test_ginja_prop_models_angle_keys_1[4] = {
ASSET_basic_test_ginja_prop_models_angle_keys_1
};

NJS_MKEY_F basic_test_ginja_prop_models_float_keys_2[7] = {
ASSET_basic_test_ginja_prop_models_float_keys_2
};

NJS_MKEY_A basic_test_ginja_prop_models_angle_keys_2[7] = {
ASSET_basic_test_ginja_prop_models_angle_keys_2
};

NJS_MKEY_F basic_test_ginja_prop_models_float_keys_3[7] = {
ASSET_basic_test_ginja_prop_models_float_keys_3
};

NJS_MKEY_A basic_test_ginja_prop_models_angle_keys_3[7] = {
ASSET_basic_test_ginja_prop_models_angle_keys_3
};

NJS_MKEY_F basic_test_ginja_prop_models_float_keys_4[7] = {
ASSET_basic_test_ginja_prop_models_float_keys_4
};

NJS_MKEY_A basic_test_ginja_prop_models_angle_keys_4[7] = {
ASSET_basic_test_ginja_prop_models_angle_keys_4
};

NJS_MKEY_F basic_test_ginja_prop_models_float_keys_5[7] = {
ASSET_basic_test_ginja_prop_models_float_keys_5
};

NJS_MKEY_A basic_test_ginja_prop_models_angle_keys_5[7] = {
ASSET_basic_test_ginja_prop_models_angle_keys_5
};

NJS_MDATA2 basic_test_ginja_prop_models_motion_tracks_1[9] = {
#include "assets/stg00D/basic_test_ginja_prop_models_motion_tracks_1.inc"
    basic_test_ginja_prop_models_motion_tracks_1_fields_0(basic_test_ginja_prop_models_float_keys_1, basic_test_ginja_prop_models_angle_keys_1, basic_test_ginja_prop_models_float_keys_2, basic_test_ginja_prop_models_angle_keys_2, basic_test_ginja_prop_models_float_keys_3, basic_test_ginja_prop_models_angle_keys_3, basic_test_ginja_prop_models_float_keys_4, basic_test_ginja_prop_models_angle_keys_4, basic_test_ginja_prop_models_float_keys_5, basic_test_ginja_prop_models_angle_keys_5)
};

NJS_MOTION family_motion_01 = {
#include "assets/stg00D/family_motion_01.inc"
    family_motion_01_fields_0(basic_test_ginja_prop_models_motion_tracks_1)
};

NJS_MKEY_F basic_test_ginja_prop_models_float_keys_6[2] = {
ASSET_basic_test_ginja_prop_models_float_keys_6
};

NJS_MKEY_F basic_test_ginja_prop_models_float_keys_7[2] = {
ASSET_basic_test_ginja_prop_models_float_keys_7
};

NJS_MDATA2 basic_test_ginja_prop_models_motion_tracks_2[3] = {
#include "assets/stg00D/basic_test_ginja_prop_models_motion_tracks_2.inc"
    basic_test_ginja_prop_models_motion_tracks_2_fields_0(basic_test_ginja_prop_models_float_keys_6, basic_test_ginja_prop_models_float_keys_7)
};

NJS_MOTION family_motion_02 = {
#include "assets/stg00D/family_motion_02.inc"
    family_motion_02_fields_0(basic_test_ginja_prop_models_motion_tracks_2)
};
