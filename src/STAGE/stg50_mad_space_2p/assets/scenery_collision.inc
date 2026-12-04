#include "assets/stg44D/mad_space_scenery_collision.inc"

NJS_MATERIAL MadSpace2pMadSpaceMadSpaceSceneryCollisionMaterials[1] = {
ASSET_mad_space_mad_space_scenery_collision_materials
};

Sint16 mad_space_2p_scenery_collision_model_mesh_sets_polygon_indices[22] = {
ASSET_mad_space_scenery_collision_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_2p_mad_space_scenery_collision_model_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scenery_collision_model_mesh_sets.inc"
    { mad_space_scenery_collision_model_mesh_sets_fields_0(mad_space_2p_scenery_collision_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 MadSpace2pMadSpaceMadSpaceSceneryCollisionPositions[8] = {
ASSET_mad_space_mad_space_scenery_collision_positions
};

NJS_VECTOR MadSpace2pMadSpaceMadSpaceSceneryCollisionNormals[8] = {
ASSET_mad_space_mad_space_scenery_collision_normals
};

NJS_MODEL mad_space_2p_mad_space_scenery_collision_model = {
#include "assets/stg44D/mad_space_mad_space_scenery_collision_model.inc"
    mad_space_mad_space_scenery_collision_model_fields_0(MadSpace2pMadSpaceMadSpaceSceneryCollisionPositions, MadSpace2pMadSpaceMadSpaceSceneryCollisionNormals, (NJS_MESHSET*)&mad_space_2p_mad_space_scenery_collision_model_mesh_sets, MadSpace2pMadSpaceMadSpaceSceneryCollisionMaterials)
};

NJS_OBJECT mad_space_mad_space_scenery_collision_object = {
#include "assets/stg44D/mad_space_mad_space_scenery_collision_object.inc"
    mad_space_mad_space_scenery_collision_object_fields_0(&mad_space_2p_mad_space_scenery_collision_model, NULL, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

NJS_TEXLIST *stg50_mad_space_2p_stage_texture_archive_and_object_names_texture_list_table_02_pointer_table_01[3] = { &MadSpace2pSceneTextureList_01, &MadSpace2pSceneTextureList_02, NULL };

u32 madspace_2p_o_ashiba_word_values = 0xFFFFFFFFu;

#include "samt/core.h"

u32 madspace_2p_o_ashiba_word_values_2 = 0xFF101010u;
