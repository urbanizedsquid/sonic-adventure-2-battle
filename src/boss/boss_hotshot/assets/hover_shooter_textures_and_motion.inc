#include "assets/boss_hotshotD/f013_texture_bindings.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char hot_shot_enemy2_label_2[] __attribute__((aligned(4))) = "enemy2";
char hot_shot_enemy_01_label_3[] __attribute__((aligned(4))) = "enemy_01";
char hot_shot_gun01_label_2[] __attribute__((aligned(4))) = "gun01";
char hot_shot_gun_logo001_label_3[] __attribute__((aligned(4))) = "gun_logo001";
char GunNum04TextureName[] __attribute__((aligned(4))) = "gun_num04";
char hot_shot_enemy7_label[] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME hot_shot_f013_texture_bindings_texture_names[6] = {
#include "assets/boss_hotshotD/hot_shot_f013_texture_bindings_texture_names.inc"
    { hot_shot_f013_texture_bindings_texture_names_fields_0(hot_shot_enemy2_label_2) },
    { hot_shot_f013_texture_bindings_texture_names_fields_1(hot_shot_enemy_01_label_3) },
    { hot_shot_f013_texture_bindings_texture_names_fields_2(hot_shot_gun01_label_2) },
    { hot_shot_f013_texture_bindings_texture_names_fields_3(hot_shot_gun_logo001_label_3) },
    { hot_shot_f013_texture_bindings_texture_names_fields_4(GunNum04TextureName) },
    { hot_shot_f013_texture_bindings_texture_names_fields_5(hot_shot_enemy7_label) },
};

NJS_TEXLIST kyoko_enemy_texture_list = {
#include "assets/boss_hotshotD/kyoko_enemy_texture_list.inc"
    kyoko_enemy_texture_list_fields_0(hot_shot_f013_texture_bindings_texture_names)
};

#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"

NJS_MKEY_F hot_shot_f013_texture_bindings_motion_node_0_position_keys[2] = {
ASSET_hot_shot_f013_texture_bindings_motion_node_0_position_keys
};

NJS_MKEY_F hot_shot_f013_texture_bindings_motion_node_3_position_keys[2] = {
ASSET_hot_shot_f013_texture_bindings_motion_node_3_position_keys
};

NJS_MDATA2 hot_shot_f013_texture_bindings_motion_tracks[12] = {
#include "assets/boss_hotshotD/hot_shot_f013_texture_bindings_motion_tracks.inc"
    { hot_shot_f013_texture_bindings_motion_tracks_fields_0(hot_shot_f013_texture_bindings_motion_node_0_position_keys, NULL) },
    { hot_shot_f013_texture_bindings_motion_tracks_fields_1(NULL, NULL) },
    { hot_shot_f013_texture_bindings_motion_tracks_fields_2(NULL, NULL) },
    { hot_shot_f013_texture_bindings_motion_tracks_fields_3(hot_shot_f013_texture_bindings_motion_node_3_position_keys, NULL) },
    { hot_shot_f013_texture_bindings_motion_tracks_fields_4(NULL, NULL) },
    { hot_shot_f013_texture_bindings_motion_tracks_fields_5(NULL, NULL) },
    { hot_shot_f013_texture_bindings_motion_tracks_fields_6(NULL, NULL) },
    { hot_shot_f013_texture_bindings_motion_tracks_fields_7(NULL, NULL) },
    { hot_shot_f013_texture_bindings_motion_tracks_fields_8(NULL, NULL) },
    { hot_shot_f013_texture_bindings_motion_tracks_fields_9(NULL, NULL) },
    { hot_shot_f013_texture_bindings_motion_tracks_fields_10(NULL, NULL) },
    { hot_shot_f013_texture_bindings_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION hot_shot_f013_texture_bindings_motion = {
#include "assets/boss_hotshotD/hot_shot_f013_texture_bindings_motion.inc"
    hot_shot_f013_texture_bindings_motion_fields_0(hot_shot_f013_texture_bindings_motion_tracks)
};
