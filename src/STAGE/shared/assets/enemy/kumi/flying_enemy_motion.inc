#include "assets/stg14D/flying_enemy_motion.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(CnkNormalStream18, 444);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern NJS_CNK_OBJECT radical_highway_flying_enemy_linked_models_chunk_objects;
extern Sint16 patrolShooterAttachmentPolygonCommands[164];

CnkNormalStream18 radical_highway_flying_enemy_motion_vertex_list = {
ASSET_radical_highway_flying_enemy_motion_vertex_list
};

NJS_CNK_MODEL radical_highway_flying_enemy_motion_chunk_model = {
#include "assets/stg14D/radical_highway_flying_enemy_motion_chunk_model.inc"
    radical_highway_flying_enemy_motion_chunk_model_fields_0((Sint32*)&radical_highway_flying_enemy_motion_vertex_list, patrolShooterAttachmentPolygonCommands)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_03 = {
#include "assets/stg14D/ai_enemy_chunk_object_03.inc"
    ai_enemy_chunk_object_03_fields_0(&radical_highway_flying_enemy_motion_chunk_model, &radical_highway_flying_enemy_linked_models_chunk_objects, NULL)
};

NJS_MKEY_F radical_highway_flying_enemy_motion_node_0_position_keys[14] = {
ASSET_radical_highway_flying_enemy_motion_node_0_position_keys
};

NJS_MKEY_A radical_highway_flying_enemy_motion_node_0_rotation_keys[14] = {
ASSET_radical_highway_flying_enemy_motion_node_0_rotation_keys
};

NJS_MKEY_F radical_highway_flying_enemy_motion_node_1_position_keys[7] = {
ASSET_radical_highway_flying_enemy_motion_node_1_position_keys
};

NJS_MKEY_A radical_highway_flying_enemy_motion_node_3_rotation_keys[14] = {
ASSET_radical_highway_flying_enemy_motion_node_3_rotation_keys
};

NJS_MKEY_A radical_highway_flying_enemy_motion_node_4_rotation_keys[14] = {
ASSET_radical_highway_flying_enemy_motion_node_4_rotation_keys
};

NJS_MKEY_A radical_highway_flying_enemy_motion_node_5_rotation_keys[14] = {
ASSET_radical_highway_flying_enemy_motion_node_5_rotation_keys
};

NJS_MKEY_A radical_highway_flying_enemy_motion_node_6_rotation_keys[13] = {
ASSET_radical_highway_flying_enemy_motion_node_6_rotation_keys
};

NJS_MKEY_A radical_highway_flying_enemy_motion_node_7_rotation_keys[14] = {
ASSET_radical_highway_flying_enemy_motion_node_7_rotation_keys
};

NJS_MKEY_A radical_highway_flying_enemy_motion_node_8_rotation_keys[14] = {
ASSET_radical_highway_flying_enemy_motion_node_8_rotation_keys
};

NJS_MKEY_A radical_highway_flying_enemy_motion_node_9_rotation_keys[14] = {
ASSET_radical_highway_flying_enemy_motion_node_9_rotation_keys
};

NJS_MKEY_A radical_highway_flying_enemy_motion_node_11_rotation_keys[14] = {
ASSET_radical_highway_flying_enemy_motion_node_11_rotation_keys
};

NJS_MKEY_A radical_highway_flying_enemy_motion_node_12_rotation_keys[13] = {
ASSET_radical_highway_flying_enemy_motion_node_12_rotation_keys
};

NJS_MKEY_A radical_highway_flying_enemy_motion_node_13_rotation_keys[14] = {
ASSET_radical_highway_flying_enemy_motion_node_13_rotation_keys
};

NJS_MDATA2 radical_highway_flying_enemy_motion_tracks[14] = {
#include "assets/stg14D/radical_highway_flying_enemy_motion_tracks.inc"
    { radical_highway_flying_enemy_motion_tracks_fields_0(radical_highway_flying_enemy_motion_node_0_position_keys, radical_highway_flying_enemy_motion_node_0_rotation_keys) },
    { radical_highway_flying_enemy_motion_tracks_fields_1(radical_highway_flying_enemy_motion_node_1_position_keys, NULL) },
    { radical_highway_flying_enemy_motion_tracks_fields_2(NULL, NULL) },
    { radical_highway_flying_enemy_motion_tracks_fields_3(NULL, radical_highway_flying_enemy_motion_node_3_rotation_keys) },
    { radical_highway_flying_enemy_motion_tracks_fields_4(NULL, radical_highway_flying_enemy_motion_node_4_rotation_keys) },
    { radical_highway_flying_enemy_motion_tracks_fields_5(NULL, radical_highway_flying_enemy_motion_node_5_rotation_keys) },
    { radical_highway_flying_enemy_motion_tracks_fields_6(NULL, radical_highway_flying_enemy_motion_node_6_rotation_keys) },
    { radical_highway_flying_enemy_motion_tracks_fields_7(NULL, radical_highway_flying_enemy_motion_node_7_rotation_keys) },
    { radical_highway_flying_enemy_motion_tracks_fields_8(NULL, radical_highway_flying_enemy_motion_node_8_rotation_keys) },
    { radical_highway_flying_enemy_motion_tracks_fields_9(NULL, radical_highway_flying_enemy_motion_node_9_rotation_keys) },
    { radical_highway_flying_enemy_motion_tracks_fields_10(NULL, NULL) },
    { radical_highway_flying_enemy_motion_tracks_fields_11(NULL, radical_highway_flying_enemy_motion_node_11_rotation_keys) },
    { radical_highway_flying_enemy_motion_tracks_fields_12(NULL, radical_highway_flying_enemy_motion_node_12_rotation_keys) },
    { radical_highway_flying_enemy_motion_tracks_fields_13(NULL, radical_highway_flying_enemy_motion_node_13_rotation_keys) },
};

NJS_MOTION radical_highway_flying_enemy_motion = {
#include "assets/stg14D/radical_highway_flying_enemy_motion.inc"
    radical_highway_flying_enemy_motion_fields_0(radical_highway_flying_enemy_motion_tracks)
};
