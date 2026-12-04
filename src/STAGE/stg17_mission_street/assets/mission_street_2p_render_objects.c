#include "assets/stg17D/render_objects.inc"

#include "src/OBJECT/shared/assets/mission_street_2p/geometry/mission_street_2p_render_objects.inc"


#include <common/object_sand.h>

NJS_MKEY_P mission_street_render_objects_point_keys[2] = {
#include "assets/stg17D/mission_street_render_objects_point_keys.inc"
    { mission_street_render_objects_point_keys_fields_0(shared_render_objects_vectors_bank_1) },
    { mission_street_render_objects_point_keys_fields_1(shared_render_objects_vectors_bank_2) },
};

NJS_MDATA2 mission_street_render_objects_motion_tracks[1] = {
#include "assets/stg17D/mission_street_render_objects_motion_tracks.inc"
    { mission_street_render_objects_motion_tracks_fields_0(mission_street_render_objects_point_keys, NULL) },
};

NJS_MOTION SandShape = {
#include "assets/stg17D/SandShape.inc"
    SandShape_fields_0(mission_street_render_objects_motion_tracks)
};

#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST mission_street_phase_particle_settings_texture_lists;

NJS_TEXLIST *mission_street_render_objects_texture_lists[7] = {
#include "assets/stg17D/mission_street_render_objects_texture_lists.inc"
    mission_street_render_objects_texture_lists_fields_0(&SandBlockTexture, &shared_render_objects_texture_list_bank_1, &shared_render_objects_texture_list_bank_2, &SandTexture, &al_fast_animated_particle_textures, &mission_street_phase_particle_settings_texture_lists),
};

ExplosionPiece_t SandPieces[5] = {
#include "assets/stg17D/SandPieces.inc"
SandPieces_fields_0(&shared_render_objects_texture_list_bank_1, &shared_render_objects_chunk_models_bank_1, &shared_render_objects_texture_list_bank_2, &shared_render_objects_chunk_models_bank_2, &shared_render_objects_texture_list_bank_2, &shared_render_objects_chunk_models_bank_2, &shared_render_objects_texture_list_bank_2, &shared_render_objects_chunk_models_bank_2, &shared_render_objects_texture_list_bank_2, &shared_render_objects_chunk_models_bank_2)
};

CCL_INFO SandCollision = {
ASSET_SandCollision
};

f32 SandFrameStep =
ASSET_SandFrameStep
;
char SandTaskName[11] __attribute__((aligned(4))) = "ObjectSand";
