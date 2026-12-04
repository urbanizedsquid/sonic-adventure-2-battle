#include "assets/boss_bigbogyD/f013_texture_bindings.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char king_boom_boo_enemy2_label_2[] __attribute__((aligned(4))) = "enemy2";
char king_boom_boo_enemy_01_label[] __attribute__((aligned(4))) = "enemy_01";
char king_boom_boo_gun01_label[] __attribute__((aligned(4))) = "gun01";
char king_boom_boo_gun_logo001_label[] __attribute__((aligned(4))) = "gun_logo001";
char king_boom_boo_gun_num04_label[] __attribute__((aligned(4))) = "gun_num04";
char king_boom_boo_enemy7_label[] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME king_boom_boo_f013_texture_bindings_texture_names[6] = {
    { king_boom_boo_enemy2_label_2, 0, 0 },
    { king_boom_boo_enemy_01_label, 0, 0 },
    { king_boom_boo_gun01_label, 0, 0 },
    { king_boom_boo_gun_logo001_label, 0, 0 },
    { king_boom_boo_gun_num04_label, 0, 0 },
    { king_boom_boo_enemy7_label, 0, 0 },
};

NJS_TEXLIST kyoko_enemy_texture_list = { king_boom_boo_f013_texture_bindings_texture_names, 6 };

#include <samt/ninja/njmotion.h>

NJS_MKEY_F king_boom_boo_f013_texture_bindings_motion_node_0_position_keys[2] = {
ASSET_king_boom_boo_f013_texture_bindings_motion_node_0_position_keys
};

NJS_MKEY_F king_boom_boo_f013_texture_bindings_motion_node_3_position_keys[2] = {
ASSET_king_boom_boo_f013_texture_bindings_motion_node_3_position_keys
};

NJS_MDATA2 king_boom_boo_f013_texture_bindings_motion_tracks[12] = {
#include "assets/boss_bigbogyD/king_boom_boo_f013_texture_bindings_motion_tracks.inc"
    { king_boom_boo_f013_texture_bindings_motion_tracks_fields_0(king_boom_boo_f013_texture_bindings_motion_node_0_position_keys, NULL) },
    { king_boom_boo_f013_texture_bindings_motion_tracks_fields_1(NULL, NULL) },
    { king_boom_boo_f013_texture_bindings_motion_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_f013_texture_bindings_motion_tracks_fields_3(king_boom_boo_f013_texture_bindings_motion_node_3_position_keys, NULL) },
    { king_boom_boo_f013_texture_bindings_motion_tracks_fields_4(NULL, NULL) },
    { king_boom_boo_f013_texture_bindings_motion_tracks_fields_5(NULL, NULL) },
    { king_boom_boo_f013_texture_bindings_motion_tracks_fields_6(NULL, NULL) },
    { king_boom_boo_f013_texture_bindings_motion_tracks_fields_7(NULL, NULL) },
    { king_boom_boo_f013_texture_bindings_motion_tracks_fields_8(NULL, NULL) },
    { king_boom_boo_f013_texture_bindings_motion_tracks_fields_9(NULL, NULL) },
    { king_boom_boo_f013_texture_bindings_motion_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_f013_texture_bindings_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION king_boom_boo_f013_texture_bindings_motion = {
#include "assets/boss_bigbogyD/king_boom_boo_f013_texture_bindings_motion.inc"
    king_boom_boo_f013_texture_bindings_motion_fields_0(king_boom_boo_f013_texture_bindings_motion_tracks)
};
