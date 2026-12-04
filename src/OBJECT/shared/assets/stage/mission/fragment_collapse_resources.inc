#if defined(BOSS_BOSS_BIGBOGY_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#define flying_dog_fragment_collapse_resources_texture_lists king_boom_boo_fragment_collapse_resources_texture_lists
#define flying_dog_fragment_collapse_resources_texture_lists_fields_0 king_boom_boo_fragment_collapse_resources_texture_lists_fields_0
#define shared_model_resources_chunk_models_1 shared_ginja_geometry_chunk_models_5
#define shared_model_resources_chunk_models_2 shared_ginja_geometry_chunk_models_6
#define shared_model_resources_chunk_models_3 shared_ginja_geometry_chunk_models_7
#define shared_model_resources_texture_lists_1 shared_ginja_geometry_texture_lists_1
#define shared_model_resources_texture_lists_2 shared_ginja_geometry_texture_lists_2
#define shared_model_resources_texture_lists_3 shared_ginja_geometry_texture_lists_3
#endif

#if defined(BOSS_BOSS_BIGBOGY_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/boss_bigbogyD/fragment_collapse_resources.inc"
#else
#include "assets/boss_fdogD/fragment_collapse_resources.inc"
#endif

#include <common/fragment_collapse.h>

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST shared_model_resources_texture_lists_1;
extern NJS_TEXLIST shared_model_resources_texture_lists_2;
extern NJS_TEXLIST shared_model_resources_texture_lists_3;
extern NJS_CNK_MODEL shared_model_resources_chunk_models_1;
extern NJS_CNK_MODEL shared_model_resources_chunk_models_2;
extern NJS_CNK_MODEL shared_model_resources_chunk_models_3;

NJS_TEXLIST *flying_dog_fragment_collapse_resources_texture_lists[5] = {
#if defined(BOSS_BOSS_BIGBOGY_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/boss_bigbogyD/king_boom_boo_fragment_collapse_resources_texture_lists.inc"
#else
#include "assets/boss_fdogD/flying_dog_fragment_collapse_resources_texture_lists.inc"
#endif
    flying_dog_fragment_collapse_resources_texture_lists_fields_0(&FragmentCollapseTextures, &shared_model_resources_texture_lists_1, &shared_model_resources_texture_lists_2, &shared_model_resources_texture_lists_3),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#if defined(BOSS_BOSS_BIGBOGY_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/boss_bigbogyD/F030_specs.inc"
#else
#include "assets/boss_fdogD/F030_specs.inc"
#endif
    { F030_specs_fields_0(&shared_model_resources_texture_lists_1, &shared_model_resources_chunk_models_1) },
    { F030_specs_fields_1(&shared_model_resources_texture_lists_2, &shared_model_resources_chunk_models_2) },
    { F030_specs_fields_2(&shared_model_resources_texture_lists_3, &shared_model_resources_chunk_models_3) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#if defined(BOSS_BOSS_BIGBOGY_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/boss_bigbogyD/F030_visuals.inc"
#else
#include "assets/boss_fdogD/F030_visuals.inc"
#endif
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&shared_model_resources_texture_lists_1, NULL) },
    { F030_visuals_fields_2(&shared_model_resources_texture_lists_2, NULL) },
    { F030_visuals_fields_3(&shared_model_resources_texture_lists_3, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
