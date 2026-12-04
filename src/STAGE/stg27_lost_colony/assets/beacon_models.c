#include "assets/stg27D/beacon_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char lost_colony_miu128_cg007_label_4[13];
extern NJS_TEXNAME lost_colony_beacon_models_texture_names_1[1];
extern NJS_TEXLIST BeaconTexturesA;
extern NJS_POINT3 lost_colony_beacon_models_points_1[25];
extern Uint32 lost_colony_beacon_models_geometry_object_1_model_vertex_arrays_2_components[25];
extern NJS_TEX lost_colony_beacon_models_textures_1[50];
extern GJS_ARRAY lost_colony_beacon_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_beacon_models_geometry_materials_1[10];
extern Uint8 lost_colony_beacon_models_geometry_meshes_1_1_display_list[192];
extern GJS_MESHSET lost_colony_beacon_models_geometry_meshes_1[1];
extern GJS_MODEL lost_colony_beacon_models_geometry_object_1_model;
extern GJS_OBJECT lost_colony_beacon_models_geometry_object_1;
extern NJS_POINT3 lost_colony_beacon_models_points_2[32];
extern Uint32 lost_colony_beacon_models_geometry_model_2_vertex_arrays_2_components[32];
extern NJS_TEX lost_colony_beacon_models_textures_2[56];
extern GJS_ARRAY lost_colony_beacon_models_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_beacon_models_geometry_materials_2[10];
extern Uint8 lost_colony_beacon_models_geometry_meshes_2_1_display_list[256];
extern GJS_MESHSET lost_colony_beacon_models_geometry_meshes_2[1];
extern GJS_MODEL lost_colony_beacon_models_geometry_model_2;
extern GJS_OBJECT BeaconObjectA;
extern NJS_TEXNAME lost_colony_beacon_models_texture_names_2[1];
extern NJS_TEXLIST BeaconTexturesB;
extern NJS_POINT3 lost_colony_beacon_models_points_3[12];
extern Uint32 lost_colony_beacon_models_geometry_object_2_model_vertex_arrays_2_components[12];
extern NJS_TEX lost_colony_beacon_models_textures_3[24];
extern GJS_ARRAY lost_colony_beacon_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_beacon_models_geometry_materials_3[10];
extern Uint8 lost_colony_beacon_models_geometry_meshes_3_1_display_list[96];
extern GJS_MESHSET lost_colony_beacon_models_geometry_meshes_3[1];
extern GJS_MODEL lost_colony_beacon_models_geometry_object_2_model;
extern GJS_OBJECT lost_colony_beacon_models_geometry_object_2;
extern NJS_POINT3 lost_colony_beacon_models_points_4[16];
extern Uint32 lost_colony_beacon_models_geometry_model_4_vertex_arrays_2_components[16];
extern NJS_TEX lost_colony_beacon_models_textures_4[28];
extern GJS_ARRAY lost_colony_beacon_models_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_beacon_models_geometry_materials_4[10];
extern Uint8 lost_colony_beacon_models_geometry_meshes_4_1_display_list[160];
extern GJS_MESHSET lost_colony_beacon_models_geometry_meshes_4[1];
extern GJS_MODEL lost_colony_beacon_models_geometry_model_4;
extern GJS_OBJECT BeaconObjectB;

char lost_colony_miu128_cg007_label_4[13] __attribute__((aligned(4))) = "miu128_cg007";

NJS_TEXNAME lost_colony_beacon_models_texture_names_1[1] = {
#include "assets/stg27D/lost_colony_beacon_models_texture_names_1.inc"
    { lost_colony_beacon_models_texture_names_1_fields_0(lost_colony_miu128_cg007_label_4) },
};

NJS_TEXLIST BeaconTexturesA = {
#include "assets/stg27D/BeaconTexturesA.inc"
    BeaconTexturesA_fields_0(lost_colony_beacon_models_texture_names_1)
};

NJS_POINT3 lost_colony_beacon_models_points_1[25] = {
ASSET_lost_colony_beacon_models_points_1
};

Uint32 lost_colony_beacon_models_geometry_object_1_model_vertex_arrays_2_components[25] = {
ASSET_lost_colony_beacon_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX lost_colony_beacon_models_textures_1[50] = {
ASSET_lost_colony_beacon_models_textures_1
};

GJS_ARRAY lost_colony_beacon_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg27D/lost/colony_beacon_models_geometry_object_1_model_vertex_arrays.inc"
    colony_beacon_models_geometry_object_1_model_vertex_arrays_fields_0(lost_colony_beacon_models_points_1, lost_colony_beacon_models_geometry_object_1_model_vertex_arrays_2_components, lost_colony_beacon_models_textures_1),
};

