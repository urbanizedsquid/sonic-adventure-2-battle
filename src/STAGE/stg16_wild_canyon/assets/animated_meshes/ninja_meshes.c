#include "assets/stg16D/ninja_meshes.inc"

#include "src/STAGE/shared/assets/scene/models/ninja_meshes.inc"

#include <samt/ninja/njmotion.h>

extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_8;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_7;

size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg16D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&shared_ninja_meshes_chunk_models_8, &shared_ninja_meshes_chunk_objects_7, NULL)
};

NJS_MKEY_F wild_canyon_ninja_meshes_motion_node_1_position_keys[3] = {
ASSET_wild_canyon_ninja_meshes_motion_node_1_position_keys
};

NJS_MDATA2 wild_canyon_ninja_meshes_motion_tracks[2] = {
#include "assets/stg16D/wild_canyon_ninja_meshes_motion_tracks.inc"
    { wild_canyon_ninja_meshes_motion_tracks_fields_0(NULL, NULL) },
    { wild_canyon_ninja_meshes_motion_tracks_fields_1(wild_canyon_ninja_meshes_motion_node_1_position_keys, NULL) },
};

NJS_MOTION wild_canyon_ninja_meshes_motion = {
#include "assets/stg16D/wild_canyon_ninja_meshes_motion.inc"
    wild_canyon_ninja_meshes_motion_fields_0(wild_canyon_ninja_meshes_motion_tracks)
};
