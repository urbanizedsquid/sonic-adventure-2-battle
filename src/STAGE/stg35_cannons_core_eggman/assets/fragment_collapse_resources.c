#if defined(BOSS_BOSS_BIGFOOT_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#define cannons_core_eggman_fragment_collapse_texture_list_table big_foot_fragment_collapse_resources_texture_lists
#define cannons_core_eggman_fragment_collapse_texture_list_table_fields_0 big_foot_fragment_collapse_resources_texture_lists_fields_0
#endif

#if defined(BOSS_BOSS_GOLEMEGGMAN_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#define cannons_core_eggman_fragment_collapse_texture_list_table egg_golem_eggman_fragment_collapse_resources_texture_lists
#define cannons_core_eggman_fragment_collapse_texture_list_table_fields_0 egg_golem_eggman_fragment_collapse_resources_texture_lists_fields_0
#endif

#if defined(BOSS_BOSS_BIGFOOT_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/boss_bigfootD/fragment_collapse_resources.inc"
#elif defined(BOSS_BOSS_GOLEMEGGMAN_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/Boss_GolemED/fragment_collapse_resources.inc"
#else
#include "assets/stg35D/fragment_collapse_resources.inc"
#endif

#include <common/fragment_collapse.h>

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST shared_sikake_17_models_texture_list_1;
extern NJS_TEXLIST shared_sikake_17_models_texture_list_2;
extern NJS_TEXLIST shared_sikake_17_models_texture_list_3;
extern NJS_CNK_MODEL shared_sikake_17_models_chunk_model_1;
extern NJS_CNK_MODEL shared_sikake_17_models_chunk_model_2;
extern NJS_CNK_MODEL shared_sikake_17_models_chunk_model_3;

NJS_TEXLIST *cannons_core_eggman_fragment_collapse_texture_list_table[5] = {
#if defined(BOSS_BOSS_BIGFOOT_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/boss_bigfootD/big_foot_fragment_collapse_resources_texture_lists.inc"
#elif defined(BOSS_BOSS_GOLEMEGGMAN_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/Boss_GolemED/egg_golem_eggman_fragment_collapse_resources_texture_lists.inc"
#else
#include "assets/stg35D/cannons_core_eggman_fragment_collapse_texture_list_table.inc"
#endif
    cannons_core_eggman_fragment_collapse_texture_list_table_fields_0(&FragmentCollapseTextures, &shared_sikake_17_models_texture_list_1, &shared_sikake_17_models_texture_list_2, &shared_sikake_17_models_texture_list_3),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#if defined(BOSS_BOSS_BIGFOOT_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/boss_bigfootD/F030_specs.inc"
#elif defined(BOSS_BOSS_GOLEMEGGMAN_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/Boss_GolemED/F030_specs.inc"
#else
#include "assets/stg35D/F030_specs.inc"
#endif
    { F030_specs_fields_0(&shared_sikake_17_models_texture_list_1, &shared_sikake_17_models_chunk_model_1) },
    { F030_specs_fields_1(&shared_sikake_17_models_texture_list_2, &shared_sikake_17_models_chunk_model_2) },
    { F030_specs_fields_2(&shared_sikake_17_models_texture_list_3, &shared_sikake_17_models_chunk_model_3) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#if defined(BOSS_BOSS_BIGFOOT_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/boss_bigfootD/F030_visuals.inc"
#elif defined(BOSS_BOSS_GOLEMEGGMAN_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/Boss_GolemED/F030_visuals.inc"
#else
#include "assets/stg35D/F030_visuals.inc"
#endif
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&shared_sikake_17_models_texture_list_1, NULL) },
    { F030_visuals_fields_2(&shared_sikake_17_models_texture_list_2, NULL) },
    { F030_visuals_fields_3(&shared_sikake_17_models_texture_list_3, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