GJS_MATERIAL lost_colony_beacon_models_geometry_materials_1[10] = {
ASSET_lost_colony_beacon_models_geometry_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 lost_colony_beacon_models_geometry_meshes_1_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_lost_colony_beacon_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET lost_colony_beacon_models_geometry_meshes_1[1] = {
#include "assets/stg27D/lost_colony_beacon_models_geometry_meshes_1.inc"
    { lost_colony_beacon_models_geometry_meshes_1_fields_0(lost_colony_beacon_models_geometry_materials_1, lost_colony_beacon_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL lost_colony_beacon_models_geometry_object_1_model = {
#include "assets/stg27D/lost_colony_beacon_models_geometry_object_1_model.inc"
    lost_colony_beacon_models_geometry_object_1_model_fields_0(lost_colony_beacon_models_geometry_object_1_model_vertex_arrays, NULL, lost_colony_beacon_models_geometry_meshes_1, NULL)
};

GJS_OBJECT lost_colony_beacon_models_geometry_object_1 = {
#include "assets/stg27D/lost_colony_beacon_models_geometry_object_1.inc"
    lost_colony_beacon_models_geometry_object_1_fields_0(&lost_colony_beacon_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 lost_colony_beacon_models_points_2[32] = {
ASSET_lost_colony_beacon_models_points_2
};

Uint32 lost_colony_beacon_models_geometry_model_2_vertex_arrays_2_components[32] = {
ASSET_lost_colony_beacon_models_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX lost_colony_beacon_models_textures_2[56] = {
ASSET_lost_colony_beacon_models_textures_2
};

GJS_ARRAY lost_colony_beacon_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony_beacon_models_geometry_model_2_vertex_arrays.inc"
    { lost_colony_beacon_models_geometry_model_2_vertex_arrays_fields_0(lost_colony_beacon_models_points_2) },
    { lost_colony_beacon_models_geometry_model_2_vertex_arrays_fields_1(lost_colony_beacon_models_geometry_model_2_vertex_arrays_2_components) },
    { lost_colony_beacon_models_geometry_model_2_vertex_arrays_fields_2(lost_colony_beacon_models_textures_2) },
    { lost_colony_beacon_models_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_beacon_models_geometry_materials_2[10] = {
ASSET_lost_colony_beacon_models_geometry_materials_2
};

Uint8 lost_colony_beacon_models_geometry_meshes_2_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_lost_colony_beacon_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET lost_colony_beacon_models_geometry_meshes_2[1] = {
#include "assets/stg27D/lost_colony_beacon_models_geometry_meshes_2.inc"
    { lost_colony_beacon_models_geometry_meshes_2_fields_0(lost_colony_beacon_models_geometry_materials_2, lost_colony_beacon_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL lost_colony_beacon_models_geometry_model_2 = {
#include "assets/stg27D/lost_colony_beacon_models_geometry_model_2.inc"
    lost_colony_beacon_models_geometry_model_2_fields_0(lost_colony_beacon_models_geometry_model_2_vertex_arrays, NULL, lost_colony_beacon_models_geometry_meshes_2, NULL)
};

GJS_OBJECT BeaconObjectA = {
#include "assets/stg27D/BeaconObjectA.inc"
    BeaconObjectA_fields_0(&lost_colony_beacon_models_geometry_model_2, &lost_colony_beacon_models_geometry_object_1, NULL)
};

NJS_TEXNAME lost_colony_beacon_models_texture_names_2[1] = {
#include "assets/stg27D/lost_colony_beacon_models_texture_names_2.inc"
    { lost_colony_beacon_models_texture_names_2_fields_0(lost_colony_miu128_cg007_label_4) },
};

NJS_TEXLIST BeaconTexturesB = {
#include "assets/stg27D/BeaconTexturesB.inc"
    BeaconTexturesB_fields_0(lost_colony_beacon_models_texture_names_2)
};

NJS_POINT3 lost_colony_beacon_models_points_3[12] = {
ASSET_lost_colony_beacon_models_points_3
};

Uint32 lost_colony_beacon_models_geometry_object_2_model_vertex_arrays_2_components[12] = {
ASSET_lost_colony_beacon_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX lost_colony_beacon_models_textures_3[24] = {
ASSET_lost_colony_beacon_models_textures_3
};

GJS_ARRAY lost_colony_beacon_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg27D/lost/colony_beacon_models_geometry_object_2_model_vertex_arrays.inc"
    colony_beacon_models_geometry_object_2_model_vertex_arrays_fields_0(lost_colony_beacon_models_points_3, lost_colony_beacon_models_geometry_object_2_model_vertex_arrays_2_components, lost_colony_beacon_models_textures_3),
};

GJS_MATERIAL lost_colony_beacon_models_geometry_materials_3[10] = {
ASSET_lost_colony_beacon_models_geometry_materials_3
};

Uint8 lost_colony_beacon_models_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_beacon_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET lost_colony_beacon_models_geometry_meshes_3[1] = {
#include "assets/stg27D/lost_colony_beacon_models_geometry_meshes_3.inc"
    { lost_colony_beacon_models_geometry_meshes_3_fields_0(lost_colony_beacon_models_geometry_materials_3, lost_colony_beacon_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL lost_colony_beacon_models_geometry_object_2_model = {
#include "assets/stg27D/lost_colony_beacon_models_geometry_object_2_model.inc"
    lost_colony_beacon_models_geometry_object_2_model_fields_0(lost_colony_beacon_models_geometry_object_2_model_vertex_arrays, NULL, lost_colony_beacon_models_geometry_meshes_3, NULL)
};

GJS_OBJECT lost_colony_beacon_models_geometry_object_2 = {
#include "assets/stg27D/lost_colony_beacon_models_geometry_object_2.inc"
    lost_colony_beacon_models_geometry_object_2_fields_0(&lost_colony_beacon_models_geometry_object_2_model, NULL, NULL)
};

NJS_POINT3 lost_colony_beacon_models_points_4[16] = {
ASSET_lost_colony_beacon_models_points_4
};

Uint32 lost_colony_beacon_models_geometry_model_4_vertex_arrays_2_components[16] = {
ASSET_lost_colony_beacon_models_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX lost_colony_beacon_models_textures_4[28] = {
ASSET_lost_colony_beacon_models_textures_4
};

GJS_ARRAY lost_colony_beacon_models_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony_beacon_models_geometry_model_4_vertex_arrays.inc"
    { lost_colony_beacon_models_geometry_model_4_vertex_arrays_fields_0(lost_colony_beacon_models_points_4) },
    { lost_colony_beacon_models_geometry_model_4_vertex_arrays_fields_1(lost_colony_beacon_models_geometry_model_4_vertex_arrays_2_components) },
    { lost_colony_beacon_models_geometry_model_4_vertex_arrays_fields_2(lost_colony_beacon_models_textures_4) },
    { lost_colony_beacon_models_geometry_model_4_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_beacon_models_geometry_materials_4[10] = {
ASSET_lost_colony_beacon_models_geometry_materials_4
};

Uint8 lost_colony_beacon_models_geometry_meshes_4_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_beacon_models_geometry_meshes_4_1_display_list
};

GJS_MESHSET lost_colony_beacon_models_geometry_meshes_4[1] = {
#include "assets/stg27D/lost_colony_beacon_models_geometry_meshes_4.inc"
    { lost_colony_beacon_models_geometry_meshes_4_fields_0(lost_colony_beacon_models_geometry_materials_4, lost_colony_beacon_models_geometry_meshes_4_1_display_list) },
};

GJS_MODEL lost_colony_beacon_models_geometry_model_4 = {
#include "assets/stg27D/lost_colony_beacon_models_geometry_model_4.inc"
    lost_colony_beacon_models_geometry_model_4_fields_0(lost_colony_beacon_models_geometry_model_4_vertex_arrays, NULL, lost_colony_beacon_models_geometry_meshes_4, NULL)
};

GJS_OBJECT BeaconObjectB = {
#include "assets/stg27D/BeaconObjectB.inc"
    BeaconObjectB_fields_0(&lost_colony_beacon_models_geometry_model_4, &lost_colony_beacon_models_geometry_object_2, NULL)
};

NJS_TEXLIST *lost_colony_beacon_models_texture_lists[3] = {
#include "assets/stg27D/lost_colony_beacon_models_texture_lists.inc"
    lost_colony_beacon_models_texture_lists_fields_0(&BeaconTexturesA, &BeaconTexturesB),
};

#include "assets/stg43D/keyframe_motion.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_MKEY_F shared_keyframe_motion_float_keys_1[16];
extern NJS_MKEY_F shared_keyframe_motion_float_keys_2[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_1[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_2[16];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_3[16];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_4[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_5[16];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_6[16];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_7[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_8[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_9[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_10[16];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_11[12];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_12[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_13[16];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_14[16];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_15[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_16[16];
extern NJS_MDATA2 shared_keyframe_motion_motion_tracks_copy[33];
extern NJS_MOTION shared_keyframe_motion_motions_copy;

NJS_MKEY_F shared_keyframe_motion_float_keys_1[16] = {
ASSET_shared_keyframe_motion_float_keys_1
};

NJS_MKEY_F shared_keyframe_motion_float_keys_2[2] = {
ASSET_shared_keyframe_motion_float_keys_2
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_1[2] = {
ASSET_shared_keyframe_motion_angle_keys_1
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_2[16] = {
ASSET_shared_keyframe_motion_angle_keys_2
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_3[16] = {
ASSET_shared_keyframe_motion_angle_keys_3
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_4[2] = {
ASSET_shared_keyframe_motion_angle_keys_4
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_5[16] = {
ASSET_shared_keyframe_motion_angle_keys_5
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_6[16] = {
ASSET_shared_keyframe_motion_angle_keys_6
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_7[2] = {
ASSET_shared_keyframe_motion_angle_keys_7
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_8[2] = {
ASSET_shared_keyframe_motion_angle_keys_8
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_9[2] = {
ASSET_shared_keyframe_motion_angle_keys_9
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_10[16] = {
ASSET_shared_keyframe_motion_angle_keys_10
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_11[12] = {
ASSET_shared_keyframe_motion_angle_keys_11
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_12[2] = {
ASSET_shared_keyframe_motion_angle_keys_12
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_13[16] = {
ASSET_shared_keyframe_motion_angle_keys_13
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_14[16] = {
ASSET_shared_keyframe_motion_angle_keys_14
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_15[2] = {
ASSET_shared_keyframe_motion_angle_keys_15
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_16[16] = {
ASSET_shared_keyframe_motion_angle_keys_16
};

NJS_MDATA2 shared_keyframe_motion_motion_tracks_copy[33] = {
#include "assets/stg27D/shared_keyframe_motion_motion_tracks_copy.inc"
    shared_keyframe_motion_motion_tracks_copy_fields_0(shared_keyframe_motion_float_keys_1, shared_keyframe_motion_float_keys_2, shared_keyframe_motion_angle_keys_1, shared_keyframe_motion_angle_keys_2, shared_keyframe_motion_angle_keys_3, shared_keyframe_motion_angle_keys_4, shared_keyframe_motion_angle_keys_5, shared_keyframe_motion_angle_keys_6, shared_keyframe_motion_angle_keys_7, shared_keyframe_motion_angle_keys_8, shared_keyframe_motion_angle_keys_9, shared_keyframe_motion_angle_keys_10, shared_keyframe_motion_angle_keys_11, shared_keyframe_motion_angle_keys_12, shared_keyframe_motion_angle_keys_13, shared_keyframe_motion_angle_keys_14, shared_keyframe_motion_angle_keys_15, shared_keyframe_motion_angle_keys_16)
};

NJS_MOTION shared_keyframe_motion_motions_copy = {
#include "assets/stg27D/shared_keyframe_motion_motions_copy.inc"
    shared_keyframe_motion_motions_copy_fields_0(shared_keyframe_motion_motion_tracks_copy)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "samt/sonic/player_resource_records.h"

extern NJS_MOTION shared_keyframe_motion_motions_copy;

playermot lost_colony_player_motion_shutdown_table[2] = {
#include "assets/stg27D/lost_colony_player_motion_shutdown_table.inc"
    { lost_colony_player_motion_shutdown_table_fields_0(&shared_keyframe_motion_motions_copy) },
    { lost_colony_player_motion_shutdown_table_fields_1(NULL) },
};

char lost_colony_bombfire_text_1[9] __attribute__((aligned(8))) = "bombfire";

char lost_colony_itemp_10ring_label_1[13] __attribute__((aligned(4))) = "itemp_10ring";

char lost_colony_itemp_1up_label[10] __attribute__((aligned(4))) = "itemp_1up";

char lost_colony_itemp_1up2_label[11] __attribute__((aligned(4))) = "itemp_1up2";

char lost_colony_itemp_1up3_label[11] __attribute__((aligned(4))) = "itemp_1up3";

char lost_colony_itemp_1up4_label[11] __attribute__((aligned(4))) = "itemp_1up4";

char lost_colony_itemp_1up5_label[11] __attribute__((aligned(4))) = "itemp_1up5";

#include <sa2b_types.h>
#include <samt/sonic/path.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv


extern char lost_colony_bombfire_text_1[9];
extern char lost_colony_itemp_10ring_label_1[13];
extern char lost_colony_itemp_1up_label[10];
extern char lost_colony_itemp_1up2_label[11];
extern char lost_colony_itemp_1up3_label[11];
extern char lost_colony_itemp_1up4_label[11];
extern char lost_colony_itemp_1up5_label[11];
extern char lost_colony_itemp_1up6_label[11];
extern char lost_colony_itemp_20ring_label[13];
extern char lost_colony_itemp_5ring_label[12];
extern char lost_colony_itemp_barrier_text[14];
extern char lost_colony_itemp_bomb_text[11];
extern char lost_colony_itemp_life_text[11];
extern char lost_colony_itemp_magnet_text[13];
extern char lost_colony_itemp_randomring_text[17];
extern char lost_colony_itemp_speed_text[12];
extern char lost_colony_itemp_super_text[12];
extern char lost_colony_kyotu32_marukage_label[17];
extern char lost_colony_kyotu64_marukage_label[17];
extern char lost_colony_sikake_01_128_label_1[14];
extern char lost_colony_sikake_02_128_label_1[14];
extern char lost_colony_sikake_03_64_label_1[13];
extern char lost_colony_sikake_04_64_label_1[13];
extern char lost_colony_sikake_05_64_label_1[13];
extern char lost_colony_sikake_06_64_label_1[13];
extern char lost_colony_sikake_07_64_label[13];
extern char lost_colony_sikake_08_64_label_1[13];
extern char lost_colony_sikake_09_32_label[13];
extern char lost_colony_sikake_10_128_label_1[14];
extern char lost_colony_sikake_11_64_label_1[13];
extern char lost_colony_sikake_12_64_label_1[13];
extern char lost_colony_sikake_13_64_label_1[13];
extern char lost_colony_sikake_14_32_label_1[13];
extern char lost_colony_sikake_15_64_label_1[13];
extern char lost_colony_sikake_16_64_label_1[13];
extern char lost_colony_sikake_17_64_label_1[13];
extern char lost_colony_sikake_18_128_label_1[14];
extern char lost_colony_sikake_19_128_label_1[14];
extern char lost_colony_sikake_20_128_label_1[14];
extern char lost_colony_sikake_21_128_label_1[14];
extern char lost_colony_sikake_22_64_label_1[13];
extern char lost_colony_sikake_23_64_label[13];
extern char lost_colony_sikake_24_64_label_1[13];
extern char lost_colony_sikake_25_64_label[13];
extern char lost_colony_sikake_26_64_label_1[13];
extern char lost_colony_sikake_27_64_label_1[13];
extern char lost_colony_sikake_28_64_label_1[13];
extern char lost_colony_sikake_29_64_label[13];
extern char lost_colony_sikake_30_64_label[13];
extern char lost_colony_sikake_31_128_label_1[14];
extern char lost_colony_sikake_32_64_label_1[13];
extern char lost_colony_sikake_33_128_label_1[14];
extern char lost_colony_sikake_34_64_label_1[13];
extern char lost_colony_sikake_35_32_label_1[13];
extern char lost_colony_sikake_36_32_label[13];
extern char lost_colony_sikake_37_32_label_1[13];
extern char lost_colony_sikake_38_128_label[14];
extern char lost_colony_sikake_39_128_label[14];
extern char lost_colony_sikake_40_64_label[13];
extern char lost_colony_sikake_41_32_label_1[13];
extern char lost_colony_sikake_42_32_label[13];
extern char lost_colony_sikake_43_32_label_1[13];
extern char lost_colony_sikake_44_32_label_1[13];
extern char lost_colony_sikake_45_64_label_1[13];
extern char lost_colony_sikake_46_128_label[14];
extern char lost_colony_sikake_47_128_label[14];
extern char lost_colony_sikake_48_64_label_1[13];
extern char lost_colony_sikake_49_64_label_1[13];
extern char lost_colony_sikake_50_64_label[13];
extern char lost_colony_sikake_51_64_label[13];
extern char lost_colony_sikake_52_32_label[13];
extern char lost_colony_thhikari01_label_1[11];
extern char lost_colony_thhikari02_label_1[11];
extern char lost_colony_thhikari03_label_1[11];
extern char lost_colony_thhikari04_label_1[11];
extern char lost_colony_thhikari05_label_1[11];
extern char lost_colony_thhikari06_label_1[11];
extern char lost_colony_thhikari07_label_1[11];
extern char lost_colony_thhikari08_label_1[11];
extern char lost_colony_thtsubu01_label_1[10];
extern char lost_colony_thtsubu02_label_1[10];
extern char lost_colony_thtsubu03_label_1[10];
extern char lost_colony_thtsubu04_label_1[10];
extern char lost_colony_thtsubu05_label_1[10];
extern char lost_colony_thtsubu06_label_1[10];
extern char lost_colony_thtsubu07_label_1[10];
extern char lost_colony_thtsubu08_label_1[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char lost_colony_barria_n01_label[11];
extern char lost_colony_barria_n02_label[11];
extern char lost_colony_barria_n03_label[11];
extern char lost_colony_barria_n04_label[11];
extern char lost_colony_barria_n05_label[11];
extern char lost_colony_barria_n06_label[11];
extern char lost_colony_barria_n07_label[11];
extern char lost_colony_barria_n08_label[11];
extern char lost_colony_barria_t01_label[11];
extern char lost_colony_barria_t02_label[11];
extern char lost_colony_barria_t03_label[11];
extern char lost_colony_barria_t04_label[11];
extern char lost_colony_barria_t05_label[11];
extern char lost_colony_barria_t06_label[11];
extern char lost_colony_barria_t07_label[11];
extern char lost_colony_barria_t08_label[11];
extern char lost_colony_barria_t09_label[11];
extern char lost_colony_barria_t10_label[11];
extern char lost_colony_barria_t11_label[11];
extern char lost_colony_bomb01_label[7];
extern char lost_colony_bomb02_label[7];
extern char lost_colony_bomb03_label[7];
extern char lost_colony_bomb04_label[7];
extern char lost_colony_bomb05_label[7];
extern char lost_colony_bomb06_label[7];
extern char lost_colony_bomb07_label[7];
extern char lost_colony_bomb08_label[7];
extern char lost_colony_bomb09_label[7];
extern char lost_colony_bomb10_label[7];
extern char lost_colony_bomb11_label[7];
extern char lost_colony_bomb12_label[7];
extern char lost_colony_bomb13_label[7];
extern char lost_colony_bomb14_label[7];
extern char lost_colony_bomb15_label[7];
extern char lost_colony_bomb16_label[7];
extern char lost_colony_bubble_text[7];
extern char lost_colony_dust01_label_1[7];
extern char lost_colony_dust02_label_1[7];
extern char lost_colony_dust03_label_1[7];
extern char lost_colony_dust04_label_1[7];
extern char lost_colony_dust05_label_1[7];
extern char lost_colony_dust06_label_1[7];
extern char lost_colony_dust07_label_1[7];
extern char lost_colony_dust08_label_1[7];
extern char lost_colony_exp01_label_1[6];
extern char lost_colony_exp02_label_1[6];
extern char lost_colony_exp03_label_1[6];
extern char lost_colony_exp04_label_1[6];
extern char lost_colony_exp05_label_1[6];
extern char lost_colony_exp06_label_1[6];
extern char lost_colony_exp07_label_1[6];
extern char lost_colony_exp08_label_1[6];
extern char lost_colony_flame01_label_1[8];
extern char lost_colony_flame02_label_1[8];
extern char lost_colony_flame03_label_1[8];
extern char lost_colony_flame04_label_1[8];
extern char lost_colony_flame05_label_1[8];
extern char lost_colony_flame06_label_1[8];
extern char lost_colony_flame07_label_1[8];
extern char lost_colony_flame08_label_1[8];
extern char lost_colony_flame09_label_1[8];
extern char lost_colony_flame10_label_1[8];
extern char lost_colony_kiran01_label_1[8];
extern char lost_colony_kiran02_label_1[8];
extern char lost_colony_kiran03_label_1[8];
extern char lost_colony_kiran04_label_1[8];
extern char lost_colony_lens01_label[7];
extern char lost_colony_lens02_label[7];
extern char lost_colony_lens03_label[7];
extern char lost_colony_lens04_label[7];
extern char lost_colony_lens05_label[7];
extern char lost_colony_lens06_label[7];
extern char lost_colony_lens07_label[7];
extern char lost_colony_muteki01_label[9];
extern char lost_colony_muteki02_label[9];
extern char lost_colony_muteki03_label[9];
extern char lost_colony_muteki04_label[9];
extern char lost_colony_muteki05_label[9];
extern char lost_colony_muteki06_label[9];
extern char lost_colony_muteki07_label[9];
extern char lost_colony_muteki08_label[9];
extern char lost_colony_mutekiball_text[11];
extern char lost_colony_p_exp_text[6];
extern char lost_colony_pan_jetb01_label[11];
extern char lost_colony_pan_jetb02_label[11];
extern char lost_colony_pan_jetb03_label[11];
extern char lost_colony_panlight_text[9];
extern char lost_colony_ring01_label_1[7];
extern char lost_colony_ring02_label_1[7];
extern char lost_colony_ring03_label_1[7];
extern char lost_colony_ring04_label_1[7];
extern char lost_colony_ring05_label_1[7];
extern char lost_colony_ring06_label_1[7];
extern char lost_colony_ring07_label_1[7];
extern char lost_colony_ring08_label_1[7];
extern char lost_colony_roketthrust01_label_1[14];
extern char lost_colony_roketthrust02_label_1[14];
extern char lost_colony_roketthrust03_label_1[14];
extern char lost_colony_roketthrust04_label_1[14];
extern char lost_colony_roketthrust05_label_1[14];
extern char lost_colony_roketthrust06_label_1[14];
extern char lost_colony_roketthrust07_label_1[14];
extern char lost_colony_roketthrust08_label_1[14];
extern char lost_colony_snowp01_label_1[8];
extern char lost_colony_snowp02_label_1[8];
extern char lost_colony_snowp03_label_1[8];
extern char lost_colony_snowp04_label_1[8];
extern char lost_colony_snowp05_label_1[8];
extern char lost_colony_snowp06_label_1[8];
extern char lost_colony_snowp07_label_1[8];
extern char lost_colony_snowp08_label_1[8];
extern char lost_colony_splash_a01_label_1[11];
extern char lost_colony_splash_a02_label_1[11];
extern char lost_colony_splash_a03_label_1[11];
extern char lost_colony_splash_a04_label_1[11];
extern char lost_colony_splash_a05_label_1[11];
extern char lost_colony_splash_a06_label_1[11];
extern char lost_colony_splash_a07_label_1[11];
extern char lost_colony_splash_a08_label_1[11];
extern char lost_colony_tsuchi_yama_text_1[12];
extern char lost_colony_watercolumn01_label[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char lost_colony_miu128_cg004_label_1[13];
extern char lost_colony_miu256_cg005_label_1[13];
extern char lost_colony_miu256_cg006_label_2[13];
extern char lost_colony_miu32_cg001_label_1[12];
extern char lost_colony_miu32_ee001_label_3[12];
extern char lost_colony_miu64_cg003_label_3[12];
extern char lost_colony_miu64_cg006_label_4[12];
extern char lost_colony_miu64_cg007_label_5[12];
extern char lost_colony_miu64_cg014_label_2[12];
extern char lost_colony_miu64_cg019_label_1[12];
extern char lost_colony_miu64_cg020_label_5[12];
extern char lost_colony_miu64_cg021_label_2[12];
extern char lost_colony_miu64_ee001_label_3[12];
extern char lost_colony_miu64_ee002_label_2[12];
extern char lost_colony_miu64_ee003_label_2[12];
extern char lost_colony_miu64_ee004_label_2[12];
extern char lost_colony_tx_spark001_label[12];
extern char lost_colony_tx_spark002_label[12];
extern char lost_colony_tx_spark003_label[12];
extern char lost_colony_tx_spark004_label[12];
extern char lost_colony_tx_spark005_label[12];
extern char lost_colony_tx_spark006_label[12];
extern char lost_colony_tx_spark007_label[12];
extern char lost_colony_tx_spark008_label[12];
extern char lost_colony_tx_spark009_label[12];
extern char lost_colony_tx_spark010_label[12];
extern char lost_colony_tx_spark011_label[12];
extern char lost_colony_tx_spark012_label[12];
extern NJS_TEXNAME ObjtexStg27TextureNames[28];
extern NJS_TEXLIST ObjtexStg27Textures;

char lost_colony_itemp_1up6_label[11] __attribute__((aligned(4))) = "itemp_1up6";

char lost_colony_itemp_20ring_label[13] __attribute__((aligned(4))) = "itemp_20ring";

char lost_colony_itemp_5ring_label[12] __attribute__((aligned(4))) = "itemp_5ring";

char lost_colony_itemp_barrier_text[14] __attribute__((aligned(4))) = "itemp_barrier";

char lost_colony_itemp_bomb_text[11] __attribute__((aligned(4))) = "itemp_bomb";

char lost_colony_itemp_life_text[11] __attribute__((aligned(4))) = "itemp_life";

char lost_colony_itemp_magnet_text[13] __attribute__((aligned(4))) = "itemp_magnet";

char lost_colony_itemp_randomring_text[17] __attribute__((aligned(4))) = "itemp_randomring";

char lost_colony_itemp_speed_text[12] __attribute__((aligned(4))) = "itemp_speed";

char lost_colony_itemp_super_text[12] __attribute__((aligned(4))) = "itemp_super";

char lost_colony_kyotu32_marukage_label[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char lost_colony_kyotu64_marukage_label[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char lost_colony_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char lost_colony_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char lost_colony_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char lost_colony_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char lost_colony_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char lost_colony_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char lost_colony_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";

char lost_colony_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char lost_colony_sikake_09_32_label[13] __attribute__((aligned(4))) = "sikake_09_32";

char lost_colony_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char lost_colony_sikake_11_64_label_1[13] __attribute__((aligned(4))) = "sikake_11_64";

char lost_colony_sikake_12_64_label_1[13] __attribute__((aligned(4))) = "sikake_12_64";

char lost_colony_sikake_13_64_label_1[13] __attribute__((aligned(4))) = "sikake_13_64";

char lost_colony_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char lost_colony_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char lost_colony_sikake_16_64_label_1[13] __attribute__((aligned(4))) = "sikake_16_64";

char lost_colony_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char lost_colony_sikake_18_128_label_1[14] __attribute__((aligned(4))) = "sikake_18_128";

char lost_colony_sikake_19_128_label_1[14] __attribute__((aligned(4))) = "sikake_19_128";

char lost_colony_sikake_20_128_label_1[14] __attribute__((aligned(4))) = "sikake_20_128";

char lost_colony_sikake_21_128_label_1[14] __attribute__((aligned(4))) = "sikake_21_128";

char lost_colony_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char lost_colony_sikake_23_64_label[13] __attribute__((aligned(4))) = "sikake_23_64";

char lost_colony_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char lost_colony_sikake_25_64_label[13] __attribute__((aligned(4))) = "sikake_25_64";

char lost_colony_sikake_26_64_label_1[13] __attribute__((aligned(4))) = "sikake_26_64";

char lost_colony_sikake_27_64_label_1[13] __attribute__((aligned(4))) = "sikake_27_64";

char lost_colony_sikake_28_64_label_1[13] __attribute__((aligned(4))) = "sikake_28_64";

char lost_colony_sikake_29_64_label[13] __attribute__((aligned(4))) = "sikake_29_64";

char lost_colony_sikake_30_64_label[13] __attribute__((aligned(4))) = "sikake_30_64";

char lost_colony_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char lost_colony_sikake_32_64_label_1[13] __attribute__((aligned(4))) = "sikake_32_64";

char lost_colony_sikake_33_128_label_1[14] __attribute__((aligned(4))) = "sikake_33_128";

char lost_colony_sikake_34_64_label_1[13] __attribute__((aligned(4))) = "sikake_34_64";

char lost_colony_sikake_35_32_label_1[13] __attribute__((aligned(4))) = "sikake_35_32";

char lost_colony_sikake_36_32_label[13] __attribute__((aligned(4))) = "sikake_36_32";

char lost_colony_sikake_37_32_label_1[13] __attribute__((aligned(4))) = "sikake_37_32";

char lost_colony_sikake_38_128_label[14] __attribute__((aligned(4))) = "sikake_38_128";

char lost_colony_sikake_39_128_label[14] __attribute__((aligned(4))) = "sikake_39_128";

char lost_colony_sikake_40_64_label[13] __attribute__((aligned(4))) = "sikake_40_64";

char lost_colony_sikake_41_32_label_1[13] __attribute__((aligned(4))) = "sikake_41_32";

char lost_colony_sikake_42_32_label[13] __attribute__((aligned(4))) = "sikake_42_32";

char lost_colony_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char lost_colony_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char lost_colony_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char lost_colony_sikake_46_128_label[14] __attribute__((aligned(4))) = "sikake_46_128";

char lost_colony_sikake_47_128_label[14] __attribute__((aligned(4))) = "sikake_47_128";

char lost_colony_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char lost_colony_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char lost_colony_sikake_50_64_label[13] __attribute__((aligned(4))) = "sikake_50_64";

char lost_colony_sikake_51_64_label[13] __attribute__((aligned(4))) = "sikake_51_64";

char lost_colony_sikake_52_32_label[13] __attribute__((aligned(4))) = "sikake_52_32";

char lost_colony_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char lost_colony_thhikari02_label_1[11] __attribute__((aligned(4))) = "thhikari02";

char lost_colony_thhikari03_label_1[11] __attribute__((aligned(4))) = "thhikari03";

char lost_colony_thhikari04_label_1[11] __attribute__((aligned(4))) = "thhikari04";

char lost_colony_thhikari05_label_1[11] __attribute__((aligned(4))) = "thhikari05";

char lost_colony_thhikari06_label_1[11] __attribute__((aligned(4))) = "thhikari06";

char lost_colony_thhikari07_label_1[11] __attribute__((aligned(4))) = "thhikari07";

char lost_colony_thhikari08_label_1[11] __attribute__((aligned(4))) = "thhikari08";

char lost_colony_thtsubu01_label_1[10] __attribute__((aligned(4))) = "thtsubu01";

char lost_colony_thtsubu02_label_1[10] __attribute__((aligned(4))) = "thtsubu02";

char lost_colony_thtsubu03_label_1[10] __attribute__((aligned(4))) = "thtsubu03";

char lost_colony_thtsubu04_label_1[10] __attribute__((aligned(4))) = "thtsubu04";

char lost_colony_thtsubu05_label_1[10] __attribute__((aligned(4))) = "thtsubu05";

char lost_colony_thtsubu06_label_1[10] __attribute__((aligned(4))) = "thtsubu06";

char lost_colony_thtsubu07_label_1[10] __attribute__((aligned(4))) = "thtsubu07";

char lost_colony_thtsubu08_label_1[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/stg27D/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(lost_colony_bombfire_text_1) },
    { ObjtexCommonTextureNames_fields_1(lost_colony_itemp_10ring_label_1) },
    { ObjtexCommonTextureNames_fields_2(lost_colony_itemp_1up_label) },
    { ObjtexCommonTextureNames_fields_3(lost_colony_itemp_1up2_label) },
    { ObjtexCommonTextureNames_fields_4(lost_colony_itemp_1up3_label) },
    { ObjtexCommonTextureNames_fields_5(lost_colony_itemp_1up4_label) },
    { ObjtexCommonTextureNames_fields_6(lost_colony_itemp_1up5_label) },
    { ObjtexCommonTextureNames_fields_7(lost_colony_itemp_1up6_label) },
    { ObjtexCommonTextureNames_fields_8(lost_colony_itemp_20ring_label) },
    { ObjtexCommonTextureNames_fields_9(lost_colony_itemp_5ring_label) },
    { ObjtexCommonTextureNames_fields_10(lost_colony_itemp_barrier_text) },
    { ObjtexCommonTextureNames_fields_11(lost_colony_itemp_bomb_text) },
    { ObjtexCommonTextureNames_fields_12(lost_colony_itemp_life_text) },
    { ObjtexCommonTextureNames_fields_13(lost_colony_itemp_magnet_text) },
    { ObjtexCommonTextureNames_fields_14(lost_colony_itemp_randomring_text) },
    { ObjtexCommonTextureNames_fields_15(lost_colony_itemp_speed_text) },
    { ObjtexCommonTextureNames_fields_16(lost_colony_itemp_super_text) },
    { ObjtexCommonTextureNames_fields_17(lost_colony_kyotu32_marukage_label) },
    { ObjtexCommonTextureNames_fields_18(lost_colony_kyotu64_marukage_label) },
    { ObjtexCommonTextureNames_fields_19(lost_colony_sikake_01_128_label_1) },
    { ObjtexCommonTextureNames_fields_20(lost_colony_sikake_02_128_label_1) },
    { ObjtexCommonTextureNames_fields_21(lost_colony_sikake_03_64_label_1) },
    { ObjtexCommonTextureNames_fields_22(lost_colony_sikake_04_64_label_1) },
    { ObjtexCommonTextureNames_fields_23(lost_colony_sikake_05_64_label_1) },
    { ObjtexCommonTextureNames_fields_24(lost_colony_sikake_06_64_label_1) },
    { ObjtexCommonTextureNames_fields_25(lost_colony_sikake_07_64_label) },
    { ObjtexCommonTextureNames_fields_26(lost_colony_sikake_08_64_label_1) },
    { ObjtexCommonTextureNames_fields_27(lost_colony_sikake_09_32_label) },
    { ObjtexCommonTextureNames_fields_28(lost_colony_sikake_10_128_label_1) },
    { ObjtexCommonTextureNames_fields_29(lost_colony_sikake_11_64_label_1) },
    { ObjtexCommonTextureNames_fields_30(lost_colony_sikake_12_64_label_1) },
    { ObjtexCommonTextureNames_fields_31(lost_colony_sikake_13_64_label_1) },
    { ObjtexCommonTextureNames_fields_32(lost_colony_sikake_14_32_label_1) },
    { ObjtexCommonTextureNames_fields_33(lost_colony_sikake_15_64_label_1) },
    { ObjtexCommonTextureNames_fields_34(lost_colony_sikake_16_64_label_1) },
    { ObjtexCommonTextureNames_fields_35(lost_colony_sikake_17_64_label_1) },
    { ObjtexCommonTextureNames_fields_36(lost_colony_sikake_18_128_label_1) },
    { ObjtexCommonTextureNames_fields_37(lost_colony_sikake_19_128_label_1) },
    { ObjtexCommonTextureNames_fields_38(lost_colony_sikake_20_128_label_1) },
    { ObjtexCommonTextureNames_fields_39(lost_colony_sikake_21_128_label_1) },
    { ObjtexCommonTextureNames_fields_40(lost_colony_sikake_22_64_label_1) },
    { ObjtexCommonTextureNames_fields_41(lost_colony_sikake_23_64_label) },
    { ObjtexCommonTextureNames_fields_42(lost_colony_sikake_24_64_label_1) },
    { ObjtexCommonTextureNames_fields_43(lost_colony_sikake_25_64_label) },
    { ObjtexCommonTextureNames_fields_44(lost_colony_sikake_26_64_label_1) },
    { ObjtexCommonTextureNames_fields_45(lost_colony_sikake_27_64_label_1) },
    { ObjtexCommonTextureNames_fields_46(lost_colony_sikake_28_64_label_1) },
    { ObjtexCommonTextureNames_fields_47(lost_colony_sikake_29_64_label) },
    { ObjtexCommonTextureNames_fields_48(lost_colony_sikake_30_64_label) },
    { ObjtexCommonTextureNames_fields_49(lost_colony_sikake_31_128_label_1) },
    { ObjtexCommonTextureNames_fields_50(lost_colony_sikake_32_64_label_1) },
    { ObjtexCommonTextureNames_fields_51(lost_colony_sikake_33_128_label_1) },
    { ObjtexCommonTextureNames_fields_52(lost_colony_sikake_34_64_label_1) },
    { ObjtexCommonTextureNames_fields_53(lost_colony_sikake_35_32_label_1) },
    { ObjtexCommonTextureNames_fields_54(lost_colony_sikake_36_32_label) },
    { ObjtexCommonTextureNames_fields_55(lost_colony_sikake_37_32_label_1) },
    { ObjtexCommonTextureNames_fields_56(lost_colony_sikake_38_128_label) },
    { ObjtexCommonTextureNames_fields_57(lost_colony_sikake_39_128_label) },
    { ObjtexCommonTextureNames_fields_58(lost_colony_sikake_40_64_label) },
    { ObjtexCommonTextureNames_fields_59(lost_colony_sikake_41_32_label_1) },
    { ObjtexCommonTextureNames_fields_60(lost_colony_sikake_42_32_label) },
    { ObjtexCommonTextureNames_fields_61(lost_colony_sikake_43_32_label_1) },
    { ObjtexCommonTextureNames_fields_62(lost_colony_sikake_44_32_label_1) },
    { ObjtexCommonTextureNames_fields_63(lost_colony_sikake_45_64_label_1) },
    { ObjtexCommonTextureNames_fields_64(lost_colony_sikake_46_128_label) },
    { ObjtexCommonTextureNames_fields_65(lost_colony_sikake_47_128_label) },
    { ObjtexCommonTextureNames_fields_66(lost_colony_sikake_48_64_label_1) },
    { ObjtexCommonTextureNames_fields_67(lost_colony_sikake_49_64_label_1) },
    { ObjtexCommonTextureNames_fields_68(lost_colony_sikake_50_64_label) },
    { ObjtexCommonTextureNames_fields_69(lost_colony_sikake_51_64_label) },
    { ObjtexCommonTextureNames_fields_70(lost_colony_sikake_52_32_label) },
    { ObjtexCommonTextureNames_fields_71(lost_colony_thhikari01_label_1) },
    { ObjtexCommonTextureNames_fields_72(lost_colony_thhikari02_label_1) },
    { ObjtexCommonTextureNames_fields_73(lost_colony_thhikari03_label_1) },
    { ObjtexCommonTextureNames_fields_74(lost_colony_thhikari04_label_1) },
    { ObjtexCommonTextureNames_fields_75(lost_colony_thhikari05_label_1) },
    { ObjtexCommonTextureNames_fields_76(lost_colony_thhikari06_label_1) },
    { ObjtexCommonTextureNames_fields_77(lost_colony_thhikari07_label_1) },
    { ObjtexCommonTextureNames_fields_78(lost_colony_thhikari08_label_1) },
    { ObjtexCommonTextureNames_fields_79(lost_colony_thtsubu01_label_1) },
    { ObjtexCommonTextureNames_fields_80(lost_colony_thtsubu02_label_1) },
    { ObjtexCommonTextureNames_fields_81(lost_colony_thtsubu03_label_1) },
    { ObjtexCommonTextureNames_fields_82(lost_colony_thtsubu04_label_1) },
    { ObjtexCommonTextureNames_fields_83(lost_colony_thtsubu05_label_1) },
    { ObjtexCommonTextureNames_fields_84(lost_colony_thtsubu06_label_1) },
    { ObjtexCommonTextureNames_fields_85(lost_colony_thtsubu07_label_1) },
    { ObjtexCommonTextureNames_fields_86(lost_colony_thtsubu08_label_1) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/stg27D/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char lost_colony_barria_n01_label[11] __attribute__((aligned(4))) = "barria_n01";

char lost_colony_barria_n02_label[11] __attribute__((aligned(4))) = "barria_n02";

char lost_colony_barria_n03_label[11] __attribute__((aligned(4))) = "barria_n03";

char lost_colony_barria_n04_label[11] __attribute__((aligned(4))) = "barria_n04";

char lost_colony_barria_n05_label[11] __attribute__((aligned(4))) = "barria_n05";

char lost_colony_barria_n06_label[11] __attribute__((aligned(4))) = "barria_n06";

char lost_colony_barria_n07_label[11] __attribute__((aligned(4))) = "barria_n07";

char lost_colony_barria_n08_label[11] __attribute__((aligned(4))) = "barria_n08";

char lost_colony_barria_t01_label[11] __attribute__((aligned(4))) = "barria_t01";

char lost_colony_barria_t02_label[11] __attribute__((aligned(4))) = "barria_t02";

char lost_colony_barria_t03_label[11] __attribute__((aligned(4))) = "barria_t03";

char lost_colony_barria_t04_label[11] __attribute__((aligned(4))) = "barria_t04";

char lost_colony_barria_t05_label[11] __attribute__((aligned(4))) = "barria_t05";

char lost_colony_barria_t06_label[11] __attribute__((aligned(4))) = "barria_t06";

char lost_colony_barria_t07_label[11] __attribute__((aligned(4))) = "barria_t07";

char lost_colony_barria_t08_label[11] __attribute__((aligned(4))) = "barria_t08";

char lost_colony_barria_t09_label[11] __attribute__((aligned(4))) = "barria_t09";

char lost_colony_barria_t10_label[11] __attribute__((aligned(4))) = "barria_t10";

char lost_colony_barria_t11_label[11] __attribute__((aligned(4))) = "barria_t11";

char lost_colony_bomb01_label[7] __attribute__((aligned(4))) = "bomb01";

char lost_colony_bomb02_label[7] __attribute__((aligned(4))) = "bomb02";

char lost_colony_bomb03_label[7] __attribute__((aligned(4))) = "bomb03";

char lost_colony_bomb04_label[7] __attribute__((aligned(4))) = "bomb04";

char lost_colony_bomb05_label[7] __attribute__((aligned(4))) = "bomb05";

char lost_colony_bomb06_label[7] __attribute__((aligned(4))) = "bomb06";

char lost_colony_bomb07_label[7] __attribute__((aligned(4))) = "bomb07";

char lost_colony_bomb08_label[7] __attribute__((aligned(4))) = "bomb08";

char lost_colony_bomb09_label[7] __attribute__((aligned(4))) = "bomb09";

char lost_colony_bomb10_label[7] __attribute__((aligned(4))) = "bomb10";

char lost_colony_bomb11_label[7] __attribute__((aligned(4))) = "bomb11";

char lost_colony_bomb12_label[7] __attribute__((aligned(4))) = "bomb12";

char lost_colony_bomb13_label[7] __attribute__((aligned(4))) = "bomb13";

char lost_colony_bomb14_label[7] __attribute__((aligned(4))) = "bomb14";

char lost_colony_bomb15_label[7] __attribute__((aligned(4))) = "bomb15";

char lost_colony_bomb16_label[7] __attribute__((aligned(4))) = "bomb16";

char lost_colony_bubble_text[7] __attribute__((aligned(4))) = "bubble";

char lost_colony_dust01_label_1[7] __attribute__((aligned(4))) = "dust01";

char lost_colony_dust02_label_1[7] __attribute__((aligned(4))) = "dust02";

char lost_colony_dust03_label_1[7] __attribute__((aligned(4))) = "dust03";

char lost_colony_dust04_label_1[7] __attribute__((aligned(4))) = "dust04";

char lost_colony_dust05_label_1[7] __attribute__((aligned(4))) = "dust05";

char lost_colony_dust06_label_1[7] __attribute__((aligned(4))) = "dust06";

char lost_colony_dust07_label_1[7] __attribute__((aligned(4))) = "dust07";

char lost_colony_dust08_label_1[7] __attribute__((aligned(4))) = "dust08";

char lost_colony_exp01_label_1[6] __attribute__((aligned(4))) = "exp01";

char lost_colony_exp02_label_1[6] __attribute__((aligned(4))) = "exp02";

char lost_colony_exp03_label_1[6] __attribute__((aligned(4))) = "exp03";

char lost_colony_exp04_label_1[6] __attribute__((aligned(4))) = "exp04";

char lost_colony_exp05_label_1[6] __attribute__((aligned(4))) = "exp05";

char lost_colony_exp06_label_1[6] __attribute__((aligned(4))) = "exp06";

char lost_colony_exp07_label_1[6] __attribute__((aligned(4))) = "exp07";

char lost_colony_exp08_label_1[6] __attribute__((aligned(4))) = "exp08";

char lost_colony_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char lost_colony_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char lost_colony_flame03_label_1[8] __attribute__((aligned(4))) = "flame03";

char lost_colony_flame04_label_1[8] __attribute__((aligned(4))) = "flame04";

char lost_colony_flame05_label_1[8] __attribute__((aligned(4))) = "flame05";

char lost_colony_flame06_label_1[8] __attribute__((aligned(4))) = "flame06";

char lost_colony_flame07_label_1[8] __attribute__((aligned(4))) = "flame07";

char lost_colony_flame08_label_1[8] __attribute__((aligned(4))) = "flame08";

char lost_colony_flame09_label_1[8] __attribute__((aligned(4))) = "flame09";

char lost_colony_flame10_label_1[8] __attribute__((aligned(4))) = "flame10";

char lost_colony_kiran01_label_1[8] __attribute__((aligned(4))) = "kiran01";

char lost_colony_kiran02_label_1[8] __attribute__((aligned(4))) = "kiran02";

char lost_colony_kiran03_label_1[8] __attribute__((aligned(4))) = "kiran03";

char lost_colony_kiran04_label_1[8] __attribute__((aligned(4))) = "kiran04";

char lost_colony_lens01_label[7] __attribute__((aligned(4))) = "lens01";

char lost_colony_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char lost_colony_lens03_label[7] __attribute__((aligned(4))) = "lens03";

char lost_colony_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char lost_colony_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char lost_colony_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char lost_colony_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char lost_colony_muteki01_label[9] __attribute__((aligned(4))) = "muteki01";

char lost_colony_muteki02_label[9] __attribute__((aligned(4))) = "muteki02";

char lost_colony_muteki03_label[9] __attribute__((aligned(4))) = "muteki03";

char lost_colony_muteki04_label[9] __attribute__((aligned(4))) = "muteki04";

char lost_colony_muteki05_label[9] __attribute__((aligned(4))) = "muteki05";

char lost_colony_muteki06_label[9] __attribute__((aligned(4))) = "muteki06";

char lost_colony_muteki07_label[9] __attribute__((aligned(4))) = "muteki07";

char lost_colony_muteki08_label[9] __attribute__((aligned(4))) = "muteki08";

char lost_colony_mutekiball_text[11] __attribute__((aligned(4))) = "mutekiball";

char lost_colony_p_exp_text[6] __attribute__((aligned(4))) = "p_exp";

char lost_colony_pan_jetb01_label[11] __attribute__((aligned(4))) = "pan_jetb01";

char lost_colony_pan_jetb02_label[11] __attribute__((aligned(4))) = "pan_jetb02";

char lost_colony_pan_jetb03_label[11] __attribute__((aligned(4))) = "pan_jetb03";

char lost_colony_panlight_text[9] __attribute__((aligned(4))) = "panlight";

char lost_colony_ring01_label_1[7] __attribute__((aligned(4))) = "ring01";

char lost_colony_ring02_label_1[7] __attribute__((aligned(4))) = "ring02";

char lost_colony_ring03_label_1[7] __attribute__((aligned(4))) = "ring03";

char lost_colony_ring04_label_1[7] __attribute__((aligned(4))) = "ring04";

char lost_colony_ring05_label_1[7] __attribute__((aligned(4))) = "ring05";

char lost_colony_ring06_label_1[7] __attribute__((aligned(4))) = "ring06";

char lost_colony_ring07_label_1[7] __attribute__((aligned(4))) = "ring07";

char lost_colony_ring08_label_1[7] __attribute__((aligned(4))) = "ring08";

char lost_colony_roketthrust01_label_1[14] __attribute__((aligned(4))) = "roketthrust01";

char lost_colony_roketthrust02_label_1[14] __attribute__((aligned(4))) = "roketthrust02";

char lost_colony_roketthrust03_label_1[14] __attribute__((aligned(4))) = "roketthrust03";

char lost_colony_roketthrust04_label_1[14] __attribute__((aligned(4))) = "roketthrust04";

char lost_colony_roketthrust05_label_1[14] __attribute__((aligned(4))) = "roketthrust05";

char lost_colony_roketthrust06_label_1[14] __attribute__((aligned(4))) = "roketthrust06";

char lost_colony_roketthrust07_label_1[14] __attribute__((aligned(4))) = "roketthrust07";

char lost_colony_roketthrust08_label_1[14] __attribute__((aligned(4))) = "roketthrust08";

char lost_colony_snowp01_label_1[8] __attribute__((aligned(4))) = "snowp01";

char lost_colony_snowp02_label_1[8] __attribute__((aligned(4))) = "snowp02";

char lost_colony_snowp03_label_1[8] __attribute__((aligned(4))) = "snowp03";

char lost_colony_snowp04_label_1[8] __attribute__((aligned(4))) = "snowp04";

char lost_colony_snowp05_label_1[8] __attribute__((aligned(4))) = "snowp05";

char lost_colony_snowp06_label_1[8] __attribute__((aligned(4))) = "snowp06";

char lost_colony_snowp07_label_1[8] __attribute__((aligned(4))) = "snowp07";

char lost_colony_snowp08_label_1[8] __attribute__((aligned(4))) = "snowp08";

char lost_colony_splash_a01_label_1[11] __attribute__((aligned(4))) = "splash_a01";

char lost_colony_splash_a02_label_1[11] __attribute__((aligned(4))) = "splash_a02";

char lost_colony_splash_a03_label_1[11] __attribute__((aligned(4))) = "splash_a03";

char lost_colony_splash_a04_label_1[11] __attribute__((aligned(4))) = "splash_a04";

char lost_colony_splash_a05_label_1[11] __attribute__((aligned(4))) = "splash_a05";

char lost_colony_splash_a06_label_1[11] __attribute__((aligned(4))) = "splash_a06";

char lost_colony_splash_a07_label_1[11] __attribute__((aligned(4))) = "splash_a07";

char lost_colony_splash_a08_label_1[11] __attribute__((aligned(4))) = "splash_a08";

char lost_colony_tsuchi_yama_text_1[12] __attribute__((aligned(4))) = "tsuchi_yama";

char lost_colony_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/stg27D/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(lost_colony_barria_n01_label) },
    { EfftexCommonTextureNames_fields_1(lost_colony_barria_n02_label) },
    { EfftexCommonTextureNames_fields_2(lost_colony_barria_n03_label) },
    { EfftexCommonTextureNames_fields_3(lost_colony_barria_n04_label) },
    { EfftexCommonTextureNames_fields_4(lost_colony_barria_n05_label) },
    { EfftexCommonTextureNames_fields_5(lost_colony_barria_n06_label) },
    { EfftexCommonTextureNames_fields_6(lost_colony_barria_n07_label) },
    { EfftexCommonTextureNames_fields_7(lost_colony_barria_n08_label) },
    { EfftexCommonTextureNames_fields_8(lost_colony_barria_t01_label) },
    { EfftexCommonTextureNames_fields_9(lost_colony_barria_t02_label) },
    { EfftexCommonTextureNames_fields_10(lost_colony_barria_t03_label) },
    { EfftexCommonTextureNames_fields_11(lost_colony_barria_t04_label) },
    { EfftexCommonTextureNames_fields_12(lost_colony_barria_t05_label) },
    { EfftexCommonTextureNames_fields_13(lost_colony_barria_t06_label) },
    { EfftexCommonTextureNames_fields_14(lost_colony_barria_t07_label) },
    { EfftexCommonTextureNames_fields_15(lost_colony_barria_t08_label) },
    { EfftexCommonTextureNames_fields_16(lost_colony_barria_t09_label) },
    { EfftexCommonTextureNames_fields_17(lost_colony_barria_t10_label) },
    { EfftexCommonTextureNames_fields_18(lost_colony_barria_t11_label) },
    { EfftexCommonTextureNames_fields_19(lost_colony_bomb01_label) },
    { EfftexCommonTextureNames_fields_20(lost_colony_bomb02_label) },
    { EfftexCommonTextureNames_fields_21(lost_colony_bomb03_label) },
    { EfftexCommonTextureNames_fields_22(lost_colony_bomb04_label) },
    { EfftexCommonTextureNames_fields_23(lost_colony_bomb05_label) },
    { EfftexCommonTextureNames_fields_24(lost_colony_bomb06_label) },
    { EfftexCommonTextureNames_fields_25(lost_colony_bomb07_label) },
    { EfftexCommonTextureNames_fields_26(lost_colony_bomb08_label) },
    { EfftexCommonTextureNames_fields_27(lost_colony_bomb09_label) },
    { EfftexCommonTextureNames_fields_28(lost_colony_bomb10_label) },
    { EfftexCommonTextureNames_fields_29(lost_colony_bomb11_label) },
    { EfftexCommonTextureNames_fields_30(lost_colony_bomb12_label) },
    { EfftexCommonTextureNames_fields_31(lost_colony_bomb13_label) },
    { EfftexCommonTextureNames_fields_32(lost_colony_bomb14_label) },
    { EfftexCommonTextureNames_fields_33(lost_colony_bomb15_label) },
    { EfftexCommonTextureNames_fields_34(lost_colony_bomb16_label) },
    { EfftexCommonTextureNames_fields_35(lost_colony_bubble_text) },
    { EfftexCommonTextureNames_fields_36(lost_colony_dust01_label_1) },
    { EfftexCommonTextureNames_fields_37(lost_colony_dust02_label_1) },
    { EfftexCommonTextureNames_fields_38(lost_colony_dust03_label_1) },
    { EfftexCommonTextureNames_fields_39(lost_colony_dust04_label_1) },
    { EfftexCommonTextureNames_fields_40(lost_colony_dust05_label_1) },
    { EfftexCommonTextureNames_fields_41(lost_colony_dust06_label_1) },
    { EfftexCommonTextureNames_fields_42(lost_colony_dust07_label_1) },
    { EfftexCommonTextureNames_fields_43(lost_colony_dust08_label_1) },
    { EfftexCommonTextureNames_fields_44(lost_colony_exp01_label_1) },
    { EfftexCommonTextureNames_fields_45(lost_colony_exp02_label_1) },
    { EfftexCommonTextureNames_fields_46(lost_colony_exp03_label_1) },
    { EfftexCommonTextureNames_fields_47(lost_colony_exp04_label_1) },
    { EfftexCommonTextureNames_fields_48(lost_colony_exp05_label_1) },
    { EfftexCommonTextureNames_fields_49(lost_colony_exp06_label_1) },
    { EfftexCommonTextureNames_fields_50(lost_colony_exp07_label_1) },
    { EfftexCommonTextureNames_fields_51(lost_colony_exp08_label_1) },
    { EfftexCommonTextureNames_fields_52(lost_colony_flame01_label_1) },
    { EfftexCommonTextureNames_fields_53(lost_colony_flame02_label_1) },
    { EfftexCommonTextureNames_fields_54(lost_colony_flame03_label_1) },
    { EfftexCommonTextureNames_fields_55(lost_colony_flame04_label_1) },
    { EfftexCommonTextureNames_fields_56(lost_colony_flame05_label_1) },
    { EfftexCommonTextureNames_fields_57(lost_colony_flame06_label_1) },
    { EfftexCommonTextureNames_fields_58(lost_colony_flame07_label_1) },
    { EfftexCommonTextureNames_fields_59(lost_colony_flame08_label_1) },
    { EfftexCommonTextureNames_fields_60(lost_colony_flame09_label_1) },
    { EfftexCommonTextureNames_fields_61(lost_colony_flame10_label_1) },
    { EfftexCommonTextureNames_fields_62(lost_colony_kiran01_label_1) },
    { EfftexCommonTextureNames_fields_63(lost_colony_kiran02_label_1) },
    { EfftexCommonTextureNames_fields_64(lost_colony_kiran03_label_1) },
    { EfftexCommonTextureNames_fields_65(lost_colony_kiran04_label_1) },
    { EfftexCommonTextureNames_fields_66(lost_colony_lens01_label) },
    { EfftexCommonTextureNames_fields_67(lost_colony_lens02_label) },
    { EfftexCommonTextureNames_fields_68(lost_colony_lens03_label) },
    { EfftexCommonTextureNames_fields_69(lost_colony_lens04_label) },
    { EfftexCommonTextureNames_fields_70(lost_colony_lens05_label) },
    { EfftexCommonTextureNames_fields_71(lost_colony_lens06_label) },
    { EfftexCommonTextureNames_fields_72(lost_colony_lens07_label) },
    { EfftexCommonTextureNames_fields_73(lost_colony_muteki01_label) },
    { EfftexCommonTextureNames_fields_74(lost_colony_muteki02_label) },
    { EfftexCommonTextureNames_fields_75(lost_colony_muteki03_label) },
    { EfftexCommonTextureNames_fields_76(lost_colony_muteki04_label) },
    { EfftexCommonTextureNames_fields_77(lost_colony_muteki05_label) },
    { EfftexCommonTextureNames_fields_78(lost_colony_muteki06_label) },
    { EfftexCommonTextureNames_fields_79(lost_colony_muteki07_label) },
    { EfftexCommonTextureNames_fields_80(lost_colony_muteki08_label) },
    { EfftexCommonTextureNames_fields_81(lost_colony_mutekiball_text) },
    { EfftexCommonTextureNames_fields_82(lost_colony_p_exp_text) },
    { EfftexCommonTextureNames_fields_83(lost_colony_pan_jetb01_label) },
    { EfftexCommonTextureNames_fields_84(lost_colony_pan_jetb02_label) },
    { EfftexCommonTextureNames_fields_85(lost_colony_pan_jetb03_label) },
    { EfftexCommonTextureNames_fields_86(lost_colony_panlight_text) },
    { EfftexCommonTextureNames_fields_87(lost_colony_ring01_label_1) },
    { EfftexCommonTextureNames_fields_88(lost_colony_ring02_label_1) },
    { EfftexCommonTextureNames_fields_89(lost_colony_ring03_label_1) },
    { EfftexCommonTextureNames_fields_90(lost_colony_ring04_label_1) },
    { EfftexCommonTextureNames_fields_91(lost_colony_ring05_label_1) },
    { EfftexCommonTextureNames_fields_92(lost_colony_ring06_label_1) },
    { EfftexCommonTextureNames_fields_93(lost_colony_ring07_label_1) },
    { EfftexCommonTextureNames_fields_94(lost_colony_ring08_label_1) },
    { EfftexCommonTextureNames_fields_95(lost_colony_roketthrust01_label_1) },
    { EfftexCommonTextureNames_fields_96(lost_colony_roketthrust02_label_1) },
    { EfftexCommonTextureNames_fields_97(lost_colony_roketthrust03_label_1) },
    { EfftexCommonTextureNames_fields_98(lost_colony_roketthrust04_label_1) },
    { EfftexCommonTextureNames_fields_99(lost_colony_roketthrust05_label_1) },
    { EfftexCommonTextureNames_fields_100(lost_colony_roketthrust06_label_1) },
    { EfftexCommonTextureNames_fields_101(lost_colony_roketthrust07_label_1) },
    { EfftexCommonTextureNames_fields_102(lost_colony_roketthrust08_label_1) },
    { EfftexCommonTextureNames_fields_103(lost_colony_snowp01_label_1) },
    { EfftexCommonTextureNames_fields_104(lost_colony_snowp02_label_1) },
    { EfftexCommonTextureNames_fields_105(lost_colony_snowp03_label_1) },
    { EfftexCommonTextureNames_fields_106(lost_colony_snowp04_label_1) },
    { EfftexCommonTextureNames_fields_107(lost_colony_snowp05_label_1) },
    { EfftexCommonTextureNames_fields_108(lost_colony_snowp06_label_1) },
    { EfftexCommonTextureNames_fields_109(lost_colony_snowp07_label_1) },
    { EfftexCommonTextureNames_fields_110(lost_colony_snowp08_label_1) },
    { EfftexCommonTextureNames_fields_111(lost_colony_splash_a01_label_1) },
    { EfftexCommonTextureNames_fields_112(lost_colony_splash_a02_label_1) },
    { EfftexCommonTextureNames_fields_113(lost_colony_splash_a03_label_1) },
    { EfftexCommonTextureNames_fields_114(lost_colony_splash_a04_label_1) },
    { EfftexCommonTextureNames_fields_115(lost_colony_splash_a05_label_1) },
    { EfftexCommonTextureNames_fields_116(lost_colony_splash_a06_label_1) },
    { EfftexCommonTextureNames_fields_117(lost_colony_splash_a07_label_1) },
    { EfftexCommonTextureNames_fields_118(lost_colony_splash_a08_label_1) },
    { EfftexCommonTextureNames_fields_119(lost_colony_tsuchi_yama_text_1) },
    { EfftexCommonTextureNames_fields_120(lost_colony_watercolumn01_label) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/stg27D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

char lost_colony_miu128_cg004_label_1[13] __attribute__((aligned(4))) = "miu128_cg004";

char lost_colony_miu256_cg005_label_1[13] __attribute__((aligned(4))) = "miu256_cg005";

char lost_colony_miu256_cg006_label_2[13] __attribute__((aligned(4))) = "miu256_cg006";

char lost_colony_miu32_cg001_label_1[12] __attribute__((aligned(4))) = "miu32_cg001";

char lost_colony_miu32_ee001_label_3[12] __attribute__((aligned(4))) = "miu32_ee001";

char lost_colony_miu64_cg003_label_3[12] __attribute__((aligned(4))) = "miu64_cg003";

char lost_colony_miu64_cg006_label_4[12] __attribute__((aligned(4))) = "miu64_cg006";

char lost_colony_miu64_cg007_label_5[12] __attribute__((aligned(4))) = "miu64_cg007";

char lost_colony_miu64_cg014_label_2[12] __attribute__((aligned(4))) = "miu64_cg014";

char lost_colony_miu64_cg019_label_1[12] __attribute__((aligned(4))) = "miu64_cg019";

char lost_colony_miu64_cg020_label_5[12] __attribute__((aligned(4))) = "miu64_cg020";

char lost_colony_miu64_cg021_label_2[12] __attribute__((aligned(4))) = "miu64_cg021";

char lost_colony_miu64_ee001_label_3[12] __attribute__((aligned(4))) = "miu64_ee001";

char lost_colony_miu64_ee002_label_2[12] __attribute__((aligned(4))) = "miu64_ee002";

char lost_colony_miu64_ee003_label_2[12] __attribute__((aligned(4))) = "miu64_ee003";

char lost_colony_miu64_ee004_label_2[12] __attribute__((aligned(4))) = "miu64_ee004";

char lost_colony_tx_spark001_label[12] __attribute__((aligned(4))) = "tx_spark001";

char lost_colony_tx_spark002_label[12] __attribute__((aligned(4))) = "tx_spark002";

char lost_colony_tx_spark003_label[12] __attribute__((aligned(4))) = "tx_spark003";

char lost_colony_tx_spark004_label[12] __attribute__((aligned(4))) = "tx_spark004";

char lost_colony_tx_spark005_label[12] __attribute__((aligned(4))) = "tx_spark005";

char lost_colony_tx_spark006_label[12] __attribute__((aligned(4))) = "tx_spark006";

char lost_colony_tx_spark007_label[12] __attribute__((aligned(4))) = "tx_spark007";

char lost_colony_tx_spark008_label[12] __attribute__((aligned(4))) = "tx_spark008";

char lost_colony_tx_spark009_label[12] __attribute__((aligned(4))) = "tx_spark009";

char lost_colony_tx_spark010_label[12] __attribute__((aligned(4))) = "tx_spark010";

char lost_colony_tx_spark011_label[12] __attribute__((aligned(4))) = "tx_spark011";

char lost_colony_tx_spark012_label[12] __attribute__((aligned(4))) = "tx_spark012";

NJS_TEXNAME ObjtexStg27TextureNames[28] = {
#include "assets/stg27D/ObjtexStg27TextureNames.inc"
    { ObjtexStg27TextureNames_fields_0(lost_colony_miu128_cg004_label_1) },
    { ObjtexStg27TextureNames_fields_1(lost_colony_miu256_cg005_label_1) },
    { ObjtexStg27TextureNames_fields_2(lost_colony_miu256_cg006_label_2) },
    { ObjtexStg27TextureNames_fields_3(lost_colony_miu32_cg001_label_1) },
    { ObjtexStg27TextureNames_fields_4(lost_colony_miu32_ee001_label_3) },
    { ObjtexStg27TextureNames_fields_5(lost_colony_miu64_cg003_label_3) },
    { ObjtexStg27TextureNames_fields_6(lost_colony_miu64_cg006_label_4) },
    { ObjtexStg27TextureNames_fields_7(lost_colony_miu64_cg007_label_5) },
    { ObjtexStg27TextureNames_fields_8(lost_colony_miu64_cg014_label_2) },
    { ObjtexStg27TextureNames_fields_9(lost_colony_miu64_cg019_label_1) },
    { ObjtexStg27TextureNames_fields_10(lost_colony_miu64_cg020_label_5) },
    { ObjtexStg27TextureNames_fields_11(lost_colony_miu64_cg021_label_2) },
    { ObjtexStg27TextureNames_fields_12(lost_colony_miu64_ee001_label_3) },
    { ObjtexStg27TextureNames_fields_13(lost_colony_miu64_ee002_label_2) },
    { ObjtexStg27TextureNames_fields_14(lost_colony_miu64_ee003_label_2) },
    { ObjtexStg27TextureNames_fields_15(lost_colony_miu64_ee004_label_2) },
    { ObjtexStg27TextureNames_fields_16(lost_colony_tx_spark001_label) },
    { ObjtexStg27TextureNames_fields_17(lost_colony_tx_spark002_label) },
    { ObjtexStg27TextureNames_fields_18(lost_colony_tx_spark003_label) },
    { ObjtexStg27TextureNames_fields_19(lost_colony_tx_spark004_label) },
    { ObjtexStg27TextureNames_fields_20(lost_colony_tx_spark005_label) },
    { ObjtexStg27TextureNames_fields_21(lost_colony_tx_spark006_label) },
    { ObjtexStg27TextureNames_fields_22(lost_colony_tx_spark007_label) },
    { ObjtexStg27TextureNames_fields_23(lost_colony_tx_spark008_label) },
    { ObjtexStg27TextureNames_fields_24(lost_colony_tx_spark009_label) },
    { ObjtexStg27TextureNames_fields_25(lost_colony_tx_spark010_label) },
    { ObjtexStg27TextureNames_fields_26(lost_colony_tx_spark011_label) },
    { ObjtexStg27TextureNames_fields_27(lost_colony_tx_spark012_label) },
};

NJS_TEXLIST ObjtexStg27Textures = {
#include "assets/stg27D/ObjtexStg27Textures.inc"
    ObjtexStg27Textures_fields_0(ObjtexStg27TextureNames)
};

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);
size_assert(TEX_PVMTABLE, 8);

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
extern NJS_TEXLIST lost_colony_pressure_switch_models_texture_list;
extern NJS_TEXLIST lost_colony_dash_pad_base_texture_list;
extern NJS_TEXLIST lost_colony_dash_pad_animated_texture_list;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST lost_colony_spinning_particle_and_activation_trail_texture_list;

#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST lost_colony_ginja_scene_assets_texture_list_1;
extern NJS_TEXLIST Bgtex27Textures;

extern NJS_TEXLIST *lost_colony_ninja_resources_texture_lists[];
extern NJS_TEXLIST *lost_colony_collectible_models_texture_lists[];
extern NJS_TEXLIST *lost_colony_ground_monitor_resources_texture_lists[];
extern NJS_TEXLIST *lost_colony_FinalRushItemMonitorActionsTextureListPointers[];
extern NJS_TEXLIST *lost_colony_bunchin_models_texture_lists[];
extern NJS_TEXLIST *lost_colony_rotating_platform_resources_texture_lists[];
extern NJS_TEXLIST *lost_colony_ginja_sikake_01_15_models_texture_lists[];
extern NJS_TEXLIST *lost_colony_ring_target_models_texture_lists[];
extern NJS_TEXLIST *shared_ginja_stage_models_texture_lists_2[];
extern NJS_TEXLIST *lost_colony_chao_pipe_origin_and_textures_texture_lists[];
extern NJS_TEXLIST *lost_colony_fragment_collapse_resources_texture_lists[];
extern NJS_TEXLIST *lost_colony_iron_fragment_resources_texture_lists[];
extern NJS_TEXLIST *lost_colony_iron_container_runtime_resources_texture_lists[];
extern NJS_TEXLIST *lost_colony_normal_chunk_bank_texture_lists[];
extern NJS_TEXLIST *lost_colony_AquaticMine2pSwitchLauncherRuntimeRecordsTextureListPointers[];
extern NJS_TEXLIST *final_rush_sikake_25_models_texture_list_pointers[];
extern NJS_TEXLIST *lost_colony_f004_model_motion_texture_lists[];
extern NJS_TEXLIST *lost_colony_rotating_pickup_models_texture_lists[];
extern NJS_TEXLIST *lost_colony_hint_box_overlay_assets_texture_lists_2[];
extern NJS_TEXLIST *shared_interaction_messages_texture_lists[];
extern NJS_TEXLIST *lost_colony_kdasiba_ring_bindings_texture_lists[];
extern NJS_TEXLIST *lost_colony_solid_motion_model_texture_lists_3[];
extern NJS_TEXLIST *lost_colony_solid_motion_model_texture_lists_1[];
extern NJS_TEXLIST *weapons_bed_2p_chao_key_box_display_resources_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_chao_key_runtime_controls_texture_list_table[];
extern NJS_TEXLIST *lost_colony_particle_emitter_texture_lists[];
extern NJS_TEXLIST *lost_colony_MadSpaceSceneTextureListPointers[];
extern NJS_TEXLIST *lost_colony_solid_motion_model_texture_lists_2[];
extern NJS_TEXLIST *final_rush_sikake_25_models_texture_list_pointers_2[];
extern NJS_TEXLIST *lost_colony_miu_stage_prop_models_texture_lists[];
extern NJS_TEXLIST *lost_colony_ginja_geometry_texture_lists[];
extern NJS_TEXLIST *lost_colony_ginja_prop_resources_texture_lists[];
extern NJS_TEXLIST *lost_colony_miu_ginja_scenery_models_texture_lists[];
extern NJS_TEXLIST *lost_colony_miu_ginja_models_texture_lists[];
extern NJS_TEXLIST *lost_colony_fog_prop_settings_texture_lists[];
extern NJS_TEXLIST *lost_colony_miu_environment_models_texture_lists[];
extern NJS_TEXLIST *lost_colony_model_resources_texture_lists[];
extern NJS_TEXLIST *lost_colony_render_objects_texture_lists[];
extern NJS_TEXLIST *lost_colony_animated_sprite_texture_bindings_texture_lists[];
extern NJS_TEXLIST *lost_colony_beacon_models_texture_lists[];

NJS_TEXLIST *lost_colony_texture_name_tables_texture_lists[] = {
#include "assets/stg27D/lost_colony_texture_name_tables_texture_lists.inc"
    lost_colony_texture_name_tables_texture_lists_fields_0(&spring_TexList, &RingChunkTextureList, &lost_colony_pressure_switch_models_texture_list, &lost_colony_dash_pad_base_texture_list, &lost_colony_dash_pad_animated_texture_list, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &lost_colony_spinning_particle_and_activation_trail_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList),
};

NJS_TEXLIST **ObjectTextureGroups[] = {
    lost_colony_texture_name_tables_texture_lists,
    lost_colony_ninja_resources_texture_lists,
    lost_colony_collectible_models_texture_lists,
    lost_colony_ground_monitor_resources_texture_lists,
    lost_colony_FinalRushItemMonitorActionsTextureListPointers,
    lost_colony_bunchin_models_texture_lists,
    lost_colony_rotating_platform_resources_texture_lists,
    lost_colony_ginja_sikake_01_15_models_texture_lists,
    lost_colony_ring_target_models_texture_lists,
    shared_ginja_stage_models_texture_lists_2,
    lost_colony_chao_pipe_origin_and_textures_texture_lists,
    lost_colony_fragment_collapse_resources_texture_lists,
    lost_colony_iron_fragment_resources_texture_lists,
    lost_colony_iron_container_runtime_resources_texture_lists,
    lost_colony_normal_chunk_bank_texture_lists,
    lost_colony_AquaticMine2pSwitchLauncherRuntimeRecordsTextureListPointers,
    final_rush_sikake_25_models_texture_list_pointers,
    lost_colony_f004_model_motion_texture_lists,
    lost_colony_rotating_pickup_models_texture_lists,
    lost_colony_hint_box_overlay_assets_texture_lists_2,
    shared_interaction_messages_texture_lists,
    lost_colony_kdasiba_ring_bindings_texture_lists,
    lost_colony_solid_motion_model_texture_lists_3,
    lost_colony_solid_motion_model_texture_lists_1,
    weapons_bed_2p_chao_key_box_display_resources_texture_lists,
    aquatic_mine_chao_key_runtime_controls_texture_list_table,
    lost_colony_particle_emitter_texture_lists,
    lost_colony_MadSpaceSceneTextureListPointers,
    lost_colony_solid_motion_model_texture_lists_2,
    final_rush_sikake_25_models_texture_list_pointers_2,
    lost_colony_miu_stage_prop_models_texture_lists,
    lost_colony_ginja_geometry_texture_lists,
    lost_colony_ginja_prop_resources_texture_lists,
    lost_colony_miu_ginja_scenery_models_texture_lists,
    lost_colony_miu_ginja_models_texture_lists,
    lost_colony_fog_prop_settings_texture_lists,
    lost_colony_miu_environment_models_texture_lists,
    lost_colony_model_resources_texture_lists,
    lost_colony_render_objects_texture_lists,
    lost_colony_animated_sprite_texture_bindings_texture_lists,
    lost_colony_beacon_models_texture_lists,
    NULL,
};

char ObjtexStg27ArchiveName[] __attribute__((aligned(4))) = "objtex_stg27";
char EfftexCommonArchiveName[] __attribute__((aligned(4))) = "efftex_common";
char ObjtexCommonArchiveName[] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE ObjectTextureArchives[] = {
    { ObjtexStg27ArchiveName, &ObjtexStg27Textures },
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { NULL, &lost_colony_ginja_scene_assets_texture_list_1 },
    { NULL, &Bgtex27Textures },
    { NULL, NULL },
};

void Ring(task *);
void RingPlacementWaveInit(task *);
void RingPlacementCircleInit(task *);
void ObjectSpring(task *);
void ObjectSpringB(task *);
void TripleSpring(task *);
void MobileLandActorUpdate(task *);
void DashPadUpdate(task *);
void ObjectSavePoint(task *);
void ObjectSwitch(task *);
void GroundMonitorUpdate(task *);
void ItemMonitorUpdate(task *);
void FloatingRewardUpdate(task *);
void ObjectLevelUpItem(task *);
void GoalRingGCInitialize(task *);
void ObjectEmerald(task *);
void ObjectUDReel(task *);
void ObjectOri(task *);
void PlacementTargetInit(task *);
void ContainerWood(task *);
void ContainerIron(task *);
void ObjectRocketLauncher(task *);
void ObjectRocketMissile(task *);
void HintMonitorInitialize(task *);
void HintBoxInitialize(task *);
void ObjectMessenger(task *);
void ObjectSSS(task *);
void FallingPlacementInitialize(task *);
void StageGCResourceTaskInit(task *);
void ObjectSoapSw(task *);
void ObjectSkull(task *);
void ObjectPSkull(task *);
void ObjectChaoPipe(task *);
void Minimal_Init(task *);
void ObjectWSMMLS(task *);
void ObjectChaoContainer(task *);
void ObjectStopLSD(task *);
void InteractionGCCreate(task *);
void ObjectKDasiba(task *);
void ActivationGCInitialize(task *);
void InitializeSolidMotion(task *);
void ObjectKDItemBox(task *);
void RingTriggerWaveInit(task *);
void RingTriggerCircleInit(task *);
void ConditionalSpringCreate(task *);
void ConditionalSpringBCreate(task *);
void ObjectCollisionSphere(task *);
void ObjectCollisionCylinder(task *);
void ObjectCollisionRectangle(task *);
void ObjectCollisionWall(task *);
void ObjectCollisionWallCircle(task *);
void ChunkPropInitialize(task *);
void RangeTaskInitialize(task *);
void InitializeFogZone(task *);
void BunchinInitialize(task *);
void RotatingPlatformInitialize(task *);
void EnemyKumi(task *);
void EnemyGold(task *);
void ObjectEEmi(task *);
void PathEnemyUpdate(task *);
void CompositeEnemyExecuteParent(task *);
void ObjectLinkLink(task *);
void ObjectLightSw(task *);
void ObjectStopLockOn(task *);
void StageObjectRangeExec(task *);
void ObjectBridge(task *);
void ObjectLazer(task *);
void ObjectFogcol(task *);
void ObjectStep(task *);
void ObjectBridgeDyna(task *);
void SlidingPanelInitialize(task *);
void ObjectLaststep(task *);
void ObjectCont(task *);
void CreateBobbingBeacon(task *);
void CreateSlidingBeacon(task *);
void ObjectCapsuleBomb(task *);
void ObjectKazobj(task *);
void AnimatedSpriteInit(task *);
void BeaconInitA(task *);
void BeaconInitB(task *);

char setname_ring[] __attribute__((aligned(4))) = "RING   ";
char setname_ring_linear[] __attribute__((aligned(4))) = "RING_LINEAR";
char setname_ring_circle[] __attribute__((aligned(4))) = "RING_CIRCLE";
char setname_spra[] __attribute__((aligned(4))) = "SPRA   ";
char setname_sprb[] __attribute__((aligned(4))) = "SPRB   ";
char setname_3spring[] __attribute__((aligned(4))) = "3SPRING";
char setname_bigjump[] __attribute__((aligned(4))) = "BIGJUMP   ";
char setname_kasoku[] __attribute__((aligned(4))) = "KASOKU ";
char setname_savepoint[] __attribute__((aligned(4))) = "SAVEPOINT";
char setname_switch[] __attribute__((aligned(4))) = "SWITCH   ";
char setname_itembox[] __attribute__((aligned(4))) = "ITEMBOX   ";
char setname_itemboxair[] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char setname_itemboxballoon[] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char setname_levupdai[] __attribute__((aligned(4))) = "LEVUPDAI";
char setname_goalring[] __attribute__((aligned(4))) = "GOALRING";
char setname_emerald[] __attribute__((aligned(4))) = "EMERALD";
char setname_udreel[] __attribute__((aligned(4))) = "UDREEL";
char setname_ori[] __attribute__((aligned(4))) = "ORI";
char setname_dynamite[] __attribute__((aligned(4))) = "DYNAMITE";
char setname_contwood[] __attribute__((aligned(4))) = "CONTWOOD";
char setname_contiron[] __attribute__((aligned(4))) = "CONTIRON";
char setname_rocket[] __attribute__((aligned(4))) = "ROCKET   ";
char setname_rocketmisssile[] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char setname_schbox[] __attribute__((aligned(4))) = "SCHBOX";
char setname_hintbox[] __attribute__((aligned(4))) = "HINTBOX";
char setname_msger[] __attribute__((aligned(4))) = "MSGER";
char setname_sss[] __attribute__((aligned(4))) = "SSS";
char setname_solidbox[] __attribute__((aligned(4))) = "SOLIDBOX";
char setname_dmyobj[] __attribute__((aligned(4))) = "DMYOBJ";
char setname_soap_sw[] __attribute__((aligned(4))) = "SOAP SW";
char setname_skull[] __attribute__((aligned(4))) = "SKULL";
char setname_pskull[] __attribute__((aligned(4))) = "PSKULL";
char setname_chaopipe[] __attribute__((aligned(4))) = "CHAOPIPE";
char lost_colony_minimal_text[] __attribute__((aligned(4))) = "MINIMAL";
char setname_wsmmls[] __attribute__((aligned(4))) = "WSMMLS";
char setname_contchao[] __attribute__((aligned(4))) = "CONTCHAO";
char setname_stoplsd[] __attribute__((aligned(4))) = "STOPLSD";
char setname_knudai[] __attribute__((aligned(4))) = "KNUDAI";
char setname_kdasiba[] __attribute__((aligned(4))) = "KDASIBA";
char setname_kdwarphole[] __attribute__((aligned(4))) = "KDWARPHOLE";
char setname_kddoor[] __attribute__((aligned(4))) = "KDDOOR";
char setname_kditembox[] __attribute__((aligned(4))) = "KDITEMBOX";
char setname_kddrngl[] __attribute__((aligned(4))) = "KDDRNGL";
char setname_kddrngc[] __attribute__((aligned(4))) = "KDDRNGC";
char setname_kdspring[] __attribute__((aligned(4))) = "KDSPRING";
char setname_kdspringb[] __attribute__((aligned(4))) = "KDSPRINGB";
char setname_sphere[] __attribute__((aligned(4))) = "SPHERE";
char setname_ccyl[] __attribute__((aligned(4))) = "CCYL";
char setname_ccube[] __attribute__((aligned(4))) = "CCUBE";
char setname_cwall[] __attribute__((aligned(4))) = "CWALL";
char setname_ccircle[] __attribute__((aligned(4))) = "CCIRCLE";
char setname_modmod[] __attribute__((aligned(4))) = "MODMOD ";
char setname_effobj0[] __attribute__((aligned(4))) = "EFFOBJ0";
char setname_eflensf0[] __attribute__((aligned(4))) = "EFLENSF0";
char setname_bunchin[] __attribute__((aligned(4))) = "BUNCHIN";
char setname_ironball2[] __attribute__((aligned(4))) = "IRONBALL2";
char setname_e_kumi[] __attribute__((aligned(4))) = "E KUMI";
char setname_e_gold[] __attribute__((aligned(4))) = "E GOLD";
char setname_e_emi[] __attribute__((aligned(4))) = "E EMI";
char setname_e_path[] __attribute__((aligned(4))) = "E PATH";
char setname_e_namie[] __attribute__((aligned(4))) = "E NAMIE";
char setname_linklink[] __attribute__((aligned(4))) = "LINKLINK";
char setname_light_sw[] __attribute__((aligned(4))) = "LIGHT SW";
char setname_stoplockon[] __attribute__((aligned(4))) = "STOPLOCKON";
char setname_big_the_cat[] __attribute__((aligned(4))) = "BIG THE CAT";
char setname_bridge[] __attribute__((aligned(4))) = "BRIDGE";
char setname_lazer[] __attribute__((aligned(4))) = "LAZER";
char setname_fogcol[] __attribute__((aligned(4))) = "FOGCOL";
char setname_step[] __attribute__((aligned(4))) = "STEP";
char setname_bridge_dyna[] __attribute__((aligned(4))) = "BRIDGE_DYNA";
char setname_shutter[] __attribute__((aligned(4))) = "SHUTTER";
char setname_laststep[] __attribute__((aligned(4))) = "LASTSTEP";
char setname_cont[] __attribute__((aligned(4))) = "CONT";
char setname_camv[] __attribute__((aligned(4))) = "CAMV";
char setname_camh[] __attribute__((aligned(4))) = "CAMH";
char setname_capsulebomb[] __attribute__((aligned(4))) = "CAPSULEBOMB";
char setname_kazobj[] __attribute__((aligned(4))) = "KAZOBJ";
char setname_spark[] __attribute__((aligned(4))) = "SPARK";
char setname_redla[] __attribute__((aligned(4))) = "REDLA";
char setname_redlb[] __attribute__((aligned(4))) = "REDLB";

OBJ_ITEMENTRY lost_colony_texture_name_tables_set_objects[] = {
    { 2, 2, 16, 0.0f, Ring, setname_ring },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2, 2, 0, 0.0f, ObjectSpring, setname_spra },
    { 2, 2, 0, 0.0f, ObjectSpringB, setname_sprb },
    { 2, 2, 0, 0.0f, TripleSpring, setname_3spring },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, setname_bigjump },
    { 2, 2, 0, 0.0f, DashPadUpdate, setname_kasoku },
    { 14, 2, 0, 0.0f, ObjectSavePoint, setname_savepoint },
    { 2, 2, 0, 0.0f, ObjectSwitch, setname_switch },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, setname_itembox },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, setname_itemboxballoon },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, setname_levupdai },
    { 2, 2, 1, 1210000.0f, GoalRingGCInitialize, setname_goalring },
    { 2, 2, 4, 0.0f, ObjectEmerald, setname_emerald },
    { 2, 2, 0, 0.0f, ObjectUDReel, setname_udreel },
    { 2, 2, 1, 1210000.0f, ObjectOri, setname_ori },
    { 2, 2, 1, 1210000.0f, PlacementTargetInit, setname_dynamite },
    { 2, 2, 0, 0.0f, ContainerWood, setname_contwood },
    { 2, 2, 0, 0.0f, ContainerIron, setname_contiron },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, setname_schbox },
    { 2, 2, 0, 0.0f, HintBoxInitialize, setname_hintbox },
    { 3, 2, 0, 0.0f, ObjectMessenger, setname_msger },
    { 3, 2, 0, 0.0f, ObjectSSS, setname_sss },
    { 2, 2, 0, 0.0f, FallingPlacementInitialize, setname_solidbox },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0, 0.0f, ObjectSoapSw, setname_soap_sw },
    { 2, 2, 0, 0.0f, ObjectSkull, setname_skull },
    { 3, 2, 0, 0.0f, ObjectPSkull, setname_pskull },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, setname_chaopipe },
    { 2, 2, 0, 0.0f, Minimal_Init, lost_colony_minimal_text },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, setname_wsmmls },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, setname_contchao },
    { 2, 2, 0, 0.0f, ObjectStopLSD, setname_stoplsd },
    { 6, 2, 1, 1000000.0f, InteractionGCCreate, setname_knudai },
    { 6, 2, 0, 0.0f, ObjectKDasiba, setname_kdasiba },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, setname_kdwarphole },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, setname_kddoor },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, setname_kditembox },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, setname_kddrngl },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, setname_kddrngc },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, setname_kdspring },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, setname_kdspringb },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, setname_sphere },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, setname_ccyl },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, setname_ccube },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, setname_cwall },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, setname_ccircle },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, setname_modmod },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, setname_effobj0 },
    { 2, 2, 2, 0.0f, InitializeFogZone, setname_eflensf0 },
    { 6, 2, 0, 0.0f, BunchinInitialize, setname_bunchin },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2, 2, 4, 0.0f, EnemyKumi, setname_e_kumi },
    { 2, 2, 4, 0.0f, EnemyGold, setname_e_gold },
    { 2, 2, 4, 0.0f, ObjectEEmi, setname_e_emi },
    { 2, 2, 4, 0.0f, PathEnemyUpdate, setname_e_path },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, setname_e_namie },
    { 2, 2, 0, 0.0f, ObjectLinkLink, setname_linklink },
    { 2, 2, 0, 0.0f, ObjectLightSw, setname_light_sw },
    { 2, 2, 1, 640000.0f, ObjectStopLockOn, setname_stoplockon },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, setname_big_the_cat },
    { 6, 2, 0, 0.0f, ObjectBridge, setname_bridge },
    { 6, 2, 0, 0.0f, ObjectLazer, setname_lazer },
    { 2, 2, 0, 0.0f, ObjectFogcol, setname_fogcol },
    { 6, 2, 1, 1000000.0f, ObjectStep, setname_step },
    { 2, 2, 0, 0.0f, ObjectBridgeDyna, setname_bridge_dyna },
    { 2, 2, 1, 1000000.0f, SlidingPanelInitialize, setname_shutter },
    { 6, 2, 1, 1000000.0f, ObjectLaststep, setname_laststep },
    { 2, 2, 0, 0.0f, ObjectCont, setname_cont },
    { 2, 2, 0, 0.0f, CreateBobbingBeacon, setname_camv },
    { 2, 2, 0, 0.0f, CreateSlidingBeacon, setname_camh },
    { 2, 2, 1, 1440000.0f, ObjectCapsuleBomb, setname_capsulebomb },
    { 2, 2, 1, 1000000.0f, ObjectKazobj, setname_kazobj },
    { 2, 2, 0, 0.0f, AnimatedSpriteInit, setname_spark },
    { 2, 2, 1, 1000000.0f, BeaconInitA, setname_redla },
    { 2, 2, 1, 1000000.0f, BeaconInitB, setname_redlb },
};

OBJ_ITEMTABLE lost_colony_texture_name_tables_set_object_table = {
#include "assets/stg27D/lost_colony_texture_name_tables_set_object_table.inc"
    lost_colony_texture_name_tables_set_object_table_fields_0(lost_colony_texture_name_tables_set_objects)
};

PATH_TAG *lost_colony_texture_name_tables_path[] __attribute__((aligned(8))) = { NULL };

char lost_colony_et512_2_label_2[] __attribute__((aligned(4))) = "et512_2";
char lost_colony_lost64_1_label_2[] __attribute__((aligned(4))) = "lost64_1";
char lost_colony_miu256_cg001_label_6[] __attribute__((aligned(4))) = "miu256_cg001";
char lost_colony_miu256_lc001_label_2[] __attribute__((aligned(4))) = "miu256_lc001";
char lost_colony_spacenbg128_label[] __attribute__((aligned(4))) = "spacenbg128";
char lost_colony_spacenbg64_label[] __attribute__((aligned(4))) = "spacenbg64";
char lost_colony_tx_poison001_label_3[] __attribute__((aligned(4))) = "tx_poison001";

#include "assets/stg27D/textured_chunk_scene.inc"

#include <OBJECT/pad_clip_record_gc.h>
#include <samt/sonic/texture.h>

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[115];
    Uint32 end;
} CnkDiffuseStream115;
size_assert(CnkDiffuseStream115, 1852);

extern char lost_colony_et512_2_label_2[8];
extern char lost_colony_lost64_1_label_2[9];
extern char lost_colony_miu256_cg001_label_6[13];
extern char lost_colony_miu256_lc001_label_2[13];
extern char lost_colony_spacenbg128_label[12];
extern char lost_colony_spacenbg64_label[11];
extern char lost_colony_tx_poison001_label_3[13];
extern char lost_colony_tx_poison002_label_3[13];
extern char lost_colony_tx_poison003_label_3[13];
extern char lost_colony_tx_poison004_label_3[13];
extern char lost_colony_tx_poison005_label_3[13];
extern char lost_colony_tx_poison006_label_3[13];
extern char lost_colony_tx_poison007_label_3[13];
extern char lost_colony_tx_poison008_label_3[13];
extern char lost_colony_tx_poison009_label_3[13];
extern char lost_colony_tx_poison010_label_3[13];
extern char lost_colony_tx_poison011_label_3[13];
extern char lost_colony_tx_poison012_label_3[13];
extern char lost_colony_tx_poison013_label_3[13];
extern NJS_TEXNAME Bgtex27TextureNames[19];
extern NJS_TEXLIST Bgtex27Textures;
extern NJS_TEXNAME lost_colony_textured_chunk_scene_models_texture_names_1[2];
extern NJS_TEXLIST lost_colony_textured_chunk_scene_models_texture_lists_1;
extern Sint16 lost_colony_textured_chunk_scene_models_signed_halfwords[922];
extern CnkDiffuseStream115 lost_colony_textured_chunk_scene_models_vertex_commands;
extern NJS_CNK_MODEL lost_colony_textured_chunk_scene_models_chunk_models;
extern NJS_CNK_OBJECT lost_colony_textured_chunk_scene_models_chunk_objects;
extern NJS_TEXNAME lost_colony_textured_chunk_scene_models_texture_names_2[2];
extern NJS_TEXLIST lost_colony_textured_chunk_scene_models_texture_lists_2;

char lost_colony_tx_poison002_label_3[13] __attribute__((aligned(4))) = "tx_poison002";

char lost_colony_tx_poison003_label_3[13] __attribute__((aligned(4))) = "tx_poison003";

char lost_colony_tx_poison004_label_3[13] __attribute__((aligned(4))) = "tx_poison004";

char lost_colony_tx_poison005_label_3[13] __attribute__((aligned(4))) = "tx_poison005";

char lost_colony_tx_poison006_label_3[13] __attribute__((aligned(4))) = "tx_poison006";

char lost_colony_tx_poison007_label_3[13] __attribute__((aligned(4))) = "tx_poison007";

char lost_colony_tx_poison008_label_3[13] __attribute__((aligned(4))) = "tx_poison008";

char lost_colony_tx_poison009_label_3[13] __attribute__((aligned(4))) = "tx_poison009";

char lost_colony_tx_poison010_label_3[13] __attribute__((aligned(4))) = "tx_poison010";

char lost_colony_tx_poison011_label_3[13] __attribute__((aligned(4))) = "tx_poison011";

char lost_colony_tx_poison012_label_3[13] __attribute__((aligned(4))) = "tx_poison012";

char lost_colony_tx_poison013_label_3[13] __attribute__((aligned(4))) = "tx_poison013";

NJS_TEXNAME Bgtex27TextureNames[19] = {
#include "assets/stg27D/Bgtex27TextureNames.inc"
    { Bgtex27TextureNames_fields_0(lost_colony_et512_2_label_2) },
    { Bgtex27TextureNames_fields_1(lost_colony_lost64_1_label_2) },
    { Bgtex27TextureNames_fields_2(lost_colony_miu256_cg001_label_6) },
    { Bgtex27TextureNames_fields_3(lost_colony_miu256_lc001_label_2) },
    { Bgtex27TextureNames_fields_4(lost_colony_spacenbg128_label) },
    { Bgtex27TextureNames_fields_5(lost_colony_spacenbg64_label) },
    { Bgtex27TextureNames_fields_6(lost_colony_tx_poison001_label_3) },
    { Bgtex27TextureNames_fields_7(lost_colony_tx_poison002_label_3) },
    { Bgtex27TextureNames_fields_8(lost_colony_tx_poison003_label_3) },
    { Bgtex27TextureNames_fields_9(lost_colony_tx_poison004_label_3) },
    { Bgtex27TextureNames_fields_10(lost_colony_tx_poison005_label_3) },
    { Bgtex27TextureNames_fields_11(lost_colony_tx_poison006_label_3) },
    { Bgtex27TextureNames_fields_12(lost_colony_tx_poison007_label_3) },
    { Bgtex27TextureNames_fields_13(lost_colony_tx_poison008_label_3) },
    { Bgtex27TextureNames_fields_14(lost_colony_tx_poison009_label_3) },
    { Bgtex27TextureNames_fields_15(lost_colony_tx_poison010_label_3) },
    { Bgtex27TextureNames_fields_16(lost_colony_tx_poison011_label_3) },
    { Bgtex27TextureNames_fields_17(lost_colony_tx_poison012_label_3) },
    { Bgtex27TextureNames_fields_18(lost_colony_tx_poison013_label_3) },
};

NJS_TEXLIST Bgtex27Textures = {
#include "assets/stg27D/Bgtex27Textures.inc"
    Bgtex27Textures_fields_0(Bgtex27TextureNames)
};

NJS_TEXNAME lost_colony_textured_chunk_scene_models_texture_names_1[2] = {
#include "assets/stg27D/lost_colony_textured_chunk_scene_models_texture_names_1.inc"
    { lost_colony_textured_chunk_scene_models_texture_names_1_fields_0(lost_colony_et512_2_label_2) },
    { lost_colony_textured_chunk_scene_models_texture_names_1_fields_1(lost_colony_miu256_cg001_label_6) },
};

NJS_TEXLIST lost_colony_textured_chunk_scene_models_texture_lists_1 = {
#include "assets/stg27D/lost_colony_textured_chunk_scene_models_texture_lists_1.inc"
    lost_colony_textured_chunk_scene_models_texture_lists_1_fields_0(lost_colony_textured_chunk_scene_models_texture_names_1)
};

Sint16 lost_colony_textured_chunk_scene_models_signed_halfwords[922] = {
ASSET_lost_colony_textured_chunk_scene_models_signed_halfwords
};

CnkDiffuseStream115 lost_colony_textured_chunk_scene_models_vertex_commands = {
ASSET_lost_colony_textured_chunk_scene_models_vertex_commands
};

NJS_CNK_MODEL lost_colony_textured_chunk_scene_models_chunk_models = {
#include "assets/stg27D/lost_colony_textured_chunk_scene_models_chunk_models.inc"
    lost_colony_textured_chunk_scene_models_chunk_models_fields_0((Sint32*)&lost_colony_textured_chunk_scene_models_vertex_commands, lost_colony_textured_chunk_scene_models_signed_halfwords)
};

NJS_CNK_OBJECT lost_colony_textured_chunk_scene_models_chunk_objects = {
#include "assets/stg27D/lost_colony_textured_chunk_scene_models_chunk_objects.inc"
    lost_colony_textured_chunk_scene_models_chunk_objects_fields_0(&lost_colony_textured_chunk_scene_models_chunk_models, NULL, NULL)
};

NJS_TEXNAME lost_colony_textured_chunk_scene_models_texture_names_2[2] = {
#include "assets/stg27D/lost_colony_textured_chunk_scene_models_texture_names_2.inc"
    { lost_colony_textured_chunk_scene_models_texture_names_2_fields_0(lost_colony_et512_2_label_2) },
    { lost_colony_textured_chunk_scene_models_texture_names_2_fields_1(lost_colony_miu256_cg001_label_6) },
};

NJS_TEXLIST lost_colony_textured_chunk_scene_models_texture_lists_2 = {
#include "assets/stg27D/lost_colony_textured_chunk_scene_models_texture_lists_2.inc"
    lost_colony_textured_chunk_scene_models_texture_lists_2_fields_0(lost_colony_textured_chunk_scene_models_texture_names_2)
};

extern NJS_TEXLIST lost_colony_ginja_scene_assets_texture_list_3;
extern NJS_TEXLIST lost_colony_chunk_scene_assets_texture_list;
extern NJS_TEXLIST lost_colony_ginja_scene_assets_texture_list_2;

PadClipRecordGC lost_colony_textured_chunk_scene_models_pad_render_records = {
#include "assets/stg27D/lost_colony_textured_chunk_scene_models_pad_render_records.inc"
    lost_colony_textured_chunk_scene_models_pad_render_records_fields_0(&lost_colony_textured_chunk_scene_models_texture_lists_1, NULL)
};

NJS_TEXLIST *lost_colony_textured_chunk_scene_models_texture_lists[] = {
#include "assets/stg27D/lost_colony_textured_chunk_scene_models_texture_lists.inc"
    lost_colony_textured_chunk_scene_models_texture_lists_fields_0(&lost_colony_textured_chunk_scene_models_texture_lists_1, &lost_colony_textured_chunk_scene_models_texture_lists_2, &lost_colony_ginja_scene_assets_texture_list_3, &lost_colony_chunk_scene_assets_texture_list, &lost_colony_ginja_scene_assets_texture_list_2),
};

NJS_TEXLIST **BackgroundTextureGroups[] = { lost_colony_textured_chunk_scene_models_texture_lists, NULL };
char Bgtex27ArchiveName[] __attribute__((aligned(4))) = "bgtex27";

TEX_PVMTABLE BackgroundTextureArchives[] = {
    { Bgtex27ArchiveName, &Bgtex27Textures },
    { NULL, NULL },
};

NJS_MATERIAL lost_colony_textured_chunk_scene_models_materials_1[1] = {
ASSET_lost_colony_textured_chunk_scene_models_materials_1
};

Sint16 lost_colony_textured_chunk_scene_models_object_model_meshes_1_indices[6] = {
ASSET_lost_colony_textured_chunk_scene_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 lost_colony_textured_chunk_scene_models_object_model_meshes[1] = {
#include "assets/stg27D/lost_colony_textured_chunk_scene_models_object_model_meshes.inc"
    { lost_colony_textured_chunk_scene_models_object_model_meshes_fields_0(lost_colony_textured_chunk_scene_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_textured_chunk_scene_models_points[4] = {
ASSET_lost_colony_textured_chunk_scene_models_points
};

NJS_VECTOR lost_colony_textured_chunk_scene_models_vectors[4] = {
ASSET_lost_colony_textured_chunk_scene_models_vectors
};

NJS_MODEL lost_colony_textured_chunk_scene_models_object_model = {
#include "assets/stg27D/lost_colony_textured_chunk_scene_models_object_model.inc"
    lost_colony_textured_chunk_scene_models_object_model_fields_0(lost_colony_textured_chunk_scene_models_points, lost_colony_textured_chunk_scene_models_vectors, (NJS_MESHSET *)lost_colony_textured_chunk_scene_models_object_model_meshes, lost_colony_textured_chunk_scene_models_materials_1)
};

NJS_OBJECT lost_colony_textured_chunk_scene_models_object = {
#include "assets/stg27D/lost_colony_textured_chunk_scene_models_object.inc"
    lost_colony_textured_chunk_scene_models_object_fields_0(&lost_colony_textured_chunk_scene_models_object_model)
};

NJS_MATERIAL lost_colony_textured_chunk_scene_models_materials_2[1] = {
ASSET_lost_colony_textured_chunk_scene_models_materials_2
};

#include "assets/stg27D/basic_stage_models_vertex_streams.inc"
#include "assets/stg27D/basic_stage_models.inc"

#include <common/stg14_stage.h>
#include <samt/sonic/file_ctl.h>

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv


extern NJS_MATERIAL lost_colony_textured_chunk_scene_models_materials_2[1];
extern Sint16 lost_colony_basic_stage_models_signed_halfwords_1[6];
extern NJS_MESHSET_GC24 lost_colony_basic_stage_models_basic_mesh_sets_1[1];
extern NJS_POINT3 lost_colony_basic_stage_models_points_1_storage[4];
extern NJS_VECTOR lost_colony_basic_stage_models_vectors_1[4];
extern NJS_MODEL lost_colony_basic_stage_models_ninja_models_1;
extern NJS_OBJECT lost_colony_basic_stage_models_objects_1;
extern NJS_MATERIAL lost_colony_basic_stage_models_ninja_materials_1[1];
extern Sint16 lost_colony_basic_stage_models_signed_halfwords_2[6];
extern NJS_MESHSET_GC24 lost_colony_basic_stage_models_basic_mesh_sets_2[1];
extern NJS_POINT3 lost_colony_basic_stage_models_points_2_storage[4];
extern NJS_VECTOR lost_colony_basic_stage_models_vectors_2[4];
extern NJS_MODEL lost_colony_basic_stage_models_ninja_models_2;
extern NJS_OBJECT lost_colony_basic_stage_models_objects_2;
extern NJS_MATERIAL lost_colony_basic_stage_models_ninja_materials_2[1];
extern Sint16 lost_colony_basic_stage_models_signed_halfwords_3[6];
extern NJS_MESHSET_GC24 lost_colony_basic_stage_models_basic_mesh_sets_3[1];
extern NJS_POINT3 lost_colony_basic_stage_models_points_3[4];
extern NJS_VECTOR lost_colony_basic_stage_models_vectors_3[4];
extern NJS_MODEL lost_colony_basic_stage_models_ninja_models_3;
extern NJS_OBJECT lost_colony_basic_stage_models_objects_3;

Sint16 lost_colony_basic_stage_models_signed_halfwords_1[6] = {
ASSET_lost_colony_basic_stage_models_signed_halfwords_1
};

NJS_MESHSET_GC24 lost_colony_basic_stage_models_basic_mesh_sets_1[1] = {
#include "assets/stg27D/lost_colony_basic_stage_models_basic_mesh_sets_1.inc"
    { lost_colony_basic_stage_models_basic_mesh_sets_1_fields_0(lost_colony_basic_stage_models_signed_halfwords_1, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_basic_stage_models_points_1_storage[4] = {
ASSET_lost_colony_basic_stage_models_points_1_storage
};

NJS_VECTOR lost_colony_basic_stage_models_vectors_1[4] = {
ASSET_lost_colony_basic_stage_models_vectors_1
};

NJS_MODEL lost_colony_basic_stage_models_ninja_models_1 = {
#include "assets/stg27D/lost_colony_basic_stage_models_ninja_models_1.inc"
    lost_colony_basic_stage_models_ninja_models_1_fields_0(lost_colony_basic_stage_models_points_1_storage, lost_colony_basic_stage_models_vectors_1, (NJS_MESHSET*)&lost_colony_basic_stage_models_basic_mesh_sets_1, lost_colony_textured_chunk_scene_models_materials_2)
};

NJS_OBJECT lost_colony_basic_stage_models_objects_1 = {
#include "assets/stg27D/lost_colony_basic_stage_models_objects_1.inc"
    lost_colony_basic_stage_models_objects_1_fields_0(&lost_colony_basic_stage_models_ninja_models_1, NULL, NULL)
};

NJS_MATERIAL lost_colony_basic_stage_models_ninja_materials_1[1] = {
ASSET_lost_colony_basic_stage_models_ninja_materials_1
};

Sint16 lost_colony_basic_stage_models_signed_halfwords_2[6] = {
ASSET_lost_colony_basic_stage_models_signed_halfwords_2
};

NJS_MESHSET_GC24 lost_colony_basic_stage_models_basic_mesh_sets_2[1] = {
#include "assets/stg27D/lost_colony_basic_stage_models_basic_mesh_sets_2.inc"
    { lost_colony_basic_stage_models_basic_mesh_sets_2_fields_0(lost_colony_basic_stage_models_signed_halfwords_2, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_basic_stage_models_points_2_storage[4] = {
ASSET_lost_colony_basic_stage_models_points_2_storage
};

NJS_VECTOR lost_colony_basic_stage_models_vectors_2[4] = {
ASSET_lost_colony_basic_stage_models_vectors_2
};

NJS_MODEL lost_colony_basic_stage_models_ninja_models_2 = {
#include "assets/stg27D/lost_colony_basic_stage_models_ninja_models_2.inc"
    lost_colony_basic_stage_models_ninja_models_2_fields_0(lost_colony_basic_stage_models_points_2_storage, lost_colony_basic_stage_models_vectors_2, (NJS_MESHSET*)&lost_colony_basic_stage_models_basic_mesh_sets_2, lost_colony_basic_stage_models_ninja_materials_1)
};

NJS_OBJECT lost_colony_basic_stage_models_objects_2 = {
#include "assets/stg27D/lost_colony_basic_stage_models_objects_2.inc"
    lost_colony_basic_stage_models_objects_2_fields_0(&lost_colony_basic_stage_models_ninja_models_2, NULL, NULL)
};

NJS_MATERIAL lost_colony_basic_stage_models_ninja_materials_2[1] = {
ASSET_lost_colony_basic_stage_models_ninja_materials_2
};

Sint16 lost_colony_basic_stage_models_signed_halfwords_3[6] = {
ASSET_lost_colony_basic_stage_models_signed_halfwords_3
};

NJS_MESHSET_GC24 lost_colony_basic_stage_models_basic_mesh_sets_3[1] = {
#include "assets/stg27D/lost_colony_basic_stage_models_basic_mesh_sets_3.inc"
    { lost_colony_basic_stage_models_basic_mesh_sets_3_fields_0(lost_colony_basic_stage_models_signed_halfwords_3, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_basic_stage_models_points_3[4] = {
ASSET_lost_colony_basic_stage_models_points_3
};

NJS_VECTOR lost_colony_basic_stage_models_vectors_3[4] = {
ASSET_lost_colony_basic_stage_models_vectors_3
};

NJS_MODEL lost_colony_basic_stage_models_ninja_models_3 = {
#include "assets/stg27D/lost_colony_basic_stage_models_ninja_models_3.inc"
    lost_colony_basic_stage_models_ninja_models_3_fields_0(lost_colony_basic_stage_models_points_3, lost_colony_basic_stage_models_vectors_3, (NJS_MESHSET*)&lost_colony_basic_stage_models_basic_mesh_sets_3, lost_colony_basic_stage_models_ninja_materials_2)
};

NJS_OBJECT lost_colony_basic_stage_models_objects_3 = {
#include "assets/stg27D/lost_colony_basic_stage_models_objects_3.inc"
    lost_colony_basic_stage_models_objects_3_fields_0(&lost_colony_basic_stage_models_ninja_models_3, NULL, NULL)
};

extern NJS_OBJECT lost_colony_textured_chunk_scene_models_object;
extern NJS_CNK_OBJECT lost_colony_ginja_scene_assets_chunk_object_2;
extern NJS_CNK_OBJECT lost_colony_ginja_scene_assets_chunk_object_1;
extern NJS_CNK_OBJECT lost_colony_ginja_scene_assets_chunk_object_3;
void LoadLostColonyStage(void);
void CloseLostColonyEnvironment(void);
void UpdateLostColonyLighting(task *);

typedef struct {
    NJS_CNK_OBJECT *object;
    s32 phase;
} StageLightPulse;

size_assert(SUBPRG_HEADER, 24);
size_assert(StageLightPulse, 8);

PL_KILLCOLLI lost_colony_basic_stage_models_kill_collision_regions[] = {
#include "assets/stg27D/lost_colony_basic_stage_models_kill_collision_regions.inc"
    { lost_colony_basic_stage_models_kill_collision_regions_fields_0(&lost_colony_textured_chunk_scene_models_object) },
    { lost_colony_basic_stage_models_kill_collision_regions_fields_1(&lost_colony_basic_stage_models_objects_1) },
    { lost_colony_basic_stage_models_kill_collision_regions_fields_2(&lost_colony_basic_stage_models_objects_2) },
    { lost_colony_basic_stage_models_kill_collision_regions_fields_3(&lost_colony_basic_stage_models_objects_3) },
    { lost_colony_basic_stage_models_kill_collision_regions_fields_4(NULL) },
};

LIGHT lost_colony_basic_stage_models_lights[2] = {
ASSET_lost_colony_basic_stage_models_lights
};

SUBPRG_HEADER StageSubprogram = {
    "STG27   ",
    0,
    { LoadLostColonyStage, CloseLostColonyEnvironment, UpdateLostColonyLighting },
};

LandPaletteRow lost_colony_basic_stage_models_land_palette_row_records[] = {
ASSET_lost_colony_basic_stage_models_land_palette_row_records
};

NJS_POINT3 lost_colony_basic_stage_models_points_1 = {
ASSET_lost_colony_basic_stage_models_points_1
};
NJS_POINT3 lost_colony_basic_stage_models_points_2 = {
ASSET_lost_colony_basic_stage_models_points_2
};

char lost_colony_lost_bmp_text[] __attribute__((aligned(4))) = "LOST.BMP";
char lost_colony_stg27_light_bin_filename[] __attribute__((aligned(4))) = "stg27_light.bin";
char lost_colony_l_colony_adx_filename[] __attribute__((aligned(4))) = "l_colony.adx";
char BgInitTaskName[] __attribute__((aligned(4))) = "BgInit";
char lost_colony_mh0027_label[] __attribute__((aligned(4))) = "mh0027";
char lost_colony_bh0027_label[] __attribute__((aligned(4))) = "bh0027";
char lost_colony_stg27_fog_bin_filename[] __attribute__((aligned(4))) = "stg27_fog.bin";
char lost_colony_stg27_fog_b_bin_filename[] __attribute__((aligned(4))) = "stg27_fogB.bin";
char lost_colony_se_ac_lc_mlt_text[] __attribute__((aligned(4))) = "se_ac_lc.mlt";

f32 lost_colony_impact_light_strength_scale =
ASSET_lbl_27_data_673A8
;
char LightBombExecTaskName[] __attribute__((aligned(4))) = "LightBombExec";
f32 lost_colony_fog_brightness_active_light_retention =
ASSET_lbl_27_data_673BC
;
f32 lost_colony_fog_brightness_no_light_retention =
ASSET_lbl_27_data_673C0
;
f32 lost_colony_fog_brightness_interpolation_rate =
ASSET_lbl_27_data_673C4
;
f32 lost_colony_fog_brightness_per_placement_target_break =
ASSET_lbl_27_data_673C8
;

StageLightPulse lost_colony_basic_stage_models_stage_light_pulse_records[] = {
#include "assets/stg27D/lost_colony_basic_stage_models_stage_light_pulse_records.inc"
    { lost_colony_basic_stage_models_stage_light_pulse_records_fields_0(&lost_colony_ginja_scene_assets_chunk_object_2) },
    { lost_colony_basic_stage_models_stage_light_pulse_records_fields_1(&lost_colony_ginja_scene_assets_chunk_object_1) },
    { lost_colony_basic_stage_models_stage_light_pulse_records_fields_2(&lost_colony_ginja_scene_assets_chunk_object_3) },
};

s32 lost_colony_basic_stage_models_signed_words_1 =
ASSET_lost_colony_basic_stage_models_signed_words_1
;
f32 lost_colony_stage_model_color_phase_distance_scale =
ASSET_lbl_27_data_673E8
;
s32 lost_colony_basic_stage_models_signed_words_2[2] = {
ASSET_lost_colony_basic_stage_models_signed_words_2
};
s32 lost_colony_basic_stage_models_signed_words_3[2] = {
ASSET_lost_colony_basic_stage_models_signed_words_3
};

#include <sa2b_types.h>

s32 lost_colony_basic_stage_models_signed_words_4[2] = {
ASSET_lost_colony_basic_stage_models_signed_words_4
};
