#include "assets/stg03D/kumi_object_motion_variant.inc"

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg03D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &shared_chunk_models_chunk_objects_18, NULL)
};

NJS_MKEY_A green_forest_kumi_object_motion_variant_motion_node_3_rotation_keys[3] = {
ASSET_green_forest_kumi_object_motion_variant_motion_node_3_rotation_keys
};

NJS_MKEY_F green_forest_kumi_object_motion_variant_motion_node_6_position_keys[3] = {
ASSET_green_forest_kumi_object_motion_variant_motion_node_6_position_keys
};

NJS_MDATA2 green_forest_kumi_object_motion_variant_motion_tracks[7] = {
#include "assets/stg03D/green_forest_kumi_object_motion_variant_motion_tracks.inc"
    green_forest_kumi_object_motion_variant_motion_tracks_fields_0(green_forest_kumi_object_motion_variant_motion_node_3_rotation_keys, green_forest_kumi_object_motion_variant_motion_node_6_position_keys)
};

NJS_MOTION green_forest_kumi_object_motion_variant_motion = {
#include "assets/stg03D/green_forest_kumi_object_motion_variant_motion.inc"
    green_forest_kumi_object_motion_variant_motion_fields_0(green_forest_kumi_object_motion_variant_motion_tracks)
};

char green_forest_sikake_01_128_label_6[14] __attribute__((aligned(4))) = "sikake_01_128";

extern char green_forest_enemy_01_label_2[9];

NJS_TEXNAME green_forest_kumi_object_motion_variant_texture_names[2] = { { green_forest_enemy_01_label_2, 0x0u, 0x0u }, { green_forest_sikake_01_128_label_6, 0x0u, 0x0u } };

NJS_TEXLIST kumi_enemy_texture_list_03 = { green_forest_kumi_object_motion_variant_texture_names, 2 };
