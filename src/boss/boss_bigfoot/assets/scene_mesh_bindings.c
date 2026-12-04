#include "assets/boss_bigfootD/scene_mesh_display_lists.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

#define GX_BE16(value) (((value)>>8)&255), ((value)&255)
#define GX_DRAW_TRIANGLES(count) 0x90, GX_BE16(count)
#define GX_DRAW_TRIANGLESTRIP(count) 0x98, GX_BE16(count)
#define GX_NOP 0
#define GX_VERTEX_P16_N16_T8(position, normal, uv) GX_BE16(position), GX_BE16(normal), (uv)
#define GX_VERTEX_P16_N16_T16(position, normal, uv) GX_BE16(position), GX_BE16(normal), GX_BE16(uv)

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_1_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_2_display_list[960] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_2_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_3_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_4_display_list[1088] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_4_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_5_display_list[128] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_5_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_6_display_list[384] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_6_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_7_display_list[1024] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_7_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_8_display_list[864] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_8_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_9_display_list[1024] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_9_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_10_display_list[256] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_10_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_11_display_list[128] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_11_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_12_display_list[896] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_12_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_13_display_list[192] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_13_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_14_display_list[160] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_14_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_15_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_15_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_16_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_16_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_17_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_17_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_18_display_list[128] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_18_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_19_display_list[160] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_19_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_20_display_list[224] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_20_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_21_display_list[224] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_21_display_list
};

