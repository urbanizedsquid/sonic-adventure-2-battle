#include "assets/boss_fdogD/f013_texture_bindings.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char flying_dog_enemy2_label_2[] __attribute__((aligned(4))) = "enemy2";
char flying_dog_enemy_01_label_3[] __attribute__((aligned(4))) = "enemy_01";
char flying_dog_gun01_label_2[] __attribute__((aligned(4))) = "gun01";
char flying_dog_gun_logo001_label_3[] __attribute__((aligned(4))) = "gun_logo001";
char flying_dog_gun_num04_label[] __attribute__((aligned(4))) = "gun_num04";
char flying_dog_enemy7_label[] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME flying_dog_f013_texture_bindings_texture_names[6] = {
    { flying_dog_enemy2_label_2, 0, 0 },
    { flying_dog_enemy_01_label_3, 0, 0 },
    { flying_dog_gun01_label_2, 0, 0 },
    { flying_dog_gun_logo001_label_3, 0, 0 },
    { flying_dog_gun_num04_label, 0, 0 },
    { flying_dog_enemy7_label, 0, 0 },
};

NJS_TEXLIST kyoko_enemy_texture_list = { flying_dog_f013_texture_bindings_texture_names, 6 };

#include <samt/ninja/njmotion.h>

NJS_MKEY_F flying_dog_f013_texture_bindings_motion_node_0_position_keys[2] = {
ASSET_flying_dog_f013_texture_bindings_motion_node_0_position_keys
};

NJS_MKEY_F flying_dog_f013_texture_bindings_motion_node_3_position_keys[2] = {
ASSET_flying_dog_f013_texture_bindings_motion_node_3_position_keys
};

NJS_MDATA2 flying_dog_f013_texture_bindings_motion_tracks[12] = {
#include "assets/boss_fdogD/flying_dog_f013_texture_bindings_motion_tracks.inc"
    { flying_dog_f013_texture_bindings_motion_tracks_fields_0(flying_dog_f013_texture_bindings_motion_node_0_position_keys, NULL) },
    { flying_dog_f013_texture_bindings_motion_tracks_fields_1(NULL, NULL) },
    { flying_dog_f013_texture_bindings_motion_tracks_fields_2(NULL, NULL) },
    { flying_dog_f013_texture_bindings_motion_tracks_fields_3(flying_dog_f013_texture_bindings_motion_node_3_position_keys, NULL) },
    { flying_dog_f013_texture_bindings_motion_tracks_fields_4(NULL, NULL) },
    { flying_dog_f013_texture_bindings_motion_tracks_fields_5(NULL, NULL) },
    { flying_dog_f013_texture_bindings_motion_tracks_fields_6(NULL, NULL) },
    { flying_dog_f013_texture_bindings_motion_tracks_fields_7(NULL, NULL) },
    { flying_dog_f013_texture_bindings_motion_tracks_fields_8(NULL, NULL) },
    { flying_dog_f013_texture_bindings_motion_tracks_fields_9(NULL, NULL) },
    { flying_dog_f013_texture_bindings_motion_tracks_fields_10(NULL, NULL) },
    { flying_dog_f013_texture_bindings_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION flying_dog_f013_texture_bindings_motion = {
#include "assets/boss_fdogD/flying_dog_f013_texture_bindings_motion.inc"
    flying_dog_f013_texture_bindings_motion_fields_0(flying_dog_f013_texture_bindings_motion_tracks)
};
