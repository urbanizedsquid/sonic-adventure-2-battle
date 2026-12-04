#include "assets/stg59D/enemy_object_links.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

extern NJS_CNK_OBJECT death_chamber_2p_ninja_vertex_object_06;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_02;
extern NJS_MKEY_A death_chamber_2p_enemy_object_links_angle_keys[3];
extern NJS_MKEY_F death_chamber_2p_enemy_object_links_vector_keys_01[3];
extern NJS_MDATA2 death_chamber_2p_enemy_object_links_01_motion_tracks[7];
extern NJS_MOTION death_chamber_2p_enemy_object_links_motion_01;
extern NJS_MKEY_F death_chamber_2p_enemy_object_links_vector_keys_02[5];
extern NJS_MKEY_F death_chamber_2p_enemy_object_links_vector_keys_03[5];
extern NJS_MDATA2 death_chamber_2p_enemy_object_links_02_motion_tracks[7];
extern NJS_MOTION death_chamber_2p_enemy_object_links_motion_02;
extern NJS_TEXNAME death_chamber_2p_enemy_object_links_texture_names[4];
extern NJS_TEXLIST kumi_enemy_texture_list_02;
extern char white_jungle_enemy_01_texture_name[9];
extern char white_jungle_gun_logo001_texture_name[12];
extern char white_jungle_gun_num01_texture_name[10];
extern char death_chamber_2p_f003_enemy_models_gun01_name[6];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg59D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &death_chamber_2p_ninja_vertex_object_06, NULL)
};

NJS_MKEY_A death_chamber_2p_enemy_object_links_angle_keys[3] = {
ASSET_death_chamber_2p_enemy_object_links_angle_keys
};

NJS_MKEY_F death_chamber_2p_enemy_object_links_vector_keys_01[3] = {
ASSET_death_chamber_2p_enemy_object_links_vector_keys_01
};

NJS_MDATA2 death_chamber_2p_enemy_object_links_01_motion_tracks[7] = {
#include "assets/stg59D/death_chamber_2p_enemy_object_links_01_motion_tracks.inc"
    { death_chamber_2p_enemy_object_links_01_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_01_motion_tracks_fields_1(NULL, death_chamber_2p_enemy_object_links_angle_keys) },
    { death_chamber_2p_enemy_object_links_01_motion_tracks_fields_2(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_01_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_01_motion_tracks_fields_4(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_01_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_01_motion_tracks_fields_6(death_chamber_2p_enemy_object_links_vector_keys_01, NULL) },
};

NJS_MOTION death_chamber_2p_enemy_object_links_motion_01 = {
#include "assets/stg59D/death_chamber_2p_enemy_object_links_motion_01.inc"
    death_chamber_2p_enemy_object_links_motion_01_fields_0(death_chamber_2p_enemy_object_links_01_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_enemy_object_links_vector_keys_02[5] = {
ASSET_death_chamber_2p_enemy_object_links_vector_keys_02
};

NJS_MKEY_F death_chamber_2p_enemy_object_links_vector_keys_03[5] = {
ASSET_death_chamber_2p_enemy_object_links_vector_keys_03
};

NJS_MDATA2 death_chamber_2p_enemy_object_links_02_motion_tracks[7] = {
#include "assets/stg59D/death_chamber_2p_enemy_object_links_02_motion_tracks.inc"
    { death_chamber_2p_enemy_object_links_02_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_02_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_02_motion_tracks_fields_2(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_02_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_02_motion_tracks_fields_4(death_chamber_2p_enemy_object_links_vector_keys_02, NULL) },
    { death_chamber_2p_enemy_object_links_02_motion_tracks_fields_5(death_chamber_2p_enemy_object_links_vector_keys_03, NULL) },
    { death_chamber_2p_enemy_object_links_02_motion_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_enemy_object_links_motion_02 = {
#include "assets/stg59D/death_chamber_2p_enemy_object_links_motion_02.inc"
    death_chamber_2p_enemy_object_links_motion_02_fields_0(death_chamber_2p_enemy_object_links_02_motion_tracks)
};

NJS_TEXNAME death_chamber_2p_enemy_object_links_texture_names[4] = {
#include "assets/stg59D/death_chamber_2p_enemy_object_links_texture_names.inc"
    { death_chamber_2p_enemy_object_links_texture_names_fields_0(white_jungle_enemy_01_texture_name) },
    { death_chamber_2p_enemy_object_links_texture_names_fields_1(death_chamber_2p_f003_enemy_models_gun01_name) },
    { death_chamber_2p_enemy_object_links_texture_names_fields_2(white_jungle_gun_logo001_texture_name) },
    { death_chamber_2p_enemy_object_links_texture_names_fields_3(white_jungle_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg59D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(death_chamber_2p_enemy_object_links_texture_names)
};
