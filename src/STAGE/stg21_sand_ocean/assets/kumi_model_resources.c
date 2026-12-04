#include "assets/stg21D/kumi_model_resources.inc"
#include "assets/stg57D/kumi_model_resources.inc"

#include "OBJECT/chunk_geometry.h"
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

extern char white_jungle_enemy_01_texture_name[9];
extern char white_jungle_gun_logo001_texture_name[12];
extern char white_jungle_gun_num01_texture_name[10];
extern NJS_TEXNAME KumiEnemyGuardEffectTextureNames[3];

char white_jungle_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char white_jungle_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char white_jungle_gun_num01_texture_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME KumiEnemyGuardEffectTextureNames[3] = {
#include "assets/stg21D/shared_kumi_model_resources_texture_names_copy_1.inc"
    { shared_kumi_model_resources_texture_names_copy_1_fields_0(white_jungle_enemy_01_texture_name) },
    { shared_kumi_model_resources_texture_names_copy_1_fields_1(white_jungle_gun_logo001_texture_name) },
    { shared_kumi_model_resources_texture_names_copy_1_fields_2(white_jungle_gun_num01_texture_name) },
};

#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

#define DEFINE_NORMAL_STREAM(count) \
    typedef struct { \
        Uint32 header; \
        Uint32 range; \
        CnkNormalVertex vertices[count]; \
        Uint32 end; \
    } CnkNormalStream##count; \
    size_assert(CnkNormalStream##count, 12 + 24 * (count))

DEFINE_NORMAL_STREAM(9);
DEFINE_NORMAL_STREAM(16);
DEFINE_NORMAL_STREAM(17);
DEFINE_NORMAL_STREAM(24);
DEFINE_NORMAL_STREAM(25);
DEFINE_NORMAL_STREAM(37);
DEFINE_NORMAL_STREAM(42);
DEFINE_NORMAL_STREAM(49);
DEFINE_NORMAL_STREAM(51);
DEFINE_NORMAL_STREAM(56);
DEFINE_NORMAL_STREAM(83);

#undef DEFINE_NORMAL_STREAM

extern char white_jungle_enemy_01_texture_name[9];
extern char white_jungle_gun_logo001_texture_name[12];
extern char white_jungle_gun_num01_texture_name[10];
extern NJS_TEXNAME KumiEnemyGuardEffectTextureNames[3];

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg21D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(KumiEnemyGuardEffectTextureNames)
};

Sint16 kumi_enemy_signed_halfword_01[366] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 sand_ocean_kumi_enemy_model_table_01_model_03_vertex_list = {
ASSET_lbl_21_data_C9804
};

