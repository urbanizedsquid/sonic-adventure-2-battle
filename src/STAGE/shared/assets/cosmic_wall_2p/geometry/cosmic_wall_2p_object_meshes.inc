#include "assets/stg53D/object_meshes.inc"

#include "src/OBJECT/shared/assets/scene/models/object_mesh_tables.inc"

extern char cosmic_wall_2p_f003_models_enemy_01_texture_name[];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg53D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &KumiEnemyObject03Child1ChunkObject, NULL)
};

NJS_MKEY_A cosmic_wall_2p_object_meshes_angle_keys[3] = {
ASSET_cosmic_wall_2p_object_meshes_angle_keys
};

NJS_MKEY_F cosmic_wall_2p_object_meshes_vector_keys[3] = {
ASSET_cosmic_wall_2p_object_meshes_vector_keys
};

NJS_MDATA2 cosmic_wall_2p_object_meshes_motion_tracks[7] = {
#include "assets/stg53D/cosmic_wall_2p_object_meshes_motion_tracks.inc"
    { cosmic_wall_2p_object_meshes_motion_tracks_fields_0(NULL, NULL) },
    { cosmic_wall_2p_object_meshes_motion_tracks_fields_1(NULL, NULL) },
    { cosmic_wall_2p_object_meshes_motion_tracks_fields_2(NULL, NULL) },
    { cosmic_wall_2p_object_meshes_motion_tracks_fields_3(NULL, cosmic_wall_2p_object_meshes_angle_keys) },
    { cosmic_wall_2p_object_meshes_motion_tracks_fields_4(NULL, NULL) },
    { cosmic_wall_2p_object_meshes_motion_tracks_fields_5(NULL, NULL) },
    { cosmic_wall_2p_object_meshes_motion_tracks_fields_6(cosmic_wall_2p_object_meshes_vector_keys, NULL) },
};

NJS_MOTION cosmic_wall_2p_object_meshes_motion = {
#include "assets/stg53D/cosmic_wall_2p_object_meshes_motion.inc"
    cosmic_wall_2p_object_meshes_motion_fields_0(cosmic_wall_2p_object_meshes_motion_tracks)
};

char cosmic_wall_2p_object_meshes_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME cosmic_wall_2p_object_meshes_texture_names[2] = {
#include "assets/stg53D/cosmic_wall_2p_object_meshes_texture_names.inc"
    { cosmic_wall_2p_object_meshes_texture_names_fields_0(cosmic_wall_2p_f003_models_enemy_01_texture_name) },
    { cosmic_wall_2p_object_meshes_texture_names_fields_1(cosmic_wall_2p_object_meshes_sikake_01_128_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg53D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(cosmic_wall_2p_object_meshes_texture_names)
};
