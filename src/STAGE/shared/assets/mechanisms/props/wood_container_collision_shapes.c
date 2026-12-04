#if defined(STAGE_STG48_HIDDEN_BASE_2P_ASSETS_CONTAINER_BREAKAGE_RESOURCES_VARIANT)
#define mission_2p_scene_texture_list_table_01 hidden_base_2p_container_breakage_texture_list_table
#define mission_2p_scene_texture_list_table_01_fields_0 hidden_base_2p_container_breakage_texture_list_table_fields_0
#define mission_2p_placement_target_models_texture_list_table hidden_base_2p_placement_target_models_texture_list_table
#define mission_2p_placement_target_models_texture_list_table_fields_0 hidden_base_2p_placement_target_models_texture_list_table_fields_0
#endif

#if defined(STAGE_STG48_HIDDEN_BASE_2P_ASSETS_CONTAINER_BREAKAGE_RESOURCES_VARIANT)
#include "assets/stg48D/container_breakage_resources.inc"
#else
#include "assets/stg39D/wood_container_collision_shapes_part_02.inc"
#endif

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/model_render_info.h"
#include "common/wood_container.h"





extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

NJS_TEXLIST *mission_2p_scene_texture_list_table_01[5] = {
#if defined(STAGE_STG48_HIDDEN_BASE_2P_ASSETS_CONTAINER_BREAKAGE_RESOURCES_VARIANT)
#include "assets/stg48D/hidden_base_2p_container_breakage_texture_list_table.inc"
#else
#include "assets/stg39D/mission_2p_scene_texture_list_table_01.inc"
#endif
    mission_2p_scene_texture_list_table_01_fields_0(&wood_container_texture_list, &woodContainerFirstFragmentTextures, &woodContainerSecondFragmentTextures, &woodContainerThirdFragmentTextures),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#if defined(STAGE_STG48_HIDDEN_BASE_2P_ASSETS_CONTAINER_BREAKAGE_RESOURCES_VARIANT)
#include "assets/stg48D/wood_container_resource_descriptor.inc"
#else
#include "assets/stg39D/wood_container_resource_descriptor.inc"
#endif
    { wood_container_resource_descriptor_fields_0(&woodContainerFirstFragmentTextures, &woodContainerFirstFragmentModel) },
    { wood_container_resource_descriptor_fields_1(&woodContainerSecondFragmentTextures, &woodContainerSecondFragmentModel) },
    { wood_container_resource_descriptor_fields_2(&woodContainerThirdFragmentTextures, &woodContainerThirdFragmentModel) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#if defined(STAGE_STG48_HIDDEN_BASE_2P_ASSETS_CONTAINER_BREAKAGE_RESOURCES_VARIANT)
#include "assets/stg48D/wood_container_word_values.inc"
#else
#include "assets/stg39D/wood_container_word_values.inc"
#endif
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&woodContainerFirstFragmentTextures, NULL) },
    { wood_container_word_values_fields_2(&woodContainerSecondFragmentTextures, NULL) },
    { wood_container_word_values_fields_3(&woodContainerThirdFragmentTextures, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";

#if defined(STAGE_STG48_HIDDEN_BASE_2P_ASSETS_CONTAINER_BREAKAGE_RESOURCES_VARIANT)
#include "assets/stg48D/container_breakage_resources_collision.inc"
#else
#include "assets/stg39D/wood_container_collision_shapes.inc"
#endif

#include "src/OBJECT/shared/assets/terrain/placement/placement_target_chunk_models.inc"

#ifndef __cdecl
#define __cdecl
#endif

#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/model_render_info.h"





#include <common/placement_target_assets.h>

extern NJS_TEXLIST shared_placement_target_texture_list;

NJS_TEXLIST *mission_2p_placement_target_models_texture_list_table[5] = {
#if defined(STAGE_STG48_HIDDEN_BASE_2P_ASSETS_CONTAINER_BREAKAGE_RESOURCES_VARIANT)
#include "assets/stg48D/hidden_base_2p_placement_target_models_texture_list_table.inc"
#else
#include "assets/stg39D/mission_2p_placement_target_models_texture_list_table.inc"
#endif
    mission_2p_placement_target_models_texture_list_table_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_placement_target_texture_list),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#if defined(STAGE_STG48_HIDDEN_BASE_2P_ASSETS_CONTAINER_BREAKAGE_RESOURCES_VARIANT)
#include "assets/stg48D/PlacementTargetGinjaModels.inc"
#else
#include "assets/stg39D/PlacementTargetGinjaModels.inc"
#endif
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_POINT3 PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};

f32 PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;

f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;