NJS_CNK_MODEL kumi_enemy_model_table_01_model_03 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_1.inc"
    shared_kumi_model_resources_chunk_models_copy_1_fields_0((Sint32*)&sand_ocean_kumi_enemy_model_table_01_model_03_vertex_list, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01_child_node_04 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_1.inc"
    shared_kumi_model_resources_chunk_objects_copy_1_fields_0(&kumi_enemy_model_table_01_model_03, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[172] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 shared_kumi_model_resources_chunk_models_2_vertex_commands = {
ASSET_shared_kumi_model_resources_vertex_commands_copy_2
};

NJS_CNK_MODEL kumi_enemy_model_table_01_model_01 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_2.inc"
    shared_kumi_model_resources_chunk_models_copy_2_fields_0((Sint32*)&shared_kumi_model_resources_chunk_models_2_vertex_commands, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01_child_node_03 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_2.inc"
    shared_kumi_model_resources_chunk_objects_copy_2_fields_0(&kumi_enemy_model_table_01_model_01, NULL, &kumi_enemy_chunk_object_01_child_node_04)
};

Sint16 kumi_enemy_signed_halfword_03[276] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 sand_ocean_kumi_enemy_model_table_01_model_02_vertex_list = {
ASSET_lbl_21_data_CA1AC
};

NJS_CNK_MODEL kumi_enemy_model_table_01_model_02 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_3.inc"
    shared_kumi_model_resources_chunk_models_copy_3_fields_0((Sint32*)&sand_ocean_kumi_enemy_model_table_01_model_02_vertex_list, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01_child_node_02 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_3.inc"
    shared_kumi_model_resources_chunk_objects_copy_3_fields_0(&kumi_enemy_model_table_01_model_02, NULL, &kumi_enemy_chunk_object_01_child_node_03)
};

Sint16 kumi_enemy_halfword_values_01[536] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 shared_kumi_model_resources_chunk_models_4_vertex_commands = {
ASSET_shared_kumi_model_resources_vertex_commands_copy_4
};

NJS_CNK_MODEL kumi_enemy_model_table_01_model_04 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_4.inc"
    shared_kumi_model_resources_chunk_models_copy_4_fields_0((Sint32*)&shared_kumi_model_resources_chunk_models_4_vertex_commands, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01_child_node_01 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_4.inc"
    shared_kumi_model_resources_chunk_objects_copy_4_fields_0(&kumi_enemy_model_table_01_model_04, NULL, &kumi_enemy_chunk_object_01_child_node_02)
};

Sint16 kumi_enemy_halfword_values_02[94] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 shared_kumi_model_resources_chunk_models_5_vertex_commands = {
ASSET_shared_kumi_model_resources_vertex_commands_copy_5
};

NJS_CNK_MODEL kumi_enemy_model_table_01_model_00 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_5.inc"
    shared_kumi_model_resources_chunk_models_copy_5_fields_0((Sint32*)&shared_kumi_model_resources_chunk_models_5_vertex_commands, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01_child_node_00 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_5.inc"
    shared_kumi_model_resources_chunk_objects_copy_5_fields_0(&kumi_enemy_model_table_01_model_00, NULL, &kumi_enemy_chunk_object_01_child_node_01)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg21D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &kumi_enemy_chunk_object_01_child_node_00, NULL)
};

NJS_MKEY_A shared_kumi_model_resources_angle_keys_copy_1[3] = {
ASSET_shared_kumi_model_resources_angle_keys_copy_1
};

NJS_MKEY_F shared_kumi_model_resources_float_keys_copy_1[3] = {
ASSET_shared_kumi_model_resources_float_keys_copy_1
};

NJS_MDATA2 kumi_resource_02_motion_slot_00_tracks[6] = {
#include "assets/stg21D/shared_kumi_model_resources_motion_tracks_copy_1.inc"
    { shared_kumi_model_resources_motion_tracks_copy_1_fields_0(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_1_fields_1(NULL, shared_kumi_model_resources_angle_keys_copy_1) },
    { shared_kumi_model_resources_motion_tracks_copy_1_fields_2(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_1_fields_3(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_1_fields_4(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_1_fields_5(shared_kumi_model_resources_float_keys_copy_1, NULL) },
};

NJS_MOTION kumi_resource_02_motion_slot_00 = {
#include "assets/stg21D/shared_kumi_model_resources_motions_copy_1.inc"
    shared_kumi_model_resources_motions_copy_1_fields_0(kumi_resource_02_motion_slot_00_tracks)
};

char shared_kumi_model_resources_gun01_text[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME shared_kumi_model_resources_texture_names_copy_2[4] = {
#include "assets/stg21D/shared_kumi_model_resources_texture_names_copy_2.inc"
    { shared_kumi_model_resources_texture_names_copy_2_fields_0(white_jungle_enemy_01_texture_name) },
    { shared_kumi_model_resources_texture_names_copy_2_fields_1(shared_kumi_model_resources_gun01_text) },
    { shared_kumi_model_resources_texture_names_copy_2_fields_2(white_jungle_gun_logo001_texture_name) },
    { shared_kumi_model_resources_texture_names_copy_2_fields_3(white_jungle_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg21D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(shared_kumi_model_resources_texture_names_copy_2)
};

Sint16 kumi_enemy_model_table_02_model_03_polygons[366] = {
ASSET_lbl_21_data_CB0A0
};

CnkNormalStream42 sand_ocean_kumi_enemy_model_table_02_model_03_vertex_list = {
ASSET_lbl_21_data_CB37C
};

NJS_CNK_MODEL kumi_enemy_model_table_02_model_03 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_6.inc"
    shared_kumi_model_resources_chunk_models_copy_6_fields_0((Sint32*)&sand_ocean_kumi_enemy_model_table_02_model_03_vertex_list, kumi_enemy_model_table_02_model_03_polygons)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_02_child_node_05 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_6.inc"
    shared_kumi_model_resources_chunk_objects_copy_6_fields_0(&kumi_enemy_model_table_02_model_03, NULL, NULL)
};

Sint16 shared_kumi_model_resources_chunk_models_7_polygon_list[458] = {
ASSET_shared_kumi_model_resources_polygon_list_copy_2
};

CnkNormalStream51 shared_kumi_model_resources_chunk_models_7_vertex_commands = {
ASSET_shared_kumi_model_resources_vertex_commands_copy_7
};

NJS_CNK_MODEL kumi_enemy_model_table_02_model_00 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_7.inc"
    shared_kumi_model_resources_chunk_models_copy_7_fields_0((Sint32*)&shared_kumi_model_resources_chunk_models_7_vertex_commands, shared_kumi_model_resources_chunk_models_7_polygon_list)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_02_child_node_04 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_7.inc"
    shared_kumi_model_resources_chunk_objects_copy_7_fields_0(&kumi_enemy_model_table_02_model_00, NULL, &kumi_enemy_chunk_object_02_child_node_05)
};

Sint16 shared_kumi_model_resources_chunk_models_8_polygon_list[218] = {
ASSET_shared_kumi_model_resources_polygon_list_copy_3
};

CnkNormalStream25 shared_kumi_model_resources_chunk_models_8_vertex_commands = {
ASSET_shared_kumi_model_resources_vertex_commands_copy_8
};

NJS_CNK_MODEL kumi_enemy_model_table_02_model_01 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_8.inc"
    shared_kumi_model_resources_chunk_models_copy_8_fields_0((Sint32*)&shared_kumi_model_resources_chunk_models_8_vertex_commands, shared_kumi_model_resources_chunk_models_8_polygon_list)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_02_child_node_03 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_8.inc"
    shared_kumi_model_resources_chunk_objects_copy_8_fields_0(&kumi_enemy_model_table_02_model_01, NULL, &kumi_enemy_chunk_object_02_child_node_04)
};

Sint16 kumi_enemy_model_table_02_model_02_polygons[276] = {
ASSET_lbl_21_data_CC4E8
};

CnkNormalStream24 sand_ocean_kumi_enemy_model_table_02_model_02_vertex_list = {
ASSET_lbl_21_data_CC710
};

NJS_CNK_MODEL kumi_enemy_model_table_02_model_02 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_9.inc"
    shared_kumi_model_resources_chunk_models_copy_9_fields_0((Sint32*)&sand_ocean_kumi_enemy_model_table_02_model_02_vertex_list, kumi_enemy_model_table_02_model_02_polygons)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_02_child_node_02 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_9.inc"
    shared_kumi_model_resources_chunk_objects_copy_9_fields_0(&kumi_enemy_model_table_02_model_02, NULL, &kumi_enemy_chunk_object_02_child_node_03)
};

Sint16 shared_kumi_model_resources_chunk_models_10_polygon_list[536] = {
ASSET_shared_kumi_model_resources_polygon_list_copy_5
};

CnkNormalStream49 shared_kumi_model_resources_chunk_models_10_vertex_commands = {
ASSET_shared_kumi_model_resources_vertex_commands_copy_10
};

NJS_CNK_MODEL kumi_enemy_model_table_02_model_04 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_10.inc"
    shared_kumi_model_resources_chunk_models_copy_10_fields_0((Sint32*)&shared_kumi_model_resources_chunk_models_10_vertex_commands, shared_kumi_model_resources_chunk_models_10_polygon_list)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_02_child_node_01 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_10.inc"
    shared_kumi_model_resources_chunk_objects_copy_10_fields_0(&kumi_enemy_model_table_02_model_04, NULL, &kumi_enemy_chunk_object_02_child_node_02)
};

Sint16 kumi_enemy_model_table_02_model_05_polygons[94] = {
ASSET_lbl_21_data_CD2D0
};

CnkNormalStream9 shared_kumi_model_resources_chunk_models_11_vertex_commands = {
ASSET_shared_kumi_model_resources_vertex_commands_copy_11
};

NJS_CNK_MODEL kumi_enemy_model_table_02_model_05 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_11.inc"
    shared_kumi_model_resources_chunk_models_copy_11_fields_0((Sint32*)&shared_kumi_model_resources_chunk_models_11_vertex_commands, kumi_enemy_model_table_02_model_05_polygons)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_02_child_node_00 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_11.inc"
    shared_kumi_model_resources_chunk_objects_copy_11_fields_0(&kumi_enemy_model_table_02_model_05, NULL, &kumi_enemy_chunk_object_02_child_node_01)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg21D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &kumi_enemy_chunk_object_02_child_node_00, NULL)
};

NJS_MKEY_A shared_kumi_model_resources_angle_keys_copy_2[3] = {
ASSET_shared_kumi_model_resources_angle_keys_copy_2
};

NJS_MKEY_F shared_kumi_model_resources_float_keys_copy_2[3] = {
ASSET_shared_kumi_model_resources_float_keys_copy_2
};

NJS_MDATA2 kumi_resource_02_motion_slot_02_tracks[7] = {
#include "assets/stg21D/shared_kumi_model_resources_motion_tracks_copy_2.inc"
    { shared_kumi_model_resources_motion_tracks_copy_2_fields_0(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_2_fields_1(NULL, shared_kumi_model_resources_angle_keys_copy_2) },
    { shared_kumi_model_resources_motion_tracks_copy_2_fields_2(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_2_fields_3(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_2_fields_4(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_2_fields_5(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_2_fields_6(shared_kumi_model_resources_float_keys_copy_2, NULL) },
};

NJS_MOTION kumi_resource_02_motion_slot_02 = {
#include "assets/stg21D/shared_kumi_model_resources_motions_copy_2.inc"
    shared_kumi_model_resources_motions_copy_2_fields_0(kumi_resource_02_motion_slot_02_tracks)
};

NJS_MKEY_F kumi_resource_02_motion_slot_03_track_04_float_keys[5] = {
ASSET_shared_kumi_model_resources_float_keys_copy_3
};

NJS_MKEY_F kumi_resource_02_motion_slot_03_track_05_float_keys[5] = {
ASSET_shared_kumi_model_resources_float_keys_copy_4
};

NJS_MDATA2 kumi_resource_02_motion_slot_03_tracks[7] = {
#include "assets/stg21D/shared_kumi_model_resources_motion_tracks_copy_3.inc"
    { shared_kumi_model_resources_motion_tracks_copy_3_fields_0(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_3_fields_1(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_3_fields_2(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_3_fields_3(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_3_fields_4(kumi_resource_02_motion_slot_03_track_04_float_keys, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_3_fields_5(kumi_resource_02_motion_slot_03_track_05_float_keys, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_3_fields_6(NULL, NULL) },
};

NJS_MOTION kumi_resource_02_motion_slot_03 = {
#include "assets/stg21D/shared_kumi_model_resources_motions_copy_3.inc"
    shared_kumi_model_resources_motions_copy_3_fields_0(kumi_resource_02_motion_slot_03_tracks)
};

NJS_TEXNAME shared_kumi_model_resources_texture_names_copy_3[4] = {
#include "assets/stg21D/shared_kumi_model_resources_texture_names_copy_3.inc"
    { shared_kumi_model_resources_texture_names_copy_3_fields_0(white_jungle_enemy_01_texture_name) },
    { shared_kumi_model_resources_texture_names_copy_3_fields_1(shared_kumi_model_resources_gun01_text) },
    { shared_kumi_model_resources_texture_names_copy_3_fields_2(white_jungle_gun_logo001_texture_name) },
    { shared_kumi_model_resources_texture_names_copy_3_fields_3(white_jungle_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg21D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(shared_kumi_model_resources_texture_names_copy_3)
};

Sint16 kumi_enemy_model_table_03_model_03_polygons[366] = {
ASSET_lbl_21_data_CD728
};

CnkNormalStream42 sand_ocean_kumi_enemy_model_table_03_model_03_vertex_list = {
ASSET_lbl_21_data_CDA04
};

NJS_CNK_MODEL kumi_enemy_model_table_03_model_03 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_12.inc"
    shared_kumi_model_resources_chunk_models_copy_12_fields_0((Sint32*)&sand_ocean_kumi_enemy_model_table_03_model_03_vertex_list, kumi_enemy_model_table_03_model_03_polygons)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03_child_node_05 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_12.inc"
    shared_kumi_model_resources_chunk_objects_copy_12_fields_0(&kumi_enemy_model_table_03_model_03, NULL, NULL)
};

Sint16 shared_kumi_model_resources_chunk_models_13_polygon_list[402] = {
ASSET_shared_kumi_model_resources_polygon_list_copy_8
};

CnkNormalStream37 shared_kumi_model_resources_chunk_models_13_vertex_commands = {
ASSET_shared_kumi_model_resources_vertex_commands_copy_13
};

NJS_CNK_MODEL kumi_enemy_model_table_03_model_00 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_13.inc"
    shared_kumi_model_resources_chunk_models_copy_13_fields_0((Sint32*)&shared_kumi_model_resources_chunk_models_13_vertex_commands, shared_kumi_model_resources_chunk_models_13_polygon_list)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03_child_node_04 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_13.inc"
    shared_kumi_model_resources_chunk_objects_copy_13_fields_0(&kumi_enemy_model_table_03_model_00, NULL, &kumi_enemy_chunk_object_03_child_node_05)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03_child_node_03 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_14.inc"
    shared_kumi_model_resources_chunk_objects_copy_14_fields_0(NULL, NULL, &kumi_enemy_chunk_object_03_child_node_04)
};

Sint16 kumi_enemy_model_table_03_model_01_polygons[94] = {
ASSET_lbl_21_data_CE580
};

CnkNormalStream9 shared_kumi_model_resources_chunk_models_14_vertex_commands = {
ASSET_shared_kumi_model_resources_vertex_commands_copy_14
};

NJS_CNK_MODEL kumi_enemy_model_table_03_model_01 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_14.inc"
    shared_kumi_model_resources_chunk_models_copy_14_fields_0((Sint32*)&shared_kumi_model_resources_chunk_models_14_vertex_commands, kumi_enemy_model_table_03_model_01_polygons)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03_child_node_02 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_15.inc"
    shared_kumi_model_resources_chunk_objects_copy_15_fields_0(&kumi_enemy_model_table_03_model_01, NULL, &kumi_enemy_chunk_object_03_child_node_03)
};

Sint16 kumi_enemy_model_table_03_model_02_polygons[276] = {
ASSET_lbl_21_data_CE770
};

CnkNormalStream24 sand_ocean_kumi_enemy_model_table_03_model_02_vertex_list = {
ASSET_lbl_21_data_CE998
};

NJS_CNK_MODEL kumi_enemy_model_table_03_model_02 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_15.inc"
    shared_kumi_model_resources_chunk_models_copy_15_fields_0((Sint32*)&sand_ocean_kumi_enemy_model_table_03_model_02_vertex_list, kumi_enemy_model_table_03_model_02_polygons)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03_child_node_01 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_16.inc"
    shared_kumi_model_resources_chunk_objects_copy_16_fields_0(&kumi_enemy_model_table_03_model_02, NULL, &kumi_enemy_chunk_object_03_child_node_02)
};

Sint16 shared_kumi_model_resources_chunk_models_16_polygon_list[598] = {
ASSET_shared_kumi_model_resources_polygon_list_copy_11
};

CnkNormalStream56 shared_kumi_model_resources_chunk_models_16_vertex_commands = {
ASSET_shared_kumi_model_resources_vertex_commands_copy_16
};

NJS_CNK_MODEL kumi_enemy_model_table_03_model_04 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_16.inc"
    shared_kumi_model_resources_chunk_models_copy_16_fields_0((Sint32*)&shared_kumi_model_resources_chunk_models_16_vertex_commands, shared_kumi_model_resources_chunk_models_16_polygon_list)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03_child_node_00 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_17.inc"
    shared_kumi_model_resources_chunk_objects_copy_17_fields_0(&kumi_enemy_model_table_03_model_04, NULL, &kumi_enemy_chunk_object_03_child_node_01)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg21D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &kumi_enemy_chunk_object_03_child_node_00, NULL)
};

NJS_MKEY_A shared_kumi_model_resources_angle_keys_copy_3[3] = {
ASSET_shared_kumi_model_resources_angle_keys_copy_3
};

NJS_MKEY_F shared_kumi_model_resources_float_keys_copy_5[3] = {
ASSET_shared_kumi_model_resources_float_keys_copy_5
};

NJS_MDATA2 kumi_resource_02_motion_slot_01_tracks[7] = {
#include "assets/stg21D/shared_kumi_model_resources_motion_tracks_copy_4.inc"
    { shared_kumi_model_resources_motion_tracks_copy_4_fields_0(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_4_fields_1(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_4_fields_2(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_4_fields_3(NULL, shared_kumi_model_resources_angle_keys_copy_3) },
    { shared_kumi_model_resources_motion_tracks_copy_4_fields_4(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_4_fields_5(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_4_fields_6(shared_kumi_model_resources_float_keys_copy_5, NULL) },
};

NJS_MOTION kumi_resource_02_motion_slot_01 = {
#include "assets/stg21D/shared_kumi_model_resources_motions_copy_4.inc"
    shared_kumi_model_resources_motions_copy_4_fields_0(kumi_resource_02_motion_slot_01_tracks)
};

char shared_kumi_model_resources_sikake_01_128_text[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME kumi_enemy_texture_names_for_list_03[2] = {
#include "assets/stg21D/shared_kumi_model_resources_texture_names_copy_4.inc"
    { shared_kumi_model_resources_texture_names_copy_4_fields_0(white_jungle_enemy_01_texture_name) },
    { shared_kumi_model_resources_texture_names_copy_4_fields_1(shared_kumi_model_resources_sikake_01_128_text) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg21D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(kumi_enemy_texture_names_for_list_03)
};

Sint16 shared_kumi_model_resources_chunk_models_17_polygon_list[168] = {
ASSET_shared_kumi_model_resources_polygon_list_copy_12
};

CnkNormalStream17 shared_kumi_model_resources_chunk_models_17_vertex_commands = {
ASSET_shared_kumi_model_resources_vertex_commands_copy_17
};

NJS_CNK_MODEL kumi_enemy_model_table_04_model_00 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_17.inc"
    shared_kumi_model_resources_chunk_models_copy_17_fields_0((Sint32*)&shared_kumi_model_resources_chunk_models_17_vertex_commands, shared_kumi_model_resources_chunk_models_17_polygon_list)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_04_child_node_00 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_objects_copy_18.inc"
    shared_kumi_model_resources_chunk_objects_copy_18_fields_0(&kumi_enemy_model_table_04_model_00, NULL, NULL)
};

Sint16 shared_kumi_model_resources_chunk_models_18_polygon_list[650] = {
ASSET_shared_kumi_model_resources_polygon_list_copy_13
};

CnkNormalStream83 shared_kumi_model_resources_chunk_models_18_vertex_commands = {
ASSET_shared_kumi_model_resources_vertex_commands_copy_18
};

NJS_CNK_MODEL kumi_enemy_model_table_04_model_01 = {
#include "assets/stg21D/shared_kumi_model_resources_chunk_models_copy_18.inc"
    shared_kumi_model_resources_chunk_models_copy_18_fields_0((Sint32*)&shared_kumi_model_resources_chunk_models_18_vertex_commands, shared_kumi_model_resources_chunk_models_18_polygon_list)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg21D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&kumi_enemy_model_table_04_model_01, &kumi_enemy_chunk_object_04_child_node_00, NULL)
};

NJS_MKEY_F kumi_resource_02_motion_slot_04_track_01_float_keys[3] = {
ASSET_shared_kumi_model_resources_float_keys_copy_6
};

NJS_MDATA2 kumi_resource_02_motion_slot_04_tracks[2] = {
#include "assets/stg21D/shared_kumi_model_resources_motion_tracks_copy_5.inc"
    { shared_kumi_model_resources_motion_tracks_copy_5_fields_0(NULL, NULL) },
    { shared_kumi_model_resources_motion_tracks_copy_5_fields_1(kumi_resource_02_motion_slot_04_track_01_float_keys, NULL) },
};

NJS_MOTION kumi_resource_02_motion_slot_04_and_05 = {
#include "assets/stg21D/shared_kumi_model_resources_motions_copy_5.inc"
    shared_kumi_model_resources_motions_copy_5_fields_0(kumi_resource_02_motion_slot_04_tracks)
};

char shared_kumi_model_resources_pika01_text[7] __attribute__((aligned(4))) = "pika01";

char shared_kumi_model_resources_pika02_text[7] __attribute__((aligned(4))) = "pika02";

char shared_kumi_model_resources_pika03_text[7] __attribute__((aligned(4))) = "pika03";

char shared_kumi_model_resources_pika04_text[7] __attribute__((aligned(4))) = "pika04";

char shared_kumi_model_resources_pika05_text[7] __attribute__((aligned(4))) = "pika05";

char shared_kumi_model_resources_pika06_text[7] __attribute__((aligned(4))) = "pika06";

char shared_kumi_model_resources_pika07_text[7] __attribute__((aligned(4))) = "pika07";

char shared_kumi_model_resources_pika08_text[7] __attribute__((aligned(4))) = "pika08";

char shared_kumi_model_resources_pika09_text[7] __attribute__((aligned(4))) = "pika09";

/* The loader takes the first entry and count. The individual texture lists bind all nine native entry addresses. */
NJS_TEXNAME kumi_enemy_texture_names_for_lists_04_and_05 = {
#include "assets/stg21D/shared_kumi_model_resources_texture_names_copy_5.inc"
    shared_kumi_model_resources_texture_names_copy_5_fields_0(shared_kumi_model_resources_pika01_text)
};

NJS_TEXNAME kumi_enemy_texture_name_for_list_05_entry_01 = {
#include "assets/stg21D/shared_kumi_model_resources_texture_names_copy_6.inc"
    shared_kumi_model_resources_texture_names_copy_6_fields_0(shared_kumi_model_resources_pika02_text)
};

NJS_TEXNAME kumi_enemy_texture_name_for_list_05_entry_02 = {
#include "assets/stg21D/shared_kumi_model_resources_texture_names_copy_7.inc"
    shared_kumi_model_resources_texture_names_copy_7_fields_0(shared_kumi_model_resources_pika03_text)
};

NJS_TEXNAME kumi_enemy_texture_name_for_list_05_entry_03 = {
#include "assets/stg21D/shared_kumi_model_resources_texture_names_copy_8.inc"
    shared_kumi_model_resources_texture_names_copy_8_fields_0(shared_kumi_model_resources_pika04_text)
};

NJS_TEXNAME kumi_enemy_texture_name_for_list_05_entry_04 = {
#include "assets/stg21D/shared_kumi_model_resources_texture_names_copy_9.inc"
    shared_kumi_model_resources_texture_names_copy_9_fields_0(shared_kumi_model_resources_pika05_text)
};

NJS_TEXNAME kumi_enemy_texture_name_for_list_05_entry_05 = {
#include "assets/stg21D/shared_kumi_model_resources_texture_names_copy_10.inc"
    shared_kumi_model_resources_texture_names_copy_10_fields_0(shared_kumi_model_resources_pika06_text)
};

NJS_TEXNAME kumi_enemy_texture_name_for_list_05_entry_06 = {
#include "assets/stg21D/shared_kumi_model_resources_texture_names_copy_11.inc"
    shared_kumi_model_resources_texture_names_copy_11_fields_0(shared_kumi_model_resources_pika07_text)
};

NJS_TEXNAME kumi_enemy_texture_name_for_list_05_entry_07 = {
#include "assets/stg21D/shared_kumi_model_resources_texture_names_copy_12.inc"
    shared_kumi_model_resources_texture_names_copy_12_fields_0(shared_kumi_model_resources_pika08_text)
};

NJS_TEXNAME kumi_enemy_texture_name_for_list_05_entry_08 = {
#include "assets/stg21D/shared_kumi_model_resources_texture_names_copy_13.inc"
    shared_kumi_model_resources_texture_names_copy_13_fields_0(shared_kumi_model_resources_pika09_text)
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg21D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(&kumi_enemy_texture_names_for_lists_04_and_05)
};

Sint16 sand_ocean_kumi_model_resources_signed_halfwords[498] = {
ASSET_lbl_57_data_1942B4
};

#include "assets/stg21D/stg21d_collision_shapes.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalVertexList66;
size_assert(CnkNormalVertexList66, 0x63C);

extern Sint16 sand_ocean_kumi_model_resources_signed_halfwords[498];

CnkNormalVertexList66 sand_ocean_stg21_d_d0_d38_cnk_normal_vertex_list66_records = {
ASSET_sand_ocean_stg21_d_d0_d38_cnk_normal_vertex_list66_records
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg21D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&sand_ocean_stg21_d_d0_d38_cnk_normal_vertex_list66_records, sand_ocean_kumi_model_resources_signed_halfwords)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg21D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, 0, 0)
};

#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[8];
} UVStrip8;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} UVStrip10;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[11];
} UVStrip11;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[17];
} UVStrip17;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[30];
} UVStrip30;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    UVStrip17 strip0;
    UVStrip30 strip1;
    UVStrip10 strip2;
    UVStrip8 strip3;
    UVStrip8 strip4;
    UVStrip17 strip5;
    UVStrip6 strip6;
    UVStrip11 strip7;
    UVStrip4 strip8;
    UVStrip12 strip9;
    UVStrip12 strip10;
    UVStrip4 strip11;
    UVStrip11 strip12;
    UVStrip6 strip13;
} KumiUvProgram;
size_assert(KumiUvProgram, 684);

KumiUvProgram sand_ocean_stg21_d_d0_d38_uv_program = {
ASSET_sand_ocean_stg21_d_d0_d38_uv_program
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg21D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, (s16*)&sand_ocean_stg21_d_d0_d38_uv_program, NULL, NULL, NULL)
};

extern NJS_CNK_MODEL kumi_enemy_model_table_01_model_00;
extern NJS_CNK_MODEL kumi_enemy_model_table_01_model_01;
extern NJS_CNK_MODEL kumi_enemy_model_table_01_model_02;
extern NJS_CNK_MODEL kumi_enemy_model_table_01_model_03;
extern NJS_CNK_MODEL kumi_enemy_model_table_01_model_04;
extern NJS_CNK_MODEL kumi_enemy_model_table_02_model_00;
extern NJS_CNK_MODEL kumi_enemy_model_table_02_model_01;
extern NJS_CNK_MODEL kumi_enemy_model_table_02_model_02;
extern NJS_CNK_MODEL kumi_enemy_model_table_02_model_03;
extern NJS_CNK_MODEL kumi_enemy_model_table_02_model_04;
extern NJS_CNK_MODEL kumi_enemy_model_table_02_model_05;
extern NJS_CNK_MODEL kumi_enemy_model_table_03_model_00;
extern NJS_CNK_MODEL kumi_enemy_model_table_03_model_01;
extern NJS_CNK_MODEL kumi_enemy_model_table_03_model_02;
extern NJS_CNK_MODEL kumi_enemy_model_table_03_model_03;
extern NJS_CNK_MODEL kumi_enemy_model_table_03_model_04;
extern NJS_CNK_MODEL kumi_enemy_model_table_04_model_00;
extern NJS_CNK_MODEL kumi_enemy_model_table_04_model_01;
extern NJS_MOTION kumi_resource_02_motion_slot_00;
extern NJS_MOTION kumi_resource_02_motion_slot_01;
extern NJS_MOTION kumi_resource_02_motion_slot_02;
extern NJS_MOTION kumi_resource_02_motion_slot_03;
extern NJS_MOTION kumi_resource_02_motion_slot_04_and_05;

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg21D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&kumi_enemy_model_table_01_model_00, &kumi_enemy_model_table_01_model_01, &kumi_enemy_model_table_01_model_02, &kumi_enemy_model_table_01_model_03, &kumi_enemy_model_table_01_model_04),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg21D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&kumi_enemy_model_table_02_model_00, &kumi_enemy_model_table_02_model_01, &kumi_enemy_model_table_02_model_02, &kumi_enemy_model_table_02_model_03, &kumi_enemy_model_table_02_model_04, &kumi_enemy_model_table_02_model_05),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg21D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&kumi_enemy_model_table_03_model_00, &kumi_enemy_model_table_03_model_01, &kumi_enemy_model_table_03_model_02, &kumi_enemy_model_table_03_model_03, &kumi_enemy_model_table_03_model_04),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg21D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&kumi_enemy_model_table_04_model_00, &kumi_enemy_model_table_04_model_01),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg21D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&kumi_enemy_texture_names_for_lists_04_and_05) },
    { kumi_enemy_texture_list_05_fields_1(&kumi_enemy_texture_name_for_list_05_entry_01) },
    { kumi_enemy_texture_list_05_fields_2(&kumi_enemy_texture_name_for_list_05_entry_02) },
    { kumi_enemy_texture_list_05_fields_3(&kumi_enemy_texture_name_for_list_05_entry_03) },
    { kumi_enemy_texture_list_05_fields_4(&kumi_enemy_texture_name_for_list_05_entry_04) },
    { kumi_enemy_texture_list_05_fields_5(&kumi_enemy_texture_name_for_list_05_entry_05) },
    { kumi_enemy_texture_list_05_fields_6(&kumi_enemy_texture_name_for_list_05_entry_06) },
    { kumi_enemy_texture_list_05_fields_7(&kumi_enemy_texture_name_for_list_05_entry_07) },
    { kumi_enemy_texture_list_05_fields_8(&kumi_enemy_texture_name_for_list_05_entry_08) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg21D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&kumi_resource_02_motion_slot_00) },
    { kumi_enemy_resource_descriptor_02_fields_1(&kumi_resource_02_motion_slot_01) },
    { kumi_enemy_resource_descriptor_02_fields_2(&kumi_resource_02_motion_slot_02) },
    { kumi_enemy_resource_descriptor_02_fields_3(&kumi_resource_02_motion_slot_03) },
    { kumi_enemy_resource_descriptor_02_fields_4(&kumi_resource_02_motion_slot_04_and_05) },
    { kumi_enemy_resource_descriptor_02_fields_5(&kumi_resource_02_motion_slot_04_and_05) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";

char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";

char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";

char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";

char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";

char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
