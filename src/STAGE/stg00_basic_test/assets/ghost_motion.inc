#include "assets/stg26D/ghost_enemy.inc"
#include "assets/stg26D/ghost_keyframe_motion.inc"

#include "sa2b_types.h"
#include "samt/ninja/njmotion.h"

NJS_MKEY_A basic_test_ghost_motion_1_track_0_angle_keys[3] = {
ASSET_shared_ghost_models_angle_keys_5
};

NJS_MKEY_F basic_test_ghost_motion_03_first_track_float_keys[3] = {
ASSET_shared_ghost_models_float_keys_1
};

NJS_MKEY_A basic_test_ghost_motion_1_track_1_angle_keys[3] = {
ASSET_shared_ghost_models_angle_keys_6
};

NJS_MKEY_F basic_test_shared_ghost_motion_float_keys_copy_2[3] = {
ASSET_shared_ghost_models_float_keys_2
};

NJS_MKEY_A basic_test_ghost_motion_1_track_2_angle_keys[3] = {
ASSET_shared_ghost_models_angle_keys_7
};

NJS_MKEY_F basic_test_shared_ghost_motion_float_keys_copy_3[3] = {
ASSET_shared_ghost_models_float_keys_3
};

NJS_MDATA3 basic_test_ghost_motion_03_tracks[3] = {
#include "assets/boss_bigbogyD/shared_ghost_motion_motion_tracks_copy_1.inc"
    { shared_ghost_motion_motion_tracks_copy_1_fields_0(NULL, basic_test_ghost_motion_1_track_0_angle_keys, basic_test_ghost_motion_03_first_track_float_keys) },
    { shared_ghost_motion_motion_tracks_copy_1_fields_1(NULL, basic_test_ghost_motion_1_track_1_angle_keys, basic_test_shared_ghost_motion_float_keys_copy_2) },
    { shared_ghost_motion_motion_tracks_copy_1_fields_2(NULL, basic_test_ghost_motion_1_track_2_angle_keys, basic_test_shared_ghost_motion_float_keys_copy_3) },
};

NJS_MOTION basic_test_ghost_motion_bank_word_data_1 = {
#include "assets/boss_bigbogyD/ghost_enemy_motion_03.inc"
    ghost_enemy_motion_03_fields_0(basic_test_ghost_motion_03_tracks)
};

NJS_MKEY_A basic_test_ghost_motion_2_track_0_angle_keys[4] = {
ASSET_shared_ghost_models_angle_keys_8
};

NJS_MKEY_F basic_test_ghost_motion_04_first_track_float_keys[4] = {
ASSET_shared_ghost_models_float_keys_4
};

NJS_MKEY_A basic_test_ghost_motion_2_track_1_angle_keys[4] = {
ASSET_shared_ghost_models_angle_keys_9
};

NJS_MKEY_F basic_test_shared_ghost_motion_float_keys_copy_5[4] = {
ASSET_shared_ghost_models_float_keys_5
};

NJS_MKEY_A basic_test_ghost_motion_2_track_2_angle_keys[4] = {
ASSET_shared_ghost_models_angle_keys_10
};

NJS_MKEY_F basic_test_shared_ghost_motion_float_keys_copy_6[4] = {
ASSET_shared_ghost_models_float_keys_6
};

NJS_MDATA3 basic_test_ghost_motion_04_tracks[3] = {
#include "assets/boss_bigbogyD/shared_ghost_motion_motion_tracks_copy_2.inc"
    { shared_ghost_motion_motion_tracks_copy_2_fields_0(NULL, basic_test_ghost_motion_2_track_0_angle_keys, basic_test_ghost_motion_04_first_track_float_keys) },
    { shared_ghost_motion_motion_tracks_copy_2_fields_1(NULL, basic_test_ghost_motion_2_track_1_angle_keys, basic_test_shared_ghost_motion_float_keys_copy_5) },
    { shared_ghost_motion_motion_tracks_copy_2_fields_2(NULL, basic_test_ghost_motion_2_track_2_angle_keys, basic_test_shared_ghost_motion_float_keys_copy_6) },
};

NJS_MOTION basic_test_ghost_motion_bank_word_data_2 = {
#include "assets/boss_bigbogyD/ghost_enemy_motion_04.inc"
    ghost_enemy_motion_04_fields_0(basic_test_ghost_motion_04_tracks)
};
