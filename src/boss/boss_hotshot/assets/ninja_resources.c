#include "assets/boss_hotshotD/ninja_resources.inc"

#include "assets/boss_hotshotD/scene_detail_display_lists.inc"

#include "sa2b_types.h"

Uint8 hot_shot_ninja_resources_geometry_meshes_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_hot_shot_ninja_resources_geometry_meshes_1_display_list
};

Uint8 hot_shot_ninja_resources_geometry_meshes_2_display_list[512] __attribute__((aligned(32))) = {
ASSET_hot_shot_ninja_resources_geometry_meshes_2_display_list
};

Uint8 hot_shot_ninja_resources_geometry_meshes_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_hot_shot_ninja_resources_geometry_meshes_3_display_list
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
extern GJS_MESHSET hot_shot_ninja_resources_geometry_meshes[3];
extern GJS_MODEL hot_shot_ninja_resources_geometry_object_1_model;
extern GJS_OBJECT hot_shot_ninja_resources_geometry_object_1;
extern GJS_OBJECT hot_shot_ninja_resources_geometry_object_2;
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_1[33];
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_2[33];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_1[28];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_2[2];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_3[2];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_4[31];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_5[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_6[33];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_7[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_8[18];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_9[18];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_10[18];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_11[18];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_12[18];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_13[18];
extern NJS_MDATA2 hot_shot_ninja_resources_motion_1_tracks[22];
extern NJS_MOTION hot_shot_ninja_resources_motion_1;
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_3[17];
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_4[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_14[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_15[10];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_16[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_17[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_18[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_19[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_20[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_21[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_22[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_23[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_24[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_25[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_26[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_27[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_28[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_29[17];
extern NJS_MDATA2 hot_shot_ninja_resources_motion_2_tracks[22];
extern NJS_MOTION hot_shot_ninja_resources_motion_2;
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_5[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_30[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_31[2];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_32[2];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_33[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_34[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_35[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_36[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_37[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_38[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_39[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_40[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_41[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_42[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_43[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_44[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_45[12];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_46[12];
extern NJS_MDATA2 hot_shot_ninja_resources_motion_3_tracks[22];
extern NJS_MOTION hot_shot_ninja_resources_motion_3;
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_6[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_47[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_48[10];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_49[10];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_50[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_51[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_52[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_53[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_54[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_55[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_56[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_57[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_58[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_59[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_60[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_61[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_62[14];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_63[14];
extern NJS_MDATA2 hot_shot_ninja_resources_motion_4_tracks[22];
extern NJS_MOTION hot_shot_ninja_resources_motion_4;
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_7[4];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_64[4];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_65[4];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_66[4];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_67[4];
extern NJS_MDATA2 hot_shot_ninja_resources_motion_5_tracks[22];
extern NJS_MOTION hot_shot_ninja_resources_motion_5;
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_8[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_68[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_69[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_70[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_71[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_72[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_73[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_74[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_75[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_76[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_77[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_78[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_79[26];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_80[26];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_81[26];
extern NJS_MDATA2 hot_shot_ninja_resources_motion_6_tracks[22];
extern NJS_MOTION hot_shot_ninja_resources_motion_6;
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_9[9];
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_10[17];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_82[32];
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_11[2];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_83[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_84[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_85[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_86[21];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_87[15];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_88[15];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_89[15];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_90[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_91[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_92[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_93[21];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_94[15];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_95[15];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_96[15];
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_12[2];
extern NJS_MDATA2 hot_shot_ninja_resources_motion_7_tracks[22];
extern NJS_MOTION hot_shot_ninja_resources_motion_7;
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_13[33];
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_14[33];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_97[28];
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_15[2];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_98[31];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_99[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_100[33];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_101[32];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_102[18];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_103[18];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_104[18];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_105[18];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_106[18];
extern NJS_MKEY_A hot_shot_ninja_resources_angle_keys_107[18];
extern NJS_MKEY_F hot_shot_ninja_resources_float_keys_16[2];
extern NJS_MDATA2 hot_shot_ninja_resources_motion_8_tracks[22];
extern GJS_OBJECT hot_shot_chunk_scene_assets_geometry_object;
extern GJS_ARRAY hot_shot_ninja_resources_geometry_object_1_model_vertex_arrays[4];
extern GJS_MESHSET hot_shot_scene_mesh_bindings_geometry_meshes[21];
extern GJS_MATERIAL hot_shot_ninja_resources_geometry_meshes_1_materials[10];
extern GJS_MATERIAL hot_shot_ninja_resources_geometry_meshes_2_materials[1];
extern GJS_MATERIAL hot_shot_ninja_resources_geometry_meshes_3_materials[5];
extern Uint8 hot_shot_ninja_resources_geometry_meshes_1_display_list[192];
extern Uint8 hot_shot_ninja_resources_geometry_meshes_2_display_list[512];
extern Uint8 hot_shot_ninja_resources_geometry_meshes_3_display_list[192];

GJS_MESHSET hot_shot_ninja_resources_geometry_meshes[3] = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_geometry_meshes.inc"
    { hot_shot_ninja_resources_geometry_meshes_fields_0(hot_shot_ninja_resources_geometry_meshes_1_materials, hot_shot_ninja_resources_geometry_meshes_1_display_list) },
    { hot_shot_ninja_resources_geometry_meshes_fields_1(hot_shot_ninja_resources_geometry_meshes_2_materials, hot_shot_ninja_resources_geometry_meshes_2_display_list) },
    { hot_shot_ninja_resources_geometry_meshes_fields_2(hot_shot_ninja_resources_geometry_meshes_3_materials, hot_shot_ninja_resources_geometry_meshes_3_display_list) },
};

GJS_MODEL hot_shot_ninja_resources_geometry_object_1_model = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_geometry_object_1_model.inc"
    hot_shot_ninja_resources_geometry_object_1_model_fields_0(hot_shot_ninja_resources_geometry_object_1_model_vertex_arrays, NULL, hot_shot_scene_mesh_bindings_geometry_meshes, hot_shot_ninja_resources_geometry_meshes)
};

GJS_OBJECT hot_shot_ninja_resources_geometry_object_1 = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_geometry_object_1.inc"
    hot_shot_ninja_resources_geometry_object_1_fields_0(&hot_shot_ninja_resources_geometry_object_1_model, &hot_shot_chunk_scene_assets_geometry_object)
};

GJS_OBJECT hot_shot_ninja_resources_geometry_object_2 = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_geometry_object_2.inc"
    hot_shot_ninja_resources_geometry_object_2_fields_0(&hot_shot_ninja_resources_geometry_object_1)
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_1[33] = {
ASSET_hot_shot_ninja_resources_float_keys_1
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_2[33] = {
ASSET_hot_shot_ninja_resources_float_keys_2
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_1[28] = {
ASSET_hot_shot_ninja_resources_angle_keys_1
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_2[2] = {
ASSET_hot_shot_ninja_resources_angle_keys_2
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_3[2] = {
ASSET_hot_shot_ninja_resources_angle_keys_3
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_4[31] = {
ASSET_hot_shot_ninja_resources_angle_keys_4
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_5[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_5
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_6[33] = {
ASSET_hot_shot_ninja_resources_angle_keys_6
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_7[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_7
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_8[18] = {
ASSET_hot_shot_ninja_resources_angle_keys_8
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_9[18] = {
ASSET_hot_shot_ninja_resources_angle_keys_9
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_10[18] = {
ASSET_hot_shot_ninja_resources_angle_keys_10
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_11[18] = {
ASSET_hot_shot_ninja_resources_angle_keys_11
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_12[18] = {
ASSET_hot_shot_ninja_resources_angle_keys_12
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_13[18] = {
ASSET_hot_shot_ninja_resources_angle_keys_13
};

NJS_MDATA2 hot_shot_ninja_resources_motion_1_tracks[22] = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_1_tracks.inc"
    { hot_shot_ninja_resources_motion_1_tracks_fields_0(hot_shot_ninja_resources_float_keys_1, NULL) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_1(hot_shot_ninja_resources_float_keys_2, hot_shot_ninja_resources_angle_keys_1) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_2(NULL, hot_shot_ninja_resources_angle_keys_2) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_3(NULL, NULL) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_4(NULL, NULL) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_5(NULL, hot_shot_ninja_resources_angle_keys_3) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_6(NULL, hot_shot_ninja_resources_angle_keys_4) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_7(NULL, NULL) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_8(NULL, hot_shot_ninja_resources_angle_keys_5) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_9(NULL, hot_shot_ninja_resources_angle_keys_6) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_10(NULL, NULL) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_11(NULL, NULL) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_12(NULL, NULL) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_13(NULL, hot_shot_ninja_resources_angle_keys_7) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_14(NULL, hot_shot_ninja_resources_angle_keys_8) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_15(NULL, hot_shot_ninja_resources_angle_keys_9) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_16(NULL, hot_shot_ninja_resources_angle_keys_10) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_17(NULL, hot_shot_ninja_resources_angle_keys_11) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_18(NULL, hot_shot_ninja_resources_angle_keys_12) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_19(NULL, hot_shot_ninja_resources_angle_keys_13) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_20(NULL, NULL) },
    { hot_shot_ninja_resources_motion_1_tracks_fields_21(NULL, NULL) },
};

NJS_MOTION hot_shot_ninja_resources_motion_1 = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_1.inc"
    hot_shot_ninja_resources_motion_1_fields_0(hot_shot_ninja_resources_motion_1_tracks)
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_3[17] = {
ASSET_hot_shot_ninja_resources_float_keys_3
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_4[17] = {
ASSET_hot_shot_ninja_resources_float_keys_4
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_14[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_14
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_15[10] = {
ASSET_hot_shot_ninja_resources_angle_keys_15
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_16[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_16
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_17[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_17
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_18[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_18
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_19[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_19
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_20[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_20
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_21[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_21
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_22[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_22
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_23[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_23
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_24[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_24
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_25[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_25
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_26[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_26
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_27[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_27
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_28[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_28
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_29[17] = {
ASSET_hot_shot_ninja_resources_angle_keys_29
};

NJS_MDATA2 hot_shot_ninja_resources_motion_2_tracks[22] = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_2_tracks.inc"
    { hot_shot_ninja_resources_motion_2_tracks_fields_0(hot_shot_ninja_resources_float_keys_3, NULL) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_1(hot_shot_ninja_resources_float_keys_4, hot_shot_ninja_resources_angle_keys_14) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_2(NULL, hot_shot_ninja_resources_angle_keys_15) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_3(NULL, NULL) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_4(NULL, NULL) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_5(NULL, hot_shot_ninja_resources_angle_keys_16) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_6(NULL, hot_shot_ninja_resources_angle_keys_17) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_7(NULL, hot_shot_ninja_resources_angle_keys_18) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_8(NULL, hot_shot_ninja_resources_angle_keys_19) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_9(NULL, hot_shot_ninja_resources_angle_keys_20) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_10(NULL, hot_shot_ninja_resources_angle_keys_21) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_11(NULL, hot_shot_ninja_resources_angle_keys_22) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_12(NULL, hot_shot_ninja_resources_angle_keys_23) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_13(NULL, hot_shot_ninja_resources_angle_keys_24) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_14(NULL, hot_shot_ninja_resources_angle_keys_25) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_15(NULL, hot_shot_ninja_resources_angle_keys_26) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_16(NULL, hot_shot_ninja_resources_angle_keys_27) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_17(NULL, hot_shot_ninja_resources_angle_keys_28) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_18(NULL, NULL) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_19(NULL, NULL) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_20(NULL, hot_shot_ninja_resources_angle_keys_29) },
    { hot_shot_ninja_resources_motion_2_tracks_fields_21(NULL, NULL) },
};

NJS_MOTION hot_shot_ninja_resources_motion_2 = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_2.inc"
    hot_shot_ninja_resources_motion_2_fields_0(hot_shot_ninja_resources_motion_2_tracks)
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_5[12] = {
ASSET_hot_shot_ninja_resources_float_keys_5
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_30[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_30
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_31[2] = {
ASSET_hot_shot_ninja_resources_angle_keys_31
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_32[2] = {
ASSET_hot_shot_ninja_resources_angle_keys_32
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_33[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_33
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_34[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_34
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_35[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_35
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_36[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_36
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_37[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_37
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_38[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_38
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_39[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_39
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_40[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_40
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_41[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_41
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_42[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_42
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_43[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_43
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_44[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_44
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_45[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_45
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_46[12] = {
ASSET_hot_shot_ninja_resources_angle_keys_46
};

NJS_MDATA2 hot_shot_ninja_resources_motion_3_tracks[22] = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_3_tracks.inc"
    { hot_shot_ninja_resources_motion_3_tracks_fields_0(NULL, NULL) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_1(hot_shot_ninja_resources_float_keys_5, hot_shot_ninja_resources_angle_keys_30) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_2(NULL, hot_shot_ninja_resources_angle_keys_31) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_3(NULL, NULL) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_4(NULL, NULL) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_5(NULL, hot_shot_ninja_resources_angle_keys_32) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_6(NULL, hot_shot_ninja_resources_angle_keys_33) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_7(NULL, hot_shot_ninja_resources_angle_keys_34) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_8(NULL, hot_shot_ninja_resources_angle_keys_35) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_9(NULL, hot_shot_ninja_resources_angle_keys_36) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_10(NULL, hot_shot_ninja_resources_angle_keys_37) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_11(NULL, hot_shot_ninja_resources_angle_keys_38) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_12(NULL, hot_shot_ninja_resources_angle_keys_39) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_13(NULL, hot_shot_ninja_resources_angle_keys_40) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_14(NULL, hot_shot_ninja_resources_angle_keys_41) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_15(NULL, hot_shot_ninja_resources_angle_keys_42) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_16(NULL, hot_shot_ninja_resources_angle_keys_43) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_17(NULL, hot_shot_ninja_resources_angle_keys_44) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_18(NULL, hot_shot_ninja_resources_angle_keys_45) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_19(NULL, hot_shot_ninja_resources_angle_keys_46) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_20(NULL, NULL) },
    { hot_shot_ninja_resources_motion_3_tracks_fields_21(NULL, NULL) },
};

NJS_MOTION hot_shot_ninja_resources_motion_3 = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_3.inc"
    hot_shot_ninja_resources_motion_3_fields_0(hot_shot_ninja_resources_motion_3_tracks)
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_6[14] = {
ASSET_hot_shot_ninja_resources_float_keys_6
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_47[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_47
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_48[10] = {
ASSET_hot_shot_ninja_resources_angle_keys_48
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_49[10] = {
ASSET_hot_shot_ninja_resources_angle_keys_49
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_50[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_50
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_51[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_51
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_52[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_52
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_53[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_53
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_54[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_54
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_55[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_55
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_56[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_56
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_57[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_57
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_58[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_58
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_59[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_59
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_60[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_60
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_61[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_61
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_62[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_62
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_63[14] = {
ASSET_hot_shot_ninja_resources_angle_keys_63
};

NJS_MDATA2 hot_shot_ninja_resources_motion_4_tracks[22] = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_4_tracks.inc"
    { hot_shot_ninja_resources_motion_4_tracks_fields_0(NULL, NULL) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_1(hot_shot_ninja_resources_float_keys_6, hot_shot_ninja_resources_angle_keys_47) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_2(NULL, hot_shot_ninja_resources_angle_keys_48) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_3(NULL, NULL) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_4(NULL, NULL) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_5(NULL, hot_shot_ninja_resources_angle_keys_49) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_6(NULL, hot_shot_ninja_resources_angle_keys_50) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_7(NULL, hot_shot_ninja_resources_angle_keys_51) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_8(NULL, hot_shot_ninja_resources_angle_keys_52) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_9(NULL, hot_shot_ninja_resources_angle_keys_53) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_10(NULL, hot_shot_ninja_resources_angle_keys_54) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_11(NULL, hot_shot_ninja_resources_angle_keys_55) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_12(NULL, hot_shot_ninja_resources_angle_keys_56) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_13(NULL, hot_shot_ninja_resources_angle_keys_57) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_14(NULL, hot_shot_ninja_resources_angle_keys_58) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_15(NULL, hot_shot_ninja_resources_angle_keys_59) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_16(NULL, hot_shot_ninja_resources_angle_keys_60) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_17(NULL, hot_shot_ninja_resources_angle_keys_61) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_18(NULL, hot_shot_ninja_resources_angle_keys_62) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_19(NULL, hot_shot_ninja_resources_angle_keys_63) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_20(NULL, NULL) },
    { hot_shot_ninja_resources_motion_4_tracks_fields_21(NULL, NULL) },
};

NJS_MOTION hot_shot_ninja_resources_motion_4 = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_4.inc"
    hot_shot_ninja_resources_motion_4_fields_0(hot_shot_ninja_resources_motion_4_tracks)
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_7[4] = {
ASSET_hot_shot_ninja_resources_float_keys_7
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_64[4] = {
ASSET_hot_shot_ninja_resources_angle_keys_64
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_65[4] = {
ASSET_hot_shot_ninja_resources_angle_keys_65
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_66[4] = {
ASSET_hot_shot_ninja_resources_angle_keys_66
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_67[4] = {
ASSET_hot_shot_ninja_resources_angle_keys_67
};

NJS_MDATA2 hot_shot_ninja_resources_motion_5_tracks[22] = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_5_tracks.inc"
    { hot_shot_ninja_resources_motion_5_tracks_fields_0(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_1(hot_shot_ninja_resources_float_keys_7, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_2(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_3(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_4(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_5(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_6(NULL, hot_shot_ninja_resources_angle_keys_64) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_7(NULL, hot_shot_ninja_resources_angle_keys_65) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_8(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_9(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_10(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_11(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_12(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_13(NULL, hot_shot_ninja_resources_angle_keys_66) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_14(NULL, hot_shot_ninja_resources_angle_keys_67) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_15(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_16(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_17(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_18(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_19(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_20(NULL, NULL) },
    { hot_shot_ninja_resources_motion_5_tracks_fields_21(NULL, NULL) },
};

NJS_MOTION hot_shot_ninja_resources_motion_5 = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_5.inc"
    hot_shot_ninja_resources_motion_5_fields_0(hot_shot_ninja_resources_motion_5_tracks)
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_8[32] = {
ASSET_hot_shot_ninja_resources_float_keys_8
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_68[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_68
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_69[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_69
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_70[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_70
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_71[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_71
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_72[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_72
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_73[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_73
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_74[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_74
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_75[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_75
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_76[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_76
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_77[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_77
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_78[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_78
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_79[26] = {
ASSET_hot_shot_ninja_resources_angle_keys_79
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_80[26] = {
ASSET_hot_shot_ninja_resources_angle_keys_80
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_81[26] = {
ASSET_hot_shot_ninja_resources_angle_keys_81
};

NJS_MDATA2 hot_shot_ninja_resources_motion_6_tracks[22] = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_6_tracks.inc"
    { hot_shot_ninja_resources_motion_6_tracks_fields_0(NULL, NULL) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_1(hot_shot_ninja_resources_float_keys_8, NULL) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_2(NULL, NULL) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_3(NULL, NULL) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_4(NULL, NULL) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_5(NULL, NULL) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_6(NULL, hot_shot_ninja_resources_angle_keys_68) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_7(NULL, hot_shot_ninja_resources_angle_keys_69) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_8(NULL, hot_shot_ninja_resources_angle_keys_70) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_9(NULL, hot_shot_ninja_resources_angle_keys_71) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_10(NULL, hot_shot_ninja_resources_angle_keys_72) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_11(NULL, hot_shot_ninja_resources_angle_keys_73) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_12(NULL, hot_shot_ninja_resources_angle_keys_74) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_13(NULL, hot_shot_ninja_resources_angle_keys_75) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_14(NULL, hot_shot_ninja_resources_angle_keys_76) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_15(NULL, hot_shot_ninja_resources_angle_keys_77) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_16(NULL, hot_shot_ninja_resources_angle_keys_78) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_17(NULL, hot_shot_ninja_resources_angle_keys_79) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_18(NULL, hot_shot_ninja_resources_angle_keys_80) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_19(NULL, hot_shot_ninja_resources_angle_keys_81) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_20(NULL, NULL) },
    { hot_shot_ninja_resources_motion_6_tracks_fields_21(NULL, NULL) },
};

NJS_MOTION hot_shot_ninja_resources_motion_6 = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_6.inc"
    hot_shot_ninja_resources_motion_6_fields_0(hot_shot_ninja_resources_motion_6_tracks)
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_9[9] = {
ASSET_hot_shot_ninja_resources_float_keys_9
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_10[17] = {
ASSET_hot_shot_ninja_resources_float_keys_10
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_82[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_82
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_11[2] = {
ASSET_hot_shot_ninja_resources_float_keys_11
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_83[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_83
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_84[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_84
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_85[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_85
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_86[21] = {
ASSET_hot_shot_ninja_resources_angle_keys_86
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_87[15] = {
ASSET_hot_shot_ninja_resources_angle_keys_87
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_88[15] = {
ASSET_hot_shot_ninja_resources_angle_keys_88
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_89[15] = {
ASSET_hot_shot_ninja_resources_angle_keys_89
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_90[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_90
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_91[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_91
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_92[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_92
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_93[21] = {
ASSET_hot_shot_ninja_resources_angle_keys_93
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_94[15] = {
ASSET_hot_shot_ninja_resources_angle_keys_94
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_95[15] = {
ASSET_hot_shot_ninja_resources_angle_keys_95
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_96[15] = {
ASSET_hot_shot_ninja_resources_angle_keys_96
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_12[2] = {
ASSET_hot_shot_ninja_resources_float_keys_12
};

NJS_MDATA2 hot_shot_ninja_resources_motion_7_tracks[22] = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_7_tracks.inc"
    { hot_shot_ninja_resources_motion_7_tracks_fields_0(hot_shot_ninja_resources_float_keys_9, NULL) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_1(hot_shot_ninja_resources_float_keys_10, hot_shot_ninja_resources_angle_keys_82) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_2(NULL, NULL) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_3(NULL, NULL) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_4(hot_shot_ninja_resources_float_keys_11, NULL) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_5(NULL, NULL) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_6(NULL, hot_shot_ninja_resources_angle_keys_83) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_7(NULL, hot_shot_ninja_resources_angle_keys_84) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_8(NULL, hot_shot_ninja_resources_angle_keys_85) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_9(NULL, hot_shot_ninja_resources_angle_keys_86) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_10(NULL, hot_shot_ninja_resources_angle_keys_87) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_11(NULL, hot_shot_ninja_resources_angle_keys_88) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_12(NULL, hot_shot_ninja_resources_angle_keys_89) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_13(NULL, hot_shot_ninja_resources_angle_keys_90) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_14(NULL, hot_shot_ninja_resources_angle_keys_91) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_15(NULL, hot_shot_ninja_resources_angle_keys_92) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_16(NULL, hot_shot_ninja_resources_angle_keys_93) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_17(NULL, hot_shot_ninja_resources_angle_keys_94) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_18(NULL, hot_shot_ninja_resources_angle_keys_95) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_19(NULL, hot_shot_ninja_resources_angle_keys_96) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_20(NULL, NULL) },
    { hot_shot_ninja_resources_motion_7_tracks_fields_21(hot_shot_ninja_resources_float_keys_12, NULL) },
};

NJS_MOTION hot_shot_ninja_resources_motion_7 = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_7.inc"
    hot_shot_ninja_resources_motion_7_fields_0(hot_shot_ninja_resources_motion_7_tracks)
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_13[33] = {
ASSET_hot_shot_ninja_resources_float_keys_13
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_14[33] = {
ASSET_hot_shot_ninja_resources_float_keys_14
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_97[28] = {
ASSET_hot_shot_ninja_resources_angle_keys_97
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_15[2] = {
ASSET_hot_shot_ninja_resources_float_keys_15
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_98[31] = {
ASSET_hot_shot_ninja_resources_angle_keys_98
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_99[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_99
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_100[33] = {
ASSET_hot_shot_ninja_resources_angle_keys_100
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_101[32] = {
ASSET_hot_shot_ninja_resources_angle_keys_101
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_102[18] = {
ASSET_hot_shot_ninja_resources_angle_keys_102
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_103[18] = {
ASSET_hot_shot_ninja_resources_angle_keys_103
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_104[18] = {
ASSET_hot_shot_ninja_resources_angle_keys_104
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_105[18] = {
ASSET_hot_shot_ninja_resources_angle_keys_105
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_106[18] = {
ASSET_hot_shot_ninja_resources_angle_keys_106
};

NJS_MKEY_A hot_shot_ninja_resources_angle_keys_107[18] = {
ASSET_hot_shot_ninja_resources_angle_keys_107
};

NJS_MKEY_F hot_shot_ninja_resources_float_keys_16[2] = {
ASSET_hot_shot_ninja_resources_float_keys_16
};

NJS_MDATA2 hot_shot_ninja_resources_motion_8_tracks[22] = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_8_tracks.inc"
    { hot_shot_ninja_resources_motion_8_tracks_fields_0(hot_shot_ninja_resources_float_keys_13, NULL) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_1(hot_shot_ninja_resources_float_keys_14, hot_shot_ninja_resources_angle_keys_97) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_2(NULL, NULL) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_3(NULL, NULL) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_4(hot_shot_ninja_resources_float_keys_15, NULL) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_5(NULL, NULL) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_6(NULL, hot_shot_ninja_resources_angle_keys_98) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_7(NULL, NULL) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_8(NULL, hot_shot_ninja_resources_angle_keys_99) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_9(NULL, hot_shot_ninja_resources_angle_keys_100) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_10(NULL, NULL) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_11(NULL, NULL) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_12(NULL, NULL) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_13(NULL, hot_shot_ninja_resources_angle_keys_101) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_14(NULL, hot_shot_ninja_resources_angle_keys_102) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_15(NULL, hot_shot_ninja_resources_angle_keys_103) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_16(NULL, hot_shot_ninja_resources_angle_keys_104) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_17(NULL, hot_shot_ninja_resources_angle_keys_105) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_18(NULL, hot_shot_ninja_resources_angle_keys_106) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_19(NULL, hot_shot_ninja_resources_angle_keys_107) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_20(NULL, NULL) },
    { hot_shot_ninja_resources_motion_8_tracks_fields_21(hot_shot_ninja_resources_float_keys_16, NULL) },
};


/* Motion descriptor for the keyframe bank above. */
NJS_MOTION hot_shot_ninja_resources_motion_8 = {
#include "assets/boss_hotshotD/hot_shot_ninja_resources_motion_8.inc"
    hot_shot_ninja_resources_motion_8_fields_0(hot_shot_ninja_resources_motion_8_tracks)
};