Uint8 big_foot_scene_mesh_bindings_geometry_meshes_22_display_list[800] __attribute__((aligned(32))) = {
ASSET_big_foot_scene_mesh_bindings_geometry_meshes_22_display_list
};

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_1[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_2[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_3[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_4[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_5[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_6[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_7[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_8[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_9[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_10[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_11[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_12[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_13[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_14[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_15[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_16[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_17[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_18[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_19[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_20[];
extern GJS_MATERIAL big_foot_ninja_vertex_assets_geometry_materials_21[];
extern GJS_MATERIAL big_foot_scene_mesh_materials_geometry_materials[];

extern u8 big_foot_scene_mesh_bindings_geometry_meshes_1_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_2_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_3_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_4_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_5_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_6_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_7_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_8_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_9_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_10_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_11_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_12_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_13_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_14_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_15_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_16_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_17_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_18_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_19_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_20_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_21_display_list[];
extern u8 big_foot_scene_mesh_bindings_geometry_meshes_22_display_list[];

GJS_MESHSET big_foot_scene_mesh_bindings_geometry_meshes[22] = {
#include "assets/boss_bigfootD/big_foot_scene_mesh_bindings_geometry_meshes.inc"
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_0(big_foot_ninja_vertex_assets_geometry_materials_1, big_foot_scene_mesh_bindings_geometry_meshes_1_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_1(big_foot_ninja_vertex_assets_geometry_materials_2, big_foot_scene_mesh_bindings_geometry_meshes_2_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_2(big_foot_ninja_vertex_assets_geometry_materials_3, big_foot_scene_mesh_bindings_geometry_meshes_3_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_3(big_foot_ninja_vertex_assets_geometry_materials_4, big_foot_scene_mesh_bindings_geometry_meshes_4_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_4(big_foot_ninja_vertex_assets_geometry_materials_5, big_foot_scene_mesh_bindings_geometry_meshes_5_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_5(big_foot_ninja_vertex_assets_geometry_materials_6, big_foot_scene_mesh_bindings_geometry_meshes_6_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_6(big_foot_ninja_vertex_assets_geometry_materials_7, big_foot_scene_mesh_bindings_geometry_meshes_7_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_7(big_foot_ninja_vertex_assets_geometry_materials_8, big_foot_scene_mesh_bindings_geometry_meshes_8_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_8(big_foot_ninja_vertex_assets_geometry_materials_9, big_foot_scene_mesh_bindings_geometry_meshes_9_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_9(big_foot_ninja_vertex_assets_geometry_materials_10, big_foot_scene_mesh_bindings_geometry_meshes_10_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_10(big_foot_ninja_vertex_assets_geometry_materials_11, big_foot_scene_mesh_bindings_geometry_meshes_11_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_11(big_foot_ninja_vertex_assets_geometry_materials_12, big_foot_scene_mesh_bindings_geometry_meshes_12_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_12(big_foot_ninja_vertex_assets_geometry_materials_13, big_foot_scene_mesh_bindings_geometry_meshes_13_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_13(big_foot_ninja_vertex_assets_geometry_materials_14, big_foot_scene_mesh_bindings_geometry_meshes_14_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_14(big_foot_ninja_vertex_assets_geometry_materials_15, big_foot_scene_mesh_bindings_geometry_meshes_15_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_15(big_foot_ninja_vertex_assets_geometry_materials_16, big_foot_scene_mesh_bindings_geometry_meshes_16_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_16(big_foot_ninja_vertex_assets_geometry_materials_17, big_foot_scene_mesh_bindings_geometry_meshes_17_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_17(big_foot_ninja_vertex_assets_geometry_materials_18, big_foot_scene_mesh_bindings_geometry_meshes_18_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_18(big_foot_ninja_vertex_assets_geometry_materials_19, big_foot_scene_mesh_bindings_geometry_meshes_19_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_19(big_foot_ninja_vertex_assets_geometry_materials_20, big_foot_scene_mesh_bindings_geometry_meshes_20_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_20(big_foot_ninja_vertex_assets_geometry_materials_21, big_foot_scene_mesh_bindings_geometry_meshes_21_display_list) },
    { big_foot_scene_mesh_bindings_geometry_meshes_fields_21(big_foot_scene_mesh_materials_geometry_materials, big_foot_scene_mesh_bindings_geometry_meshes_22_display_list) },
};

#include "assets/boss_bigfootD/arena_ginja_ma.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

#define GX_BE16(value) (((value)>>8)&255), ((value)&255)
#define GX_DRAW_TRIANGLES(count) 0x90, GX_BE16(count)
#define GX_DRAW_TRIANGLESTRIP(count) 0x98, GX_BE16(count)
#define GX_NOP 0
#define GX_VERTEX_P8_N8_T8(position, normal, uv) (position), (normal), (uv)
#define GX_VERTEX_P16_N16(position, normal) GX_BE16(position), GX_BE16(normal)
#define GX_VERTEX_P16_N16_T8(position, normal, uv) GX_BE16(position), GX_BE16(normal), (uv)
#define GX_VERTEX_P16_N16_T16(position, normal, uv) GX_BE16(position), GX_BE16(normal), GX_BE16(uv)

GJS_MATERIAL big_foot_arena_ginja_materials_and_display_lists_geometry_materials_1[10] = {
ASSET_big_foot_arena_ginja_materials_and_display_lists_geometry_materials_1
};

GJS_MATERIAL big_foot_arena_ginja_materials_and_display_lists_geometry_materials_2[1] = {
ASSET_big_foot_arena_ginja_materials_and_display_lists_geometry_materials_2
};

GJS_MATERIAL big_foot_arena_ginja_materials_and_display_lists_geometry_materials_3[5] = {
ASSET_big_foot_arena_ginja_materials_and_display_lists_geometry_materials_3
};

Uint8 big_foot_ninja_resources_geometry_meshes_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_big_foot_ninja_resources_geometry_meshes_1_display_list
};

Uint8 big_foot_ninja_resources_geometry_meshes_2_display_list[512] __attribute__((aligned(32))) = {
ASSET_big_foot_ninja_resources_geometry_meshes_2_display_list
};

Uint8 big_foot_ninja_resources_geometry_meshes_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_big_foot_ninja_resources_geometry_meshes_3_display_list
};

#include "assets/boss_bigfootD/ninja_resource.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
extern GJS_MESHSET big_foot_ninja_resources_geometry_meshes[3];
extern GJS_MODEL big_foot_ninja_resources_geometry_object_1_model;
extern GJS_OBJECT big_foot_ninja_resources_geometry_object_1;
extern GJS_OBJECT big_foot_ninja_resources_geometry_object_2;
extern NJS_MKEY_F big_foot_ninja_resources_float_keys_1[33];
extern NJS_MKEY_F big_foot_ninja_resources_float_keys_2[33];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_1[28];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_2[2];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_3[2];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_4[31];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_5[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_6[33];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_7[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_8[18];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_9[18];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_10[18];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_11[18];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_12[18];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_13[18];
extern NJS_MDATA2 big_foot_ninja_resources_motion_1_tracks[20];
extern NJS_MOTION big_foot_ninja_resources_motion_1;
extern NJS_MKEY_F big_foot_ninja_resources_float_keys_3[17];
extern NJS_MKEY_F big_foot_ninja_resources_float_keys_4[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_14[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_15[10];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_16[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_17[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_18[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_19[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_20[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_21[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_22[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_23[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_24[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_25[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_26[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_27[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_28[17];
extern NJS_MDATA2 big_foot_ninja_resources_motion_2_tracks[20];
extern NJS_MOTION big_foot_ninja_resources_motion_2;
extern NJS_MKEY_F big_foot_ninja_resources_float_keys_5[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_29[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_30[2];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_31[2];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_32[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_33[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_34[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_35[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_36[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_37[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_38[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_39[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_40[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_41[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_42[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_43[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_44[12];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_45[12];
extern NJS_MDATA2 big_foot_ninja_resources_motion_3_tracks[20];
extern NJS_MOTION big_foot_ninja_resources_motion_3;
extern NJS_MKEY_F big_foot_ninja_resources_float_keys_6[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_46[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_47[10];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_48[10];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_49[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_50[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_51[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_52[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_53[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_54[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_55[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_56[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_57[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_58[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_59[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_60[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_61[14];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_62[14];
extern NJS_MDATA2 big_foot_ninja_resources_motion_4_tracks[20];
extern NJS_MOTION big_foot_ninja_resources_motion_4;
extern NJS_MKEY_F big_foot_ninja_resources_float_keys_7[4];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_63[4];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_64[4];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_65[4];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_66[4];
extern NJS_MDATA2 big_foot_ninja_resources_motion_5_tracks[20];
extern NJS_MOTION big_foot_ninja_resources_motion_5;
extern NJS_MKEY_F big_foot_ninja_resources_float_keys_8[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_67[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_68[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_69[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_70[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_71[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_72[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_73[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_74[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_75[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_76[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_77[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_78[26];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_79[26];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_80[26];
extern NJS_MDATA2 big_foot_ninja_resources_motion_6_tracks[20];
extern NJS_MOTION big_foot_ninja_resources_motion_6;
extern NJS_MKEY_F big_foot_ninja_resources_float_keys_9[9];
extern NJS_MKEY_F big_foot_ninja_resources_float_keys_10[17];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_81[32];
extern NJS_MKEY_F big_foot_ninja_resources_float_keys_11[2];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_82[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_83[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_84[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_85[21];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_86[15];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_87[15];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_88[15];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_89[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_90[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_91[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_92[21];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_93[15];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_94[15];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_95[15];
extern NJS_MDATA2 big_foot_ninja_resources_motion_7_tracks[20];
extern NJS_MOTION big_foot_ninja_resources_motion_7;
extern NJS_MKEY_F big_foot_ninja_resources_float_keys_12[33];
extern NJS_MKEY_F big_foot_ninja_resources_float_keys_13[33];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_96[28];
extern NJS_MKEY_F big_foot_ninja_resources_float_keys_14[2];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_97[31];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_98[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_99[33];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_100[32];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_101[18];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_102[18];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_103[18];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_104[18];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_105[18];
extern NJS_MKEY_A big_foot_ninja_resources_angle_keys_106[18];
extern NJS_MDATA2 big_foot_opening_motion_descriptor_motion_tracks[20];
extern GJS_OBJECT big_foot_ninja_vertex_assets_geometry_object;
extern GJS_ARRAY big_foot_ninja_resources_geometry_object_1_model_vertex_arrays[4];
extern GJS_MESHSET big_foot_scene_mesh_bindings_geometry_meshes[22];
extern GJS_MATERIAL big_foot_arena_ginja_materials_and_display_lists_geometry_materials_1[10];
extern GJS_MATERIAL big_foot_arena_ginja_materials_and_display_lists_geometry_materials_2[1];
extern GJS_MATERIAL big_foot_arena_ginja_materials_and_display_lists_geometry_materials_3[5];
extern Uint8 big_foot_ninja_resources_geometry_meshes_1_display_list[192];
extern Uint8 big_foot_ninja_resources_geometry_meshes_2_display_list[512];
extern Uint8 big_foot_ninja_resources_geometry_meshes_3_display_list[192];

GJS_MESHSET big_foot_ninja_resources_geometry_meshes[3] = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_geometry_meshes.inc"
    { big_foot_ninja_resources_geometry_meshes_fields_0(big_foot_arena_ginja_materials_and_display_lists_geometry_materials_1, big_foot_ninja_resources_geometry_meshes_1_display_list) },
    { big_foot_ninja_resources_geometry_meshes_fields_1(big_foot_arena_ginja_materials_and_display_lists_geometry_materials_2, big_foot_ninja_resources_geometry_meshes_2_display_list) },
    { big_foot_ninja_resources_geometry_meshes_fields_2(big_foot_arena_ginja_materials_and_display_lists_geometry_materials_3, big_foot_ninja_resources_geometry_meshes_3_display_list) },
};

GJS_MODEL big_foot_ninja_resources_geometry_object_1_model = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_geometry_object_1_model.inc"
    big_foot_ninja_resources_geometry_object_1_model_fields_0(big_foot_ninja_resources_geometry_object_1_model_vertex_arrays, NULL, big_foot_scene_mesh_bindings_geometry_meshes, big_foot_ninja_resources_geometry_meshes)
};

GJS_OBJECT big_foot_ninja_resources_geometry_object_1 = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_geometry_object_1.inc"
    big_foot_ninja_resources_geometry_object_1_fields_0(&big_foot_ninja_resources_geometry_object_1_model, &big_foot_ninja_vertex_assets_geometry_object)
};

GJS_OBJECT big_foot_ninja_resources_geometry_object_2 = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_geometry_object_2.inc"
    big_foot_ninja_resources_geometry_object_2_fields_0(&big_foot_ninja_resources_geometry_object_1)
};

NJS_MKEY_F big_foot_ninja_resources_float_keys_1[33] = {
ASSET_big_foot_ninja_resources_float_keys_1
};

NJS_MKEY_F big_foot_ninja_resources_float_keys_2[33] = {
ASSET_big_foot_ninja_resources_float_keys_2
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_1[28] = {
ASSET_big_foot_ninja_resources_angle_keys_1
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_2[2] = {
ASSET_big_foot_ninja_resources_angle_keys_2
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_3[2] = {
ASSET_big_foot_ninja_resources_angle_keys_3
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_4[31] = {
ASSET_big_foot_ninja_resources_angle_keys_4
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_5[32] = {
ASSET_big_foot_ninja_resources_angle_keys_5
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_6[33] = {
ASSET_big_foot_ninja_resources_angle_keys_6
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_7[32] = {
ASSET_big_foot_ninja_resources_angle_keys_7
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_8[18] = {
ASSET_big_foot_ninja_resources_angle_keys_8
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_9[18] = {
ASSET_big_foot_ninja_resources_angle_keys_9
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_10[18] = {
ASSET_big_foot_ninja_resources_angle_keys_10
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_11[18] = {
ASSET_big_foot_ninja_resources_angle_keys_11
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_12[18] = {
ASSET_big_foot_ninja_resources_angle_keys_12
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_13[18] = {
ASSET_big_foot_ninja_resources_angle_keys_13
};

NJS_MDATA2 big_foot_ninja_resources_motion_1_tracks[20] = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_motion_1_tracks.inc"
    { big_foot_ninja_resources_motion_1_tracks_fields_0(big_foot_ninja_resources_float_keys_1, NULL) },
    { big_foot_ninja_resources_motion_1_tracks_fields_1(big_foot_ninja_resources_float_keys_2, big_foot_ninja_resources_angle_keys_1) },
    { big_foot_ninja_resources_motion_1_tracks_fields_2(NULL, big_foot_ninja_resources_angle_keys_2) },
    { big_foot_ninja_resources_motion_1_tracks_fields_3(NULL, NULL) },
    { big_foot_ninja_resources_motion_1_tracks_fields_4(NULL, NULL) },
    { big_foot_ninja_resources_motion_1_tracks_fields_5(NULL, big_foot_ninja_resources_angle_keys_3) },
    { big_foot_ninja_resources_motion_1_tracks_fields_6(NULL, big_foot_ninja_resources_angle_keys_4) },
    { big_foot_ninja_resources_motion_1_tracks_fields_7(NULL, NULL) },
    { big_foot_ninja_resources_motion_1_tracks_fields_8(NULL, big_foot_ninja_resources_angle_keys_5) },
    { big_foot_ninja_resources_motion_1_tracks_fields_9(NULL, big_foot_ninja_resources_angle_keys_6) },
    { big_foot_ninja_resources_motion_1_tracks_fields_10(NULL, NULL) },
    { big_foot_ninja_resources_motion_1_tracks_fields_11(NULL, NULL) },
    { big_foot_ninja_resources_motion_1_tracks_fields_12(NULL, NULL) },
    { big_foot_ninja_resources_motion_1_tracks_fields_13(NULL, big_foot_ninja_resources_angle_keys_7) },
    { big_foot_ninja_resources_motion_1_tracks_fields_14(NULL, big_foot_ninja_resources_angle_keys_8) },
    { big_foot_ninja_resources_motion_1_tracks_fields_15(NULL, big_foot_ninja_resources_angle_keys_9) },
    { big_foot_ninja_resources_motion_1_tracks_fields_16(NULL, big_foot_ninja_resources_angle_keys_10) },
    { big_foot_ninja_resources_motion_1_tracks_fields_17(NULL, big_foot_ninja_resources_angle_keys_11) },
    { big_foot_ninja_resources_motion_1_tracks_fields_18(NULL, big_foot_ninja_resources_angle_keys_12) },
    { big_foot_ninja_resources_motion_1_tracks_fields_19(NULL, big_foot_ninja_resources_angle_keys_13) },
};

NJS_MOTION big_foot_ninja_resources_motion_1 = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_motion_1.inc"
    big_foot_ninja_resources_motion_1_fields_0(big_foot_ninja_resources_motion_1_tracks)
};

NJS_MKEY_F big_foot_ninja_resources_float_keys_3[17] = {
ASSET_big_foot_ninja_resources_float_keys_3
};

NJS_MKEY_F big_foot_ninja_resources_float_keys_4[17] = {
ASSET_big_foot_ninja_resources_float_keys_4
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_14[17] = {
ASSET_big_foot_ninja_resources_angle_keys_14
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_15[10] = {
ASSET_big_foot_ninja_resources_angle_keys_15
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_16[17] = {
ASSET_big_foot_ninja_resources_angle_keys_16
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_17[17] = {
ASSET_big_foot_ninja_resources_angle_keys_17
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_18[17] = {
ASSET_big_foot_ninja_resources_angle_keys_18
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_19[17] = {
ASSET_big_foot_ninja_resources_angle_keys_19
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_20[17] = {
ASSET_big_foot_ninja_resources_angle_keys_20
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_21[17] = {
ASSET_big_foot_ninja_resources_angle_keys_21
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_22[17] = {
ASSET_big_foot_ninja_resources_angle_keys_22
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_23[17] = {
ASSET_big_foot_ninja_resources_angle_keys_23
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_24[17] = {
ASSET_big_foot_ninja_resources_angle_keys_24
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_25[17] = {
ASSET_big_foot_ninja_resources_angle_keys_25
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_26[17] = {
ASSET_big_foot_ninja_resources_angle_keys_26
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_27[17] = {
ASSET_big_foot_ninja_resources_angle_keys_27
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_28[17] = {
ASSET_big_foot_ninja_resources_angle_keys_28
};

NJS_MDATA2 big_foot_ninja_resources_motion_2_tracks[20] = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_motion_2_tracks.inc"
    { big_foot_ninja_resources_motion_2_tracks_fields_0(big_foot_ninja_resources_float_keys_3, NULL) },
    { big_foot_ninja_resources_motion_2_tracks_fields_1(big_foot_ninja_resources_float_keys_4, big_foot_ninja_resources_angle_keys_14) },
    { big_foot_ninja_resources_motion_2_tracks_fields_2(NULL, big_foot_ninja_resources_angle_keys_15) },
    { big_foot_ninja_resources_motion_2_tracks_fields_3(NULL, NULL) },
    { big_foot_ninja_resources_motion_2_tracks_fields_4(NULL, NULL) },
    { big_foot_ninja_resources_motion_2_tracks_fields_5(NULL, big_foot_ninja_resources_angle_keys_16) },
    { big_foot_ninja_resources_motion_2_tracks_fields_6(NULL, big_foot_ninja_resources_angle_keys_17) },
    { big_foot_ninja_resources_motion_2_tracks_fields_7(NULL, big_foot_ninja_resources_angle_keys_18) },
    { big_foot_ninja_resources_motion_2_tracks_fields_8(NULL, big_foot_ninja_resources_angle_keys_19) },
    { big_foot_ninja_resources_motion_2_tracks_fields_9(NULL, big_foot_ninja_resources_angle_keys_20) },
    { big_foot_ninja_resources_motion_2_tracks_fields_10(NULL, big_foot_ninja_resources_angle_keys_21) },
    { big_foot_ninja_resources_motion_2_tracks_fields_11(NULL, big_foot_ninja_resources_angle_keys_22) },
    { big_foot_ninja_resources_motion_2_tracks_fields_12(NULL, big_foot_ninja_resources_angle_keys_23) },
    { big_foot_ninja_resources_motion_2_tracks_fields_13(NULL, big_foot_ninja_resources_angle_keys_24) },
    { big_foot_ninja_resources_motion_2_tracks_fields_14(NULL, big_foot_ninja_resources_angle_keys_25) },
    { big_foot_ninja_resources_motion_2_tracks_fields_15(NULL, big_foot_ninja_resources_angle_keys_26) },
    { big_foot_ninja_resources_motion_2_tracks_fields_16(NULL, big_foot_ninja_resources_angle_keys_27) },
    { big_foot_ninja_resources_motion_2_tracks_fields_17(NULL, big_foot_ninja_resources_angle_keys_28) },
    { big_foot_ninja_resources_motion_2_tracks_fields_18(NULL, NULL) },
    { big_foot_ninja_resources_motion_2_tracks_fields_19(NULL, NULL) },
};

NJS_MOTION big_foot_ninja_resources_motion_2 = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_motion_2.inc"
    big_foot_ninja_resources_motion_2_fields_0(big_foot_ninja_resources_motion_2_tracks)
};

NJS_MKEY_F big_foot_ninja_resources_float_keys_5[12] = {
ASSET_big_foot_ninja_resources_float_keys_5
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_29[12] = {
ASSET_big_foot_ninja_resources_angle_keys_29
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_30[2] = {
ASSET_big_foot_ninja_resources_angle_keys_30
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_31[2] = {
ASSET_big_foot_ninja_resources_angle_keys_31
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_32[12] = {
ASSET_big_foot_ninja_resources_angle_keys_32
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_33[12] = {
ASSET_big_foot_ninja_resources_angle_keys_33
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_34[12] = {
ASSET_big_foot_ninja_resources_angle_keys_34
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_35[12] = {
ASSET_big_foot_ninja_resources_angle_keys_35
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_36[12] = {
ASSET_big_foot_ninja_resources_angle_keys_36
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_37[12] = {
ASSET_big_foot_ninja_resources_angle_keys_37
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_38[12] = {
ASSET_big_foot_ninja_resources_angle_keys_38
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_39[12] = {
ASSET_big_foot_ninja_resources_angle_keys_39
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_40[12] = {
ASSET_big_foot_ninja_resources_angle_keys_40
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_41[12] = {
ASSET_big_foot_ninja_resources_angle_keys_41
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_42[12] = {
ASSET_big_foot_ninja_resources_angle_keys_42
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_43[12] = {
ASSET_big_foot_ninja_resources_angle_keys_43
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_44[12] = {
ASSET_big_foot_ninja_resources_angle_keys_44
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_45[12] = {
ASSET_big_foot_ninja_resources_angle_keys_45
};

NJS_MDATA2 big_foot_ninja_resources_motion_3_tracks[20] = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_motion_3_tracks.inc"
    { big_foot_ninja_resources_motion_3_tracks_fields_0(NULL, NULL) },
    { big_foot_ninja_resources_motion_3_tracks_fields_1(big_foot_ninja_resources_float_keys_5, big_foot_ninja_resources_angle_keys_29) },
    { big_foot_ninja_resources_motion_3_tracks_fields_2(NULL, big_foot_ninja_resources_angle_keys_30) },
    { big_foot_ninja_resources_motion_3_tracks_fields_3(NULL, NULL) },
    { big_foot_ninja_resources_motion_3_tracks_fields_4(NULL, NULL) },
    { big_foot_ninja_resources_motion_3_tracks_fields_5(NULL, big_foot_ninja_resources_angle_keys_31) },
    { big_foot_ninja_resources_motion_3_tracks_fields_6(NULL, big_foot_ninja_resources_angle_keys_32) },
    { big_foot_ninja_resources_motion_3_tracks_fields_7(NULL, big_foot_ninja_resources_angle_keys_33) },
    { big_foot_ninja_resources_motion_3_tracks_fields_8(NULL, big_foot_ninja_resources_angle_keys_34) },
    { big_foot_ninja_resources_motion_3_tracks_fields_9(NULL, big_foot_ninja_resources_angle_keys_35) },
    { big_foot_ninja_resources_motion_3_tracks_fields_10(NULL, big_foot_ninja_resources_angle_keys_36) },
    { big_foot_ninja_resources_motion_3_tracks_fields_11(NULL, big_foot_ninja_resources_angle_keys_37) },
    { big_foot_ninja_resources_motion_3_tracks_fields_12(NULL, big_foot_ninja_resources_angle_keys_38) },
    { big_foot_ninja_resources_motion_3_tracks_fields_13(NULL, big_foot_ninja_resources_angle_keys_39) },
    { big_foot_ninja_resources_motion_3_tracks_fields_14(NULL, big_foot_ninja_resources_angle_keys_40) },
    { big_foot_ninja_resources_motion_3_tracks_fields_15(NULL, big_foot_ninja_resources_angle_keys_41) },
    { big_foot_ninja_resources_motion_3_tracks_fields_16(NULL, big_foot_ninja_resources_angle_keys_42) },
    { big_foot_ninja_resources_motion_3_tracks_fields_17(NULL, big_foot_ninja_resources_angle_keys_43) },
    { big_foot_ninja_resources_motion_3_tracks_fields_18(NULL, big_foot_ninja_resources_angle_keys_44) },
    { big_foot_ninja_resources_motion_3_tracks_fields_19(NULL, big_foot_ninja_resources_angle_keys_45) },
};

NJS_MOTION big_foot_ninja_resources_motion_3 = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_motion_3.inc"
    big_foot_ninja_resources_motion_3_fields_0(big_foot_ninja_resources_motion_3_tracks)
};

NJS_MKEY_F big_foot_ninja_resources_float_keys_6[14] = {
ASSET_big_foot_ninja_resources_float_keys_6
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_46[14] = {
ASSET_big_foot_ninja_resources_angle_keys_46
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_47[10] = {
ASSET_big_foot_ninja_resources_angle_keys_47
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_48[10] = {
ASSET_big_foot_ninja_resources_angle_keys_48
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_49[14] = {
ASSET_big_foot_ninja_resources_angle_keys_49
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_50[14] = {
ASSET_big_foot_ninja_resources_angle_keys_50
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_51[14] = {
ASSET_big_foot_ninja_resources_angle_keys_51
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_52[14] = {
ASSET_big_foot_ninja_resources_angle_keys_52
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_53[14] = {
ASSET_big_foot_ninja_resources_angle_keys_53
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_54[14] = {
ASSET_big_foot_ninja_resources_angle_keys_54
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_55[14] = {
ASSET_big_foot_ninja_resources_angle_keys_55
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_56[14] = {
ASSET_big_foot_ninja_resources_angle_keys_56
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_57[14] = {
ASSET_big_foot_ninja_resources_angle_keys_57
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_58[14] = {
ASSET_big_foot_ninja_resources_angle_keys_58
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_59[14] = {
ASSET_big_foot_ninja_resources_angle_keys_59
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_60[14] = {
ASSET_big_foot_ninja_resources_angle_keys_60
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_61[14] = {
ASSET_big_foot_ninja_resources_angle_keys_61
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_62[14] = {
ASSET_big_foot_ninja_resources_angle_keys_62
};

NJS_MDATA2 big_foot_ninja_resources_motion_4_tracks[20] = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_motion_4_tracks.inc"
    { big_foot_ninja_resources_motion_4_tracks_fields_0(NULL, NULL) },
    { big_foot_ninja_resources_motion_4_tracks_fields_1(big_foot_ninja_resources_float_keys_6, big_foot_ninja_resources_angle_keys_46) },
    { big_foot_ninja_resources_motion_4_tracks_fields_2(NULL, big_foot_ninja_resources_angle_keys_47) },
    { big_foot_ninja_resources_motion_4_tracks_fields_3(NULL, NULL) },
    { big_foot_ninja_resources_motion_4_tracks_fields_4(NULL, NULL) },
    { big_foot_ninja_resources_motion_4_tracks_fields_5(NULL, big_foot_ninja_resources_angle_keys_48) },
    { big_foot_ninja_resources_motion_4_tracks_fields_6(NULL, big_foot_ninja_resources_angle_keys_49) },
    { big_foot_ninja_resources_motion_4_tracks_fields_7(NULL, big_foot_ninja_resources_angle_keys_50) },
    { big_foot_ninja_resources_motion_4_tracks_fields_8(NULL, big_foot_ninja_resources_angle_keys_51) },
    { big_foot_ninja_resources_motion_4_tracks_fields_9(NULL, big_foot_ninja_resources_angle_keys_52) },
    { big_foot_ninja_resources_motion_4_tracks_fields_10(NULL, big_foot_ninja_resources_angle_keys_53) },
    { big_foot_ninja_resources_motion_4_tracks_fields_11(NULL, big_foot_ninja_resources_angle_keys_54) },
    { big_foot_ninja_resources_motion_4_tracks_fields_12(NULL, big_foot_ninja_resources_angle_keys_55) },
    { big_foot_ninja_resources_motion_4_tracks_fields_13(NULL, big_foot_ninja_resources_angle_keys_56) },
    { big_foot_ninja_resources_motion_4_tracks_fields_14(NULL, big_foot_ninja_resources_angle_keys_57) },
    { big_foot_ninja_resources_motion_4_tracks_fields_15(NULL, big_foot_ninja_resources_angle_keys_58) },
    { big_foot_ninja_resources_motion_4_tracks_fields_16(NULL, big_foot_ninja_resources_angle_keys_59) },
    { big_foot_ninja_resources_motion_4_tracks_fields_17(NULL, big_foot_ninja_resources_angle_keys_60) },
    { big_foot_ninja_resources_motion_4_tracks_fields_18(NULL, big_foot_ninja_resources_angle_keys_61) },
    { big_foot_ninja_resources_motion_4_tracks_fields_19(NULL, big_foot_ninja_resources_angle_keys_62) },
};

NJS_MOTION big_foot_ninja_resources_motion_4 = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_motion_4.inc"
    big_foot_ninja_resources_motion_4_fields_0(big_foot_ninja_resources_motion_4_tracks)
};

NJS_MKEY_F big_foot_ninja_resources_float_keys_7[4] = {
ASSET_big_foot_ninja_resources_float_keys_7
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_63[4] = {
ASSET_big_foot_ninja_resources_angle_keys_63
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_64[4] = {
ASSET_big_foot_ninja_resources_angle_keys_64
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_65[4] = {
ASSET_big_foot_ninja_resources_angle_keys_65
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_66[4] = {
ASSET_big_foot_ninja_resources_angle_keys_66
};

NJS_MDATA2 big_foot_ninja_resources_motion_5_tracks[20] = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_motion_5_tracks.inc"
    { big_foot_ninja_resources_motion_5_tracks_fields_0(NULL, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_1(big_foot_ninja_resources_float_keys_7, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_2(NULL, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_3(NULL, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_4(NULL, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_5(NULL, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_6(NULL, big_foot_ninja_resources_angle_keys_63) },
    { big_foot_ninja_resources_motion_5_tracks_fields_7(NULL, big_foot_ninja_resources_angle_keys_64) },
    { big_foot_ninja_resources_motion_5_tracks_fields_8(NULL, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_9(NULL, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_10(NULL, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_11(NULL, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_12(NULL, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_13(NULL, big_foot_ninja_resources_angle_keys_65) },
    { big_foot_ninja_resources_motion_5_tracks_fields_14(NULL, big_foot_ninja_resources_angle_keys_66) },
    { big_foot_ninja_resources_motion_5_tracks_fields_15(NULL, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_16(NULL, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_17(NULL, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_18(NULL, NULL) },
    { big_foot_ninja_resources_motion_5_tracks_fields_19(NULL, NULL) },
};

NJS_MOTION big_foot_ninja_resources_motion_5 = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_motion_5.inc"
    big_foot_ninja_resources_motion_5_fields_0(big_foot_ninja_resources_motion_5_tracks)
};

NJS_MKEY_F big_foot_ninja_resources_float_keys_8[32] = {
ASSET_big_foot_ninja_resources_float_keys_8
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_67[32] = {
ASSET_big_foot_ninja_resources_angle_keys_67
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_68[32] = {
ASSET_big_foot_ninja_resources_angle_keys_68
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_69[32] = {
ASSET_big_foot_ninja_resources_angle_keys_69
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_70[32] = {
ASSET_big_foot_ninja_resources_angle_keys_70
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_71[32] = {
ASSET_big_foot_ninja_resources_angle_keys_71
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_72[32] = {
ASSET_big_foot_ninja_resources_angle_keys_72
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_73[32] = {
ASSET_big_foot_ninja_resources_angle_keys_73
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_74[32] = {
ASSET_big_foot_ninja_resources_angle_keys_74
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_75[32] = {
ASSET_big_foot_ninja_resources_angle_keys_75
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_76[32] = {
ASSET_big_foot_ninja_resources_angle_keys_76
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_77[32] = {
ASSET_big_foot_ninja_resources_angle_keys_77
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_78[26] = {
ASSET_big_foot_ninja_resources_angle_keys_78
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_79[26] = {
ASSET_big_foot_ninja_resources_angle_keys_79
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_80[26] = {
ASSET_big_foot_ninja_resources_angle_keys_80
};

NJS_MDATA2 big_foot_ninja_resources_motion_6_tracks[20] = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_motion_6_tracks.inc"
    { big_foot_ninja_resources_motion_6_tracks_fields_0(NULL, NULL) },
    { big_foot_ninja_resources_motion_6_tracks_fields_1(big_foot_ninja_resources_float_keys_8, NULL) },
    { big_foot_ninja_resources_motion_6_tracks_fields_2(NULL, NULL) },
    { big_foot_ninja_resources_motion_6_tracks_fields_3(NULL, NULL) },
    { big_foot_ninja_resources_motion_6_tracks_fields_4(NULL, NULL) },
    { big_foot_ninja_resources_motion_6_tracks_fields_5(NULL, NULL) },
    { big_foot_ninja_resources_motion_6_tracks_fields_6(NULL, big_foot_ninja_resources_angle_keys_67) },
    { big_foot_ninja_resources_motion_6_tracks_fields_7(NULL, big_foot_ninja_resources_angle_keys_68) },
    { big_foot_ninja_resources_motion_6_tracks_fields_8(NULL, big_foot_ninja_resources_angle_keys_69) },
    { big_foot_ninja_resources_motion_6_tracks_fields_9(NULL, big_foot_ninja_resources_angle_keys_70) },
    { big_foot_ninja_resources_motion_6_tracks_fields_10(NULL, big_foot_ninja_resources_angle_keys_71) },
    { big_foot_ninja_resources_motion_6_tracks_fields_11(NULL, big_foot_ninja_resources_angle_keys_72) },
    { big_foot_ninja_resources_motion_6_tracks_fields_12(NULL, big_foot_ninja_resources_angle_keys_73) },
    { big_foot_ninja_resources_motion_6_tracks_fields_13(NULL, big_foot_ninja_resources_angle_keys_74) },
    { big_foot_ninja_resources_motion_6_tracks_fields_14(NULL, big_foot_ninja_resources_angle_keys_75) },
    { big_foot_ninja_resources_motion_6_tracks_fields_15(NULL, big_foot_ninja_resources_angle_keys_76) },
    { big_foot_ninja_resources_motion_6_tracks_fields_16(NULL, big_foot_ninja_resources_angle_keys_77) },
    { big_foot_ninja_resources_motion_6_tracks_fields_17(NULL, big_foot_ninja_resources_angle_keys_78) },
    { big_foot_ninja_resources_motion_6_tracks_fields_18(NULL, big_foot_ninja_resources_angle_keys_79) },
    { big_foot_ninja_resources_motion_6_tracks_fields_19(NULL, big_foot_ninja_resources_angle_keys_80) },
};

NJS_MOTION big_foot_ninja_resources_motion_6 = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_motion_6.inc"
    big_foot_ninja_resources_motion_6_fields_0(big_foot_ninja_resources_motion_6_tracks)
};

NJS_MKEY_F big_foot_ninja_resources_float_keys_9[9] = {
ASSET_big_foot_ninja_resources_float_keys_9
};

NJS_MKEY_F big_foot_ninja_resources_float_keys_10[17] = {
ASSET_big_foot_ninja_resources_float_keys_10
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_81[32] = {
ASSET_big_foot_ninja_resources_angle_keys_81
};

NJS_MKEY_F big_foot_ninja_resources_float_keys_11[2] = {
ASSET_big_foot_ninja_resources_float_keys_11
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_82[32] = {
ASSET_big_foot_ninja_resources_angle_keys_82
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_83[32] = {
ASSET_big_foot_ninja_resources_angle_keys_83
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_84[32] = {
ASSET_big_foot_ninja_resources_angle_keys_84
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_85[21] = {
ASSET_big_foot_ninja_resources_angle_keys_85
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_86[15] = {
ASSET_big_foot_ninja_resources_angle_keys_86
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_87[15] = {
ASSET_big_foot_ninja_resources_angle_keys_87
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_88[15] = {
ASSET_big_foot_ninja_resources_angle_keys_88
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_89[32] = {
ASSET_big_foot_ninja_resources_angle_keys_89
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_90[32] = {
ASSET_big_foot_ninja_resources_angle_keys_90
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_91[32] = {
ASSET_big_foot_ninja_resources_angle_keys_91
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_92[21] = {
ASSET_big_foot_ninja_resources_angle_keys_92
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_93[15] = {
ASSET_big_foot_ninja_resources_angle_keys_93
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_94[15] = {
ASSET_big_foot_ninja_resources_angle_keys_94
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_95[15] = {
ASSET_big_foot_ninja_resources_angle_keys_95
};

NJS_MDATA2 big_foot_ninja_resources_motion_7_tracks[20] = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_motion_7_tracks.inc"
    { big_foot_ninja_resources_motion_7_tracks_fields_0(big_foot_ninja_resources_float_keys_9, NULL) },
    { big_foot_ninja_resources_motion_7_tracks_fields_1(big_foot_ninja_resources_float_keys_10, big_foot_ninja_resources_angle_keys_81) },
    { big_foot_ninja_resources_motion_7_tracks_fields_2(NULL, NULL) },
    { big_foot_ninja_resources_motion_7_tracks_fields_3(NULL, NULL) },
    { big_foot_ninja_resources_motion_7_tracks_fields_4(big_foot_ninja_resources_float_keys_11, NULL) },
    { big_foot_ninja_resources_motion_7_tracks_fields_5(NULL, NULL) },
    { big_foot_ninja_resources_motion_7_tracks_fields_6(NULL, big_foot_ninja_resources_angle_keys_82) },
    { big_foot_ninja_resources_motion_7_tracks_fields_7(NULL, big_foot_ninja_resources_angle_keys_83) },
    { big_foot_ninja_resources_motion_7_tracks_fields_8(NULL, big_foot_ninja_resources_angle_keys_84) },
    { big_foot_ninja_resources_motion_7_tracks_fields_9(NULL, big_foot_ninja_resources_angle_keys_85) },
    { big_foot_ninja_resources_motion_7_tracks_fields_10(NULL, big_foot_ninja_resources_angle_keys_86) },
    { big_foot_ninja_resources_motion_7_tracks_fields_11(NULL, big_foot_ninja_resources_angle_keys_87) },
    { big_foot_ninja_resources_motion_7_tracks_fields_12(NULL, big_foot_ninja_resources_angle_keys_88) },
    { big_foot_ninja_resources_motion_7_tracks_fields_13(NULL, big_foot_ninja_resources_angle_keys_89) },
    { big_foot_ninja_resources_motion_7_tracks_fields_14(NULL, big_foot_ninja_resources_angle_keys_90) },
    { big_foot_ninja_resources_motion_7_tracks_fields_15(NULL, big_foot_ninja_resources_angle_keys_91) },
    { big_foot_ninja_resources_motion_7_tracks_fields_16(NULL, big_foot_ninja_resources_angle_keys_92) },
    { big_foot_ninja_resources_motion_7_tracks_fields_17(NULL, big_foot_ninja_resources_angle_keys_93) },
    { big_foot_ninja_resources_motion_7_tracks_fields_18(NULL, big_foot_ninja_resources_angle_keys_94) },
    { big_foot_ninja_resources_motion_7_tracks_fields_19(NULL, big_foot_ninja_resources_angle_keys_95) },
};

NJS_MOTION big_foot_ninja_resources_motion_7 = {
#include "assets/boss_bigfootD/big_foot_ninja_resources_motion_7.inc"
    big_foot_ninja_resources_motion_7_fields_0(big_foot_ninja_resources_motion_7_tracks)
};

NJS_MKEY_F big_foot_ninja_resources_float_keys_12[33] = {
ASSET_big_foot_ninja_resources_float_keys_12
};

NJS_MKEY_F big_foot_ninja_resources_float_keys_13[33] = {
ASSET_big_foot_ninja_resources_float_keys_13
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_96[28] = {
ASSET_big_foot_ninja_resources_angle_keys_96
};

NJS_MKEY_F big_foot_ninja_resources_float_keys_14[2] = {
ASSET_big_foot_ninja_resources_float_keys_14
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_97[31] = {
ASSET_big_foot_ninja_resources_angle_keys_97
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_98[32] = {
ASSET_big_foot_ninja_resources_angle_keys_98
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_99[33] = {
ASSET_big_foot_ninja_resources_angle_keys_99
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_100[32] = {
ASSET_big_foot_ninja_resources_angle_keys_100
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_101[18] = {
ASSET_big_foot_ninja_resources_angle_keys_101
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_102[18] = {
ASSET_big_foot_ninja_resources_angle_keys_102
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_103[18] = {
ASSET_big_foot_ninja_resources_angle_keys_103
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_104[18] = {
ASSET_big_foot_ninja_resources_angle_keys_104
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_105[18] = {
ASSET_big_foot_ninja_resources_angle_keys_105
};

NJS_MKEY_A big_foot_ninja_resources_angle_keys_106[18] = {
ASSET_big_foot_ninja_resources_angle_keys_106
};

NJS_MDATA2 big_foot_opening_motion_descriptor_motion_tracks[20] = {
#include "assets/boss_bigfootD/big_foot_opening_motion_descriptor_motion_tracks.inc"
    { big_foot_opening_motion_descriptor_motion_tracks_fields_0(big_foot_ninja_resources_float_keys_12, NULL) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_1(big_foot_ninja_resources_float_keys_13, big_foot_ninja_resources_angle_keys_96) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_2(NULL, NULL) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_3(NULL, NULL) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_4(big_foot_ninja_resources_float_keys_14, NULL) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_5(NULL, NULL) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_6(NULL, big_foot_ninja_resources_angle_keys_97) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_7(NULL, NULL) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_8(NULL, big_foot_ninja_resources_angle_keys_98) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_9(NULL, big_foot_ninja_resources_angle_keys_99) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_10(NULL, NULL) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_11(NULL, NULL) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_12(NULL, NULL) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_13(NULL, big_foot_ninja_resources_angle_keys_100) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_14(NULL, big_foot_ninja_resources_angle_keys_101) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_15(NULL, big_foot_ninja_resources_angle_keys_102) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_16(NULL, big_foot_ninja_resources_angle_keys_103) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_17(NULL, big_foot_ninja_resources_angle_keys_104) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_18(NULL, big_foot_ninja_resources_angle_keys_105) },
    { big_foot_opening_motion_descriptor_motion_tracks_fields_19(NULL, big_foot_ninja_resources_angle_keys_106) },
};

#include <samt/core.h>
#include <samt/ninja/njmotion.h>

extern NJS_MDATA2 big_foot_opening_motion_descriptor_motion_tracks[20];

NJS_MOTION big_foot_opening_motion_descriptor_motion = {
#include "assets/boss_bigfootD/big_foot_opening_motion_descriptor_motion.inc"
    big_foot_opening_motion_descriptor_motion_fields_0(big_foot_opening_motion_descriptor_motion_tracks)
};
