#include "assets/boss_bigbogyD/f010_motion_resources.inc"

#include "include/STAGE/stg30_final_rush/patrol_shooter_geometry.h"
#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

extern NJS_CNK_OBJECT king_boom_boo_second_linked_models_chunk_object;
extern Sint16 patrolShooterModeFivePolygonCommands[164];

CnkNormalStream18 king_boom_boo_motion_resources_vertex_list = {
ASSET_king_boom_boo_motion_resources_vertex_list
};

NJS_CNK_MODEL king_boom_boo_motion_resources_chunk_model = {
#include "assets/boss_bigbogyD/king_boom_boo_f010_motion_resources_chunk_model.inc"
    king_boom_boo_f010_motion_resources_chunk_model_fields_0((Sint32*)&king_boom_boo_motion_resources_vertex_list, patrolShooterModeFivePolygonCommands)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_03 = {
#include "assets/boss_bigbogyD/ai_enemy_chunk_object_03.inc"
    ai_enemy_chunk_object_03_fields_0(&king_boom_boo_motion_resources_chunk_model, &king_boom_boo_second_linked_models_chunk_object, NULL)
};

NJS_MKEY_F king_boom_boo_motion_resources_motion_node_0_position_keys[14] = {
ASSET_king_boom_boo_motion_resources_motion_node_0_position_keys
};

NJS_MKEY_A king_boom_boo_motion_resources_motion_node_0_rotation_keys[14] = {
ASSET_king_boom_boo_motion_resources_motion_node_0_rotation_keys
};

NJS_MKEY_F king_boom_boo_motion_resources_motion_node_1_position_keys[7] = {
ASSET_king_boom_boo_motion_resources_motion_node_1_position_keys
};

NJS_MKEY_A king_boom_boo_motion_resources_motion_node_3_rotation_keys[14] = {
ASSET_king_boom_boo_motion_resources_motion_node_3_rotation_keys
};

NJS_MKEY_A king_boom_boo_motion_resources_motion_node_4_rotation_keys[14] = {
ASSET_king_boom_boo_motion_resources_motion_node_4_rotation_keys
};

NJS_MKEY_A king_boom_boo_motion_resources_motion_node_5_rotation_keys[14] = {
ASSET_king_boom_boo_motion_resources_motion_node_5_rotation_keys
};

NJS_MKEY_A king_boom_boo_motion_resources_motion_node_6_rotation_keys[13] = {
ASSET_king_boom_boo_motion_resources_motion_node_6_rotation_keys
};

NJS_MKEY_A king_boom_boo_motion_resources_motion_node_7_rotation_keys[14] = {
ASSET_king_boom_boo_motion_resources_motion_node_7_rotation_keys
};

NJS_MKEY_A king_boom_boo_motion_resources_motion_node_8_rotation_keys[14] = {
ASSET_king_boom_boo_motion_resources_motion_node_8_rotation_keys
};

NJS_MKEY_A king_boom_boo_motion_resources_motion_node_9_rotation_keys[14] = {
ASSET_king_boom_boo_motion_resources_motion_node_9_rotation_keys
};

NJS_MKEY_A king_boom_boo_motion_resources_motion_node_11_rotation_keys[14] = {
ASSET_king_boom_boo_motion_resources_motion_node_11_rotation_keys
};

NJS_MKEY_A king_boom_boo_motion_resources_motion_node_12_rotation_keys[13] = {
ASSET_king_boom_boo_motion_resources_motion_node_12_rotation_keys
};

NJS_MKEY_A king_boom_boo_motion_resources_motion_node_13_rotation_keys[14] = {
ASSET_king_boom_boo_motion_resources_motion_node_13_rotation_keys
};

NJS_MDATA2 king_boom_boo_motion_resources_motion_tracks[14] = {
#include "assets/boss_bigbogyD/king_boom_boo_f010_motion_resources_motion_tracks.inc"
    { king_boom_boo_f010_motion_resources_motion_tracks_fields_0(king_boom_boo_motion_resources_motion_node_0_position_keys, king_boom_boo_motion_resources_motion_node_0_rotation_keys) },
    { king_boom_boo_f010_motion_resources_motion_tracks_fields_1(king_boom_boo_motion_resources_motion_node_1_position_keys, NULL) },
    { king_boom_boo_f010_motion_resources_motion_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_f010_motion_resources_motion_tracks_fields_3(NULL, king_boom_boo_motion_resources_motion_node_3_rotation_keys) },
    { king_boom_boo_f010_motion_resources_motion_tracks_fields_4(NULL, king_boom_boo_motion_resources_motion_node_4_rotation_keys) },
    { king_boom_boo_f010_motion_resources_motion_tracks_fields_5(NULL, king_boom_boo_motion_resources_motion_node_5_rotation_keys) },
    { king_boom_boo_f010_motion_resources_motion_tracks_fields_6(NULL, king_boom_boo_motion_resources_motion_node_6_rotation_keys) },
    { king_boom_boo_f010_motion_resources_motion_tracks_fields_7(NULL, king_boom_boo_motion_resources_motion_node_7_rotation_keys) },
    { king_boom_boo_f010_motion_resources_motion_tracks_fields_8(NULL, king_boom_boo_motion_resources_motion_node_8_rotation_keys) },
    { king_boom_boo_f010_motion_resources_motion_tracks_fields_9(NULL, king_boom_boo_motion_resources_motion_node_9_rotation_keys) },
    { king_boom_boo_f010_motion_resources_motion_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_f010_motion_resources_motion_tracks_fields_11(NULL, king_boom_boo_motion_resources_motion_node_11_rotation_keys) },
    { king_boom_boo_f010_motion_resources_motion_tracks_fields_12(NULL, king_boom_boo_motion_resources_motion_node_12_rotation_keys) },
    { king_boom_boo_f010_motion_resources_motion_tracks_fields_13(NULL, king_boom_boo_motion_resources_motion_node_13_rotation_keys) },
};

NJS_MOTION king_boom_boo_motion_resources_motion = {
#include "assets/boss_bigbogyD/king_boom_boo_f010_motion_resources_motion.inc"
    king_boom_boo_f010_motion_resources_motion_fields_0(king_boom_boo_motion_resources_motion_tracks)
};
