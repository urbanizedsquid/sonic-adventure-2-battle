#include "assets/stg38D/object_meshes.inc"

#include "src/OBJECT/shared/assets/scene/models/object_mesh_tables.inc"

extern char cannons_core_knuckles_f003_models_enemy_01_texture_name[9];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg38D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &KumiEnemyObject03Child1ChunkObject, NULL)
};

NJS_MKEY_A cannons_core_knuckles_object_meshes_angle_keys[3] = {
ASSET_cannons_core_knuckles_object_meshes_angle_keys
};

NJS_MKEY_F cannons_core_knuckles_object_meshes_vector_keys[3] = {
ASSET_cannons_core_knuckles_object_meshes_vector_keys
};

NJS_MDATA2 cannons_core_knuckles_object_meshes_motion_tracks[7] = {
#include "assets/stg38D/cannons_core_knuckles_object_meshes_motion_tracks.inc"
    { cannons_core_knuckles_object_meshes_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_knuckles_object_meshes_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_knuckles_object_meshes_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_knuckles_object_meshes_motion_tracks_fields_3(NULL, cannons_core_knuckles_object_meshes_angle_keys) },
    { cannons_core_knuckles_object_meshes_motion_tracks_fields_4(NULL, NULL) },
    { cannons_core_knuckles_object_meshes_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_knuckles_object_meshes_motion_tracks_fields_6(cannons_core_knuckles_object_meshes_vector_keys, NULL) },
};

NJS_MOTION cannons_core_knuckles_object_meshes_motion = {
#include "assets/stg38D/cannons_core_knuckles_object_meshes_motion.inc"
    cannons_core_knuckles_object_meshes_motion_fields_0(cannons_core_knuckles_object_meshes_motion_tracks)
};

char cannons_core_knuckles_object_meshes_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME cannons_core_knuckles_object_meshes_texture_names[2] = {
#include "assets/stg38D/cannons_core_knuckles_object_meshes_texture_names.inc"
    { cannons_core_knuckles_object_meshes_texture_names_fields_0(cannons_core_knuckles_f003_models_enemy_01_texture_name) },
    { cannons_core_knuckles_object_meshes_texture_names_fields_1(cannons_core_knuckles_object_meshes_sikake_01_128_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg38D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(cannons_core_knuckles_object_meshes_texture_names)
};

#include "assets/stg38D/ninja_meshes.inc"

#include "src/STAGE/shared/assets/scene/models/ninja_meshes.inc"

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg38D/ku/mi_enemy_chunk_object_04.inc"
    mi_enemy_chunk_object_04_fields_0(&shared_ninja_meshes_chunk_models_8, &shared_ninja_meshes_chunk_objects_7)
};

NJS_MKEY_F cannons_core_knuckles_ninja_meshes_vector_keys[3] = {
ASSET_cannons_core_knuckles_ninja_meshes_vector_keys
};

NJS_MDATA2 cannons_core_knuckles_ninja_meshes_motion_tracks[2] = {
#include "assets/stg38D/cannons_core_knuckles_ninja_meshes_motion_tracks.inc"
    { cannons_core_knuckles_ninja_meshes_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_knuckles_ninja_meshes_motion_tracks_fields_1(cannons_core_knuckles_ninja_meshes_vector_keys, NULL) },
};

NJS_MOTION cannons_core_knuckles_ninja_meshes_motion = {
#include "assets/stg38D/cannons_core_knuckles_ninja_meshes_motion.inc"
    cannons_core_knuckles_ninja_meshes_motion_fields_0(cannons_core_knuckles_ninja_meshes_motion_tracks)
};

#include "src/OBJECT/shared/assets/enemy/kumi/kumi_texture_uv_assets.inc"
