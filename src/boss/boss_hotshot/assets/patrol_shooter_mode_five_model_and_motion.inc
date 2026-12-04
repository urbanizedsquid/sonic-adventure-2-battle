#include "assets/boss_hotshotD/f010_model_and_motion.inc"

#include <include/boss/boss_bigfoot/chunk_model_streams.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"






extern NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_model_12;
extern NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_11;

NJS_CNK_OBJECT golem_chunk_object_03 = {
#include "assets/boss_hotshotD/golem/chunk_object_03.inc"
    chunk_object_03_fields_0(&hot_shot_ninja_meshes_chunk_model_12)
};

Sint16 hot_shot_model_and_motion_chunk_object_model_polygons[442] = {
ASSET_hot_shot_model_and_motion_chunk_object_model_polygons
};

CnkNormalStream46 hot_shot_model_and_motion_chunk_object_model_vertices = {
ASSET_hot_shot_model_and_motion_chunk_object_model_vertices
};

NJS_CNK_MODEL hot_shot_model_and_motion_chunk_object_model = {
#include "assets/boss_hotshotD/hot_shot_f010_model_and_motion_chunk_object_model.inc"
    hot_shot_f010_model_and_motion_chunk_object_model_fields_0((Sint32 *)&hot_shot_model_and_motion_chunk_object_model_vertices, hot_shot_model_and_motion_chunk_object_model_polygons)
};

NJS_CNK_OBJECT hot_shot_model_and_motion_chunk_object = {
#include "assets/boss_hotshotD/hot_shot_f010_model_and_motion_chunk_object.inc"
    hot_shot_f010_model_and_motion_chunk_object_fields_0(&hot_shot_model_and_motion_chunk_object_model, &golem_chunk_object_03, &hot_shot_ninja_meshes_chunk_object_11)
};

Sint16 hot_shot_model_and_motion_chunk_model_2_polygons[164] = {
ASSET_hot_shot_model_and_motion_chunk_model_2_polygons
};

CnkNormalStream18 hot_shot_model_and_motion_chunk_model_2_vertices = {
ASSET_hot_shot_model_and_motion_chunk_model_2_vertices
};

NJS_CNK_MODEL hot_shot_model_and_motion_chunk_model_2 = {
#include "assets/boss_hotshotD/hot_shot_f010_model_and_motion_chunk_model_2.inc"
    hot_shot_f010_model_and_motion_chunk_model_2_fields_0((Sint32 *)&hot_shot_model_and_motion_chunk_model_2_vertices, hot_shot_model_and_motion_chunk_model_2_polygons)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_03 = {
#include "assets/boss_hotshotD/ai/enemy_chunk_object_03.inc"
    enemy_chunk_object_03_fields_0(&hot_shot_model_and_motion_chunk_model_2, &hot_shot_model_and_motion_chunk_object)
};

NJS_MKEY_F hot_shot_f010_continuation_float_keys_1[14] = {
ASSET_hot_shot_f010_continuation_float_keys_1
};

NJS_MKEY_A hot_shot_f010_continuation_angle_keys_1[14] = {
ASSET_hot_shot_f010_continuation_angle_keys_1
};

NJS_MKEY_F hot_shot_f010_continuation_float_keys_2[7] = {
ASSET_hot_shot_f010_continuation_float_keys_2
};

NJS_MKEY_A hot_shot_f010_continuation_angle_keys_2[14] = {
ASSET_hot_shot_f010_continuation_angle_keys_2
};

NJS_MKEY_A hot_shot_f010_continuation_angle_keys_3[14] = {
ASSET_hot_shot_f010_continuation_angle_keys_3
};

NJS_MKEY_A hot_shot_f010_continuation_angle_keys_4[14] = {
ASSET_hot_shot_f010_continuation_angle_keys_4
};

NJS_MKEY_A hot_shot_f010_continuation_angle_keys_5[13] = {
ASSET_hot_shot_f010_continuation_angle_keys_5
};

NJS_MKEY_A hot_shot_f010_continuation_angle_keys_6[14] = {
ASSET_hot_shot_f010_continuation_angle_keys_6
};

NJS_MKEY_A hot_shot_f010_continuation_angle_keys_7[14] = {
ASSET_hot_shot_f010_continuation_angle_keys_7
};

NJS_MKEY_A hot_shot_f010_continuation_angle_keys_8[14] = {
ASSET_hot_shot_f010_continuation_angle_keys_8
};

NJS_MKEY_A hot_shot_f010_continuation_angle_keys_9[14] = {
ASSET_hot_shot_f010_continuation_angle_keys_9
};

NJS_MKEY_A hot_shot_f010_continuation_angle_keys_10[13] = {
ASSET_hot_shot_f010_continuation_angle_keys_10
};

NJS_MKEY_A hot_shot_f010_continuation_angle_keys_11[14] = {
ASSET_hot_shot_f010_continuation_angle_keys_11
};

NJS_MDATA2 hot_shot_f010_model_and_motion_tracks[14] = {
#include "assets/boss_hotshotD/hot_shot_f010_model_and_motion_tracks.inc"
    { hot_shot_f010_model_and_motion_tracks_fields_0(hot_shot_f010_continuation_float_keys_1, hot_shot_f010_continuation_angle_keys_1) },
    { hot_shot_f010_model_and_motion_tracks_fields_1(hot_shot_f010_continuation_float_keys_2, NULL) },
    { hot_shot_f010_model_and_motion_tracks_fields_2(NULL, NULL) },
    { hot_shot_f010_model_and_motion_tracks_fields_3(NULL, hot_shot_f010_continuation_angle_keys_2) },
    { hot_shot_f010_model_and_motion_tracks_fields_4(NULL, hot_shot_f010_continuation_angle_keys_3) },
    { hot_shot_f010_model_and_motion_tracks_fields_5(NULL, hot_shot_f010_continuation_angle_keys_4) },
    { hot_shot_f010_model_and_motion_tracks_fields_6(NULL, hot_shot_f010_continuation_angle_keys_5) },
    { hot_shot_f010_model_and_motion_tracks_fields_7(NULL, hot_shot_f010_continuation_angle_keys_6) },
    { hot_shot_f010_model_and_motion_tracks_fields_8(NULL, hot_shot_f010_continuation_angle_keys_7) },
    { hot_shot_f010_model_and_motion_tracks_fields_9(NULL, hot_shot_f010_continuation_angle_keys_8) },
    { hot_shot_f010_model_and_motion_tracks_fields_10(NULL, NULL) },
    { hot_shot_f010_model_and_motion_tracks_fields_11(NULL, hot_shot_f010_continuation_angle_keys_9) },
    { hot_shot_f010_model_and_motion_tracks_fields_12(NULL, hot_shot_f010_continuation_angle_keys_10) },
    { hot_shot_f010_model_and_motion_tracks_fields_13(NULL, hot_shot_f010_continuation_angle_keys_11) },
};

NJS_MOTION hotShotPatrolShooterInitialMotion = {
#include "assets/boss_hotshotD/hot_shot_f010_model_and_motion.inc"
    hot_shot_f010_model_and_motion_fields_0(hot_shot_f010_model_and_motion_tracks)
};
